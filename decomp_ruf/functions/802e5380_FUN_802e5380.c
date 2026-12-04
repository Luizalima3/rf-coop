// ===== 802e5380 FUN_802e5380 =====

void FUN_802e5380(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &DAT_8039cd00;
    puVar4 = (undefined4 *)puVar2[4];
    while( true ) {
      if (puVar4 == puVar2 + 4) break;
      puVar3 = (undefined4 *)*puVar4;
      local_28[0] = puVar4;
      FUN_802deab0(puVar2 + 3,local_28);
      bVar1 = puVar4 != (undefined4 *)0x0;
      puVar4 = puVar3;
      if (bVar1) {
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    if (puVar2 + 3 != (int *)0x0) {
      FUN_802dea2c(puVar2 + 3,0);
    }
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}
