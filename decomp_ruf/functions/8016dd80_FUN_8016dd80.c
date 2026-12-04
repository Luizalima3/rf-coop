// ===== 8016dd80 FUN_8016dd80 =====

void FUN_8016dd80(int param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_8016dbf4(param_1,param_2);
  *param_3 = (short)uVar1;
  *(undefined1 *)(param_3 + 1) = 1;
  uVar2 = FUN_8016dd0c(param_1,param_2);
  *(char *)((int)param_3 + 3) = (char)uVar2;
  return;
}
