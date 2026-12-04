// ===== 802c0f98 FUN_802c0f98 =====

void FUN_802c0f98(int *param_1)

{
  uint uVar1;
  
  if (((*param_1 < 4) && (*(char *)(param_1 + 0x11) != '\0')) &&
     (uVar1 = FUN_802c197c(param_1[8],*param_1), uVar1 == 0)) {
    *(undefined1 *)(param_1 + 7) = 1;
    FUN_8027a740(*param_1,1);
  }
  return;
}
