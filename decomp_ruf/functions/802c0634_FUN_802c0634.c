// ===== 802c0634 FUN_802c0634 =====

void FUN_802c0634(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(&DAT_80547460 + param_1 * 4) + 0x40) == '\0') {
      FUN_8027a2d0(param_1,FUN_802c0748);
      *(undefined1 *)(*(int *)(&DAT_80547460 + param_1 * 4) + 0x40) = 1;
    }
    FUN_8027b0ac(param_1,0,(undefined *)0x0);
  }
  else if ((param_2 < 0) && (-2 < param_2)) {
    iVar1 = param_1 * 4;
    FUN_8027a2d0(param_1,*(undefined4 *)(*(int *)(&DAT_80547460 + iVar1) + 0x28));
    *(undefined1 *)(*(int *)(&DAT_80547460 + iVar1) + 0x40) = 0;
    *(undefined1 *)(*(int *)(&DAT_80547460 + iVar1) + 0x42) = 0;
    *(undefined1 *)(*(int *)(&DAT_80547460 + iVar1) + 0x43) = 0;
  }
  pcVar2 = *(code **)(*(int *)(&DAT_80547460 + param_1 * 4) + 0x24);
  if ((pcVar2 != (code *)0x0) && (pcVar2 != FUN_802c0634)) {
    (*pcVar2)(param_1,param_2);
  }
  return;
}
