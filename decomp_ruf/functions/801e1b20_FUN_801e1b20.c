// ===== 801e1b20 FUN_801e1b20 =====

void FUN_801e1b20(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  bool bVar7;
  double dVar8;
  
  dVar8 = (double)(**(code **)(param_1[9] + 0x28))();
  fVar2 = FLOAT_805761f0;
  fVar1 = (float)((double)(float)param_1[10] - dVar8);
  bVar7 = fVar1 < FLOAT_805761f0;
  param_1[10] = (int)fVar1;
  if (bVar7) {
    fVar1 = fVar2;
  }
  param_1[10] = (int)fVar1;
  fVar2 = FLOAT_805761f0;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar1;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  if ((float)param_1[10] <= fVar2) {
    uVar4 = (**(code **)(param_1[9] + 0x30))(param_1);
    FUN_801dd9ec((int)param_1,uVar4);
    pfVar5 = (float *)FUN_801dda54(param_1);
    FUN_801dc4b4(0x239f,pfVar5);
    *(float *)(param_1[7] + 0x18) = FLOAT_80576218;
    *(undefined4 *)(*param_1 + 0xcc) = 0;
    puVar6 = (undefined4 *)FUN_801ddaf4(param_1);
    FUN_801dda7c((double)FLOAT_805762d8,(double)FLOAT_80576220,param_1,0x52,puVar6);
  }
  return;
}
