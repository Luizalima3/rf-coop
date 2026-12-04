// ===== 802fd324 FUN_802fd324 =====

void FUN_802fd324(void)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_8039d430;
    piVar1[0x36] = (int)&DAT_8039d454;
    piVar1[0x39] = (int)&DAT_8039d468;
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    if (*(char *)((int)piVar1 + 0xe9) != '\0') {
      piVar5 = piVar1;
      if (piVar1 != (int *)0x0) {
        piVar5 = piVar1 + 0x37;
      }
      puVar2 = FUN_80306860();
      FUN_80306c94((int)puVar2,piVar5);
      *(undefined1 *)((int)piVar1 + 0xe9) = 0;
    }
    if (*(char *)(piVar1 + 0x3a) != '\0') {
      piVar5 = piVar1;
      if (piVar1 != (int *)0x0) {
        piVar5 = piVar1 + 0x34;
      }
      piVar3 = FUN_802f85a0();
      thunk_FUN_802debd0(piVar3,piVar5);
      *(undefined1 *)(piVar1 + 0x3a) = 0;
    }
    iVar6 = 0;
    piVar5 = piVar1;
    do {
      puVar2 = FUN_80306860();
      FUN_8022d56c((int *)(puVar2 + 0x354));
      if (iVar6 < 0x10) {
        iVar4 = piVar5[0x47];
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
      }
      else {
        FUN_802ff138(iVar4);
        (**(code **)(*(int *)piVar1[0x44] + 0x10))((int *)piVar1[0x44],piVar5[0x47]);
        piVar5[0x47] = 0;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 0x10);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    if (0 < (int)uVar7) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
