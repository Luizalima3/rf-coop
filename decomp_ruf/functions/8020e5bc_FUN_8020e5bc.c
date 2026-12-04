// ===== 8020e5bc FUN_8020e5bc =====

bool FUN_8020e5bc(undefined8 param_1,uint param_2)

{
  int *piVar1;
  
  if (param_2 < 0x23) {
    piVar1 = (int *)(&DAT_804df9e0)[param_2];
  }
  else {
    piVar1 = (int *)0x0;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1);
    (**(code **)(*piVar1 + 0x24))(param_1,piVar1);
  }
  return piVar1 != (int *)0x0;
}
