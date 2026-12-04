// ===== 802db47c FUN_802db47c =====

void FUN_802db47c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x40000000;
  return;
}
