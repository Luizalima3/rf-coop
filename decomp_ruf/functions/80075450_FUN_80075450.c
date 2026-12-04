// ===== 80075450 FUN_80075450 =====

void FUN_80075450(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
LAB_80075478:
  do {
    if (DAT_8046adcc < 0x33) {
      FUN_8007b03c((int *)&DAT_8046adc4,param_1);
      return;
    }
    puVar2 = DAT_8046adc4;
    do {
      if (puVar2 == (undefined4 *)0x0) goto LAB_80075478;
      puVar1 = (undefined4 *)*puVar2;
      piVar3 = (int *)puVar2[2];
      puVar2 = puVar1;
    } while ((piVar3[0x21] != 0) || (piVar3[0x26] == 0));
    (**(code **)(*piVar3 + 0x18))(piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,1);
    }
  } while( true );
}
