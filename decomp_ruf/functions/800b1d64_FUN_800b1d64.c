// ===== 800b1d64 FUN_800b1d64 =====

/* WARNING: Removing unreachable block (ram,0x800b1f94) */
/* WARNING: Removing unreachable block (ram,0x800b1d74) */

void FUN_800b1d64(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [4];
  
  local_2c[0] = (**(code **)(*param_1 + 0x19c))();
  local_30 = FUN_8014967c(local_2c,param_2);
  uVar1 = FUN_80149cd4(&local_30);
  dVar6 = (double)FLOAT_80572bf8;
  iVar4 = -1;
  switch(uVar1) {
  case 1:
    iVar4 = 0;
    local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_34);
    break;
  case 2:
    uVar3 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar3 & 1) != 0) {
      iVar4 = 2;
    }
    local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_38);
    break;
  case 3:
    iVar4 = 1;
    local_3c = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_3c);
    break;
  case 4:
    iVar4 = 0;
    local_40 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_40);
    break;
  case 5:
    uVar3 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar3 & 1) != 0) {
      iVar4 = 2;
    }
    local_44 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_44);
    break;
  case 6:
    iVar4 = 1;
    local_48 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_48);
  }
  iVar2 = FUN_80149d1c(&local_30);
  if (0 < iVar2) {
    uVar3 = FUN_80040b64();
    iVar2 = FUN_80149d34(&local_30);
    if (iVar2 < (int)(uVar3 % 100 + 1)) {
      iVar2 = FUN_80149d1c(&local_30);
      param_1[0x3aa] = iVar2;
      FUN_800b1ad8((int)param_1,0x1c);
    }
  }
  if (iVar4 != -1) {
    dVar5 = FUN_80149d04(&local_30);
    dVar5 = (double)(float)(dVar6 * dVar5);
    dVar6 = FUN_80149cec(&local_30);
    FUN_800b2200(dVar6,dVar5,(int)param_1,iVar4);
  }
  FUN_800b1ad8((int)param_1,0x1a);
  return;
}
