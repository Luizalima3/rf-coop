// ===== 8013f330 FUN_8013f330 =====

undefined4 FUN_8013f330(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beacc + 8) <= param_1) && (param_1 < *(int *)(DAT_804bead0 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}
