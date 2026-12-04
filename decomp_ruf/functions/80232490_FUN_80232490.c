// ===== 80232490 FUN_80232490 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80232490(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  if (DAT_80571580 == 0) {
    for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
      FUN_8022fe50(iVar1);
    }
    iVar2 = _DAT_80003128 - 0x1320;
    iVar1 = FUN_8022f550(iVar2,&LAB_802323a4,0,_DAT_80003128,0x1000,0,0);
    if (iVar1 == 0) {
      FUN_8022e19c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_8022fbb8(iVar2);
  }
  else {
    for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
      if (iVar1 != DAT_80571580) {
        FUN_8022fe50(iVar1);
      }
    }
    FUN_8022671c((undefined4 *)&DAT_804e1000);
    FUN_8022697c(&DAT_804e1000,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0xf0 >> 0x20),
                 (DAT_800000f8 >> 2) * 0xf0,FUN_8023204c);
    while (0 < *(int *)(DAT_80571580 + 0x2cc)) {
      FUN_8022fbb8(DAT_80571580);
    }
  }
  return;
}
