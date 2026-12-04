// ===== 800b0304 FUN_800b0304 =====

undefined4 FUN_800b0304(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x138))();
  if (((iVar1 == 0) || ((int *)param_1[0x369] == (int *)0x0)) ||
     (iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
