// ===== 80224c0c FUN_80224c0c =====

void FUN_80224c0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  
  iVar8 = FUN_80255a08();
  uVar12 = extraout_f1;
  piVar9 = (int *)FUN_800545e4();
  iVar10 = FUN_80050dd4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9,0x572,
                        1,0,0xffffffff);
  iVar11 = FUN_80045be0(iVar10);
  iVar11 = FUN_8004bf2c(iVar11,0);
  *(int *)(iVar8 + 0x1a4) = iVar11;
  piVar9 = (int *)FUN_800545e4();
  if (piVar9[4] == 0) {
    if (piVar9[8] == 0) {
      FUN_80040e98(*piVar9,iVar10);
    }
    else {
      FUN_80094ec0((int)(piVar9 + 9),iVar10);
    }
  }
  else {
    FUN_80040e98(*piVar9,iVar10);
  }
  fVar7 = FLOAT_80576ae4;
  fVar6 = FLOAT_80576ad8;
  fVar5 = FLOAT_80576a88;
  fVar4 = FLOAT_80576a80;
  piVar9 = (int *)(iVar8 + 0x130);
  iVar11 = 0;
  fVar1 = FLOAT_80576adc + *(float *)(iVar8 + 0x78);
  fVar2 = fVar1 + FLOAT_80576ad8;
  fVar3 = FLOAT_80576ae0 * FLOAT_80576ad8;
  *(float *)(iVar8 + 0x1a8) = fVar1;
  *(float *)(iVar8 + 0x238) = fVar2;
  *(float *)(iVar8 + 0x2c8) = fVar3 + fVar1;
  *(float *)(iVar8 + 0x358) = fVar7 * fVar6 + fVar1;
  *(float *)(iVar8 + 0x244) = fVar5;
  *(float *)(iVar8 + 0x2d4) = fVar5;
  *(float *)(iVar8 + 0x364) = fVar5;
  *(float *)(iVar8 + 0x1b4) = fVar5;
  *(float *)(iVar8 + 0x1b8) = fVar5;
  *(float *)(iVar8 + 0x368) = fVar4;
  *(float *)(iVar8 + 0x2d8) = fVar4;
  *(float *)(iVar8 + 0x248) = fVar5;
  iVar10 = iVar8;
  do {
    (**(code **)(*piVar9 + 0xc))(piVar9);
    fVar1 = (*(float *)(iVar8 + 0x7c) + *(float *)(iVar8 + 0x88)) - *(float *)(iVar10 + 0x1b8);
    *(float *)(iVar10 + 0x1ac) = fVar1;
    *(undefined4 *)(iVar10 + 0x18c) = 1;
    (**(code **)(*piVar9 + 0x1c))
              ((double)*(float *)(iVar10 + 0x1a8),(double)fVar1,(double)*(float *)(iVar10 + 0x1b4),
               (double)*(float *)(iVar10 + 0x1b8),piVar9);
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 0x24;
    *(undefined4 *)(iVar10 + 0x148) = *(undefined4 *)(iVar8 + 0x1a4);
    *(undefined1 *)(iVar10 + 0x15c) = 0xff;
    *(undefined4 *)(iVar10 + 0x158) = 1;
    fVar4 = FLOAT_80576ae8;
    fVar3 = FLOAT_80576ad4;
    fVar2 = FLOAT_80576ad0;
    fVar1 = FLOAT_80576a8c;
    iVar10 = iVar10 + 0x90;
  } while (iVar11 < 4);
  *(float *)(iVar8 + 0x16c) = FLOAT_80576a70;
  *(float *)(iVar8 + 0x170) = fVar3;
  *(float *)(iVar8 + 0x174) = fVar3;
  *(float *)(iVar8 + 0x178) = fVar4;
  *(float *)(iVar8 + 0x31c) = fVar3;
  *(float *)(iVar8 + 800) = fVar3;
  *(float *)(iVar8 + 0x324) = fVar4;
  *(float *)(iVar8 + 0x328) = fVar4;
  *(float *)(iVar8 + 0x28c) = fVar4;
  *(float *)(iVar8 + 0x290) = fVar3;
  *(float *)(iVar8 + 0x294) = fVar2;
  *(float *)(iVar8 + 0x298) = fVar4;
  *(float *)(iVar8 + 0x1fc) = fVar2;
  *(float *)(iVar8 + 0x200) = fVar3;
  *(float *)(iVar8 + 0x204) = fVar1;
  *(float *)(iVar8 + 0x208) = fVar4;
  FUN_80255a54();
  return;
}
