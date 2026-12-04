// ===== 800a6954 FUN_800a6954 =====

undefined1 FUN_800a6954(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_800a4500(param_1);
  if (iVar1 == 0) {
    uVar2 = (&DAT_8049b035)[param_1 * 0x38];
  }
  else {
    uVar2 = *(undefined1 *)(iVar1 + 0x204);
  }
  return uVar2;
}
