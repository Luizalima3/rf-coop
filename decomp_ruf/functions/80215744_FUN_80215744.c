// ===== 80215744 FUN_80215744 =====

undefined4 FUN_80215744(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + param_2 * 4);
  *(undefined4 *)(param_1 + param_2 * 4) = 0;
  return uVar1;
}
