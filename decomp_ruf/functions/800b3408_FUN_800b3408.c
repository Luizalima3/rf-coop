// ===== 800b3408 FUN_800b3408 =====

/* WARNING: Removing unreachable block (ram,0x800b3644) */
/* WARNING: Removing unreachable block (ram,0x800b3418) */

void FUN_800b3408(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int local_38;
  int local_34;
  int local_30 [2];
  undefined4 local_28;
  uint uStack_24;
  
  if (((param_1[0x3a2] & 0x200U) != 0) && (uVar1 = FUN_800b1048((int)param_1,3), uVar1 == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x1e8))(param_1);
    FUN_800b31a0((int)param_1,uVar2);
    local_30[0] = (**(code **)(*param_1 + 0x19c))(param_1);
    iVar3 = FUN_80149b6c(local_30);
    if (iVar3 == 2) {
      param_1[0x361] = 0;
      param_1[0x3b5] = 0;
      FUN_800b2bcc((int)param_1);
      local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
      dVar4 = FUN_8014995c(&local_34);
      uVar1 = FUN_80040b64();
      iVar3 = 3;
      if ((uVar1 & 1) != 0) {
        iVar3 = 2;
      }
      dVar5 = FUN_80149b9c(local_30);
      dVar4 = (double)(float)(dVar4 * dVar5);
      uStack_24 = FUN_80149b84(local_30);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      FUN_800b2200((double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572c08),dVar4,
                   (int)param_1,iVar3);
      FUN_800b1ad8((int)param_1,0x1a);
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        param_1[0x361] = 0;
        param_1[0x3b5] = 0;
        FUN_800b334c((int)param_1);
        FUN_800b32ec((int)param_1,param_1 + 0x362);
        FUN_800b1ad8((int)param_1,0x1a);
      }
      else if (-1 < iVar3) {
        param_1[0x361] = 0;
        param_1[0x3b5] = 0;
        FUN_800b334c((int)param_1);
        FUN_800b32ec((int)param_1,param_1 + 0x362);
        FUN_800b31a0((int)param_1,0x12);
        FUN_800b1ad8((int)param_1,0x1a);
      }
    }
    else if ((iVar3 != 4) && (iVar3 < 4)) {
      param_1[0x361] = 0;
      param_1[0x3b5] = 0;
      FUN_800b2bcc((int)param_1);
      local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
      dVar4 = FUN_8014995c(&local_38);
      dVar5 = FUN_80149b9c(local_30);
      dVar4 = (double)(float)(dVar4 * dVar5);
      uStack_24 = FUN_80149b84(local_30);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      FUN_800b2200((double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572c08),dVar4,
                   (int)param_1,1);
      FUN_800b1ad8((int)param_1,0x1a);
    }
  }
  FUN_800b335c(param_1);
  return;
}
