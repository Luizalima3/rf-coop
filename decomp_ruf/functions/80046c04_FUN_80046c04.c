// ===== 80046c04 FUN_80046c04 =====

void FUN_80046c04(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_80571050 != (code *)0x0) {
    (*DAT_80571050)();
  }
  iVar2 = -1;
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\x03')) {
    if ((DAT_803c1de8 == 0) && (DAT_803c1dec == 0)) {
      bVar3 = 0xfffffffe < DAT_803c1e0c;
      DAT_803c1e0c = DAT_803c1e0c + 1;
      DAT_803c1e08 = DAT_803c1e08 + (uint)bVar3;
      if (DAT_803c1e0c == 0 && DAT_803c1e08 == 0) {
        iVar1 = FUN_80046ea0();
        if (iVar1 == 0) {
          DAT_803c1e0c = -1;
          DAT_803c1e08 = -1;
        }
        else if (DAT_803c1de7 == '\0') {
          iVar2 = FUN_800492f8(0);
        }
        else if (DAT_803c1e30 - DAT_803c1e34 < 2) {
          iVar2 = FUN_800492f8(0);
          DAT_803c1e30 = DAT_803c1e30 + 1;
        }
        else {
          FUN_80047fe8();
          DAT_803c1de5 = '\x03';
        }
      }
      else {
        if (((DAT_803c1de7 != '\0') && (DAT_803c1e0c == 1 && DAT_803c1e08 == 0)) &&
           (DAT_803c1de5 != '\x03')) {
          FUN_80047fe8();
          DAT_803c1de5 = '\x03';
        }
        iVar1 = FUN_80046f0c();
        if (iVar1 != 0) {
          if (DAT_803c1de7 == '\0') {
            iVar2 = FUN_800492f8(0);
          }
          else if (DAT_803c1e30 - DAT_803c1e34 < 2) {
            iVar2 = FUN_800492f8(0);
            DAT_803c1e30 = DAT_803c1e30 + 1;
          }
        }
      }
      if ((iVar2 != 0) && (iVar2 != -1)) {
        if (DAT_803c1e38 != 0) {
          FUN_80047148(DAT_803c1e38);
        }
        DAT_803c1e38 = iVar2;
      }
      if ((DAT_803c1de6 & 1) != 0) {
        return;
      }
      if (DAT_803c1de7 == '\0') {
        if (DAT_803c1e38 == 0) {
          iVar1 = DAT_803c1e04 + -1;
        }
        else {
          iVar1 = *(int *)(DAT_803c1e38 + 0xc) + DAT_803c1e04;
        }
        if (iVar1 != DAT_803c1d90 + -1) {
          return;
        }
        if (iVar2 == 0) {
          DAT_803c1de4 = 4;
          DAT_803c1de5 = 4;
          return;
        }
        return;
      }
      if (DAT_803c1e34 + DAT_803c1e04 != DAT_803c1d90) {
        return;
      }
      if (DAT_803c1e3c == 0) {
        DAT_803c1de4 = 4;
        DAT_803c1de5 = 4;
        return;
      }
      return;
    }
    DAT_803c1de5 = '\x06';
    DAT_803c1de4 = '\x06';
  }
  return;
}
