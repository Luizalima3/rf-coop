// ===== 801fff20 FUN_801fff20 =====

undefined4 FUN_801fff20(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    iVar2 = FUN_80200758(*(int *)(param_1 + 0x68));
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((bVar1) && (iVar2 = FUN_802012a8(*(int *)(param_1 + 0x28)), iVar2 != 0)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
