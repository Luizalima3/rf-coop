// ===== 80074ae0 FUN_80074ae0 =====

void FUN_80074ae0(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_8046adc4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    bVar1 = false;
    if (piVar2[0x22] == 0) {
      bVar1 = true;
    }
    else if ((param_1 != 0) && (piVar2[0x22] == 1)) {
      bVar1 = true;
    }
    puVar4 = puVar3;
    if (((bVar1) && (((piVar2[0x21] != 0 || (param_1 != 0)) || (piVar2[0x26] != 0)))) &&
       ((**(code **)(*piVar2 + 0x18))(piVar2), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 8))(piVar2,1);
    }
  }
  return;
}
