// ===== 802f2874 FUN_802f2874 =====

void FUN_802f2874(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
    goto LAB_802f2c30;
  }
  if (param_6 < param_4) {
    puVar3 = FUN_802f08cc();
    uVar4 = FUN_802f0ebc((int)puVar3);
    iVar7 = piVar2[5];
    iVar9 = 0;
    uVar1 = uVar4;
    if (uVar4 != 0) {
      uVar1 = uVar4 + 0x80000000;
    }
    uVar5 = 0;
    if (iVar7 == 2) {
      uVar5 = uVar1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar5 = uVar1 >> 1;
      }
    }
    else if (iVar7 < 4) {
      uVar5 = uVar1 * 2 + 2;
    }
    uVar1 = uVar4;
    if (uVar4 != 0) {
      uVar1 = uVar4 + 0x80000000;
    }
    uVar6 = 0;
    if (iVar7 == 2) {
      uVar6 = uVar1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar6 = uVar1 >> 1;
      }
    }
    else if (iVar7 < 4) {
      uVar6 = uVar1 * 2 + 2;
    }
    if (uVar4 != 0) {
      uVar4 = uVar4 + 0x80000000;
    }
    iVar8 = 0;
    if (iVar7 == 2) {
      iVar8 = uVar4 + 1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        iVar8 = (uVar4 >> 1) + 1;
      }
    }
    else if (iVar7 < 4) {
      iVar8 = uVar4 * 2 + 3;
    }
  }
  else {
    if (iVar9 == 0) {
      puVar3 = FUN_802f08cc();
      uVar1 = FUN_802f0ebc((int)puVar3);
      iVar7 = piVar2[5];
      if (uVar1 != 0) {
        uVar1 = uVar1 + 0x80000000;
      }
      uVar6 = 0;
      if (iVar7 == 2) {
        uVar6 = uVar1;
      }
      else if (iVar7 < 2) {
        if (0 < iVar7) {
          uVar6 = uVar1 >> 1;
        }
      }
      else if (iVar7 < 4) {
        uVar6 = uVar1 * 2 + 2;
      }
    }
    else {
      iVar7 = piVar2[5];
      uVar1 = param_3;
      if (param_3 != 0) {
        uVar1 = param_3 + 0x80000000;
      }
      uVar6 = 0;
      if (iVar7 == 2) {
        uVar6 = uVar1 + param_5;
      }
      else if (iVar7 < 2) {
        if (0 < iVar7) {
          uVar6 = (uVar1 >> 1) + param_5;
        }
      }
      else if (iVar7 < 4) {
        uVar6 = param_5 % 0xe + uVar1 * 2 +
                ((uint)((ulonglong)param_5 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
      }
    }
    uVar1 = param_3;
    if (param_3 != 0) {
      uVar1 = param_3 + 0x80000000;
    }
    uVar5 = 0;
    if (iVar7 == 2) {
      uVar5 = uVar1 + param_4;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar5 = (uVar1 >> 1) + param_4;
      }
    }
    else if (iVar7 < 4) {
      uVar5 = param_4 % 0xe + uVar1 * 2 +
              ((uint)((ulonglong)param_4 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    if (param_3 != 0) {
      param_3 = param_3 + 0x80000000;
    }
    iVar8 = 0;
    if (iVar7 == 2) {
      iVar8 = param_3 + param_6 + -1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        iVar8 = param_6 + (param_3 >> 1) + -1;
      }
    }
    else if (iVar7 < 4) {
      iVar8 = (param_6 - 1) % 0xe + param_3 * 2 +
              ((uint)((ulonglong)(param_6 - 1) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
  }
  local_38 = (undefined2)iVar9;
  iVar9 = piVar2[5];
  if (iVar9 == 2) {
    local_36 = 0x19;
  }
  else if (iVar9 < 2) {
    if (iVar9 < 1) {
LAB_802f2be8:
      local_36 = 0;
    }
    else {
      local_36 = 10;
    }
  }
  else {
    if (3 < iVar9) goto LAB_802f2be8;
    local_36 = 0;
  }
  local_34 = (undefined2)(uVar6 >> 0x10);
  local_30 = (undefined2)((uint)iVar8 >> 0x10);
  local_2c = (undefined2)(uVar5 >> 0x10);
  local_32 = (undefined2)uVar6;
  local_2e = (undefined2)iVar8;
  local_2a = (undefined2)uVar5;
  if (*piVar2 != 0) {
    FUN_80246338(*piVar2,(undefined4 *)&local_38);
  }
  FUN_8022c2d8();
LAB_802f2c30:
  FUN_80255a50();
  return;
}
