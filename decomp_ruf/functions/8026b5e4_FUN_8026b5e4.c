// ===== 8026b5e4 FUN_8026b5e4 =====

void FUN_8026b5e4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (param_2 < 1) {
    return;
  }
  if ((8 < param_2) && (uVar3 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
    do {
      iVar2 = iVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar1 = param_2 - iVar2;
  if (param_2 <= iVar2) {
    return;
  }
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}
