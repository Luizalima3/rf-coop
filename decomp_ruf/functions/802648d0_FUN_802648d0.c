// ===== 802648d0 FUN_802648d0 =====

void FUN_802648d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_18 [4];
  
  iVar2 = FUN_802643ac(param_1,param_2,(int *)local_18);
  if (iVar2 == 0) {
    return;
  }
  if (local_18[0] == (undefined4 *)0x1020000) {
    return;
  }
  if ((int)local_18[0] < 0x1020000) {
    if (local_18[0] == (undefined4 *)0x4) {
      return;
    }
    if ((int)local_18[0] < 4) {
      if (local_18[0] == (undefined4 *)&DAT_80000010) {
        return;
      }
      if ((int)local_18[0] < -0x7ffffff0) {
        if (local_18[0] == (undefined4 *)&DAT_80000008) {
          return;
        }
        if (-0x7ffffff9 < (int)local_18[0]) goto LAB_80264a44;
        puVar1 = (undefined4 *)&DAT_80000004;
      }
      else {
        if (local_18[0] == (undefined4 *)0xffffffff) {
          return;
        }
        if (-2 < (int)local_18[0]) goto LAB_80264a44;
        puVar1 = &DAT_80000020;
      }
      if (local_18[0] == puVar1) {
        return;
      }
    }
    else {
      if (local_18[0] == (undefined4 *)0x20) {
        return;
      }
      if ((int)local_18[0] < 0x20) {
        if (local_18[0] == (undefined4 *)0x10) {
          return;
        }
        if (((int)local_18[0] < 0x10) && (local_18[0] == (undefined4 *)0x8)) {
          return;
        }
      }
      else if (local_18[0] == (undefined4 *)0x1010000) {
        return;
      }
    }
  }
  else {
    if (local_18[0] == (undefined4 *)0x4040404) {
      return;
    }
    if ((int)local_18[0] < 0x4040404) {
      if (local_18[0] == (undefined4 *)0x4020100) {
        return;
      }
      if ((int)local_18[0] < 0x4020100) {
        if (local_18[0] == (undefined4 *)0x3010000) {
          return;
        }
        if (((int)local_18[0] < 0x3010000) && (local_18[0] == (undefined4 *)0x2020000)) {
          return;
        }
      }
      else {
        if (local_18[0] == (undefined4 *)0x4020300) {
          return;
        }
        if (((int)local_18[0] < 0x4020300) && (local_18[0] == (undefined4 *)0x4020200)) {
          return;
        }
      }
    }
    else {
      if (local_18[0] == (undefined4 *)0x4130000) {
        return;
      }
      if ((int)local_18[0] < 0x4130000) {
        if (local_18[0] == (undefined4 *)0x4120000) {
          return;
        }
        if (((int)local_18[0] < 0x4120000) && (local_18[0] == (undefined4 *)0x4060000)) {
          return;
        }
      }
      else if (local_18[0] == (undefined4 *)0x4220000) {
        return;
      }
    }
  }
LAB_80264a44:
  uVar3 = FUN_80264758(param_1,param_2,(int *)local_18);
  if (uVar3 != 0) {
    DAT_805719f4 = 0xa5ff005a;
    DAT_805719f0 = 0xa5ff005a;
    DAT_805719f8 = param_2;
    DAT_805719fc = param_1;
  }
  return;
}
