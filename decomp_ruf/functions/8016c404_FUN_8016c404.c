// ===== 8016c404 FUN_8016c404 =====

void FUN_8016c404(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = 0;
  param_2[0x6c] = 1;
  return;
}
