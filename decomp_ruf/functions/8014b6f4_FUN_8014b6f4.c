// ===== 8014b6f4 FUN_8014b6f4 =====

int FUN_8014b6f4(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar3;
  int iVar2;
  
  bVar3 = FUN_800cd6e4(param_2);
  uVar1 = (uint)bVar3;
  if (uVar1 < 5) {
    iVar2 = 2;
  }
  else if ((uVar1 < 5) || (0x10 < uVar1)) {
    if ((uVar1 < 0x13) || (0x14 < uVar1)) {
      iVar2 = ((int)~(uVar1 - 0x15 | 0x15 - uVar1) >> 0x1f) + 6;
    }
    else {
      iVar2 = 4;
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}
