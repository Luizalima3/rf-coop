// ===== 802ee988 FUN_802ee988 =====

void FUN_802ee988(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  for (puVar1 = *(undefined4 **)((int)uVar2 + 0x10); puVar1 != (undefined4 *)((int)uVar2 + 0x10);
      puVar1 = (undefined4 *)*puVar1) {
    FUN_802ee8b0((int)((ulonglong)uVar2 >> 0x20),puVar1[2],param_3);
  }
  FUN_80255a58();
  return;
}
