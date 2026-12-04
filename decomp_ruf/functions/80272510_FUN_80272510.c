// ===== 80272510 FUN_80272510 =====

void FUN_80272510(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_28 [10];
  
  lVar1 = FUN_80255a08();
  if (lVar1 == 2) {
    local_28[0] = 0;
    uVar2 = FUN_8023029c();
    FUN_8026ebec(&LAB_802725dc,local_28);
    do {
      uVar3 = FUN_8023029c();
      uVar3 = FUN_80255b5c((int)((ulonglong)uVar3 >> 0x20) -
                           ((uint)((uint)uVar3 < (uint)uVar2) + (int)((ulonglong)uVar2 >> 0x20)),
                           (uint)uVar3 - (uint)uVar2,0,DAT_800000f8 / 4000);
      if (((uint)uVar3 < 500) + 0x80000000 <= ((uint)((ulonglong)uVar3 >> 0x20) ^ 0x80000000))
      break;
    } while (local_28[0] == 0);
  }
  FUN_80255a54();
  return;
}
