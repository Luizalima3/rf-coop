// ===== 802d0b00 FUN_802d0b00 =====

void FUN_802d0b00(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_PTR_80399d88;
    piVar2 = (int *)piVar1[5];
    while (piVar3 = piVar2, piVar3 != piVar1 + 5) {
      piVar2 = (int *)*piVar3;
      local_28[0] = piVar3;
      FUN_802d7a44(piVar1 + 4,local_28);
      if (*(char *)(piVar3 + 0x33) == '\0') {
        (**(code **)(piVar3[-1] + 8))(piVar3 + -1,0xffffffff);
        FUN_8026d4a0(DAT_805474e0);
      }
    }
    (**(code **)(*piVar1 + 0x50))(piVar1,0);
    piVar2 = (int *)piVar1[10];
    if ((piVar2 != (int *)0x0) && (*(char *)(piVar2 + 0x15) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
    }
    if (piVar1 + 7 != (int *)0x0) {
      FUN_802d79c0(piVar1 + 7,0);
    }
    if (piVar1 + 4 != (int *)0x0) {
      FUN_802d79c0(piVar1 + 4,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a54();
  return;
}
