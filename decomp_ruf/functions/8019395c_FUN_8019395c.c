// ===== 8019395c FUN_8019395c =====

void FUN_8019395c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1a4);
  uVar2 = (1U - iVar1 | iVar1 - 1U) >> 0x1c & 8;
  FUN_800f8f10(*(int **)(param_1 + uVar2 + 0x6c),*(int **)(param_1 + 0x7c),1);
  FUN_800f8f10(*(int **)(param_1 + uVar2 + 0x70),*(int **)(param_1 + 0x80),1);
  FUN_801e63a4((undefined4 *)(param_1 + 0x84));
  FUN_801e63a4((undefined4 *)(param_1 + 0xf8));
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1a0) + 0x58) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x28) + 0x20))();
  }
  return;
}
