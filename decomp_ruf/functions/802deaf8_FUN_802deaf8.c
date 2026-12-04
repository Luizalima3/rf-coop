// ===== 802deaf8 FUN_802deaf8 =====

void FUN_802deaf8(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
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
  return;
}
