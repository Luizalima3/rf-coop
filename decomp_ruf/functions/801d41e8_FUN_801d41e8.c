// ===== 801d41e8 FUN_801d41e8 =====

undefined4
FUN_801d41e8(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10,
            int *param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  if ((*(uint *)(param_10 + 0x30) & 0x8000) == 0) {
    if (param_9[0x35f] < 0x2d) {
      FUN_801d51d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)(param_9 + 0x360),4);
      uVar1 = 0;
    }
    else {
      param_9[0x35f] = 0;
      piVar5 = param_11;
      uVar2 = FUN_80040b64();
      iVar3 = FUN_801d5514(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(param_9 + 0x360),0x51ec0000,piVar5,param_12,param_13,param_14,
                           param_15,param_16);
      if (iVar3 == 1) {
        FUN_801d51d8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(param_9 + 0x360),7);
        pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        FUN_8010a794(-0x7fb46260,0x23fb,pfVar4);
        uVar1 = 2;
      }
      else if ((int)(uVar2 % 100) < param_9[0x351]) {
        FUN_801d51d8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(param_9 + 0x360),5);
        uVar1 = 2;
      }
      else {
        if ((uVar2 % 100 & 8) == 0) {
          pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
          uVar6 = FUN_8010a794(-0x7fb46260,0x23f2,pfVar4);
        }
        else {
          pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
          uVar6 = FUN_8010a794(-0x7fb46260,0x23f1,pfVar4);
        }
        uVar1 = FUN_8007f238(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             param_10,param_11);
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
