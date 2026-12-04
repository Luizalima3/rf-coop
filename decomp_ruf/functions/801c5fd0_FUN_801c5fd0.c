// ===== 801c5fd0 FUN_801c5fd0 =====

void FUN_801c5fd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1c8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}
