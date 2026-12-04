// ===== 8006907c FUN_8006907c =====

void FUN_8006907c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x298);
  if (iVar1 == 1) {
    uVar2 = FUN_800c7154();
    if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x298) = 0;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) && (uVar2 = FUN_800c7154(), uVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x298) = 1;
  }
  return;
}
