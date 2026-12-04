// ===== 80215ab0 FUN_80215ab0 =====

void FUN_80215ab0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = *(int **)(param_1 + param_2 * 4);
  iVar5 = -1;
  iVar8 = 0;
  iVar6 = 0;
  iVar4 = *piVar7;
  fVar1 = FLOAT_805769c0;
  if (iVar4 < 1) {
    return;
  }
  do {
    fVar2 = param_3[2] - *(float *)((int)piVar7 + iVar6 + 0xc);
    fVar3 = *param_3 - *(float *)((int)piVar7 + iVar6 + 4);
    fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
    if ((fVar2 < fVar1) || (iVar5 == -1)) {
      iVar5 = iVar8;
      fVar1 = fVar2;
    }
    iVar6 = iVar6 + 0xc;
    iVar8 = iVar8 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
