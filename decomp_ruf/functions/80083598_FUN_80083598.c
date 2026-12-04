// ===== 80083598 FUN_80083598 =====

void FUN_80083598(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x814) = *(byte *)(iVar1 + 0x814) | (byte)(1 << (param_2 & 7));
  return;
}
