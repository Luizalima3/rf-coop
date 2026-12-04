// ===== 8013f288 FUN_8013f288 =====

undefined4 FUN_8013f288(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(DAT_804beac0 + 8) <= param_1) && (param_1 < *(int *)(DAT_804beac4 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}
