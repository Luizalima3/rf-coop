// ===== 8024d6f4 FUN_8024d6f4 =====

int FUN_8024d6f4(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar1 = FUN_80252588(param_1);
  bVar2 = FUN_802525a8(param_1);
  iVar3 = param_2 >> 0x1f;
  iVar3 = (iVar3 * 8 | (uint)(param_2 * 0x20000000 + iVar3) >> 0x1d) - iVar3;
  if (iVar1 != 7) {
    if (iVar1 < 7) {
      if (5 < iVar1) {
        if (bVar2 == 0) {
          return DAT_80576c88 + iVar3 * 0x10 + 0x2d8;
        }
        return DAT_80576c88 + iVar3 * 0x10 + 0x358;
      }
    }
    else if (iVar1 < 0xb) {
      return DAT_80576c88 + iVar3 * 0x10 + 600;
    }
  }
  if (bVar2 == 0) {
    iVar3 = DAT_80576c88 + iVar3 * 0x10 + 600;
  }
  else {
    iVar3 = DAT_80576c88 + iVar3 * 0x10 + 0x2d8;
  }
  return iVar3;
}
