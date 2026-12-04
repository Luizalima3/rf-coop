// ===== 80301a3c FUN_80301a3c =====

void FUN_80301a3c(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (*param_2 == 0x52534152) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x104) - (0x104 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    iVar10 = param_2[1];
    iVar9 = param_2[2];
    iVar8 = param_2[3];
    iVar7 = param_2[4];
    iVar6 = param_2[5];
    iVar5 = param_2[6];
    iVar4 = param_2[7];
    iVar3 = param_2[8];
    iVar2 = param_2[9];
    *param_1 = *param_2;
    param_1[1] = iVar10;
    param_1[2] = iVar9;
    param_1[3] = iVar8;
    param_1[4] = iVar7;
    param_1[5] = iVar6;
    param_1[6] = iVar5;
    param_1[7] = iVar4;
    param_1[8] = iVar3;
    param_1[9] = iVar2;
  }
  return;
}
