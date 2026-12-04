// ===== 801ce724 FUN_801ce724 =====

void FUN_801ce724(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 3) {
    if ((*(int **)(param_1 + 0xecc) != (int *)0x0) &&
       (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xecc)), uVar1 != 0)) {
      FUN_80157f30(*(int **)(param_1 + 0xecc));
      *(undefined4 *)(param_1 + 0xecc) = 0;
    }
  }
  else if ((((param_2 < 3) && (param_2 == 0)) && (*(int **)(param_1 + 0xd30) != (int *)0x0)) &&
          (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xd30)), uVar1 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xd30));
    iVar2 = *(int *)(*(int *)(param_1 + 0xd30) + 0x10);
    if (-1 < iVar2) {
      FUN_801206f4(-0x7fb46180,iVar2);
    }
    *(undefined4 *)(param_1 + 0xd30) = 0;
  }
  return;
}
