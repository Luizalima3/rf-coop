// ===== 80031fe0 FUN_80031fe0 =====

void FUN_80031fe0(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    puVar2 = FUN_80034a78(param_1);
    *(undefined **)(param_1 + 0x14) = puVar2;
  }
  return;
}
