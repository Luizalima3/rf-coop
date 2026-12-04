// ===== 8003149c FUN_8003149c =====

void FUN_8003149c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x34) <= uVar1) break;
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar1;
    if ((*(ushort *)(iVar2 + 0x34) & 0x400) != 0) {
      FUN_80041fc4(*(float **)(iVar2 + 0x4c),*(float **)(iVar2 + 0x48));
      *(ushort *)(iVar2 + 0x34) = *(ushort *)(iVar2 + 0x34) & 0xfbff;
    }
    uVar1 = uVar1 + 1;
  }
  return;
}
