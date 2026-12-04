// ===== 80186588 FUN_80186588 =====

int FUN_80186588(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800da160(param_1);
  *(float *)(param_1 + 0x824) = FLOAT_805751a0;
  if ((iVar1 != 0) && (iVar2 = FUN_80031cf8(*(int *)(param_1 + 0x78),1), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x40) == 0) {
      iVar2 = *(int *)(iVar2 + 0x54);
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x40) + 0x20) + 0x40;
    }
    *(float *)(param_1 + 0x824) = *(float *)(iVar2 + 0xc) * FLOAT_805751a4;
  }
  return iVar1;
}
