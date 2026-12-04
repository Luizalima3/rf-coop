// ===== 801441e0 FUN_801441e0 =====

void FUN_801441e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  
  piVar7 = (int *)FUN_800545e4();
  iVar8 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,0x577,
                       1,0,0xffffffff);
  iVar9 = FUN_80045be0(iVar8);
  *(undefined4 *)(param_9 + 0x80) = 0xffffffff;
  iVar9 = FUN_8004bf2c(iVar9,0);
  *(int *)(param_9 + 0x80) = iVar9;
  piVar7 = (int *)FUN_800545e4();
  if (piVar7[4] == 0) {
    if (piVar7[8] == 0) {
      FUN_80040e98(*piVar7,iVar8);
    }
    else {
      FUN_80094ec0((int)(piVar7 + 9),iVar8);
    }
  }
  else {
    FUN_80040e98(*piVar7,iVar8);
  }
  fVar6 = FLOAT_805744e4;
  fVar5 = FLOAT_805744e0;
  fVar4 = FLOAT_805744dc;
  fVar3 = FLOAT_805744d8;
  fVar2 = FLOAT_805744d4;
  dVar11 = (double)FLOAT_805744dc;
  dVar10 = DOUBLE_805744b8 * dVar11;
  *(float *)(param_9 + 0x84) = FLOAT_805744d4;
  fVar1 = (float)dVar10;
  *(float *)(param_9 + 0x88) = fVar3;
  *(float *)(param_9 + 0x90) = fVar4;
  *(float *)(param_9 + 0x94) = fVar5;
  *(float *)(param_9 + 0x9c) = fVar1;
  *(float *)(param_9 + 0x98) = (float)(dVar11 - (double)fVar1) * fVar6 + fVar2;
  (**(code **)(*(int *)(param_9 + 0xc) + 0xc))(param_9 + 0xc);
  (**(code **)(*(int *)(param_9 + 0xc) + 0x1c))
            ((double)*(float *)(param_9 + 0x84),(double)*(float *)(param_9 + 0x88),
             (double)*(float *)(param_9 + 0x90),(double)*(float *)(param_9 + 0x94),param_9 + 0xc);
  iVar8 = *(int *)(param_9 + 0x80);
  *(int *)(param_9 + 0x24) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_9 + 0x28) = 2;
  }
  fVar4 = FLOAT_805744f0;
  fVar3 = FLOAT_805744ec;
  fVar2 = FLOAT_805744e8;
  fVar1 = FLOAT_80574490;
  *(undefined1 *)(param_9 + 0x38) = 0xff;
  *(undefined4 *)(param_9 + 0xa4) = 0;
  *(float *)(param_9 + 0xa8) = fVar2;
  *(float *)(param_9 + 0xac) = fVar3;
  *(float *)(param_9 + 0xb4) = fVar1;
  *(float *)(param_9 + 0xbc) = fVar4;
  *(undefined1 *)(param_9 + 0xa0) = 0;
  *(undefined4 *)(param_9 + 8) = 9;
  return;
}
