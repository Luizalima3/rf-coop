// ===== 80215b24 FUN_80215b24 =====

void FUN_80215b24(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  
  piVar8 = (int *)(param_1 + param_2 * 4);
  uVar5 = 0xffffffff;
  piVar9 = (int *)piVar8[0x52];
  iVar7 = 0;
  iVar4 = *piVar9;
  fVar1 = FLOAT_805769c0;
  if (iVar4 < 1) {
    return;
  }
  do {
    uVar10 = *(uint *)((int)piVar9 + iVar7 + 4);
    if ((uVar10 & 0x80000000) == 0) {
      if ((*(uint *)((int)piVar9 + iVar7 + 8) & 0x80000000) != 0) goto LAB_80215b68;
    }
    else {
LAB_80215b68:
      if ((uVar10 & 0x80000000) != 0) {
        uVar10 = *(uint *)((int)piVar9 + iVar7 + 8);
      }
      iVar6 = *piVar8 + uVar10 * 0xc;
      fVar2 = param_3[2] - *(float *)(iVar6 + 0xc);
      fVar3 = *param_3 - *(float *)(iVar6 + 4);
      fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
      if ((fVar2 < fVar1) || (uVar5 == 0xffffffff)) {
        uVar5 = uVar10;
        fVar1 = fVar2;
      }
    }
    iVar7 = iVar7 + 8;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}
