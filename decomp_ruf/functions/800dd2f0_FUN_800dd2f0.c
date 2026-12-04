// ===== 800dd2f0 FUN_800dd2f0 =====

void FUN_800dd2f0(undefined8 param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + 4) != 0) {
      dVar2 = (double)(**(code **)(*(int *)(*(int *)(param_2 + 4) + 8) + 8))(param_1);
      **(float **)(param_2 + 4) = (float)dVar2;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 4;
  } while (iVar1 < 10);
  return;
}
