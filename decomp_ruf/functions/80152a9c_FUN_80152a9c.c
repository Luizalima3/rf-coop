// ===== 80152a9c FUN_80152a9c =====

/* WARNING: Removing unreachable block (ram,0x801530cc) */
/* WARNING: Removing unreachable block (ram,0x80152aac) */

void FUN_80152a9c(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  dVar9 = (double)(**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  dVar8 = (double)FLOAT_80574870;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *(float *)(param_1 + 0x2c) = (float)dVar9;
  local_28 = (longlong)(int)(dVar8 * dVar9);
  *(short *)(param_1 + 0xd6) = (short)(int)(dVar8 * dVar9);
  FUN_80152a04(&local_48,(int)param_1);
  *(float *)(param_1 + 0x10) = local_48;
  *(undefined4 *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = local_40;
  FUN_8015323c((int)param_1);
  dVar8 = DOUBLE_80574898;
  fVar4 = FLOAT_80574878;
  fVar3 = FLOAT_80574874;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd4)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar9 = (double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - FLOAT_80574874) * (fVar1 - FLOAT_80574874);
      dVar9 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar9 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar9 = (double)((FLOAT_8057487c * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 +
                    FLOAT_8057484c);
  }
  dVar9 = -dVar9;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd4)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = -(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574874;
      fVar1 = -(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c)
               * fVar1);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = ((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c) *
            fVar1;
  }
  uStack_34 = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  fVar2 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar2) {
    if (FLOAT_80574888 <= fVar2) {
      fVar2 = FLOAT_80574884 - (fVar2 - FLOAT_80574888);
      dVar10 = -(double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                         FLOAT_8057484c) * fVar2);
    }
    else {
      fVar2 = fVar2 - FLOAT_80574874;
      dVar10 = -(double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                         FLOAT_8057484c) * fVar2);
    }
  }
  else if (FLOAT_80574884 < fVar2) {
    fVar2 = FLOAT_80574884 - (fVar2 - FLOAT_80574884);
    dVar10 = (double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                      FLOAT_8057484c) * fVar2);
  }
  else {
    dVar10 = (double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                      FLOAT_8057484c) * fVar2);
  }
  uStack_2c = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  *(float *)(param_1 + 0x40) = (float)(dVar9 * -dVar10);
  fVar2 = FLOAT_8057487c;
  *(float *)(param_1 + 0x44) = -fVar1;
  fVar1 = fVar4 * (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000)
                         - dVar8) + fVar3;
  if (fVar3 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar8 = (double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - fVar3) * (fVar1 - fVar3);
      dVar8 = -(double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar8 = -(double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar8 = (double)((fVar2 * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 + FLOAT_8057484c);
  }
  *(float *)(param_1 + 0x48) = (float)(dVar9 * -dVar8);
  FUN_802343c8((double)*(float *)(param_1 + 200),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40)
              );
  dVar8 = DOUBLE_80574898;
  fVar4 = FLOAT_80574878;
  fVar3 = FLOAT_8057483c;
  uStack_34 = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      dVar10 = -(double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                         FLOAT_8057484c) * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574874;
      dVar10 = -(double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                         FLOAT_8057484c) * fVar1);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    dVar10 = (double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                      FLOAT_8057484c) * fVar1);
  }
  else {
    dVar10 = (double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                      FLOAT_8057484c) * fVar1);
  }
  uStack_2c = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  *(float *)(param_1 + 0x4c) = (float)(dVar9 * -dVar10);
  fVar2 = FLOAT_80574874;
  *(float *)(param_1 + 0x50) = fVar3;
  fVar1 = fVar4 * (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000)
                         - dVar8) + fVar2;
  if (fVar2 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar8 = (double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2);
      dVar8 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar8 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar8 = (double)((FLOAT_8057487c * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 +
                    FLOAT_8057484c);
  }
  *(float *)(param_1 + 0x54) = (float)(dVar9 * -dVar8);
  FUN_802343c8((double)*(float *)(param_1 + 0xcc),(float *)(param_1 + 0x4c),
               (float *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(undefined4 *)(param_1 + 0xbc) = 0x14;
  *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0xd0);
  param_1[0x3c] = 1;
  param_1[1] = 1;
  *param_1 = 1;
  FUN_801530e8((int)param_1);
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != (int *)0x0) {
    *(int *)(param_1 + 0x34) = piVar5[8];
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x1e8) * (float)piVar5[8];
    uVar6 = (**(code **)(*piVar5 + 0x120))();
    uStack_34 = uVar6 ^ 0x80000000;
    *(float *)(param_1 + 0x11c) =
         (float)((double)(CONCAT44(local_38,uVar6) ^ 0x80000000) - DOUBLE_80574898);
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x100))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x108))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x110))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x118))();
    param_1[0x120] = uVar7;
  }
  return;
}
