// ===== 8013f438 FUN_8013f438 =====

undefined4 FUN_8013f438(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f2c0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8013f2f8(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f330(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f368(param_1);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = DAT_804bead0;
          }
        }
        else {
          uVar2 = DAT_804beacc;
        }
      }
      else {
        uVar2 = DAT_804beac8;
      }
    }
    else {
      uVar2 = DAT_804beac4;
    }
  }
  else {
    uVar2 = DAT_804beac0;
  }
  return uVar2;
}
