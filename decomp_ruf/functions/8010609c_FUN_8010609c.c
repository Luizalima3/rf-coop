// ===== 8010609c FUN_8010609c =====

undefined4 FUN_8010609c(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  if (0xfffe < (int)uVar1) {
    uVar1 = 0xffff;
  }
  if ((int)uVar1 < 1) {
    uVar1 = 100;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - DOUBLE_805740a0)),
               param_1);
  return 0;
}
