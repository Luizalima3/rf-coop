// ===== 802bffc8 FUN_802bffc8 =====

int FUN_802bffc8(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x10) <= uVar2) {
      return 0;
    }
    piVar1 = (int *)FUN_802d7bcc((int *)(param_1 + 0x18),uVar2 & 0xffff);
    if (*piVar1 == param_2) break;
    uVar2 = uVar2 + 1;
  }
  return piVar1[1];
}
