// ===== 8016b994 FUN_8016b994 =====

void FUN_8016b994(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  double dVar3;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar3 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar3;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 8U;
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar2);
  *(undefined1 *)(param_2 + 0x360) = 1;
  return;
}
