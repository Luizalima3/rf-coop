// ===== 80207538 FUN_80207538 =====

void FUN_80207538(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  
  piVar5 = FUN_800d7768(0x13,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int **)(param_1 + 0x16b8) = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar6 = FUN_8010b43c(&DAT_804b9da0,-1);
    piVar5[8] = iVar6;
    piVar5[9] = 0;
  }
  dVar7 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  fVar4 = FLOAT_805766f0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)(param_1 + 0x16c8) = (float)dVar7;
  *(float *)(param_1 + 0x16cc) = fVar4;
  *(float *)(param_1 + 0x16bc) = fVar1;
  *(float *)(param_1 + 0x16c0) = fVar2;
  *(float *)(param_1 + 0x16c4) = fVar3;
  return;
}
