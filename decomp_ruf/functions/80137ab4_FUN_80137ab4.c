// ===== 80137ab4 FUN_80137ab4 =====

void FUN_80137ab4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x328) != param_2) {
    iVar1 = 0;
    *(int *)(DAT_80571398 + 0xfc) = param_2;
    puVar2 = *(undefined4 **)(param_1 + 0x1bc);
    iVar3 = param_2;
    do {
      FUN_80161ac4((int)puVar2);
      *(undefined2 *)(puVar2 + 0x2f) = 0x2e8;
      *(undefined1 *)((int)puVar2 + 0xbe) = 0;
      *(undefined1 *)((int)puVar2 + 0xbf) = 0;
      if (*(int *)(iVar3 + 0xc) != 0x2e8) {
        *(short *)(puVar2 + 0x2f) = (short)*(int *)(iVar3 + 0xc);
        FUN_80161a60((int)puVar2);
        FUN_80161e18(puVar2);
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x34;
      iVar3 = iVar3 + 4;
    } while (iVar1 < 6);
    *(int *)(param_1 + 0x328) = param_2;
  }
  return;
}
