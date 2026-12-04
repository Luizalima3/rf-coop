// ===== 80106560 FUN_80106560 =====

undefined4 FUN_80106560(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c4;
  if (DAT_804990b2 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b2 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}
