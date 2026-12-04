// ===== 802f90b4 FUN_802f90b4 =====

void FUN_802f90b4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 + 1) * (param_2 + 1);
  *(ushort *)(param_1 + 0x16) =
       (short)((int)uVar1 >> 2) + (ushort)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  return;
}
