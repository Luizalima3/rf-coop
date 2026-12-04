// ===== 80219c1c FUN_80219c1c =====

void FUN_80219c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  int local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80 [2];
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_800a7bb8(*(int *)(param_9 + 0x68),0);
  iVar2 = FUN_80218684((int)param_9);
  bVar1 = false;
  iVar8 = -1;
  iVar11 = *(int *)(*(int *)(iVar2 + 1000) + 4);
  iVar4 = -1;
  iVar2 = iVar11;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar9 = FUN_80218684((int)param_9);
    iVar9 = FUN_802156d0(iVar9,*(int *)(param_9 + 0x68),iVar2);
    if ((((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == 0)) && (iVar8 < *(int *)(iVar9 + 8))) &&
       ((uVar6 = *(uint *)(iVar9 + 4), uVar6 == 0xfffffffe ||
        ((uVar6 != 0xffffffff && (iVar5 = FUN_8014d8ac(uVar6), iVar5 != 0)))))) {
      iVar8 = *(int *)(iVar9 + 8);
      bVar1 = true;
      iVar4 = iVar2;
    }
  }
  if (bVar1) {
    FUN_8021acc0((int)param_9,iVar4,0);
  }
  else {
    piVar10 = (int *)0x0;
    iVar2 = FUN_8014d9a4(0x202d);
    if (iVar2 == 0) {
      if ((DAT_80492b98 == '\x01') || (DAT_80492b98 == '\x02')) {
        param_12 = &DAT_8033c7f8;
        piVar10 = &local_38;
        local_38 = DAT_8033c7f8;
        local_34 = DAT_8033c7fc;
        local_30 = DAT_8033c800;
        local_2c = DAT_8033c804;
        local_28 = DAT_8033c808;
        local_24 = DAT_8033c80c;
        param_13 = DAT_8033c7fc;
        param_14 = DAT_8033c7f8;
      }
      else {
        param_12 = &DAT_8033c810;
        piVar10 = &local_50;
        local_50 = DAT_8033c810;
        local_4c = DAT_8033c814;
        local_48 = DAT_8033c818;
        local_44 = DAT_8033c81c;
        local_40 = DAT_8033c820;
        local_3c = DAT_8033c824;
        param_13 = DAT_8033c814;
        param_14 = DAT_8033c810;
      }
      uVar6 = (uint)DAT_80492823;
      iVar2 = FUN_80218684((int)param_9);
      piVar3 = (int *)FUN_802156d0(iVar2,*(int *)(param_9 + 0x68),piVar10[uVar6]);
      if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      param_16 = &DAT_80492800;
      if ((DAT_80492b98 == '\x01') || (DAT_80492b98 == '\x02')) {
        param_12 = &DAT_8033c828;
        piVar10 = &local_68;
        local_68 = DAT_8033c828;
        local_64 = DAT_8033c82c;
        local_60 = DAT_8033c830;
        local_5c = DAT_8033c834;
        local_58 = DAT_8033c838;
        local_54 = DAT_8033c83c;
        param_13 = DAT_8033c82c;
        param_14 = DAT_8033c828;
      }
      else {
        if (DAT_80492821 == '\x01') {
          param_13 = &DAT_8033c840;
          piVar10 = local_80;
          local_80[0] = DAT_8033c840;
          uVar6 = (uint)DAT_80492823;
          local_80[1] = DAT_8033c844;
          local_78 = DAT_8033c848;
          local_74 = DAT_8033c84c;
          local_70 = DAT_8033c850;
          local_6c = DAT_8033c854;
          param_12 = DAT_8033c848;
          param_14 = DAT_8033c844;
          param_15 = DAT_8033c840;
          iVar2 = FUN_80218684((int)param_9);
          piVar3 = (int *)FUN_802156d0(iVar2,*(int *)(param_9 + 0x68),piVar10[uVar6]);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            bVar1 = true;
          }
        }
        if (!bVar1) {
          param_12 = &DAT_8033c858;
          piVar10 = &local_98;
          local_98 = DAT_8033c858;
          local_94 = DAT_8033c85c;
          local_90 = DAT_8033c860;
          local_8c = DAT_8033c864;
          local_88 = DAT_8033c868;
          local_84 = DAT_8033c86c;
          param_13 = DAT_8033c85c;
          param_14 = DAT_8033c858;
        }
      }
    }
    if (piVar10 != (int *)0x0) {
      FUN_8021acc0((int)param_9,piVar10[DAT_80492823],0);
    }
  }
  iVar2 = FUN_80218648();
  uVar12 = extraout_f1;
  for (iVar4 = FUN_80218624(6,0,0); iVar4 <= iVar2; iVar4 = iVar4 + 1) {
    uVar12 = FUN_8021a544(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          iVar4,2,param_12,param_13,param_14,param_15,param_16);
  }
  iVar8 = -1;
  iVar9 = 1;
  iVar4 = -1;
  iVar2 = iVar11;
  do {
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar5 = FUN_80218684((int)param_9);
      iVar5 = FUN_802156d0(iVar5,*(int *)(param_9 + 0x68),iVar2);
      if ((((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == iVar9)) && (iVar8 < *(int *)(iVar5 + 8))) &&
         ((uVar6 = *(uint *)(iVar5 + 4), uVar6 == 0xfffffffe ||
          ((uVar6 != 0xffffffff && (iVar7 = FUN_8014d8ac(uVar6), iVar7 != 0)))))) {
        iVar8 = *(int *)(iVar5 + 8);
        iVar4 = iVar2;
      }
    }
    FUN_8021acc0((int)param_9,iVar4,iVar9);
    iVar9 = iVar9 + 1;
    iVar2 = iVar11;
  } while (iVar9 < 3);
  FUN_8021854c((int)param_9,5);
  if ((*(int *)(param_9 + 0x68) == 9) &&
     (-1 < (int)(-*(uint *)(param_9 + 0x54) | *(uint *)(param_9 + 0x54)))) {
    **(undefined1 **)(param_9 + 100) = 0;
  }
  return;
}
