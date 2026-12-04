// ===== 8004ef30 FUN_8004ef30 =====

undefined4
FUN_8004ef30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r26;
  undefined8 extraout_f1;
  
  if (DAT_803c8128 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_803c8128 != 1) {
      FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsSoundLib_cpp_803364f8,0x9c,s___SND_LIB_OPEN_ARCHIVE_FILE_FALS_80336507,in_r6,
                   in_r7,in_r8,in_r9,in_r10,unaff_r26);
    }
    pcVar2 = DAT_803c6a80;
    uVar1 = DAT_803c67e8;
    DAT_803c6df8 = (*DAT_803c6a80)(DAT_803c67e8);
    FUN_802f8cbc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc3993c,
                 DAT_803c6df8,uVar1,in_r6,in_r7,in_r8,in_r9,in_r10);
    iVar4 = FUN_80303508(&DAT_803c65d0,-0x7fc3993c);
    iVar5 = FUN_80303640(&DAT_803c65d0,-0x7fc3993c);
    DAT_803c6dfc = (*DAT_803c6a80)(iVar4);
    DAT_803c6e00 = (*DAT_803c6a80)(iVar5 + 0x19000);
    FUN_80303404(&DAT_803c65d0,&DAT_803c66c4,DAT_803c6dfc,iVar4,DAT_803c6e00,iVar5 + 0x19000);
    iVar4 = FUN_803011ec(&DAT_803c6860,-0x7fc3993c);
    iVar5 = (*pcVar2)();
    FUN_80301240(-0x7fc397a0,&DAT_803c66c4,iVar5,iVar4);
    DAT_803c6df4 = 1;
    uVar3 = 1;
    DAT_803c687c = 0x20;
  }
  return uVar3;
}
