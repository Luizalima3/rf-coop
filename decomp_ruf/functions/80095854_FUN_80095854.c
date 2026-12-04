// ===== 80095854 FUN_80095854 =====

uint FUN_80095854(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xd4) < 0) {
    if ((DAT_8057118c & 0x20000) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_800960b0(param_1,DAT_804863d8);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = (*(uint *)(param_1 + 0xf8) | ~(uint)*(byte *)(param_1 + 6)) -
                (*(uint *)(param_1 + 0xf8) - (uint)*(byte *)(param_1 + 6) >> 1) >> 0x1f;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
