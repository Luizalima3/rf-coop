// ===== 801f4064 FUN_801f4064 =====

void FUN_801f4064(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_801f412c(param_1);
  if (cVar1 == '\0') {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    FUN_8010a75c(-0x7fb46260,0xfad);
    *(undefined4 *)(param_1 + 0xfd0) = *(undefined4 *)(*(int *)(param_1 + 0xfd0) + 4);
  }
  return;
}
