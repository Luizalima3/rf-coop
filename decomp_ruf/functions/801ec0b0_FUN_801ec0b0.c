// ===== 801ec0b0 FUN_801ec0b0 =====

int * FUN_801ec0b0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    param_1[3] = (int)&DAT_803760f0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    }
    if (0 < param_2) {
      FUN_801ed1dc((int)param_1);
    }
  }
  return param_1;
}
