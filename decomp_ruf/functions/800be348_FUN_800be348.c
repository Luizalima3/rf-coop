// ===== 800be348 FUN_800be348 =====

void FUN_800be348(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar6 = (int *)FUN_800545e4();
  iVar7 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x561,
                       1,0,0xffffffff);
  iVar8 = FUN_80045be0(iVar7);
  iVar8 = FUN_8004bf2c(iVar8,0);
  fVar5 = FLOAT_80572e50;
  fVar4 = FLOAT_80572e4c;
  fVar3 = FLOAT_80572d00;
  fVar2 = FLOAT_80572c98;
  fVar1 = FLOAT_80572e4c * FLOAT_80572e14 - FLOAT_80572d2c;
  *(int *)(param_9 + 0x1e2c) = iVar8;
  *(float *)(param_9 + 0x1e3c) = fVar4;
  *(float *)(param_9 + 0x1e40) = fVar3;
  *(float *)(param_9 + 0x1e30) = -fVar1;
  *(float *)(param_9 + 0x1e34) = fVar5;
  *(float *)(param_9 + 0x1e44) = fVar2;
  (**(code **)(*(int *)(param_9 + 0x1db8) + 0xc))(param_9 + 0x1db8);
  *(undefined4 *)(param_9 + 0x1e14) = 1;
  (**(code **)(*(int *)(param_9 + 0x1db8) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)*(float *)(param_9 + 0x1e3c),(double)*(float *)(param_9 + 0x1e40),
             param_9 + 0x1db8);
  *(undefined4 *)(param_9 + 0x1e18) = 1;
  *(undefined4 *)(param_9 + 0x1dd0) = *(undefined4 *)(param_9 + 0x1e2c);
  *(undefined4 *)(param_9 + 0x1de0) = 0;
  piVar6 = (int *)FUN_800545e4();
  if (piVar6[4] == 0) {
    if (piVar6[8] == 0) {
      FUN_80040e98(*piVar6,iVar7);
    }
    else {
      FUN_80094ec0((int)(piVar6 + 9),iVar7);
    }
  }
  else {
    FUN_80040e98(*piVar6,iVar7);
  }
  (**(code **)(*(int *)(param_9 + 0x1e48) + 0xc))(param_9 + 0x1e48);
  fVar1 = FLOAT_80572d30;
  *(undefined4 *)(param_9 + 0x1ea4) = 1;
  (**(code **)(*(int *)(param_9 + 0x1e48) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)(fVar1 * *(float *)(param_9 + 8)),(double)FLOAT_80572ce4,param_9 + 0x1e48);
  fVar1 = FLOAT_80572dc0;
  *(undefined4 *)(param_9 + 0x1e60) = *(undefined4 *)(param_9 + 0x788);
  *(float *)(param_9 + 0x1e54) = fVar1;
  *(undefined4 *)(param_9 + 0x1e70) = 0;
  (**(code **)(*(int *)(param_9 + 0x1ebc) + 0xc))(param_9 + 0x1ebc);
  *(undefined4 *)(param_9 + 0x1f18) = 1;
  (**(code **)(*(int *)(param_9 + 0x1ebc) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)(FLOAT_80572d30 * *(float *)(param_9 + 8)),(double)FLOAT_80572ce4,
             param_9 + 0x1ebc);
  fVar1 = FLOAT_80572dc0;
  *(undefined4 *)(param_9 + 0x1ed4) = *(undefined4 *)(param_9 + 0x788);
  *(float *)(param_9 + 0x1ec8) = fVar1;
  *(undefined4 *)(param_9 + 0x1ee4) = 0;
  return;
}
