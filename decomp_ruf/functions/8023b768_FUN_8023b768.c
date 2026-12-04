// ===== 8023b768 FUN_8023b768 =====

void FUN_8023b768(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,uint param_12,
                 undefined4 *param_13,uint param_14,uint param_15,uint param_16,undefined4 param_17)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  ulonglong uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  iVar1 = DAT_80571680;
  iVar3 = (int)uVar9;
  if ((((iVar3 == 0) || (param_11 == (undefined4 *)0x0)) || (param_12 == 0)) ||
     (((param_13 == (undefined4 *)0x0 || (param_14 == 0)) || ((param_15 == 0 || (param_16 == 0))))))
  {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__Error__NULL_pointer_argumen_80387f80,
                 s_DVDLowGetNoDiscOpenPartitionPara_80388024,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffd8);
  }
  else if (((((uVar9 & 0x1f) == 0) && (((uint)param_11 & 0x1f) == 0)) &&
           (((param_12 & 0x1f) == 0 &&
            (((((uint)param_13 & 0x1f) == 0 && ((param_14 & 0x1f) == 0)) && ((param_15 & 0x1f) == 0)
             ))))) && ((param_16 & 0x1f) == 0)) {
    DAT_80571678 = 1;
    if ((int)-(uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20] < 0) {
      uVar8 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Something_overwrote_80387cc8,iVar3,param_11,param_12,param_13,
                   param_14,param_15,param_16,in_stack_ffffffd8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    (&DAT_804e5fa0)[DAT_80571680 * 8] = param_17;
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
    *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x90;
    *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = (int)(uVar9 >> 0x20);
    DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
    uVar4 = 7;
    DAT_804e6064 = 0x20;
    DAT_804e606c = 4;
    DAT_804e6074 = 4;
    DAT_804e607c = 0x2a4;
    DAT_804e6084 = 4;
    DAT_804e608c = *param_11;
    pcVar6 = FUN_8023aae0;
    DAT_804e6094 = 4;
    DAT_804e609c = *param_13;
    puVar5 = &DAT_804e6060;
    DAT_804e60a4 = 4;
    DAT_804e60ac = 0x18000;
    DAT_804e6068 = param_11;
    DAT_804e6070 = param_13;
    DAT_804e6078 = iVar3;
    DAT_804e6080 = param_11;
    DAT_804e6088 = param_12;
    DAT_804e6090 = param_13;
    DAT_804e6098 = param_14;
    DAT_804e60a0 = param_15;
    DAT_804e60a8 = param_16;
    iVar3 = FUN_80270114(DAT_80570af0,0x90,3,7,-0x7fb19fa0,-0x7fdc5520,puVar7);
    if (iVar3 != 0) {
      FUN_80228554(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_______s__IOS_IoctlvAsync_returne_80387ff4,
                   s_DVDLowGetNoDiscOpenPartitionPara_80388024,iVar3,uVar4,puVar5,pcVar6,puVar7,
                   param_16,in_stack_ffffffd8);
      (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
    }
  }
  else {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__pointer_argument_is_unalign_80388048,
                 s_DVDLowGetNoDiscOpenPartitionPara_80388024,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80255a4c();
  return;
}
