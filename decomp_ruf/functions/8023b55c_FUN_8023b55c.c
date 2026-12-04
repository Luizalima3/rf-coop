// ===== 8023b55c FUN_8023b55c =====

undefined4
FUN_8023b55c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  if ((param_10 == 0) || (param_11 == 0)) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__Error__NULL_pointer_argumen_80387f80,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  if ((param_10 & 0x1f) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__numTmdBytes_memory_is_unali_80387fa4,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  if ((param_11 & 0x1f) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__certificates_memory_is_unal_80387fcc,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  iVar3 = DAT_80571680 * 0x20;
  puVar8 = &DAT_804e5fa0;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  DAT_80571678 = 1;
  uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar5 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,param_12
                          ,uVar5,puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                 puVar6,puVar8,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar6 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x92;
  puVar8 = &DAT_804e6060;
  uVar9 = 0x20;
  pcVar7 = FUN_8023aae0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  uVar4 = 2;
  DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
  DAT_804e6064 = 0x20;
  DAT_804e606c = 4;
  DAT_804e6074 = 4;
  DAT_804e6068 = param_10;
  DAT_804e6070 = param_11;
  iVar3 = FUN_80270114(DAT_80570af0,0x92,1,2,-0x7fb19fa0,-0x7fdc5520,puVar6);
  if (iVar3 == 0) {
    return 1;
  }
  FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_______s__IOS_IoctlvAsync_returne_80387ff4,s_DVDLowGetNoDiscBufferSizes_80387f64,
               iVar3,uVar4,puVar8,pcVar7,puVar6,uVar9,unaff_r30);
  (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  return 0;
}
