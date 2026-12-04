// ===== 800b335c FUN_800b335c =====

void FUN_800b335c(int *param_1)

{
  int iVar1;
  
  FUN_80154b34();
  iVar1 = (**(code **)(*param_1 + 0x138))(param_1);
  if (((iVar1 == 0) &&
      ((((int *)param_1[0x369] == (int *)0x0 ||
        ((iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar1 == 0 &&
         (*(char *)(param_1 + 0x360) != '\0')))) && (iVar1 = FUN_800b333c((int)param_1), iVar1 != 0)
       ))) && (iVar1 = FUN_800b1aa4((int)param_1,0x15), iVar1 == 0)) {
    FUN_800b31a0((int)param_1,0x15);
  }
  return;
}
