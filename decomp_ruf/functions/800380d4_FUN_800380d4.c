// ===== 800380d4 FUN_800380d4 =====

void FUN_800380d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  piVar3 = param_9 + 10;
  param_9[1] = param_9[1] & 0x7fffffff;
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[10] + 0x10));
  if (iVar1 == 0) {
    uVar4 = extraout_f1;
    iVar1 = FUN_80037e20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3)
    ;
    if (iVar1 == 0) {
      param_9[1] = param_9[1] | 1;
    }
    else {
      if (iVar1 != -0xc) {
        *param_9 = 0;
        return;
      }
      iVar1 = FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           param_9 + 1);
      if (iVar1 != 0) {
        *param_9 = 0;
        return;
      }
    }
    uVar2 = FUN_80037e64(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         (undefined1 *)(param_9 + 2),param_11,param_12,param_13,param_14,param_15,
                         param_16);
    if (uVar2 == 0) {
      *param_9 = 0;
      param_9[1] = param_9[1] | 2;
      return;
    }
    if (uVar2 != 0xfffffff4) {
      *param_9 = 0;
      return;
    }
    iVar1 = FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         param_9 + 1);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
  }
  *param_9 = 0;
  return;
}
