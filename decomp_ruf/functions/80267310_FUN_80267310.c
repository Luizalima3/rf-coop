// ===== 80267310 FUN_80267310 =====

undefined4 FUN_80267310(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  iVar1 = FUN_80268f7c();
  if (iVar1 == 0x704) {
    uVar2 = 0x21;
    goto LAB_80267370;
  }
  if (iVar1 < 0x704) {
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_80267370;
    }
  }
  else {
    if (iVar1 == 0x706) {
      uVar2 = 0x20;
      goto LAB_80267370;
    }
    if (iVar1 < 0x706) {
      uVar2 = 0x22;
      goto LAB_80267370;
    }
  }
  uVar2 = 1;
LAB_80267370:
  FUN_8000446c((int)&local_48,0,0x40);
  local_44 = 0x80;
  local_3c = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_48 = 0x40;
  local_40 = uVar2;
  FUN_8026af8c();
  return 0;
}
