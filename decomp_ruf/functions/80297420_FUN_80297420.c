// ===== 80297420 FUN_80297420 =====

undefined4 FUN_80297420(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if ((DAT_8053df9b & 0x40) == 0) {
      uVar1 = 4;
    }
    else {
      uVar2 = FUN_80295814();
      if ((uVar2 & 0xff) == 0) {
        uVar1 = 6;
      }
      else {
        piVar3 = FUN_8028a274(2);
        if (piVar3 == (int *)0x0) {
          uVar1 = 3;
        }
        else {
          FUN_802a20f4((undefined2 *)piVar3,(char)param_1);
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
