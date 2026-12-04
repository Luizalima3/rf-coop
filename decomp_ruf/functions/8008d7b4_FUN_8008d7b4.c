// ===== 8008d7b4 FUN_8008d7b4 =====

void FUN_8008d7b4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    if (((*(int *)(param_1 + 0x4c) != 0) && ((param_2 & 2) != 0)) &&
       ((uVar1 = FUN_80081034(), (uVar1 & 0xff) != 3 || (DAT_805706e8 != 0)))) {
      FUN_800318a8(*(int *)(param_1 + 0x48),param_3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    if ((*(int *)(param_1 + 8) != 0) && ((param_2 & 1) != 0)) {
      FUN_800318a8(*(int *)(param_1 + 4),param_3);
    }
  }
  return;
}
