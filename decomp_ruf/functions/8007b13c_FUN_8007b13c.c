// ===== 8007b13c FUN_8007b13c =====

void FUN_8007b13c(int param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8007b158;
  }
  *(undefined1 **)(param_1 + 0x58) = param_2;
  return;
}
