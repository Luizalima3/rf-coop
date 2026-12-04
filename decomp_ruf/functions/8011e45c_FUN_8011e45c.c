// ===== 8011e45c FUN_8011e45c =====

void FUN_8011e45c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (param_2 < 1) {
    return;
  }
  if (8 < param_2) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
      bVar1 = true;
    }
    if ((bVar1) && (uVar4 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
      do {
        iVar3 = iVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  iVar2 = param_2 - iVar3;
  if (param_2 <= iVar3) {
    return;
  }
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
