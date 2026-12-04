// ===== 801f4704 FUN_801f4704 =====

undefined4 FUN_801f4704(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x24))) {
    uVar1 = 1;
  }
  return uVar1;
}
