// ===== 800893e8 FUN_800893e8 =====

void FUN_800893e8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
    if (piVar1[0x20] < 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    }
  }
  return;
}
