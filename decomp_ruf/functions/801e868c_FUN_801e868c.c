// ===== 801e868c FUN_801e868c =====

void FUN_801e868c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_18 [3];
  
  local_18[0] = *(int *)(param_1 + 0x348);
  iVar1 = FUN_8014a150(local_18);
  if (iVar1 != -1) {
    iVar2 = FUN_8014a168(local_18);
    if ((iVar2 <= param_2) && ((*(uint *)(param_1 + 0x33c) & 1) == 0)) {
      *(uint *)(param_1 + 0x33c) = *(uint *)(param_1 + 0x33c) | 1;
      FUN_8011f1e0((double)FLOAT_80576328,-0x7fb46250,iVar1);
    }
  }
  return;
}
