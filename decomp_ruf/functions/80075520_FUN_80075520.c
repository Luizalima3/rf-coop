// ===== 80075520 FUN_80075520 =====

void FUN_80075520(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  double dVar11;
  
  FUN_80255a0c();
  if (DAT_80571148 != 0) {
    FUN_80076d88();
  }
  FUN_80076fa8(1);
  DAT_80492c58 = 0;
  FUN_80076994();
  FUN_80081160();
  FUN_80075908();
  FUN_80090f6c();
  FUN_80075810();
  dVar11 = FUN_80040a00();
  iVar4 = FUN_802558e4((double)(float)((double)FLOAT_80572754 * dVar11));
  uVar6 = iVar4 + 0x1e;
  if (uVar6 < 0x3c) {
    uVar8 = 8;
  }
  else {
    uVar8 = 7;
  }
  dVar11 = FUN_80040a00();
  cVar1 = (char)(int)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_80572760) * dVar11
                     ) + '\x06';
  dVar11 = FUN_80040a00();
  DAT_8049282a = cVar1 + (char)(uVar6 / 0x3c);
  DAT_80492829 = (char)(int)((double)(FLOAT_80572758 -
                                     (float)((double)CONCAT44(0x43300000,uVar6 % 0x3c) -
                                            DOUBLE_80572760)) * dVar11);
  cVar2 = (char)uVar6;
  if (0x3b < uVar6) {
    cVar2 = cVar2 + (char)(uVar6 / 0x3c) * -0x3c;
  }
  DAT_8049282b = DAT_80492829 + cVar2;
  uVar9 = 0;
  uVar6 = 0;
  iVar4 = 0;
  iVar10 = 0x11;
  do {
    if ((uVar6 == 0) || (0xd < uVar6)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      uVar9 = uVar9 + *(ushort *)((int)&DAT_8049b000 + iVar4);
    }
    if ((uVar6 == 0xffffffff) || (0xd < uVar6 + 1)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      uVar9 = uVar9 + *(ushort *)((int)&DAT_8049b038 + iVar4);
    }
    uVar6 = uVar6 + 2;
    iVar4 = iVar4 + 0x70;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  DAT_80492828 = cVar1;
  uVar6 = FUN_80040b64();
  if (uVar6 % 0x12d < uVar9) {
    uVar6 = 0;
    iVar4 = 0;
    do {
      if ((uVar6 == 0) || (0xd < uVar6)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        uVar7 = (uint)*(ushort *)((int)&DAT_8049b000 + iVar4);
        uVar5 = FUN_80040b64();
        if (uVar5 - (uVar5 / (uVar9 + 1)) * (uVar9 + 1) < uVar7) {
          DAT_8049b738 = uVar6;
          thunk_FUN_80163174(-0x7fb448a8);
          FUN_80163818(-0x7fb448a8,uVar6);
          FUN_8010a6e0(-0x7fb46260);
          break;
        }
        if (uVar9 < uVar7) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar9 - uVar7;
        }
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x38;
    } while (uVar6 < 0x22);
  }
  FUN_800c4f20(DAT_804863d8);
  uRam80571144 = 0x46;
  FUN_80075a7c();
  FUN_8017d28c(&DAT_80475e24);
  FUN_80255a58();
  return;
}
