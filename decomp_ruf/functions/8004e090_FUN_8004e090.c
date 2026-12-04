// ===== 8004e090 FUN_8004e090 =====

void FUN_8004e090(void)

{
  undefined4 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_803c65a4 != '\0') {
    puVar1 = FUN_8004d970();
    local_18 = DAT_803c65a6;
    local_17 = DAT_803c65a7;
    local_16 = DAT_803c65a8;
    local_15 = DAT_803c65a9;
    FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                 (double)(float)puVar1[0x39],DAT_803c6598,(uint *)&local_18);
  }
  return;
}
