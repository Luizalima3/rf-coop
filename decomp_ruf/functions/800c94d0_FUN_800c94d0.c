// ===== 800c94d0 FUN_800c94d0 =====

void FUN_800c94d0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x128) = *(byte *)(iVar1 + 0x128) | (byte)(1 << (param_2 & 7));
  return;
}
