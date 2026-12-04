// ===== 800a8f70 FUN_800a8f70 =====

/* WARNING: Removing unreachable block (ram,0x800a9264) */
/* WARNING: Removing unreachable block (ram,0x800a8f80) */

undefined4 FUN_800a8f70(int *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  FUN_800a8c20((int)param_1);
  FUN_800a8e24(param_1);
  FUN_800a8aa8((int)param_1);
  iVar1 = FUN_800a8c40(param_1);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      param_1[0xaf] = 1;
      param_1[0x69] = 0;
      return 0;
    }
    param_1[0xaf] = 0;
    param_1[0x69] = DAT_804863d8;
  }
  else {
    param_1[0xaf] = 2;
  }
  if (param_1[0xac] == 0) {
    return 1;
  }
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = 2;
  }
  else if (*(float *)param_1[0xbe] <= (float)param_1[0xb8]) {
    if ((float)param_1[0xb8] <= ((float *)param_1[0xbe])[1]) {
      param_1[0xc1] = 2;
    }
    else {
      param_1[0xc1] = 1;
    }
  }
  else {
    param_1[0xc1] = 0;
  }
  if (iVar2 == 0) {
    FUN_800a8aec((int)param_1);
    iVar1 = param_1[0xc1];
    iVar2 = 7;
    if (iVar1 == 1) {
      dVar4 = (double)*(float *)(param_1[0xc0] + 8);
      dVar3 = FUN_80040a00();
      if (dVar4 < (double)(float)((double)FLOAT_80572b94 * dVar3)) {
        if (param_1[0xb5] != 0) {
          dVar4 = (double)*(float *)(param_1[0xc0] + 4);
          dVar3 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
            iVar2 = 3;
          }
        }
      }
      else {
        iVar2 = 5;
      }
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        if (param_1[0xb4] != 0) {
          dVar4 = (double)*(float *)param_1[0xc0];
          dVar3 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
            iVar2 = 4;
            goto LAB_800a925c;
          }
        }
        dVar4 = (double)*(float *)(param_1[0xc0] + 0xc);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 6;
        }
      }
    }
    else if (iVar1 < 3) {
      if (param_1[0xb4] != 0) {
        dVar4 = (double)*(float *)param_1[0xc0];
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 4;
          goto LAB_800a925c;
        }
      }
      if (param_1[0xb5] != 0) {
        dVar4 = (double)*(float *)(param_1[0xc0] + 4);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 3;
          goto LAB_800a925c;
        }
      }
      dVar4 = (double)*(float *)(param_1[0xc0] + 8);
      dVar3 = FUN_80040a00();
      if (dVar4 < (double)(float)((double)FLOAT_80572b94 * dVar3)) {
        dVar4 = (double)*(float *)(param_1[0xc0] + 0xc);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 6;
        }
      }
      else {
        iVar2 = 5;
      }
    }
  }
LAB_800a925c:
  param_1[0xae] = iVar2;
  return 1;
}
