// ===== 80075a7c FUN_80075a7c =====

void FUN_80075a7c(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  FUN_80255a08();
  if (DAT_80571184 == 3) {
    uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar4 < 1) {
      uVar4 = 0;
    }
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    if ((int)uVar4 < 1) {
      uVar4 = 100;
    }
    DAT_8049908a = (ushort)uVar4;
    if (0xfffe < (uVar4 & 0xffff)) {
      DAT_8049908a = -1;
    }
    DAT_8049908c = 10000;
    if (DAT_80499214 != 0x2e8) {
      FUN_800817c0();
      DAT_80499214 = 0x2e8;
      DAT_80499216 = 1;
      DAT_80499217 = 1;
    }
    uVar4 = 0;
    do {
      FUN_8006d830(DAT_804863d8,uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1a);
    goto LAB_80076960;
  }
  if (DAT_80571184 < 3) {
    if (1 < DAT_80571184) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572770 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572770 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 5000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572774)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
    if (-1 < DAT_80571184) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572770 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572770 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 5000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572774)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      uVar4 = 0;
      do {
        if (uVar4 != 2) {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      goto LAB_80076960;
    }
  }
  else {
    if (DAT_80571184 == 5) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572780 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572780 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 6000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572784)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
    if (DAT_80571184 < 5) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572778 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572778 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 8000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_8057277c)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
  }
  uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar4 < 1) {
    uVar4 = 0;
  }
  if (0xfffe < (int)uVar4) {
    uVar4 = 0xffff;
  }
  if ((int)uVar4 < 1) {
    uVar4 = 100;
  }
  DAT_8049908a = (ushort)uVar4;
  if (0xfffe < (uVar4 & 0xffff)) {
    DAT_8049908a = -1;
  }
  DAT_8049908c = 10000;
  if (DAT_80499214 != 0x2e8) {
    FUN_800817c0();
    DAT_80499214 = 0x2e8;
    DAT_80499216 = 1;
    DAT_80499217 = 1;
  }
  uVar4 = 0;
  do {
    FUN_8006d830(DAT_804863d8,uVar4);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
LAB_80076960:
  if (DAT_8049908a == 0) {
    DAT_8049908a = 1;
  }
  FUN_80255a54();
  return;
}
