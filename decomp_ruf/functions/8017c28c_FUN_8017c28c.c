// ===== 8017c28c FUN_8017c28c =====

void FUN_8017c28c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar2 = (undefined4 *)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)puVar2[2] + 0x10))();
      puVar2 = puVar1;
    }
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 7;
  } while (uVar3 < 4);
  return;
}
