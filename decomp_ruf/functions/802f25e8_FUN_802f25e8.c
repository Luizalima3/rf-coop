// ===== 802f25e8 FUN_802f25e8 =====

int FUN_802f25e8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    param_1 = param_1 + 0x80000000;
  }
  iVar1 = 0;
  if (param_3 == 2) {
    iVar1 = param_2 - param_1;
  }
  else if (param_3 < 2) {
    if (0 < param_3) {
      iVar1 = param_2 - (param_1 >> 1);
    }
  }
  else if (param_3 < 4) {
    uVar2 = param_2 + param_1 * -2;
    iVar1 = (uVar2 & 0xf) + (uVar2 >> 4) * 0xe + -2;
  }
  return iVar1;
}
