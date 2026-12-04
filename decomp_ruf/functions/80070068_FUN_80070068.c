// ===== 80070068 FUN_80070068 =====

void FUN_80070068(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8007b0f4(&DAT_8046ad4c,param_1,(undefined4 *)0x0);
  if (piVar1 != (int *)0x0) {
    FUN_8007aff0(&DAT_8046ad4c,piVar1);
  }
  FUN_8007aff0(&DAT_8046ad24,*(int **)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_8007ae84((undefined4 *)(param_1 + 0x68));
  FUN_8007ae84((undefined4 *)(param_1 + 0x84));
  FUN_8007ae84((undefined4 *)(param_1 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}
