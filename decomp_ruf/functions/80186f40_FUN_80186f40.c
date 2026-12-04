// ===== 80186f40 FUN_80186f40 =====

void FUN_80186f40(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  
  iVar6 = param_1[0x2ae];
  if (iVar6 < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    iVar3 = iVar6 / 0x1e + (iVar6 >> 0x1f);
    if (iVar6 == (iVar3 - (iVar3 >> 0x1f)) * 0x1e) {
      bVar5 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar5 = true;
      }
      if (!bVar5) {
        FUN_800cdc78((double)FLOAT_805751e8,(double)FLOAT_805751ec,(double)FLOAT_805751f0,
                     (double)(float)param_1[0x2b4],(int)(param_1 + 0x3ca),param_1 + 0x2b1,0x80808a,0
                     ,param_1);
      }
    }
    else {
      bVar5 = false;
      if ((param_1[0x406] != 0) || (param_1[0x3dc] != 0)) {
        bVar5 = true;
      }
      if (bVar5) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
        local_1c = *piVar4;
        local_14 = piVar4[2];
        local_18 = (float)piVar4[1] + FLOAT_805751d0;
        param_1[0x3cc] = local_1c;
        param_1[0x3cd] = (int)local_18;
        param_1[0x3ce] = local_14;
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
    if (param_1[0x2b0] != 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      fVar2 = FLOAT_805751d0;
      param_1[0x2b1] = *piVar4;
      fVar1 = (float)piVar4[1];
      local_28 = param_1[0x2b1];
      param_1[0x2b2] = (int)fVar1;
      iVar6 = piVar4[2];
      param_1[0x2b2] = (int)(fVar1 + fVar2);
      param_1[0x2b3] = iVar6;
      local_24 = param_1[0x2b2];
      local_20 = param_1[0x2b3];
      FUN_8015811c((int *)param_1[0x2b0],&local_28);
    }
  }
  return;
}
