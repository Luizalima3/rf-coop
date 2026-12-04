// ===== 8016b3f0 FUN_8016b3f0 =====

void FUN_8016b3f0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int local_18 [2];
  
  FUN_800b334c((int)param_2);
  FUN_800b32d0((int)param_2,DAT_804863d8);
  iVar5 = param_2[0x40];
  bVar2 = false;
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
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar6 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar6;
  param_2[0x584] = 0;
  return;
}
