// ===== 800c951c FUN_800c951c =====

void FUN_800c951c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x150) = *(byte *)(iVar1 + 0x150) | (byte)(1 << (param_2 & 7));
  return;
}
