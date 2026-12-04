// ===== 800b3f68 FUN_800b3f68 =====

void FUN_800b3f68(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x154))();
  if (((int *)param_1[0x369] != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x24))(), iVar1 == 0)) {
    FUN_800b31a0((int)param_1,0xd);
  }
  return;
}
