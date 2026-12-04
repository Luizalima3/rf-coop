// ===== 80083570 FUN_80083570 =====

void FUN_80083570(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x7ec) = *(byte *)(iVar1 + 0x7ec) | (byte)(1 << (param_2 & 7));
  return;
}
