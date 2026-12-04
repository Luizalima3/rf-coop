// ===== 801cd7cc FUN_801cd7cc =====

undefined4 FUN_801cd7cc(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 1;
  iVar2 = FUN_801cfa98(param_1);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xd18) = 0;
    FUN_801ce348(param_1,0,2,0x100);
    FUN_801ce348(param_1,1,2,0x140100);
    uVar4 = 2;
    do {
      uVar3 = FUN_80040b64();
      FUN_801ce368(param_1,uVar4,4,(uVar3 % 6) * 0x80000 | 1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    uVar4 = FUN_80040b64();
    if ((uVar4 % 100 < 0x19) || (0x4b < uVar4 % 100)) {
      *(float *)(param_1 + 0xd1c) = FLOAT_80575eb0;
    }
    else {
      *(float *)(param_1 + 0xd1c) = FLOAT_80575edc;
    }
    *(float *)(param_1 + 0xd20) = FLOAT_80575ea8;
  }
  else if (param_2 == 1) {
    uVar4 = FUN_801cfa98(param_1);
    fVar1 = FLOAT_80575e9c *
            (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80575ec0) *
            FLOAT_80575ee0 + FLOAT_80575e9c;
    if (FLOAT_80575ea8 <= *(float *)(param_1 + 0xd1c)) {
      *(float *)(param_1 + 0xd14) =
           (FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8;
    }
    else {
      *(float *)(param_1 + 0xd14) =
           -((FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8);
    }
    fVar1 = *(float *)(param_1 + 0xd20) + *(float *)(param_1 + 0xd14);
    *(float *)(param_1 + 0xd20) = fVar1;
    if (ABS(*(float *)(param_1 + 0xd1c)) <= ABS(fVar1)) {
      FUN_801ce348(param_1,0,1,1);
      FUN_801ce348(param_1,1,1,1);
      uVar4 = 2;
      do {
        uVar3 = FUN_80040b64();
        FUN_801ce368(param_1,uVar4,1,(uVar3 % 6) * 0x80000 | 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 10);
      uVar5 = 0;
    }
  }
  return uVar5;
}
