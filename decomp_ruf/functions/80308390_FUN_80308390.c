// ===== 80308390 FUN_80308390 =====

void FUN_80308390(void)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_80255a0c();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  iVar4 = 0;
  piVar3 = piVar1;
  do {
    if ((*(char *)(piVar3 + 0x2dd) != '\0') && (piVar3[0x2de] != 0)) {
      FUN_8030c2e4();
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 0xe;
  } while (iVar4 < 8);
  if (*(char *)((int)piVar1 + 0x11d) != '\0') {
    piVar3 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar3 = piVar1 + 0x34;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar3);
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  FUN_8030abd4();
  FUN_8030b0ac();
  FUN_8022c2b0();
  if (piVar1[100] != 0) {
    while (piVar1[100] != 0) {
      FUN_8030abd4();
      FUN_8030b0ac();
    }
  }
  FUN_8022c2d8();
  piVar3 = piVar1;
  for (iVar4 = 0; iVar4 < piVar1[0x20b]; iVar4 = iVar4 + 1) {
    if (piVar3[0x20d] != 0) {
      FUN_80306fa8((int *)piVar1[0x208],piVar3[0x20d]);
      piVar3[0x20d] = 0;
    }
    piVar3 = piVar3 + 0xd;
  }
  FUN_8022c2b0();
  piVar3 = piVar1 + 0x2dd;
  for (iVar4 = 0; iVar4 < piVar1[0x20a]; iVar4 = iVar4 + 1) {
    if ((*(char *)piVar3 != '\0') && (piVar3[1] != 0)) {
      FUN_8030bf80();
      piVar3[1] = 0;
    }
    piVar3 = piVar3 + 0xe;
  }
  FUN_8022c2d8();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if ((int *)piVar1[0x209] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x209] + 0x10))();
    piVar1[0x209] = 0;
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  *(undefined1 *)((int)piVar1 + 0x11e) = 0;
  *(undefined1 *)((int)piVar1 + 0x11f) = 0;
  *(undefined1 *)((int)piVar1 + 0x11d) = 0;
  FUN_80255a58();
  return;
}
