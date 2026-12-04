// ===== 802cc780 FUN_802cc780 =====

void FUN_802cc780(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[1];
    while (piVar3 = piVar2, piVar3 != piVar1 + 1) {
      piVar2 = (int *)*piVar3;
      local_28[0] = piVar3;
      FUN_802d7a44(piVar1,local_28);
      if (*(char *)(piVar3 + 9) == '\0') {
        (**(code **)(piVar3[-1] + 8))(piVar3 + -1,0xffffffff);
        FUN_8026d4a0(DAT_805474e0);
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_802d79c0(piVar1,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a54();
  return;
}
