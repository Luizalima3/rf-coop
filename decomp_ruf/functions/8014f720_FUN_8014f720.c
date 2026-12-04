// ===== 8014f720 FUN_8014f720 =====

void FUN_8014f720(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int iStack_c;
  
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  FUN_80147414(param_1[0x1e],param_1 + 0x56,(int)(param_1 + 0x1d3));
  if (param_1 + 0x20 != (int *)0x0) {
    if (param_1[0x4d] == 0) {
      if (param_1[0x29] != 0) {
        FUN_800cb5a8((int)(param_1 + 0x20));
      }
    }
    else if (param_1[0x4d] == 1) {
      param_1[0x26] = 0;
    }
  }
  local_48 = FLOAT_805747ac;
  local_4c = FLOAT_805747ac;
  local_50 = FLOAT_805747ac;
  FUN_80031998();
  local_50 = FLOAT_805747b4 * (local_1c - local_28) + local_28;
  local_4c = FLOAT_805747b4 * (local_18 - local_24) + local_24;
  local_48 = FLOAT_805747b4 * (local_14 - local_20) + local_20;
  if (param_1[0x4c] == 0) {
    param_1[0x4c] = 300;
  }
  iStack_c = param_1[0x4c];
  local_10 = 0x43300000;
  FUN_800cdc78((double)(float)param_1[0x1dc],(double)FLOAT_805747c0,(double)FLOAT_805747c0,
               (double)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_805747b8),
               (int)(param_1 + 0x1dd),&local_50,0x10008f,0,(int *)0x0);
  piVar1 = (int *)param_1[0x46];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,0x13);
  }
  if (param_1[0x21d] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x21d]);
    param_1[0x21d] = -1;
  }
  if (param_1[0x21a] != -1) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_5c = *pfVar2;
    local_58 = pfVar2[1];
    local_54 = pfVar2[2];
    FUN_8010a754(-0x7fb46260,param_1[0x21a],&local_5c);
  }
  if (param_1[0x21b] != -1) {
    FUN_80031998();
    local_68 = FLOAT_805747b4 * (local_34 - local_40) + local_40;
    local_64 = FLOAT_805747b4 * (local_30 - local_3c) + local_3c;
    local_60 = FLOAT_805747b4 * (local_2c - local_38) + local_38;
    iVar3 = FUN_800d782c(param_1[0x21b],&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (iVar3 != 0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      *(int *)(iVar3 + 0x20) = iVar4;
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  param_1[0x53] = 1;
  return;
}
