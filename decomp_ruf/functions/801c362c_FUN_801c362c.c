// ===== 801c362c FUN_801c362c =====

void FUN_801c362c(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(float *)(*param_1 + 0xd3c) = FLOAT_80575cfc;
  piVar1 = (int *)param_1[4];
  piVar2 = (int *)(&DAT_804dc998)[param_2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,*param_1);
  }
  (**(code **)(*piVar2 + 0xc))(piVar2,*param_1);
  param_1[4] = (int)piVar2;
  param_1[5] = 0;
  return;
}
