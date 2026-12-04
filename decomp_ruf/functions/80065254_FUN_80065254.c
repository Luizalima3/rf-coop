// ===== 80065254 FUN_80065254 =====

void FUN_80065254(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb8) != 2) {
    iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
      FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar1 + 8),0);
      iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar1 + 0xc),0);
    }
    else {
      FUN_800734a0(*(int *)(param_1 + 0xac));
    }
  }
  return;
}
