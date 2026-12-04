// ===== 801dc9bc FUN_801dc9bc =====

void FUN_801dc9bc(int *param_1)

{
  int *piVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805761f0;
  param_1[0x3e] = 0;
  (**(code **)(*param_1 + 0x50))(dVar2);
  piVar1 = (int *)FUN_800a7a44(0xbf6e);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,1);
  }
  return;
}
