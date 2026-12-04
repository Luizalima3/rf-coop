// ===== 8016add4 FUN_8016add4 =====

void FUN_8016add4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80574c80,param_2,uVar1,1,1);
  (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c80,param_2);
  param_2[0x6c] = 1;
  param_2[0x27] = param_2[0x27] | 0x24000000;
  return;
}
