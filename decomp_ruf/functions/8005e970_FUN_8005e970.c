// ===== 8005e970 FUN_8005e970 =====

undefined4
FUN_8005e970(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar1;
  uint uVar2;
  double dVar3;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x100,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x100);
  FUN_801e6900();
  if (DAT_805706d0 == 7) {
    FUN_8010a91c(-0x7fb46260,0);
    dVar3 = (double)(FLOAT_80572430 * DAT_804bb72c);
    uVar1 = extraout_r4;
    if (DAT_804bb728 != 0) {
      dVar3 = (double)FUN_802f7194(dVar3,DAT_804bb728,5);
      uVar1 = extraout_r4_00;
    }
    FUN_800978dc(dVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,uVar1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80075520();
    local_18 = FLOAT_805724e8;
    dVar3 = (double)FLOAT_805724e8;
    *(undefined4 *)(param_9 + 0xc) = 0xe;
    local_14 = FLOAT_805724a0;
    local_10 = FLOAT_805724ec;
    FUN_80073fe4((double)FLOAT_80572430,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                 DAT_8057115c,0,(int)&local_18,param_12,param_13,param_14,param_15,param_16);
    FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
    DAT_80571168 = 0;
    uVar2 = 0;
    DAT_80486da8 = 0x7f;
    do {
      FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 100);
  }
  return 1;
}
