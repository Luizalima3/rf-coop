// ===== 802e5858 FUN_802e5858 =====

void FUN_802e5858(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_8039cd10;
    if (puVar1[5] != 0) {
      FUN_802e542c();
      FUN_8026d4a0(DAT_80571d40);
    }
    piVar2 = (int *)puVar1[4];
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0xd6) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
    }
    puVar4 = (undefined4 *)puVar1[2];
    while (puVar4 != puVar1 + 2) {
      puVar3 = (undefined4 *)*puVar4;
      local_28[0] = puVar4;
      FUN_802deab0(puVar1 + 1,local_28);
      piVar2 = puVar4 + -1;
      puVar4 = puVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    if (puVar1 + 1 != (int *)0x0) {
      FUN_802dea2c(puVar1 + 1,0);
    }
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
