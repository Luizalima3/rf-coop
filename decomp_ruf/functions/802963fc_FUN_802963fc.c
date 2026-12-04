// ===== 802963fc FUN_802963fc =====

undefined4 FUN_802963fc(undefined *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == (undefined *)0x0) {
    uVar1 = 5;
  }
  else if (DAT_8053dfa6 < 2) {
    uVar1 = 0xc;
  }
  else {
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      if (param_1 != &DAT_8053d958) {
        FUN_8000443c(-0x7fac26a8,0,0x20);
        FUN_8025bdf4(-0x7fac26a8,(int)param_1,0x1f);
      }
      FUN_802a150c((undefined2 *)piVar2,-0x7fac26a8);
      uVar1 = 1;
    }
  }
  return uVar1;
}
