// ===== 80255464 FUN_80255464 =====

int * FUN_80255464(int *param_1,undefined *param_2,undefined *param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  uint local_28;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    *param_1 = param_4;
    piVar1 = param_1 + 4;
    param_1[1] = param_5;
    if (param_2 != (undefined *)0x0) {
      piVar2 = piVar1;
      for (local_28 = 0; local_28 < param_5; local_28 = local_28 + 1) {
        (*(code *)param_2)(piVar2,1);
        piVar2 = (int *)((int)piVar2 + param_4);
      }
      if ((local_28 < param_5) && (param_3 != (undefined *)0x0)) {
        piVar2 = (int *)((int)piVar1 + param_4 * local_28);
        for (; local_28 != 0; local_28 = local_28 - 1) {
          piVar2 = (int *)((int)piVar2 - param_4);
          (*(code *)param_3)(piVar2,0xffffffff);
        }
      }
    }
  }
  return piVar1;
}
