// ===== 8005eaa4 FUN_8005eaa4 =====

undefined4
FUN_8005eaa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = (double)FLOAT_80572434;
  *(undefined4 *)(param_9 + 0xc) = 0;
  uVar2 = FUN_800523b0(dVar1,0,6);
  DAT_805710d8 = 0;
  FUN_80075998(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8010a91c(-0x7fb46260,1);
  if ((int)(-DAT_804bb728 | DAT_804bb728) < 0) {
    FUN_802f7194((double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049e123) - DOUBLE_805724f0)
                         * DAT_804bb72c),DAT_804bb728,5);
  }
  FUN_801cadb0((int *)&DAT_804bc030,-1);
  return 1;
}
