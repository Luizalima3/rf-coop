// ===== 8004e22c FUN_8004e22c =====

void FUN_8004e22c(uint param_1)

{
  undefined4 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_1 != DAT_803c65a4) {
    puVar1 = FUN_8004d970();
    if (param_1 == 0) {
      local_18 = DAT_803c65a6;
      local_17 = DAT_803c65a7;
      local_16 = DAT_803c65a8;
      local_15 = DAT_803c65a9;
      FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                   (double)(float)puVar1[0x39],0,(uint *)&local_18);
    }
    else {
      local_14 = DAT_803c65a6;
      local_13 = DAT_803c65a7;
      local_12 = DAT_803c65a8;
      local_11 = DAT_803c65a9;
      FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                   (double)(float)puVar1[0x39],DAT_803c6598,(uint *)&local_14);
    }
    DAT_803c65a4 = (byte)param_1;
  }
  return;
}
