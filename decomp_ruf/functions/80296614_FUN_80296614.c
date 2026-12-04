// ===== 80296614 FUN_80296614 =====

undefined4 FUN_80296614(undefined1 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  FUN_80004338(0x8053dfa0,(uint)param_1,3);
  if (DAT_8053dfa6 < 2) {
    uVar1 = 0xc;
  }
  else {
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      FUN_802a1824((undefined2 *)piVar2,param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}
