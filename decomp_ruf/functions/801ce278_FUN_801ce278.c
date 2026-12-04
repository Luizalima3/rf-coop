// ===== 801ce278 FUN_801ce278 =====

void FUN_801ce278(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    (**(code **)(*piVar1 + 0x1a8))(piVar1,param_2);
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (uVar2 < 10);
  return;
}
