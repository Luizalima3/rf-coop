// ===== 8023aca4 FUN_8023aca4 =====

undefined4
FUN_8023aca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r30;
  undefined8 uVar9;
  
  if (DAT_80571685 == '\0') {
    DAT_80571685 = '\x01';
    iVar2 = FUN_8026f178();
    if (iVar2 != 0) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_IPCCltInit_returned_error___d_80387aa8,iVar2,param_11,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      return 0;
    }
    uVar3 = FUN_8026ed38();
    uVar4 = FUN_8026ed30();
    if ((uVar3 & 0x1f) != 0) {
      uVar3 = uVar3 + 0x1f & 0x1f;
    }
    if (uVar4 < uVar3 + 0x80) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__ddrAllocAligned32__Not_enough_s_80387ac8,0x80,param_11,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
    }
    uVar9 = FUN_8026ed40(uVar3 + 0x80);
    DAT_80571694 = uVar3;
    if (uVar3 == 0) {
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_Allocation_of_diCommand_blocks_f_80387b04,extraout_r4,param_11,param_12,
                   param_13,param_14,param_15,param_16,unaff_r30);
      bVar1 = false;
    }
    else {
      pcVar5 = (char *)FUN_8026ed38();
      pcVar6 = (char *)FUN_8026ed30();
      if (((uint)pcVar5 & 0x1f) != 0) {
        pcVar5 = (char *)((uint)(pcVar5 + 0x1f) & 0x1f);
      }
      if (pcVar6 < pcVar5 + 0x20) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__ddrAllocAligned32__Not_enough_s_80387ac8,0x20,param_11,param_12,param_13,
                     param_14,param_15,param_16,unaff_r30);
      }
      uVar9 = FUN_8026ed40(pcVar5 + 0x20);
      DAT_80571690 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Allocation_of_pathBuf_failed_80387b2c,extraout_r4_00,param_11,param_12,
                     param_13,param_14,param_15,param_16,unaff_r30);
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      return 0;
    }
    if (DAT_80571684 == '\0') {
      DAT_804e5fa0 = 0;
      DAT_804e5fa4 = 0;
      DAT_804e5fa8 = 0;
      DAT_804e5fac = 0xfeebdaed;
      DAT_804e5fb0 = 0;
      DAT_804e5fc0 = 0;
      DAT_804e5fc4 = 0;
      DAT_804e5fc8 = 0;
      DAT_804e5fcc = 0xfeebdaed;
      DAT_804e5fd0 = 1;
      DAT_804e5fe0 = 0;
      DAT_804e5fe4 = 0;
      DAT_804e5fe8 = 0;
      DAT_804e5fec = 0xfeebdaed;
      DAT_804e5ff0 = 2;
      param_12 = 3;
      DAT_804e6000 = 0;
      DAT_804e6004 = 0;
      DAT_804e6008 = 0;
      DAT_804e600c = 0xfeebdaed;
      DAT_804e6010 = 3;
      DAT_80571680 = 0;
      DAT_80571684 = '\x01';
    }
  }
  uVar8 = 0x20;
  uVar9 = FUN_8025bdf4((int)DAT_80571690,-0x7fa8f508,0x20);
  uVar7 = 0;
  DAT_80570af0 = FUN_8026f5f8(DAT_80571690,0);
  if (DAT_80570af0 < 0) {
    if (DAT_80570af0 == -5) {
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowInit__Error__IOS_Open_fai_80387be0,uVar7,uVar8,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      uVar7 = 0;
    }
    else {
      if (DAT_80570af0 < -5) {
        if (-7 < DAT_80570af0) {
          FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__DVDLowInit__Error__IOS_Open_fai_80387b4c,uVar7,uVar8,param_12,param_13,
                       param_14,param_15,param_16,unaff_r30);
          return 0;
        }
      }
      else if (DAT_80570af0 == -1) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__DVDLowInit__Error__IOS_Open_fai_80387b98,uVar7,uVar8,param_12,param_13,
                     param_14,param_15,param_16,unaff_r30);
        return 0;
      }
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowInit__IOS_Open_failed__er_80387c2c,DAT_80570af0,uVar8,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}
