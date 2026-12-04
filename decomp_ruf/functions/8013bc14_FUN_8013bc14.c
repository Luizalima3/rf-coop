// ===== 8013bc14 FUN_8013bc14 =====

void FUN_8013bc14(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_8013bdc0(param_1,*(int *)(param_1 + 8),1);
  FUN_801f100c(*(int **)(param_1 + 4),(int)puVar1);
  FUN_801f10b8(*(int *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}
