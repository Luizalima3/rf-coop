// ===== 800b1b3c FUN_800b1b3c =====

/* WARNING: Removing unreachable block (ram,0x800b1d44) */
/* WARNING: Removing unreachable block (ram,0x800b1b4c) */

void FUN_800b1b3c(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_1c = (**(code **)(*param_1 + 0x19c))();
  local_20 = FUN_8014967c(&local_1c,param_2);
  uVar1 = FUN_80149c8c(&local_20);
  dVar6 = (double)FLOAT_80572bf8;
  iVar4 = -1;
  switch(uVar1) {
  case 1:
    iVar4 = 0;
    local_24 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_24);
    break;
  case 2:
    uVar2 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar2 & 1) != 0) {
      iVar4 = 2;
    }
    local_28 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_28);
    break;
  case 3:
    iVar4 = 1;
    local_2c = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_2c);
    break;
  case 4:
    iVar4 = 0;
    local_30 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_30);
    break;
  case 5:
    uVar2 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar2 & 1) != 0) {
      iVar4 = 2;
    }
    local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_34);
    break;
  case 6:
    iVar4 = 1;
    local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_38);
  }
  iVar3 = FUN_80149c44(&local_20);
  if (0 < iVar3) {
    FUN_800b1ad8((int)param_1,0x1a);
    iVar3 = FUN_80149c44(&local_20);
    param_1[0x3aa] = iVar3;
    FUN_800b1ad8((int)param_1,0x1b);
  }
  if (iVar4 != -1) {
    dVar5 = FUN_80149cbc(&local_20);
    dVar5 = (double)(float)(dVar6 * dVar5);
    dVar6 = FUN_80149ca4(&local_20);
    FUN_800b2200(dVar6,dVar5,(int)param_1,iVar4);
  }
  FUN_800b1ad8((int)param_1,0x1a);
  return;
}
