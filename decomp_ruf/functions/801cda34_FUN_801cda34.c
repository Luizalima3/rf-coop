// ===== 801cda34 FUN_801cda34 =====

undefined4 FUN_801cda34(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 local_18;
  
  uVar4 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,6,0,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0x349] = 0;
    param_1[0x3a4] = (int)fVar1;
    FUN_801cf7b0((int)param_1,0);
    FUN_801ce348((int)param_1,0,0xb,1);
    FUN_801ce348((int)param_1,1,0xb,1);
    uVar3 = 2;
    do {
      FUN_801ce368((int)param_1,uVar3,9,1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
    param_1[0x34a] = 0;
  }
  else if (param_2 == 1) {
    FUN_801ce5f4(param_1,3);
    if (param_1[0x34a] == 0) {
      if (param_1[0x382] < (int)*(float *)(param_1[0x1c] + 0x54)) {
        local_18 = (double)CONCAT44(0x43300000,param_1[0x381] ^ 0x80000000);
        *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
        FUN_801ce388(param_1,3);
      }
      fVar1 = (float)param_1[0x3a4] + FLOAT_80575e98;
      fVar2 = FLOAT_80575ea0 * (float)param_1[0x37b];
      param_1[0x3a4] = (int)fVar1;
      if (fVar2 <= fVar1) {
        param_1[0x34a] = 1;
        FUN_801ce724((int)param_1,3);
      }
    }
    else if (param_1[0x44] != 0) {
      if (param_1[0x351] != 0) {
        FUN_801cf7b0((int)param_1,1);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}
