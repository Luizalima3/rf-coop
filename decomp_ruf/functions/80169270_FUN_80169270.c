// ===== 80169270 FUN_80169270 =====

void FUN_80169270(int *param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x1d4))();
  if ((iVar2 == param_1[0x40]) || (param_1[0x40] == 7)) {
    fVar1 = FLOAT_80574c48 + (float)param_1[5];
    bVar3 = fVar1 <= FLOAT_80574c4c;
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x4000U;
    if (bVar3) {
      if (fVar1 <= FLOAT_80574c54) {
        fVar1 = FLOAT_80574c50 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80574c50;
    }
    param_1[5] = (int)fVar1;
    iVar2 = (**(code **)(*param_1 + 0x1d4))(param_1);
    if ((iVar2 == param_1[0x40]) &&
       (iVar2 = param_1[0x5a7], param_1[0x5a7] = iVar2 + 1, 0x13 < iVar2 + 1)) {
      param_1[0x5a7] = 0;
      FUN_800aef78((int)param_1,0x17d4);
    }
  }
  else {
    param_1[0x5a7] = 0;
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x4000U;
  }
  FUN_800b52d8();
  return;
}
