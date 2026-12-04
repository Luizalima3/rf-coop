// ===== 802972c0 FUN_802972c0 =====

undefined4 FUN_802972c0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if ((DAT_8053df9b & 0x10) == 0) {
      uVar1 = 4;
    }
    else {
      if (param_1 != DAT_8053effc) {
        uVar2 = FUN_80295814();
        if ((uVar2 & 0xff) == 0) {
          return 6;
        }
        piVar3 = FUN_8028a274(2);
        if (piVar3 == (int *)0x0) {
          return 3;
        }
        FUN_802a20c4((undefined2 *)piVar3,(char)param_1);
        DAT_8053effc = (ushort)param_1;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
