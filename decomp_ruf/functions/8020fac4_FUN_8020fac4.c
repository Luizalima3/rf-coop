// ===== 8020fac4 FUN_8020fac4 =====

void FUN_8020fac4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = (**(code **)(*param_9 + 0x94))();
  if (iVar2 == 0) {
    if ((float)param_9[0x60] < FLOAT_8057685c) {
      FUN_8020fb5c((int)param_9);
    }
    uVar3 = FUN_800d9ffc(param_9);
    if (param_9[0x1d] < 0) {
      FUN_8020ffbc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      fVar1 = (float)param_9[0x5f] + FLOAT_80576860;
      param_9[0x5f] = (int)fVar1;
      if ((float)param_9[0x60] < fVar1) {
        param_9[0x5f] = (int)(fVar1 - (float)param_9[0x60]);
      }
    }
  }
  return;
}
