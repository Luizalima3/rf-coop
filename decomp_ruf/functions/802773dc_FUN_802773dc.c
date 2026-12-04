// ===== 802773dc FUN_802773dc =====

void FUN_802773dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  uVar4 = *(uint *)(iVar2 + 0x8b8);
  if (uVar4 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar8 = 4;
      do {
        uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
        }
        uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        param_3 = param_3 + 8;
        iVar3 = iVar3 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if (uVar4 - 3 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar9 = 4;
      iVar8 = iVar3;
      iVar5 = param_3;
      do {
        uVar4 = (int)*(short *)(iVar8 + 10) - (int)*(short *)(iVar5 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(iVar5 + 10) - (int)*(short *)(iVar8 + 10);
        }
        uVar6 = (int)*(short *)(iVar8 + 8) - (int)*(short *)(iVar5 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(iVar5 + 8) - (int)*(short *)(iVar8 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        iVar5 = iVar5 + 8;
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      uVar4 = (int)*(short *)(iVar3 + 0x2c) - (int)*(short *)(param_3 + 0x2c);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 0x2c) - (int)*(short *)(iVar3 + 0x2c);
      }
      uVar6 = (int)*(short *)(iVar3 + 0x2a) - (int)*(short *)(param_3 + 0x2a);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 0x2a) - (int)*(short *)(iVar3 + 0x2a);
      }
      uVar7 = (int)*(short *)(iVar3 + 0x2e) - (int)*(short *)(param_3 + 0x2e);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 0x2e) - (int)*(short *)(iVar3 + 0x2e);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x900);
        *(short *)(iVar2 + 0x900) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x900) = 0;
          *(undefined2 *)(iVar2 + 0x902) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x902) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x902) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x900) != 0)) {
          *(short *)(iVar2 + 0x900) = *(short *)(iVar2 + 0x900) + -1;
        }
      }
    }
  }
  else if (uVar4 - 6 < 3) {
    if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
      uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
      }
      uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
      }
      uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
      if ((int)uVar7 < 0) {
        uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
      }
      if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
          ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
        sVar1 = *(short *)(iVar2 + 0x8fc);
        *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
        if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8fc) = 0;
          *(undefined2 *)(iVar2 + 0x8fe) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
        *(short *)(iVar2 + 0x8fe) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
          *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
        }
      }
      iVar8 = 4;
      do {
        uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
        if ((int)uVar4 < 0) {
          uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
        }
        uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
        if ((int)uVar6 < 0) {
          uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
        }
        if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
            (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
          sVar1 = *(short *)(iVar2 + 0x8f8);
          *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
          if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
            *(undefined2 *)(iVar2 + 0x8f8) = 0;
          }
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
          uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
          *(short *)(iVar2 + 0x8fa) = (short)uVar4;
          if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
            *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
          }
        }
        param_3 = param_3 + 8;
        iVar3 = iVar3 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if ((*(char *)(iVar3 + 0x29) == '\0') && (*(char *)(param_3 + 0x29) == '\0')) {
    uVar4 = (int)*(short *)(iVar3 + 4) - (int)*(short *)(param_3 + 4);
    if ((int)uVar4 < 0) {
      uVar4 = (int)*(short *)(param_3 + 4) - (int)*(short *)(iVar3 + 4);
    }
    uVar6 = (int)*(short *)(iVar3 + 2) - (int)*(short *)(param_3 + 2);
    if ((int)uVar6 < 0) {
      uVar6 = (int)*(short *)(param_3 + 2) - (int)*(short *)(iVar3 + 2);
    }
    uVar7 = (int)*(short *)(iVar3 + 6) - (int)*(short *)(param_3 + 6);
    if ((int)uVar7 < 0) {
      uVar7 = (int)*(short *)(param_3 + 6) - (int)*(short *)(iVar3 + 6);
    }
    if ((int)(((int)(uVar7 ^ 0xc) >> 1) - ((uVar7 ^ 0xc) & uVar7)) < 0 ||
        ((int)(((int)(uVar6 ^ 0xc) >> 1) - ((uVar6 ^ 0xc) & uVar6)) < 0 ||
        (int)(((int)(uVar4 ^ 0xc) >> 1) - ((uVar4 ^ 0xc) & uVar4)) < 0)) {
      sVar1 = *(short *)(iVar2 + 0x8fc);
      *(short *)(iVar2 + 0x8fc) = sVar1 + 1;
      if (DAT_80570db8 < (ushort)(sVar1 + 1U)) {
        *(undefined2 *)(iVar2 + 0x8fc) = 0;
        *(undefined2 *)(iVar2 + 0x8fe) = 0;
      }
    }
    else {
      uVar4 = *(ushort *)(iVar2 + 0x8fe) + 1;
      uVar4 = uVar4 - (uVar4 / DAT_80570dbc) * (uint)DAT_80570dbc;
      *(short *)(iVar2 + 0x8fe) = (short)uVar4;
      if (((uVar4 & 0xffff) == DAT_80570dbc - 1) && (*(short *)(iVar2 + 0x8fc) != 0)) {
        *(short *)(iVar2 + 0x8fc) = *(short *)(iVar2 + 0x8fc) + -1;
      }
    }
    iVar8 = 4;
    do {
      uVar4 = (int)*(short *)(iVar3 + 10) - (int)*(short *)(param_3 + 10);
      if ((int)uVar4 < 0) {
        uVar4 = (int)*(short *)(param_3 + 10) - (int)*(short *)(iVar3 + 10);
      }
      uVar6 = (int)*(short *)(iVar3 + 8) - (int)*(short *)(param_3 + 8);
      if ((int)uVar6 < 0) {
        uVar6 = (int)*(short *)(param_3 + 8) - (int)*(short *)(iVar3 + 8);
      }
      if ((int)(((int)(uVar6 ^ 2) >> 1) - ((uVar6 ^ 2) & uVar6)) < 0 ||
          (int)(((int)(uVar4 ^ 2) >> 1) - ((uVar4 ^ 2) & uVar4)) < 0) {
        sVar1 = *(short *)(iVar2 + 0x8f8);
        *(short *)(iVar2 + 0x8f8) = sVar1 + 1;
        if (DAT_80570dba < (ushort)(sVar1 + 1U)) {
          *(undefined2 *)(iVar2 + 0x8f8) = 0;
        }
      }
      else {
        uVar4 = *(ushort *)(iVar2 + 0x8fa) + 1;
        uVar4 = uVar4 - (uVar4 / DAT_80570dbe) * (uint)DAT_80570dbe;
        *(short *)(iVar2 + 0x8fa) = (short)uVar4;
        if (((uVar4 & 0xffff) == DAT_80570dbe - 1) && (*(short *)(iVar2 + 0x8f8) != 0)) {
          *(short *)(iVar2 + 0x8f8) = *(short *)(iVar2 + 0x8f8) + -1;
        }
      }
      param_3 = param_3 + 8;
      iVar3 = iVar3 + 8;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  FUN_80255a58();
  return;
}
