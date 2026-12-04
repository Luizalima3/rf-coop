// ===== 8019b214 FUN_8019b214 =====

void FUN_8019b214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  *(undefined4 *)(param_9 + 0x4dc) = 0xffffffff;
  iVar9 = FUN_8004bf2c(iVar9,0);
  *(int *)(param_9 + 0x4dc) = iVar9;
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
  fVar6 = FLOAT_80575700;
  fVar5 = FLOAT_805756fc;
  fVar4 = FLOAT_805756f8;
  fVar3 = FLOAT_805756f4;
  fVar2 = FLOAT_80575698;
  dVar11 = (double)FLOAT_805756fc;
  dVar10 = DOUBLE_80575690 * dVar11;
  *(float *)(param_9 + 0x4e0) = FLOAT_805756f4;
  fVar1 = (float)dVar10;
  *(float *)(param_9 + 0x4e4) = fVar4;
  *(float *)(param_9 + 0x4ec) = fVar5;
  *(float *)(param_9 + 0x4f0) = fVar6;
  *(float *)(param_9 + 0x4f8) = fVar1;
  *(float *)(param_9 + 0x4f4) = (float)(dVar11 - (double)fVar1) * fVar2 + fVar3;
  (**(code **)(*(int *)(param_9 + 0x468) + 0xc))(param_9 + 0x468);
  (**(code **)(*(int *)(param_9 + 0x468) + 0x1c))
            ((double)*(float *)(param_9 + 0x4e0),(double)*(float *)(param_9 + 0x4e4),
             (double)*(float *)(param_9 + 0x4ec),(double)*(float *)(param_9 + 0x4f0),param_9 + 0x468
            );
  iVar8 = *(int *)(param_9 + 0x4dc);
  *(int *)(param_9 + 0x480) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_9 + 0x484) = 2;
  }
  fVar3 = FLOAT_80575708;
  fVar2 = FLOAT_80575704;
  fVar1 = FLOAT_80575678;
  *(undefined1 *)(param_9 + 0x494) = 0xff;
  *(undefined4 *)(param_9 + 0x500) = 0;
  *(float *)(param_9 + 0x504) = fVar2;
  *(float *)(param_9 + 0x508) = fVar3;
  *(float *)(param_9 + 0x510) = fVar1;
  *(undefined1 *)(param_9 + 0x4fc) = 0;
  return;
}
