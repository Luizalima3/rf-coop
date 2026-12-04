// ===== 80062284 FUN_80062284 =====

void FUN_80062284(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    piVar1 = (int *)FUN_800545e4();
    FUN_80058638(&DAT_80469958,*(int *)(param_1 + 0x70),piVar1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  FUN_80064ac8(param_1);
  *(undefined4 *)(param_1 + 0xac) = 0xb7;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}
