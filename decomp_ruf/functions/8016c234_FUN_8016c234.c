// ===== 8016c234 FUN_8016c234 =====

void FUN_8016c234(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = 0;
  param_2[0x6c] = 1;
  uVar2 = FUN_80040b64();
  param_2[0x3aa] = uVar2 % 0x96 + 0x96;
  return;
}
