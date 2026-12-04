// ===== 8003dba8 FUN_8003dba8 =====

void FUN_8003dba8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  longlong lVar7;
  
  iVar2 = FUN_80035df4();
  if ((iVar2 == 0) || (DAT_80571270 != 0)) {
    uVar5 = FUN_80059ed4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = extraout_r4;
    uVar3 = FUN_8003c220();
    iVar2 = DAT_805710ec;
    uVar1 = DAT_805710e8;
    uVar6 = CONCAT44(uVar3,uVar4);
    if (uVar3 == 1) {
      DAT_805710ec = 0;
      FUN_8003d790(0);
      DAT_805710e8 = 0;
      FUN_8004e22c(0);
      FUN_8003c934();
      DAT_805710ec = iVar2;
      FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
      DAT_805710e8 = uVar1;
      uVar6 = FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
      uVar5 = extraout_f1;
    }
    lVar7 = FUN_8003c64c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    if ((int)((ulonglong)lVar7 >> 0x20) == 2) {
      FUN_80043e0c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                   (int)lVar7,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else if ((lVar7 < 0x200000000) && (0xffffffff < lVar7)) {
      FUN_80043e0c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                   (int)lVar7,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
