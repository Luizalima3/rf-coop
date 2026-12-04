// ===== 801963a4 FUN_801963a4 =====

void FUN_801963a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined4 in_stack_ffffffe8;
  
  dVar9 = (double)FLOAT_80575470;
  *(float *)(param_1 + 0x518) =
       (float)(dVar9 * (double)*(float *)(DAT_805711cc + 0x58) + (double)*(float *)(param_1 + 0x518)
              );
  *(float *)(param_1 + 0x51c) =
       -(float)(dVar9 * (double)*(float *)(DAT_805711cc + 0x5c) -
               (double)*(float *)(param_1 + 0x51c));
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = DAT_80354160;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = DAT_80354194;
  }
  else {
    uVar7 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar7 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar7 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    FUN_80228554((double)*(float *)(param_1 + 0x518),(double)*(float *)(param_1 + 0x51c),dVar9,in_f4
                 ,in_f5,in_f6,in_f7,in_f8,s_>>_X____f_>>_Y____f_8033ada0,uVar7,DAT_803541bc,param_4,
                 param_5,param_6,param_7,param_8,in_stack_ffffffe8);
  }
  if (FLOAT_80575440 <= *(float *)(param_1 + 0x518)) {
    fVar2 = *(float *)(param_1 + 0x524);
    if (-(fVar2 * FLOAT_80575418 - FLOAT_8057540c) <
        fVar2 * FLOAT_80575418 + *(float *)(param_1 + 0x518)) {
      *(float *)(param_1 + 0x518) = FLOAT_8057540c - fVar2;
    }
  }
  else {
    *(float *)(param_1 + 0x518) = FLOAT_80575440;
  }
  if (FLOAT_805754b4 <= *(float *)(param_1 + 0x51c)) {
    fVar2 = *(float *)(param_1 + 0x528);
    if (FLOAT_805754b8 - fVar2 < fVar2 * FLOAT_80575418 + *(float *)(param_1 + 0x51c)) {
      *(float *)(param_1 + 0x51c) = -(fVar2 * FLOAT_80575418 - (FLOAT_805754b8 - fVar2));
    }
  }
  else {
    *(float *)(param_1 + 0x51c) = FLOAT_805754b4;
  }
  fVar4 = FLOAT_80575418;
  bVar1 = *(byte *)(param_1 + 0x790);
  iVar8 = *(uint *)(param_1 + 0x78c) + (int)(char)bVar1;
  dVar9 = (double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x78c) ^ 0x80000000) - DOUBLE_80575498;
  fVar2 = *(float *)(param_1 + 0x528) * FLOAT_80575418;
  iVar6 = iVar8 / 5 + (iVar8 >> 0x1f);
  fVar3 = *(float *)(param_1 + 0x5bc) * FLOAT_80575418;
  *(float *)(param_1 + 0x4a4) =
       -(*(float *)(param_1 + 0x524) * FLOAT_80575418 - *(float *)(param_1 + 0x518));
  *(float *)(param_1 + 0x4a8) = (float)dVar9 + -(fVar2 - *(float *)(param_1 + 0x51c));
  *(float *)(param_1 + 0x538) = -(*(float *)(param_1 + 0x5b8) * fVar4 - *(float *)(param_1 + 0x5ac))
  ;
  *(float *)(param_1 + 0x53c) = -(fVar3 - *(float *)(param_1 + 0x5b0));
  *(int *)(param_1 + 0x78c) = iVar8;
  if (iVar8 == (iVar6 - (iVar6 >> 0x1f)) * 5) {
    *(byte *)(param_1 + 0x790) = bVar1 + (bVar1 & 0x7f) * -2;
  }
  return;
}
