// ===== 801769bc FUN_801769bc =====

void FUN_801769bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined8 extraout_f1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_28 = FLOAT_80574f70;
  iVar3 = DAT_80571320 + 10000;
  DAT_80571320 = DAT_80571320 + 1;
  param_9[0x52] = iVar3;
  local_24 = local_28;
  local_20 = local_28;
  local_1c = local_28;
  local_18 = 0;
  local_14 = 0;
  local_13 = 0;
  pfVar1 = (float *)(**(code **)(*param_9 + 0x28))();
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  local_18 = param_9[0x52];
  uVar4 = param_9[0x4d];
  FUN_800eb44c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,7);
  FUN_8010a6e0(-0x7fb46260);
  piVar2 = FUN_800eb4f0(uVar4,0,&local_28,0);
  FUN_8007b03c(&DAT_8046ad74,piVar2);
  piVar2[0x57] = DAT_8046ad78;
  iVar3 = (**(code **)(*piVar2 + 0x13c))(piVar2);
  if (iVar3 != 0) {
    (**(code **)(*piVar2 + 0x1b0))(piVar2,1);
  }
  piVar2[0x52] = piVar2[0x52] | 0x400000;
  return;
}
