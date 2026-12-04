// ===== 8023b2f8 FUN_8023b2f8 =====

void FUN_8023b2f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,undefined4 param_15)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 extraout_f1_00;
  ulonglong uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a0c();
  iVar1 = DAT_80571680;
  iVar3 = (int)uVar11;
  puVar9 = &DAT_804e5fa0;
  if ((param_14 == 0) || ((param_14 & 0x1f) == 0)) {
    if (param_12 == 0) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s___s__tmd_parameter_cannot_be_NUL_80387e78,
                   s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,0,param_13,param_14,param_15
                   ,&DAT_804e5fa0,in_stack_ffffffe8);
    }
    else if ((param_12 & 0x1f) == 0) {
      if (iVar3 == 0) {
        FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___s__eTicketView_parameter_canno_80387f10,
                     s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14
                     ,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
      }
      else if ((uVar11 & 0x1f) == 0) {
        DAT_80571678 = 1;
        if ((int)-(uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20] < 0) {
          uVar10 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                                param_12,param_13,param_14,param_15,&DAT_804e5fa0,in_stack_ffffffe8)
          ;
          FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                       param_13,param_14,param_15,puVar9,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Something_overwrote_80387cc8,iVar3,param_11,param_12,param_13,
                       param_14,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        (&DAT_804e5fa0)[DAT_80571680 * 8] = param_15;
        iVar2 = DAT_80571680 + 1;
        (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
        (&DAT_804e5fa8)[DAT_80571680 * 0x20] = 1;
        DAT_80571680 = iVar2;
        if (3 < iVar2) {
          DAT_80571680 = 0;
        }
        DAT_8057167c = DAT_8057167c + 1;
        puVar8 = &DAT_804e5fa0 + iVar1 * 8;
        if (3 < DAT_8057167c) {
          DAT_8057167c = 0;
        }
        *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x94;
        *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = (int)(uVar11 >> 0x20);
        DAT_804e6064 = 0x20;
        DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
        DAT_804e606c = 0xd8;
        if (param_14 == 0) {
          DAT_804e607c = 0;
        }
        else {
          DAT_804e607c = param_13;
        }
        puVar6 = &DAT_804e6060;
        DAT_804e6080 = &DAT_804e60c0;
        pcVar7 = FUN_8023aae0;
        DAT_804e6084 = 0x20;
        uVar4 = 4;
        uVar5 = 1;
        DAT_804e6068 = iVar3;
        DAT_804e6070 = param_12;
        DAT_804e6074 = param_11;
        DAT_804e6078 = param_14;
        iVar3 = FUN_80270114(DAT_80570af0,0x94,4,1,-0x7fb19fa0,-0x7fdc5520,puVar8);
        if (iVar3 != 0) {
          FUN_80228554(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s______DVDLowOpenPartition__IOS_Io_80387df0,iVar3,uVar4,uVar5,puVar6,pcVar7,
                       puVar8,puVar9,in_stack_ffffffe8);
          (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
        }
      }
      else {
        FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___s__eTicketView_memory_is_unali_80387f3c,
                     s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14
                     ,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
      }
    }
    else {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s___s__tmd_memory_is_unaligned_80387e9c,
                   s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14,
                   param_15,&DAT_804e5fa0,in_stack_ffffffe8);
    }
  }
  FUN_80255a58();
  return;
}
