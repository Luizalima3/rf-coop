// ===== 801ccf28 FUN_801ccf28 =====

undefined4 FUN_801ccf28(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_8007f964();
  if (param_1[0x351] == 0) {
    iVar3 = (**(code **)(*param_1 + 0xcc))(param_1);
    uVar4 = (**(code **)(*param_1 + 0xd0))(param_1);
    if ((float)((double)CONCAT44(0x43300000,iVar3 - *param_2 ^ 0x80000000) - DOUBLE_80575ec0) <
        FLOAT_80575eb8 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575ec8)) {
      FUN_801cebf8((int)param_1);
      param_1[0x351] = 1;
    }
  }
  fVar1 = FLOAT_80575ea8;
  param_1[0x3b0] = 1;
  param_1[0x3b1] = (int)fVar1;
  return uVar2;
}
