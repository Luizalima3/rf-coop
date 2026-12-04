// ===== 80185c08 FUN_80185c08 =====

undefined4 FUN_80185c08(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  bVar2 = false;
  bVar1 = false;
  if ((0x1f7 < param_2) && (param_2 < 0x287)) {
    bVar1 = true;
  }
  if (!bVar1) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x25)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((0x160 < param_2) && (param_2 < 0x169)) {
        bVar1 = true;
      }
      if (!bVar1) goto LAB_80185c84;
    }
  }
  bVar2 = true;
LAB_80185c84:
  if ((!bVar2) && (iVar3 = FUN_800c3fcc(DAT_804863d8), iVar3 != 0)) {
    uVar4 = 1;
  }
  return uVar4;
}
