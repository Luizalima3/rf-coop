// ===== 802231ec FUN_802231ec =====

void FUN_802231ec(int param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_80044da4(1);
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 == 3) {
    iVar2 = FUN_80223db8();
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x371) = 0;
      FUN_802231a0(param_1);
    }
  }
  else if (bVar1 < 3) {
    if ((1 < bVar1) && (iVar2 = FUN_80223774(), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0x371) = 1;
    }
  }
  else if (bVar1 == 5) {
    iVar2 = FUN_802246b4(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x371) = 0;
      FUN_802231a0(param_1);
    }
  }
  else if ((bVar1 < 5) && (iVar2 = FUN_802242d0(param_1), iVar2 == 0)) {
    *(undefined1 *)(param_1 + 0x371) = 1;
  }
  return;
}
