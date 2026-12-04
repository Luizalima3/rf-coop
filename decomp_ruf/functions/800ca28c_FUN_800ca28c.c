// ===== 800ca28c FUN_800ca28c =====

void FUN_800ca28c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if (iVar1 == 0) {
    return;
  }
  *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | param_2;
  return;
}
