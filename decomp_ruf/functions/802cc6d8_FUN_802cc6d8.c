// ===== 802cc6d8 FUN_802cc6d8 =====

void FUN_802cc6d8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 *local_28 [10];
  
  uVar4 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_PTR_80399c88;
    puVar3 = (undefined4 *)puVar1[4];
    while( true ) {
      if (puVar3 == puVar1 + 4) break;
      puVar2 = (undefined4 *)*puVar3;
      local_28[0] = puVar3;
      FUN_802d7a44(puVar1 + 3,local_28);
      FUN_8026d4a0(DAT_805474e0);
      puVar3 = puVar2;
    }
    if (puVar1 + 3 != (int *)0x0) {
      FUN_802d79c0(puVar1 + 3,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a54();
  return;
}
