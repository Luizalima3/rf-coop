// ===== 802012a8 FUN_802012a8 =====

undefined4 FUN_802012a8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if ((*(int *)(param_1 + 0x94) != 0) &&
       (iVar2 = FUN_80201bb8(*(int *)(param_1 + 0x2c)), iVar2 != 0)) {
      bVar1 = true;
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((bVar1) && (iVar2 = FUN_80202a0c(*(int *)(param_1 + 0x30)), iVar2 != 0)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
