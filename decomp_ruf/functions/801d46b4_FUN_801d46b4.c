// ===== 801d46b4 FUN_801d46b4 =====

void FUN_801d46b4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  int local_38;
  int local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  fVar8 = FLOAT_80576020;
  fVar1 = FLOAT_80576020 * *(float *)(param_1 + 0xd04);
  fVar2 = FLOAT_80576020 * *(float *)(param_1 + 0xd08);
  fVar3 = FLOAT_80576020 * *(float *)(param_1 + 0xd0c);
  fVar4 = FLOAT_80576020 * *(float *)(param_1 + 0xd10);
  fVar5 = FLOAT_80576020 * *(float *)(param_1 + 0xd14);
  fVar6 = FLOAT_80576020 * *(float *)(param_1 + 0xd18);
  fVar7 = FLOAT_80576020 * *(float *)(param_1 + 0xd1c);
  *(float *)(param_1 + 0xd00) = FLOAT_80576020 * *(float *)(param_1 + 0xd00);
  *(float *)(param_1 + 0xd04) = fVar1;
  *(float *)(param_1 + 0xd08) = fVar2;
  *(float *)(param_1 + 0xd0c) = fVar3;
  *(float *)(param_1 + 0xd10) = fVar4;
  *(float *)(param_1 + 0xd14) = fVar5;
  *(float *)(param_1 + 0xd18) = fVar6;
  *(float *)(param_1 + 0xd1c) = fVar7;
  *(float *)(param_1 + 0xd20) = fVar8 * *(float *)(param_1 + 0xd20);
  *(float *)(param_1 + 0xd24) = fVar8 * *(float *)(param_1 + 0xd24);
  *(float *)(param_1 + 0xd28) = fVar8 * *(float *)(param_1 + 0xd28);
  FUN_801d4810(param_1);
  local_34 = *(int *)(param_1 + 0xd78);
  dVar9 = FUN_8014a130(&local_34,9);
  local_30 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd40) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_34,10);
  local_28 = (longlong)(int)dVar9;
  local_38 = *(int *)(param_1 + 0xd78) + 1;
  *(int *)(param_1 + 0xd44) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,6);
  local_20 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd48) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,7);
  local_18 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd4c) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,8);
  *(undefined4 *)(param_1 + 0xd74) = 2;
  *(int *)(param_1 + 0xd50) = (int)dVar9;
  return;
}
