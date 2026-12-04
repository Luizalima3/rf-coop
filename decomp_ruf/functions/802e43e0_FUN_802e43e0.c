// ===== 802e43e0 FUN_802e43e0 =====

void FUN_802e43e0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_8039cc88;
    piVar3 = (int *)piVar1[5];
    while (piVar2 = piVar3, piVar2 != piVar1 + 5) {
      piVar3 = (int *)*piVar2;
      local_28[0] = piVar2;
      FUN_802deab0(piVar1 + 4,local_28);
      if ((*(char *)((int)piVar2 + 0xd2) == '\0') && (piVar2 = piVar2 + -1, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    (**(code **)(*piVar1 + 0x50))(piVar1,0);
    piVar3 = (int *)piVar1[10];
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x59) == '\0')) {
      (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
    }
    if (piVar1 + 7 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 7,0);
    }
    if (piVar1 + 4 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 4,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
