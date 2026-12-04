// ===== 800a8e24 FUN_800a8e24 =====

void FUN_800a8e24(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  
  piVar3 = (int *)param_1[0x69];
  if (piVar3 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,pfVar1,&local_28);
    local_24 = FLOAT_80572b78;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar4 = (double)FUN_8007eeac(param_1,pfVar2,pfVar1);
    param_1[0xb6] = (int)(float)dVar4;
    dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    dVar4 = (double)FUN_8007edd4((double)(float)((double)(float)param_1[0xb6] - dVar4));
    param_1[0xb7] = (int)(float)dVar4;
    dVar4 = FUN_80234440(&local_28);
    param_1[0xb8] = (int)(float)dVar4;
    dVar4 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
    dVar4 = (double)FUN_8007edd4((double)(float)((double)(FLOAT_80572b90 + (float)param_1[0xb6]) -
                                                dVar4));
    param_1[0xb9] = (int)(float)dVar4;
    param_1[0xba] = 0;
  }
  return;
}
