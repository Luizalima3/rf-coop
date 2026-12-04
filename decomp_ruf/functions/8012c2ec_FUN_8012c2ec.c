// ===== 8012c2ec FUN_8012c2ec =====

undefined4 FUN_8012c2ec(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if ((*(int *)(param_1 + 0x7f0) != 0) &&
       (iVar2 = FUN_8012c8c8(*(int *)(param_1 + 0x54)), iVar2 != 0)) {
      bVar1 = true;
    }
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((bVar1) && (iVar2 = FUN_8012ccc0(*(int *)(param_1 + 0x58)), iVar2 != 0)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
