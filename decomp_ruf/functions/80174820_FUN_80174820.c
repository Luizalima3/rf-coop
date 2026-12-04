// ===== 80174820 FUN_80174820 =====

void FUN_80174820(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  FUN_800cdc78((double)FLOAT_80574ed0,(double)FLOAT_80574ed4,(double)FLOAT_80574ed4,
               (double)(float)((double)CONCAT44(0x43300000,param_1[0x4c]) - DOUBLE_80574ed8),
               (int)(param_1 + 0x1f1),puVar1,0x8f,1,(int *)0x0);
  return;
}
