// ===== 800fb15c FUN_800fb15c =====

undefined4 FUN_800fb15c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar2 = 0;
    iVar1 = FUN_80185350(*(int *)(param_1 + 0x28));
    if ((iVar1 != 0) && (iVar1 = FUN_8018462c(*(int *)(param_1 + 0x24)), iVar1 != 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
