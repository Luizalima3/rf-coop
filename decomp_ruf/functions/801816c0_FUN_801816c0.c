// ===== 801816c0 FUN_801816c0 =====

void FUN_801816c0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  float local_14;
  
  fVar4 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  FUN_80181794();
  dVar5 = (double)FUN_8008a2fc((double)fVar4,(double)fVar2,(double)(FLOAT_805750ec + fVar1),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,1);
  local_14 = (float)dVar5;
  if (FLOAT_805750f0 <= (float)dVar5) {
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    local_14 = *(float *)(iVar3 + 4);
  }
  *param_2 = fVar4;
  param_2[1] = local_14;
  param_2[2] = fVar2;
  return;
}
