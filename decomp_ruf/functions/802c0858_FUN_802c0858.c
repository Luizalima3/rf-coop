// ===== 802c0858 FUN_802c0858 =====

void FUN_802c0858(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_80226ea0(param_1);
  piVar3 = *(int **)(&DAT_80547460 + iVar1 * 4);
  iVar2 = *piVar3;
  iVar1 = FUN_8027b068(iVar2);
  if (iVar1 != 0) {
    FUN_8027b0ac(iVar2,3,(undefined *)0x0);
  }
  *(undefined1 *)((int)piVar3 + 0x41) = 0;
  return;
}
