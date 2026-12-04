// ===== 80046f0c FUN_80046f0c =====

undefined4 FUN_80046f0c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((DAT_803c1dc8 & 1) == 0) {
    if ((DAT_803c1dc8 & 2) == 0) {
      uVar1 = (uint)(FLOAT_80572158 * DAT_803c1d8c);
      iVar2 = FUN_8023f4ac();
      if (iVar2 == 1) {
        uVar3 = FUN_80255b5c((int)((ulonglong)DAT_803c1e0c * (ulonglong)uVar1 >> 0x20) +
                             DAT_803c1e08 * uVar1 + DAT_803c1e0c * ((int)uVar1 >> 0x1f),
                             DAT_803c1e0c * uVar1,0,5000);
        DAT_803c1e14 = (int)uVar3;
      }
      else {
        uVar3 = FUN_80255b5c((int)((ulonglong)DAT_803c1e0c * (ulonglong)uVar1 >> 0x20) +
                             DAT_803c1e08 * uVar1 + DAT_803c1e0c * ((int)uVar1 >> 0x1f),
                             DAT_803c1e0c * uVar1,0,0x176a);
        DAT_803c1e14 = (int)uVar3;
      }
      if (DAT_803c1e10 != DAT_803c1e14) {
        DAT_803c1e10 = DAT_803c1e14;
        return 1;
      }
    }
    else {
      uVar1 = FUN_8023f380();
      if (uVar1 == 1) {
        return 1;
      }
    }
  }
  else {
    uVar1 = FUN_8023f380();
    if (uVar1 == 0) {
      return 1;
    }
  }
  return 0;
}
