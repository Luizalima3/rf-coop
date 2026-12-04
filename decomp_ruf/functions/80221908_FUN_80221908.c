// ===== 80221908 FUN_80221908 =====

void FUN_80221908(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_80571424 == 0) {
    iVar2 = DAT_80571420 + 8;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar2 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
  }
  else {
    iVar2 = DAT_80571420 + 10;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar2 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
  }
  FUN_800fa4ec(*(int *)(param_1 + 0x1c),*(undefined4 *)(&DAT_8033c9c0 + iVar2 * 4));
  return;
}
