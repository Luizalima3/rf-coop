// ===== 801520c8 FUN_801520c8 =====

void FUN_801520c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x16d8) != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,*(int *)(param_1 + 0x16d8),piVar1);
      *(undefined4 *)(param_1 + 0x16d8) = 0;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x1f0;
  } while (iVar2 < 2);
  return;
}
