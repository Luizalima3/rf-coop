// ===== 80220600 FUN_80220600 =====

void FUN_80220600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbb0);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_1 + 0xbb0) = 0;
  }
  return;
}
