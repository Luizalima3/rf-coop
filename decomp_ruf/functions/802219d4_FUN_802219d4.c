// ===== 802219d4 FUN_802219d4 =====

void FUN_802219d4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = -3;
  iVar3 = 7;
  do {
    iVar2 = iVar2 + 9;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = iVar1 + 1;
    *param_1 = *(undefined4 *)(&DAT_8033c9e4 + iVar1 * 4);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
