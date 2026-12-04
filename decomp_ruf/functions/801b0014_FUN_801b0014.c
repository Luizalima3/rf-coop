// ===== 801b0014 FUN_801b0014 =====

void FUN_801b0014(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x208))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,1,1);
  param_2[0x34c] = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
