// ===== 8008bf34 FUN_8008bf34 =====

void FUN_8008bf34(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + *(int *)(param_1 + 0x4150) * 0x4150 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 2;
    puVar3 = puVar2;
    if (((int *)*piVar1)[0x20] < 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
  }
  FUN_80089654();
  FUN_8008c9f8(param_1);
  return;
}
