// ===== 801afe50 FUN_801afe50 =====

void FUN_801afe50(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = (**(code **)(*param_2 + 0x20c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  return;
}
