// ===== 8015d7fc FUN_8015d7fc =====

undefined4 FUN_8015d7fc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_8015c5dc(param_1 + 0x10);
  if ((uVar1 == 0) || (uVar1 = FUN_8015c5c8(param_1 + 0x10), uVar1 != 0)) {
    if ((*(int *)(param_1 + 0x4b0) == 0) ||
       (iVar3 = FUN_8015ca60((int *)(param_1 + 0xc)), iVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
