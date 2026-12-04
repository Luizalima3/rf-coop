// ===== 800a41b4 FUN_800a41b4 =====

void FUN_800a41b4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800a4500(param_1);
  iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((iVar2 == 7) && ((&DAT_8049b036)[param_1 * 0x38] == '\0')) {
    iVar2 = FUN_8014da9c(param_1,0xc);
    if (iVar2 == 1) {
      FUN_800f33b4(iVar1,0x287);
    }
    else if ((0 < iVar2) && (iVar2 < 3)) {
      FUN_800f33b4(iVar1,0x288);
    }
  }
  return;
}
