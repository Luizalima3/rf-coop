// ===== 800a605c FUN_800a605c =====

undefined4
FUN_800a605c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int *param_10,int param_11,int param_12,int param_13,uint param_14,
            int param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined1 *local_38;
  undefined4 *local_34;
  uint local_30;
  uint local_2c;
  
  iVar4 = param_13;
  uVar2 = param_14;
  iVar5 = param_15;
  uVar8 = FUN_800a62cc(param_9);
  local_2c = thunk_FUN_80037178(param_11);
  local_38 = (undefined1 *)0x0;
  iVar6 = 0;
  local_34 = (undefined4 *)0xffffffff;
  if (param_13 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = param_14 & 0xffffffe0;
    iVar6 = param_14 - local_30;
    local_2c = param_15 + iVar6 + 0x1fU & 0xffffffe0;
  }
  uVar1 = local_2c;
  if (param_12 == 0) {
    local_38 = &LAB_800a6480;
    local_34 = param_9;
  }
  if (local_2c == 0) {
    piVar7 = (int *)0x0;
  }
  else if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      piVar7 = (int *)FUN_80040cd8(*param_10,local_2c,param_10[3],param_10 + 6);
      uVar8 = extraout_f1_00;
    }
    else {
      piVar7 = (int *)FUN_80094e80((int)(param_10 + 9),0x20,local_2c);
    }
  }
  else {
    piVar7 = (int *)FUN_80040db8(*param_10,local_2c,param_10[3],param_10 + 6);
    uVar8 = extraout_f1;
  }
  if (piVar7 == (int *)0x0) {
    FUN_800a62cc(param_9);
    uVar3 = 0;
  }
  else {
    if (param_13 == 0) {
      FUN_80050da4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,param_11,
                   param_12,local_38,local_34,uVar2,iVar5,param_16);
    }
    else {
      FUN_80050e08(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,param_11,
                   param_12,&local_38,iVar4,uVar2,iVar5,param_16);
    }
    uVar2 = countLeadingZeros(param_12);
    *param_9 = param_10;
    uVar3 = 1;
    param_9[2] = piVar7;
    param_9[1] = uVar1;
    param_9[4] = iVar6;
    param_9[3] = uVar2 >> 5;
  }
  return uVar3;
}
