// ============================================================
// FUNÇÕES DO CTRL2
// ============================================================

// Ler input do canal 1 (P2) - NÃO toca DAT_805711CC
void ReadChannel1Input(float *outX, float *outY)
{
    volatile uint32_t *ch1 = (volatile uint32_t*)0x803C0880;
    *outX = *(float*)(0x803C0880 + 0x58);  // Stick X
    *outY = *(float*)(0x803C0880 + 0x5C);  // Stick Y
}

// Dispatcher do P2 - lê mailbox dedicada
void DispatcherP2()
{
    volatile uint32_t *mailbox = (uint32_t*)0x80408260;
    uint32_t flag = mailbox[0];
    if (flag == 0) return;
    
    uint32_t cmd = mailbox[1];
    float x = *(float*)(0x803C0880 + 0x58);  // Stick X do canal 1
    float y = *(float*)(0x803C0880 + 0x5C);  // Stick Y
    
    // Consumir flag
    *(volatile uint32_t*)0x80408260 = 0;
    
    // TODO: Implementar mapeamento de comandos
    // Hipótese: cmd 1 = X, cmd 2 = Y
    // FUN_8009BF04(ctrl, cmd, x, y) - precisa adaptar para 2 floats
}

// Inicialização do controlador P2
void DispatcherP2_Init(void* ctrl2_ptr)
{
    g_pControllerP2 = (void*)ctrl2;
}