// ===== 8006d388 FUN_8006d388 =====

void FUN_8006d388(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x282];
  if (iVar1 < 0x21) {
    if (((&DAT_80468e44)[iVar1 * 0x16] != -1) &&
       ((&DAT_80468e44)[iVar1 * 0x16] == (int)*(float *)(param_1[0x1c] + 0x54))) {
      if (iVar1 - 0x1fU < 2) {
        FUN_80186cf8(param_1);
      }
      else {
        FUN_8019ca20();
      }
    }
  }
  return;
}
