// ===== 8022980c FUN_8022980c =====

void FUN_8022980c(void)

{
  int iVar1;
  uint uVar2;
  int local_18 [5];
  
  local_18[0] = 1;
  FUN_80227208(0x81280000);
  FUN_802271f0(0x812f0000);
  iVar1 = FUN_802de0e8();
  if (((iVar1 == 0) && (iVar1 = FUN_802de218(1,2,0,local_18), local_18[0] == 1)) && (iVar1 == 0)) {
    uVar2 = FUN_80227210(0xe0,0x20);
    iVar1 = FUN_802de218(1,2,uVar2,local_18);
    if ((iVar1 == 0) && (iVar1 = FUN_802de184(1,2,uVar2), iVar1 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}
