// ===== 802fcec8 FUN_802fcec8 =====

void FUN_802fcec8(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    FUN_8022671c((undefined4 *)(param_1 + 8));
    uVar1 = FUN_8023029c();
    FUN_802269ec(param_1 + 8,DAT_800000f8 / 500000,(int)((ulonglong)uVar1 >> 0x20),(uint)uVar1,0,
                 ((DAT_800000f8 / 500000) * 0x65b9ab) / 8000,FUN_802fcf64);
    *param_1 = '\x01';
  }
  return;
}
