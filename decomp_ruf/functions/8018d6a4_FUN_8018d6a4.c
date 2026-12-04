// ===== 8018d6a4 FUN_8018d6a4 =====

void FUN_8018d6a4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_8046adec;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)*puVar2;
    piVar1 = (int *)puVar2[2];
    puVar2 = puVar3;
  } while ((DAT_805706e8 != piVar1[0x1f]) || (param_2 != piVar1[0x3d]));
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  return;
}
