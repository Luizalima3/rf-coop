// ===== 80074bc0 FUN_80074bc0 =====

void FUN_80074bc0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adc4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
    if ((piVar1[0x21] == 0) && (piVar1[0x27] == param_1)) {
      FUN_800d6150((int)piVar1);
      (**(code **)(*piVar1 + 0x18))(piVar1);
    }
  }
  return;
}
