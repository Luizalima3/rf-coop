// ===== 801c4290 FUN_801c4290 =====

void FUN_801c4290(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  FUN_801c353c(param_2,1);
  param_2[0x27] = param_2[0x27] | 0x4000000;
  uVar1 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,1,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
