// ===== 8028cd14 FUN_8028cd14 =====

undefined4
FUN_8028cd14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  
  DAT_80571b74 = 0;
  FUN_8028b590();
  FUN_8028b784();
  FUN_8029e848();
  DAT_80571b6c = &DAT_80570e18;
  DAT_80571b68 = &PTR_LAB_80348118;
  uVar2 = FUN_8028cad4();
  while( true ) {
    if (DAT_80570dd0 == 0) break;
    uVar2 = FUN_8028b6d4();
  }
  FUN_8028ce54(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8022671c((undefined4 *)&DAT_8053d400);
  uVar2 = FUN_8023029c();
  FUN_802269ec(&DAT_8053d400,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,
               DAT_800000f8 / 2000 & 0x7fffffe,&LAB_8028ccfc);
  FUN_8028b6c8();
  while( true ) {
    uVar1 = FUN_8028fe30();
    if ((uVar1 & 0xff) != 0) break;
    FUN_8028b6d4();
  }
  return 0;
}
