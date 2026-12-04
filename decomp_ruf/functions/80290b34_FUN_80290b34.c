// ===== 80290b34 FUN_80290b34 =====

void FUN_80290b34(undefined *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((DAT_8053d6aa == '\0') || (param_1 != &DAT_8053d68c)) {
    iVar2 = 1;
    if ((DAT_8053d6ca == '\0') || (param_1 != (undefined *)0x8053d6ac)) {
      iVar2 = 2;
      if ((DAT_8053d6ea == '\0') || (param_1 != (undefined *)0x8053d6cc)) {
        iVar2 = 3;
      }
      else {
        DAT_8053d6ea = '\0';
      }
    }
    else {
      DAT_8053d6ca = '\0';
    }
  }
  else {
    DAT_8053d6aa = '\0';
  }
  if ((iVar2 != 3) && (piVar1 = FUN_8028a0d4(0xe), piVar1 != (int *)0x0)) {
    *(undefined2 *)piVar1 = 0x10a;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d6a4 + iVar2 * 0x20);
    FUN_8028d750((int)piVar1);
  }
  return;
}
