// ===== 800c8c78 FUN_800c8c78 =====

void FUN_800c8c78(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + param_2 * 0x60 + 0x52) - param_3;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *(char *)(param_1 + param_2 * 0x60 + 0x52) = (char)iVar1;
  return;
}
