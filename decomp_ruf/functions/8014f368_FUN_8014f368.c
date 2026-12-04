// ===== 8014f368 FUN_8014f368 =====

undefined4 FUN_8014f368(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x52] == 0) {
    param_1[0x55] = (int)FLOAT_805747ac;
    iVar2 = FUN_8013ecb4(-0x7fb951c0,param_1[0x3e]);
    if (iVar2 != 0) {
      uVar3 = FUN_8013ece4(-0x7fb951c0,param_1[0x3e]);
      FUN_80040040(param_1[0x1e],iVar2,uVar3);
      iVar2 = FUN_8013ecb4(-0x7fb951c0,param_1[0x3e]);
      param_1[0x54] = *(int *)(iVar2 + 0x14);
      param_1[0x1d] = param_1[0x1d] | 0x4000000;
    }
    if ((param_1[0x21d] == -1) && (param_1[0x21c] != -1)) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *pfVar4;
      local_24 = pfVar4[1];
      local_20 = pfVar4[2];
      iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x21c],&local_28);
      param_1[0x21d] = iVar2;
    }
    param_1[0x52] = 1;
  }
  else if (param_1[0x52] == 1) {
    if (param_1[0x1e] == 0) {
      param_1[0x48] = 7;
      return 0;
    }
    if ((float)param_1[0x54] <= (float)param_1[0x55]) {
      return 0;
    }
    fVar1 = (float)param_1[0x55] + FLOAT_805747b0;
    param_1[0x55] = (int)fVar1;
    if ((float)param_1[0x54] < fVar1) {
      param_1[0x55] = (int)FLOAT_805747ac;
    }
  }
  return 1;
}
