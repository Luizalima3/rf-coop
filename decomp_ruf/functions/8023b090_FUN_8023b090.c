// ===== 8023b090 FUN_8023b090 =====

undefined4
FUN_8023b090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,undefined4 param_11,uint param_12,uint param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = DAT_80571680;
  puVar7 = &DAT_804e5fa0;
  if ((param_10 == 0) || ((param_10 & 0x1f) == 0)) {
    if ((param_12 == 0) || ((param_12 & 0x1f) == 0)) {
      if ((param_13 == 0) || ((param_13 & 0x1f) == 0)) {
        DAT_80571678 = 1;
        uVar8 = (uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20];
        if ((int)-uVar8 < 0) {
          uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                                param_12,param_13,param_14,&DAT_804e5fa0,uVar8,in_stack_ffffffe8);
          FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                       param_13,param_14,puVar7,uVar8,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
          FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                       param_13,param_14,&DAT_804e5fa0,(&DAT_804e5fac)[DAT_80571680 * 8],
                       in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        (&DAT_804e5fa0)[DAT_80571680 * 8] = param_14;
        iVar2 = DAT_80571680 + 1;
        (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
        (&DAT_804e5fa8)[DAT_80571680 * 0x20] = 1;
        DAT_80571680 = iVar2;
        if (3 < iVar2) {
          DAT_80571680 = 0;
        }
        DAT_8057167c = DAT_8057167c + 1;
        puVar7 = &DAT_804e5fa0 + iVar1 * 8;
        if (3 < DAT_8057167c) {
          DAT_8057167c = 0;
        }
        *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8b;
        *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
        DAT_804e6064 = 0x20;
        DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
        if (param_10 == 0) {
          DAT_804e606c = 0;
        }
        else {
          DAT_804e606c = 0x2a4;
        }
        if (param_12 == 0) {
          DAT_804e6074 = 0;
        }
        else {
          DAT_804e6074 = param_11;
        }
        puVar9 = &DAT_804e6060;
        puVar5 = &DAT_804e6060;
        DAT_804e607c = 0x49e4;
        pcVar6 = FUN_8023aae0;
        DAT_804e6080 = &DAT_804e60c0;
        uVar3 = 3;
        uVar4 = 2;
        DAT_804e6084 = 0x20;
        DAT_804e6068 = param_10;
        DAT_804e6070 = param_12;
        DAT_804e6078 = param_13;
        iVar2 = FUN_80270114(DAT_80570af0,0x8b,3,2,-0x7fb19fa0,-0x7fdc5520,puVar7);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s______DVDLowOpenPartition__IOS_Io_80387df0,iVar2,uVar3,uVar4,puVar5,pcVar6,
                       puVar7,puVar9,in_stack_ffffffe8);
          uVar3 = 0;
          (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
        }
      }
      else {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__DVDLowOpenPartition__certificat_80387db8,param_10,param_11,param_12,param_13
                     ,param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
        uVar3 = 0;
      }
    }
    else {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowOpenPartition__certificat_80387db8,param_10,param_11,param_12,param_13,
                   param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
      uVar3 = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowOpenPartition__eTicket_me_80387d80,param_10,param_11,param_12,param_13,
                 param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
    uVar3 = 0;
  }
  return uVar3;
}
