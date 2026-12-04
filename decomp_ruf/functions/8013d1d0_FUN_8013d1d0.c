// ===== 8013d1d0 FUN_8013d1d0 =====

undefined4 FUN_8013d1d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = DAT_8046adc4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar4 = (int *)puVar3[2];
    puVar3 = puVar2;
  } while ((piVar4[0x22] != 0) || (param_1 != piVar4[0x20]));
  if ((piVar4[0x26] == 0) && (iVar1 = FUN_800a7854(), iVar1 != 0)) {
    FUN_800c4a78(iVar1);
  }
  (**(code **)(*piVar4 + 0x18))(piVar4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4,1);
  }
  return 1;
}
