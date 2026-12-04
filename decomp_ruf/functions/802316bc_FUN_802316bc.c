// ===== 802316bc FUN_802316bc =====

undefined4
FUN_802316bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  int aiStack_98 [36];
  
  uVar3 = FUN_80004338(0x804e0f20,param_9,0x20);
  DAT_804e0f20 = DAT_804e0f24 + DAT_804e0f28 + DAT_804e0f2c + DAT_804e0f30 + DAT_804e0f34 +
                 DAT_804e0f38 + DAT_804e0f3c;
  iVar1 = FUN_80271a64(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__title_00000001_00000002_data_st_80386a90,aiStack_98,2,DAT_804e0f20,in_r7,
                       in_r8,in_r9,in_r10);
  if (iVar1 == 0) {
    iVar1 = FUN_80271228(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98,
                         0x804e0f20,0x20);
    if (iVar1 == 0x20) {
      iVar1 = FUN_80271ce4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98)
      ;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      FUN_80271ce4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
