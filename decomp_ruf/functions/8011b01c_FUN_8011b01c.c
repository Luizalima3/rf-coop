// ===== 8011b01c FUN_8011b01c =====

undefined4
FUN_8011b01c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(DAT_80571280,param_10);
  if (DAT_80571274 == 0) {
    if (DAT_80571278 == 0) {
      piVar2 = (int *)FUN_800545e4();
      param_12 = (int *)0x0;
      param_13 = 0xffffffff;
      param_11 = param_9;
      uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           0x37e,param_9,0,0xffffffff);
      DAT_80571278 = 1;
      param_1 = extraout_f1;
    }
    DAT_80571280 = (int)((ulonglong)uVar4 >> 0x20);
    if (param_9 == 0) {
      iVar3 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                           (int)uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar3 == 0) {
        DAT_80571278 = 0;
        DAT_80571274 = FUN_80045be0(DAT_80571280);
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar4,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_80571278 = 0;
      DAT_80571274 = FUN_80045be0(DAT_80571280);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
