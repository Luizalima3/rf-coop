// ===== 80050f04 FUN_80050f04 =====

void FUN_80050f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,int param_12,undefined4 *param_13,
                 undefined4 param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  if (param_13 == (undefined4 *)0x0) {
    DAT_803c8640 = 0;
    DAT_803c8644 = 0xffffffff;
    DAT_803c8648 = 0;
    DAT_803c864c = 0;
  }
  else {
    param_15 = param_13[3];
    param_14 = param_13[2];
    DAT_803c8644 = param_13[1];
    DAT_803c8640 = *param_13;
    DAT_803c8648 = param_14;
    DAT_803c864c = param_15;
  }
  uVar1 = DAT_803c864c;
  if (DAT_803c864c == 0) {
    if (param_10 == 0) {
      uVar1 = FUN_80037178(param_11);
    }
    else {
      uVar1 = FUN_800371a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  if (uVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (param_9[4] == 0) {
    if (param_9[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*param_9,uVar1,param_9[3],param_9 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(param_9 + 9),0x20,uVar1);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*param_9,uVar1,param_9[3],param_9 + 6);
    param_1 = extraout_f1;
  }
  FUN_80051054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_9[3],
               param_10,param_11,param_12,param_14,param_15,param_16);
  return;
}
