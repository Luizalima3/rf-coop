// ===== 801b1b98 FUN_801b1b98 =====

undefined4 FUN_801b1b98(int *param_1)

{
  double dVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  
  DAT_8057118c = DAT_8057118c & 0xfffffff7;
  FUN_801a0d9c(param_1);
  (**(code **)(param_1[0x181] + 0x14))(param_1 + 0x181);
  FUN_801b2c18((int)param_1);
  if (0 < param_1[0x1c3]) {
    iVar4 = param_1[0x1c3] + -1;
    param_1[0x1c3] = iVar4;
    if (iVar4 == 0) {
      iVar4 = FUN_801b0c80();
      FUN_801830e4(iVar4);
      FUN_801b2dd4((int)param_1);
      param_1[0x1c9] = 0;
    }
  }
  uVar5 = FUN_801b2e30((int)param_1);
  if (uVar5 != 0) {
    iVar4 = FUN_801b0c80();
    dVar3 = DOUBLE_80575bc8;
    fVar2 = FLOAT_80575bc0;
    if (FLOAT_80575bbc <= *(float *)(iVar4 + 0x174)) {
      if (*(float *)(iVar4 + 0x174) <= FLOAT_80575bc4) {
        if (param_1[0x1c9] == 2) {
          iVar4 = param_1[0x1c7];
          param_1[0x1c7] = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            param_1[0x1c7] = 0;
            FUN_801b2928((int)param_1,0);
          }
        }
        else if (param_1[0x1c9] == 1) {
          iVar4 = param_1[0x1c5];
          param_1[0x1c5] = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            param_1[0x1c5] = 0;
            FUN_801b2928((int)param_1,0);
          }
        }
      }
      else if ((param_1[0x1c9] != 3) && (param_1[0x1c9] != 1)) {
        iVar4 = param_1[0x1c5];
        dVar1 = (double)(CONCAT44(0x43300000,param_1[0x1c6]) ^ 0x80000000) - DOUBLE_80575bc8;
        param_1[0x1c5] = iVar4 + 1;
        if (fVar2 * (float)dVar1 <
            (float)((double)(CONCAT44(0x43300000,iVar4 + 1) ^ 0x80000000) - dVar3)) {
          FUN_801b2928((int)param_1,1);
        }
      }
    }
    else if (param_1[0x1c9] == 2) {
      iVar4 = param_1[0x1c0];
      param_1[0x1c0] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (param_1[0x1c1] != 0xffffffff)) {
        FUN_8010a74c(-0x7fb46260,param_1[0x1c1]);
        param_1[0x1c0] = param_1[0x1bf];
      }
    }
    else {
      iVar4 = param_1[0x1c7];
      dVar1 = (double)(CONCAT44(0x43300000,param_1[0x1c8]) ^ 0x80000000) - DOUBLE_80575bc8;
      param_1[0x1c7] = iVar4 + 1;
      if (fVar2 * (float)dVar1 <=
          (float)((double)(CONCAT44(0x43300000,iVar4 + 1) ^ 0x80000000) - dVar3)) {
        FUN_801b2928((int)param_1,2);
        param_1[0x1c0] = param_1[0x1bf];
      }
    }
  }
  iVar4 = FUN_801b31f4(param_1);
  if (iVar4 == 0) {
    FUN_801b23b8((int)param_1);
  }
  FUN_801b33b8(param_1);
  return 1;
}
