// ===== 801af150 FUN_801af150 =====

void FUN_801af150(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  FUN_801c35dc((int)param_2,0x24b8);
  return;
}
