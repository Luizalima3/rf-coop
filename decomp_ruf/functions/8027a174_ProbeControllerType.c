// ===== 8027a174 ProbeControllerType =====

/* Provavel WPADProbe(chan, u32* type) do RVL_SDK. Identificacao por assinatura (2 args) e
   constantes, AINDA SEM SIMBOLO CONFIRMADO. Tabela de ponteiros por canal em 0x8050B950; *param_2 =
   byte em +0x8C1; retorno = palavra em +0x8BC; byte +0x8C1 == 253 (WPAD_DEV_NOT_FOUND) => -1;
   palavra +0x8DC == 0 => -2. Codigos WPAD: 0=ok, -1=sem controle, -2=ocupado. Chamado internamente
   por KPADReadControllerSamples em 802ba6c0. */

int ProbeControllerType(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(iVar2 + 0x8c1);
  }
  iVar1 = *(int *)(iVar2 + 0x8bc);
  if (iVar1 != -1) {
    if (*(char *)(iVar2 + 0x8c1) == -3) {
      iVar1 = -1;
    }
    else if (*(int *)(iVar2 + 0x8dc) == 0) {
      iVar1 = -2;
    }
  }
  FUN_8022c2d8();
  return iVar1;
}
