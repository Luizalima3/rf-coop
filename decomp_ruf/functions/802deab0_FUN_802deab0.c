// ===== 802deab0 FUN_802deab0 =====

undefined4 * FUN_802deab0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)*param_2;
  puVar3 = (undefined4 *)*param_2;
  while (puVar3 != puVar2) {
    puVar4 = (undefined4 *)*puVar3;
    puVar1 = (undefined4 *)puVar3[1];
    puVar4[1] = puVar1;
    *puVar1 = puVar4;
    *param_1 = *param_1 + -1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar4;
  }
  return puVar2;
}
