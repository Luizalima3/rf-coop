// ===== 80124214 FUN_80124214 =====

void FUN_80124214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  param_9[0x1d] = param_10;
  uVar1 = FUN_80123ff8(param_9,param_10);
  piVar4 = param_9 + 0x20;
  iVar2 = 0;
  piVar3 = param_9;
  do {
    if ((uVar1 & 1 << iVar2) == 0) {
      uVar5 = FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4);
      param_1 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             piVar3[0x1e],0,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_801f100c(piVar4,-0x7fcc631f);
      uVar5 = FUN_801f10b8((int)piVar4,0);
      param_1 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             piVar3[0x1e],1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x16;
    piVar4 = piVar4 + 0x16;
  } while (iVar2 < 10);
  iVar2 = FUN_80124424((int)param_9);
  if (iVar2 == 1) {
    FUN_800f8544(param_9 + 7,1);
  }
  else {
    FUN_801f100c((int *)param_9[4],-0x7fcc631a);
    FUN_801f10b8(param_9[4],0);
    FUN_800f8544(param_9 + 7,0);
  }
  if (DAT_804b9e64 == 0) {
    if (-1 < *(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38)) {
      FUN_8010a924(-0x7fb46260,*(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38));
    }
  }
  else if ((param_10 - 5U < 2) && (-1 < *(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38))) {
    FUN_8010a924(-0x7fb46260,*(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38));
  }
  return;
}
