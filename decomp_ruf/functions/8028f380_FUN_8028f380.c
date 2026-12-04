// ===== 8028f380 FUN_8028f380 =====

void FUN_8028f380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  
  if ((DAT_8053d660 & 1) != 0) {
    bVar1 = 0;
    while( true ) {
      if (DAT_8053d641 <= bVar1) break;
      FUN_8029472c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   &DAT_8053d5f4 + (uint)bVar1 * 0xb,-0x7fd70880);
      bVar1 = bVar1 + 1;
    }
  }
  if ((DAT_8053d660 & 2) != 0) {
    for (bVar1 = 0; bVar1 < DAT_8053d641; bVar1 = bVar1 + 1) {
      FUN_80294868(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   &DAT_8053d5f4 + (uint)bVar1 * 0xb,-0x7fd70814);
    }
  }
  if (DAT_8053d664 != 0) {
    DAT_8053d650 = FUN_8028f380;
    FUN_8028d76c((int *)&DAT_8053d648,0,(uint)DAT_8053d664 * 1000);
  }
  return;
}
