// ===== 80165ff8 FUN_80165ff8 =====

void FUN_80165ff8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar5;
  undefined4 uVar4;
  uint uVar6;
  double dVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar3 = (**(code **)(*param_2 + 0x1f8))(param_2);
  bVar1 = false;
  if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = (**(code **)(*param_2 + 0x1d4))(param_2);
    FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,1,3,0);
    local_24 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar7 = FUN_8014995c(&local_24);
    param_2[0x3df] = (int)(float)((double)FLOAT_80574b9c * dVar7);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    local_28 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar7 = FUN_8014995c(&local_28);
    param_2[0x354] = (int)(float)((double)FLOAT_80574b9c * dVar7);
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 0x10000U;
  }
  iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2);
  if ((iVar3 == param_2[0x40]) && ((param_2[0x3a2] & 0x40U) != 0)) {
    iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
    iVar3 = FUN_800b5210((int)param_2,iVar3);
    if (iVar3 == 0) {
      FUN_800b52b4((int)param_2);
      uVar6 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      param_2[0x3de] = uVar6;
      iVar2 = DAT_804890d0;
      iVar3 = DAT_804890cc;
      local_20 = DAT_804890c8;
      local_1c = DAT_804890cc;
      local_18 = DAT_804890d0;
      param_2[0x346] = DAT_804890c8;
      param_2[0x347] = iVar3;
      param_2[0x348] = iVar2;
      param_2[0x3de] = uVar6 | uVar6 ^ 0x10000;
      uVar4 = (**(code **)(*param_2 + 0x1c4))(param_2);
      FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,0,0,0);
    }
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
      iVar3 = FUN_800b5210((int)param_2,iVar3);
      if (iVar3 == 0) {
        uVar4 = (**(code **)(*param_2 + 0x1fc))(param_2);
        FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,0,0,0);
      }
      param_2[0x3f7] = (int)FLOAT_80574ba0;
      param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x80000U;
    }
    iVar3 = (**(code **)(*param_2 + 0x1fc))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
    iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  return;
}
