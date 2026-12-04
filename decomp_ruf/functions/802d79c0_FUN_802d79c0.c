// ===== 802d79c0 FUN_802d79c0 =====

int * FUN_802d79c0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    while (piVar2 != param_1 + 1) {
      piVar3 = (int *)*piVar2;
      puVar1 = (undefined4 *)piVar2[1];
      piVar3[1] = (int)puVar1;
      *puVar1 = piVar3;
      *param_1 = *param_1 + -1;
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2 = piVar3;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
