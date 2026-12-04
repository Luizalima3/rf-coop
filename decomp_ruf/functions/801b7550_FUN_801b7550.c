// ===== 801b7550 FUN_801b7550 =====

void FUN_801b7550(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = FUN_801b7544(param_1);
    FUN_8012d718(*(int *)(param_1 + 0x2c),iVar1);
    uVar2 = FUN_8012d718(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x1c) + 0x44);
    iVar1 = FUN_801b7544(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}
