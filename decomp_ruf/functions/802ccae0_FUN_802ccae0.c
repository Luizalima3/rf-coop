// ===== 802ccae0 FUN_802ccae0 =====

void FUN_802ccae0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_PTR_80399cb0;
    if (puVar1[5] != 0) {
      FUN_802cc780();
      FUN_8026d4a0(DAT_805474e0);
    }
    piVar2 = (int *)puVar1[4];
    if ((piVar2 != (int *)0x0) && (*(char *)(piVar2 + 0x34) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
    }
    puVar4 = (undefined4 *)puVar1[2];
    while( true ) {
      if (puVar4 == puVar1 + 2) break;
      puVar3 = (undefined4 *)*puVar4;
      local_28[0] = puVar4;
      FUN_802d7a44(puVar1 + 1,local_28);
      (**(code **)(puVar4[-1] + 8))(puVar4 + -1,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
      puVar4 = puVar3;
    }
    if (puVar1 + 1 != (int *)0x0) {
      FUN_802d79c0(puVar1 + 1,0);
    }
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a54();
  return;
}
