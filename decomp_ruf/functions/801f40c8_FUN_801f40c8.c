// ===== 801f40c8 FUN_801f40c8 =====

void FUN_801f40c8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801f416c(param_1);
  if (iVar1 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    *(undefined4 *)(param_1 + 0xfd0) = **(undefined4 **)(param_1 + 0xfd0);
    FUN_8010a75c(-0x7fb46260,0xfad);
  }
  return;
}
