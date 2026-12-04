// ===== 80233024 FUN_80233024 =====

void FUN_80233024(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_18 [2];
  
  local_18[0] = 1;
  iVar1 = FUN_802de0e8();
  if ((iVar1 == 0) && (uVar2 = FUN_80227210(0xe0,0x20), uVar2 != 0)) {
    FUN_8000443c(uVar2,0,0xe0);
    iVar1 = FUN_802de218(param_9,param_10,0,local_18);
    if ((iVar1 == 0) &&
       (((uVar3 = FUN_80227210(local_18[0] * 0xd8 + 0x1fU & 0xffffffe0,0x20), uVar3 != 0 &&
         (iVar1 = FUN_802de218(param_9,param_10,uVar3,local_18), iVar1 == 0)) &&
        (iVar1 = FUN_80232c34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
        -1 < iVar1)))) {
      FUN_80004338(uVar2,uVar3 + iVar1 * 0xd8,0xd8);
      iVar1 = FUN_802de184(param_9,param_10,uVar2);
      if (iVar1 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
  }
  return;
}
