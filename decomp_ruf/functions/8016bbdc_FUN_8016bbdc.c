// ===== 8016bbdc FUN_8016bbdc =====

void FUN_8016bbdc(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int local_18 [2];
  
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar6 = FUN_80149944(local_18);
  bVar2 = false;
  iVar5 = param_2[0x40];
  param_2[0x354] = (int)(float)(dVar6 * (double)FLOAT_80574ca0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar5 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar5 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    uVar4 = (**(code **)(*param_2 + 0x1d0))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar4,0,1,0,0);
  }
  FUN_800b3354((int)param_2);
  return;
}
