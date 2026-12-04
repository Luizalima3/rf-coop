// ===== 8030f648 FUN_8030f648 =====

void FUN_8030f648(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_802559fc();
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(piVar2 + 0x3a) != '\0') {
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    if (*(char *)((int)piVar2 + 0xe9) != '\0') {
      piVar5 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2 + 0x37;
      }
      puVar3 = FUN_80306860();
      FUN_80306c94((int)puVar3,piVar5);
      *(undefined1 *)((int)piVar2 + 0xe9) = 0;
    }
    if (*(char *)(piVar2 + 0x3a) != '\0') {
      piVar5 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2 + 0x34;
      }
      piVar4 = FUN_802f85a0();
      thunk_FUN_802debd0(piVar4,piVar5);
      *(undefined1 *)(piVar2 + 0x3a) = 0;
    }
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    bVar1 = false;
    if ((piVar2[0x4c] != 0) && (*(char *)(piVar2[0x4c] + 0x36) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_803100b4();
      FUN_802f8000((int *)piVar2[0x4c]);
    }
    if (piVar2[0x4c] != 0) {
      FUN_802f8588(piVar2[0x4c]);
    }
    piVar2[0x4c] = 0;
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  FUN_8030f5a0(piVar2,param_6,param_7,param_8);
  piVar2[0x41] = (int)uVar6;
  piVar2[0x42] = param_3;
  piVar2[0x43] = param_4;
  piVar2[0x44] = param_5;
  piVar5 = piVar2;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 0x34;
  }
  piVar4 = FUN_802f85a0();
  FUN_802f8684(piVar4,piVar5);
  *(undefined1 *)(piVar2 + 0x3a) = 1;
  puVar3 = FUN_80306860();
  FUN_8022d648((int *)(puVar3 + 0x354));
  FUN_80255a48();
  return;
}
