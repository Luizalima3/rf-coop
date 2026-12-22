# preparar_referencias.ps1 - Bootstrap reproduzivel de referencias externas do RF-Coop.
#
# Responsabilidades:
#   - Verificar se os repositorios externos ja existem.
#   - Clonar somente quando necessario.
#   - Fixar cada checkout em seu commit especifico.
#   - Validar os commits.
#   - Nao atualizar automaticamente para main ou master.
#   - Reutilizar clones existentes quando corretos.
#   - Informar quando uma versao nao corresponde ao pin.
#   - Nao sobrescrever alteracoes locais.
#   - Nao executar binarios externos automaticamente.
#
# Os clones ficam em %LOCALAPPDATA%\rf-coop-cache\ (fora do Git do projeto).
# O Rune-Factory-Frontier-Tools ja existe em 99-referencias/ e e reutilizado.

$ErrorActionPreference = "Stop"
$scriptDir = Split-Path -Parent $MyInvocation.MyCommand.Definition
$raizProjeto = Resolve-Path (Join-Path $scriptDir "..\..\..")

# Cache local (fora do Git)
$cacheBase = Join-Path $env:LOCALAPPDATA "rf-coop-cache"
if (-not (Test-Path $cacheBase)) {
    New-Item -ItemType Directory -Path $cacheBase -Force | Out-Null
}

# Definicao das fontes (conforme Tarefa 54, secao 2)
$fontes = @(
    @{
        Nome = "RuneFactoryFrontierRecomp"
        Url  = "https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp.git"
        Commit = "ef3ad32508cc197623820bd2197826f12fba8592"
        CacheDir = Join-Path $cacheBase "RuneFactoryFrontierRecomp"
        ArquivosFundamentais = @(
            "config/RUFEMV/symbols.txt",
            "wiicompiled/RUFEMV-MAP.txt",
            "wiicompiled/RUFEMV.yml"
        )
    }
    @{
        Nome = "Wii-Kaitai"
        Url  = "https://github.com/quatric/Wii-Kaitai.git"
        Commit = "0582cb39873b40f006cb5ec24eed35a218ac4d83"
        CacheDir = Join-Path $cacheBase "Wii-Kaitai"
        ArquivosFundamentais = @(
            "games/nlcm.ksy"
        )
    }
    @{
        Nome = "miorom"
        Url  = "https://github.com/MiokoTech/miorom.git"
        Commit = "0e0a5868350718b11ab59d09a12e340b41f2f02c"
        CacheDir = Join-Path $cacheBase "miorom"
        ArquivosFundamentais = @(
            "README.md"
        )
    }
    @{
        Nome = "dolphin-dap"
        Url  = "https://github.com/LiveMindIO/dolphin-dap.git"
        Commit = "ed0db5096ed943c93d69e76a028f4880a73cdb9f"
        CacheDir = Join-Path $cacheBase "dolphin-dap"
        ArquivosFundamentais = @(
            "Tools/dap"
        )
    }
    @{
        Nome = "dolphin-dap-mcp"
        Url  = "https://github.com/LiveMindIO/dolphin-dap-mcp.git"
        Commit = "7b55074b96643cebd6687a76551480a34db21d19"
        CacheDir = Join-Path $cacheBase "dolphin-dap-mcp"
        ArquivosFundamentais = @(
            "dist/src/index.js"
        )
    }
)

# O Rune-Factory-Frontier-Tools ja existe no projeto; verificar se esta no commit correto.
$fftCaminho = Join-Path $raizProjeto "99-referencias\ferramentas\Rune-Factory-Frontier-Tools"
$fftCommitEsperado = "6d9892f597f959ccb8f13f5ca62e653558390286"

function Obter-CommitAtual($diretorio) {
    if (-not (Test-Path (Join-Path $diretorio ".git"))) {
        return $null
    }
    $anterior = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try {
        $saida = & git -C $diretorio rev-parse HEAD 2>$null
        if ($LASTEXITCODE -eq 0 -and $saida) {
            return "$saida".Trim()
        }
    } finally {
        $ErrorActionPreference = $anterior
    }
    return $null
}

function Testar-AlteracoesLocais($diretorio) {
    if (-not (Test-Path (Join-Path $diretorio ".git"))) {
        return $false
    }
    $anterior = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try {
        $saida = & git -C $diretorio status --short 2>$null
        if ($LASTEXITCODE -eq 0 -and $saida -and "$saida".Trim()) {
            return $true
        }
    } finally {
        $ErrorActionPreference = $anterior
    }
    return $false
}

function Invocar-Git {
    # Chama git nativamente com preferencia nao-terminal, para que o
    # progresso em stderr nao vire excecao sob $ErrorActionPreference=Stop.
    # Retorna o exit code real.
    param([string[]]$ArgumentosGit)
    $anterior = $ErrorActionPreference
    $ErrorActionPreference = "Continue"
    try {
        & git @ArgumentosGit 2>&1 | ForEach-Object { Write-Host "$_" }
        return $LASTEXITCODE
    } finally {
        $ErrorActionPreference = $anterior
    }
}

function ClonarOuAtualizar($fonte) {
    Write-Host "=== $($fonte.Nome) ==="
    Write-Host "URL: $($fonte.Url)"
    Write-Host "Commit esperado: $($fonte.Commit)"
    Write-Host "Cache: $($fonte.CacheDir)"

    $existe = Test-Path $fonte.CacheDir
    $commitAtual = $null

    if ($existe) {
        $commitAtual = Obter-CommitAtual $fonte.CacheDir
        $temAlteracoes = Testar-AlteracoesLocais $fonte.CacheDir
        Write-Host "Clone existente. Commit atual: $commitAtual"

        if ($temAlteracoes) {
            Write-Warning "ALERTA: $($fonte.Nome) tem alteracoes locais nao commitadas. Nao sera sobrescrito."
            return @{ Resultado = "MANTIDO_COM_ALTERACOES"; CommitEncontrado = $commitAtual; CommitCorreto = ($commitAtual -eq $fonte.Commit) }
        }

        if ($commitAtual -eq $fonte.Commit) {
            Write-Host "Commit ja corresponde ao pin. Reutilizando."
            return @{ Resultado = "OK"; CommitEncontrado = $commitAtual; CommitCorreto = $true }
        }

        Write-Warning "Commit divergente: encontrado $commitAtual, esperado $($fonte.Commit)."
        Write-Host "Nao atualizar automaticamente para main/master. Verificar manualmente."
        return @{ Resultado = "COMMIT_DIVERGE"; CommitEncontrado = $commitAtual; CommitCorreto = $false }
    }

    # Nao existe: tentar clonar
    Write-Host "Clone nao encontrado. Tentando clonar..."
    $codigo = Invocar-Git @("clone", $fonte.Url, $fonte.CacheDir)
    if ($codigo -ne 0) {
        Write-Warning "Falha ao clonar $($fonte.Nome) (codigo $codigo). Verifique a rede e o URL."
        return @{ Resultado = "FALHA_CLONE"; CommitEncontrado = $null; CommitCorreto = $false }
    }

    $commitAtual = Obter-CommitAtual $fonte.CacheDir
    if (-not $commitAtual) {
        Write-Error "Clone concluido mas nao foi possivel ler o commit."
        return @{ Resultado = "FALHA_COMMIT"; CommitEncontrado = $null; CommitCorreto = $false }
    }

    # Fazer checkout do commit especifico
    Write-Host "Fazendo checkout do commit $($fonte.Commit)..."
    $codigo = Invocar-Git @("-C", $fonte.CacheDir, "checkout", $fonte.Commit)
    if ($codigo -ne 0) {
        Write-Warning "Falha ao fazer checkout de $($fonte.Commit) (codigo $codigo). O commit pode nao existir neste clone."
        return @{ Resultado = "FALHA_CHECKOUT"; CommitEncontrado = $commitAtual; CommitCorreto = $false }
    }

    $commitAposCheckout = Obter-CommitAtual $fonte.CacheDir
    $commitCorreto = ($commitAposCheckout -eq $fonte.Commit)
    if ($commitCorreto) {
        Write-Host "Checkout concluido com sucesso. Commit: $commitAposCheckout"
        return @{ Resultado = "OK"; CommitEncontrado = $commitAposCheckout; CommitCorreto = $true }
    } else {
        Write-Warning "Apos checkout, commit e $commitAposCheckout (esperado $($fonte.Commit))."
        return @{ Resultado = "CHECKOUT_DIVERGE"; CommitEncontrado = $commitAposCheckout; CommitCorreto = $false }
    }
}

function Verificar-ArquivosFundamentais($fonte) {
    Write-Host "Verificando arquivos fundamentais de $($fonte.Nome)..."
    $faltantes = @()
    foreach ($arquivo in $fonte.ArquivosFundamentais) {
        $caminho = Join-Path $fonte.CacheDir $arquivo
        if (-not (Test-Path $caminho)) {
            $faltantes += $arquivo
            Write-Host "  FALTANDO: $arquivo"
        } else {
            Write-Host "  OK: $arquivo"
        }
    }
    if ($faltantes.Count -gt 0) {
        Write-Warning "Arquivos faltantes em $($fonte.Nome): $($faltantes -join ', ')"
    }
    return $faltantes
}

# --- Execucao principal ---

Write-Host "=== Preparador de Referencias Externas - RF-Coop ==="
Write-Host "Raiz do projeto: $raizProjeto"
Write-Host "Cache: $cacheBase"
Write-Host ""

$resultados = @()

foreach ($fonte in $fontes) {
    $r = ClonarOuAtualizar $fonte
    $faltantes = Verificar-ArquivosFundamentais $fonte
    $r["Nome"] = $fonte.Nome
    $r["Faltantes"] = $faltantes
    $resultados += $r
    Write-Host ""
}

# Verificar Rune-Factory-Frontier-Tools (ja no projeto)
Write-Host "=== Rune-Factory-Frontier-Tools (ja no projeto) ==="
Write-Host "Caminho: $fftCaminho"
Write-Host "Commit esperado: $fftCommitEsperado"

if (-not (Test-Path $fftCaminho)) {
    Write-Warning "Rune-Factory-Frontier-Tools nao encontrado em $fftCaminho"
    $resultados += @{ Nome = "Rune-Factory-Frontier-Tools"; Resultado = "NAO_ENCONTRADO"; CommitEncontrado = $null; CommitCorreto = $false; Faltantes = @("todo") }
} else {
    $fftCommit = Obter-CommitAtual $fftCaminho
    $fftAlteracoes = Testar-AlteracoesLocais $fftCaminho
    Write-Host "Commit atual: $fftCommit"

    if ($fftAlteracoes) {
        Write-Warning "Rune-Factory-Frontier-Tools tem alteracoes locais. Nao sera sobrescrito."
        $resultados += @{ Nome = "Rune-Factory-Frontier-Tools"; Resultado = "MANTIDO_COM_ALTERACOES"; CommitEncontrado = $fftCommit; CommitCorreto = ($fftCommit -eq $fftCommitEsperado); Faltantes = @() }
    } elseif ($fftCommit -eq $fftCommitEsperado) {
        Write-Host "Commit ja corresponde ao pin. Reutilizando."
        $resultados += @{ Nome = "Rune-Factory-Frontier-Tools"; Resultado = "OK"; CommitEncontrado = $fftCommit; CommitCorreto = $true; Faltantes = @() }
    } else {
        Write-Warning "Commit divergente: $fftCommit (esperado $fftCommitEsperado)."
        $resultados += @{ Nome = "Rune-Factory-Frontier-Tools"; Resultado = "COMMIT_DIVERGE"; CommitEncontrado = $fftCommit; CommitCorreto = $false; Faltantes = @() }
    }
}

Write-Host ""
Write-Host "=== Resumo ==="
$falhas = 0
foreach ($r in $resultados) {
    $status = if ($r.CommitCorreto) { "OK" } else { "ATENCAO" }
    if (-not $r.CommitCorreto) { $falhas++ }
    Write-Host "[$status] $($r.Nome): resultado=$($r.Resultado) commit=$($r.CommitEncontrado) correto=$($r.CommitCorreto)"
    if ($r.Faltantes -and $r.Faltantes.Count -gt 0) {
        Write-Host "  Faltando: $($r.Faltantes -join ', ')"
    }
}

Write-Host ""
Write-Host "Preparacao concluida. Nenhum binario externo foi executado."
if ($falhas -gt 0) {
    Write-Host "ATENCAO: $falhas fonte(s) nao correspondem ao pin ou estao indisponiveis."
    exit 1
}
exit 0
