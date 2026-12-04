// ===== 80196908 FUN_80196908 =====

void FUN_80196908(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_5c;
  float local_58 [18];
  undefined4 local_10;
  undefined4 uStack_c;
  
  puVar8 = &uStack_5c;
  puVar7 = (undefined4 *)0x8033ad54;
  iVar9 = 9;
  do {
    puVar1 = puVar7 + 1;
    puVar7 = puVar7 + 2;
    uVar5 = *puVar7;
    puVar8[1] = *puVar1;
    puVar8 = puVar8 + 2;
    *puVar8 = uVar5;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  bVar6 = FUN_801965dc(param_1);
  iVar9 = (int)(char)bVar6;
  uStack_c = param_2;
  local_10 = 0x43300000;
  fVar2 = FLOAT_80575508 * (float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_805754a8);
  *(float *)(param_1 + 0x64c) = fVar2;
  if (iVar9 == 0xf) {
    fVar3 = *(float *)(param_1 + 0x3fc) * FLOAT_80575418;
    fVar2 = fVar2 * FLOAT_80575418;
    *(float *)(param_1 + 0x644) = *(float *)(param_1 + 0x3f4) + *(float *)(param_1 + 0x400);
    *(float *)(param_1 + 0x640) = -(fVar2 - (fVar3 + *(float *)(param_1 + 0x3f0)));
  }
  else {
    *(float *)(param_1 + 0x640) = -(fVar2 * FLOAT_80575418 - local_58[iVar9 * 2]);
    *(float *)(param_1 + 0x644) = local_58[iVar9 * 2 + 1];
  }
  fVar2 = *(float *)(param_1 + 0x640);
  uVar5 = *(undefined4 *)(param_1 + 0x644);
  fVar3 = fVar2 + *(float *)(param_1 + 0x64c);
  fVar4 = fVar2 - *(float *)(param_1 + 0x6e0);
  *(float *)(param_1 + 0x5dc) = *(float *)(param_1 + 0x64c);
  *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(param_1 + 0x650);
  *(float *)(param_1 + 0x6d4) = fVar4;
  *(undefined4 *)(param_1 + 0x6d8) = uVar5;
  *(float *)(param_1 + 0x768) = fVar3;
  *(undefined4 *)(param_1 + 0x76c) = uVar5;
  *(float *)(param_1 + 0x5cc) = fVar2;
  *(undefined4 *)(param_1 + 0x5d0) = uVar5;
  *(float *)(param_1 + 0x660) = fVar4;
  *(undefined4 *)(param_1 + 0x664) = uVar5;
  *(float *)(param_1 + 0x6f4) = fVar3;
  *(undefined4 *)(param_1 + 0x6f8) = uVar5;
  return;
}
