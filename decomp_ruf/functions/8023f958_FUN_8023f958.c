// ===== 8023f958 FUN_8023f958 =====

void FUN_8023f958(void)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_80255a0c();
  lVar3 = FUN_802302bc();
  do {
    lVar4 = FUN_802302bc();
    uVar2 = (uint)lVar4 - (uint)lVar3;
    uVar5 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar4 >> 0x20) -
                         ((uint)((uint)lVar4 < (uint)lVar3) + (int)((ulonglong)lVar3 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar5 >> 0x20) ^ 0x80000000) <
           (uint)((uint)uVar5 < uVar1) + ((int)uVar1 >> 0x1f ^ 0x80000000U));
  FUN_80255a58();
  return;
}
