// ===== 8024b04c FUN_8024b04c =====

void FUN_8024b04c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_80571918 + *(int *)(param_1 + 0x18) * 0x70;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x10000000;
  return;
}
