// ===== 80228998 FUN_80228998 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228998(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 ,uint param_11,undefined4 param_12,undefined *param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar4;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  uVar11 = FUN_802559fc();
  uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uVar6 = param_12;
  uVar11 = FUN_8023029c();
  uVar5 = *(uint *)(iVar3 + 0x19c);
  if ((uVar5 & 2) == 0) {
    uVar9 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Non_recoverable_Exception__d_803799d4,uVar8,uVar5,uVar6,param_13,param_14
                         ,param_15,param_16,in_stack_ffffffd8);
    uVar4 = extraout_r4;
  }
  else {
    uVar9 = extraout_f1;
    if (((uVar8 == 6) && ((uVar5 & 0x100000) != 0)) && (DAT_804dfef0 != (code *)0x0)) {
      uVar8 = 0x10;
      FUN_80225068();
      dVar10 = (double)FUN_80225070();
      if (DAT_800000d8 != 0) {
        FUN_80227f18(dVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_800000d8,
                     extraout_r4_00);
      }
      FUN_802250ec();
      FUN_8022510c();
      uVar9 = FUN_80225070();
      if (DAT_800000d8 == iVar3) {
        FUN_8022eff0();
        param_13 = &DAT_804dfeb0;
        uVar5 = param_11;
        uVar6 = param_12;
        (*DAT_804dfef0)(0x10,iVar3);
        *(uint *)(iVar3 + 0x19c) = *(uint *)(iVar3 + 0x19c) & 0xffffdfff;
        DAT_800000d8 = 0;
        *(uint *)(iVar3 + 0x194) = *(uint *)(iVar3 + 0x194) & 0x6005f8ff;
        FUN_8022f02c();
        uVar9 = FUN_8022f538();
      }
      else {
        *(uint *)(iVar3 + 0x19c) = *(uint *)(iVar3 + 0x19c) & 0xffffdfff;
        DAT_800000d8 = 0;
      }
      FUN_80228008(iVar3);
    }
    iVar7 = (uVar8 & 0xff) * 4;
    if (*(int *)(&DAT_804dfeb0 + iVar7) != 0) {
      FUN_8022eff0();
      uVar5 = param_11;
      uVar6 = param_12;
      (**(code **)(&DAT_804dfeb0 + iVar7))(uVar8,iVar3);
      FUN_8022f02c();
      uVar9 = FUN_8022f538();
      FUN_80228008(iVar3);
    }
    if (uVar8 == 8) {
      FUN_80228008(iVar3);
    }
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Unhandled_Exception__d_803799f4,uVar8,uVar5,uVar6,param_13,param_14,
                         param_15,param_16,in_stack_ffffffd8);
    uVar4 = extraout_r4_01;
  }
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570a5c,
                       uVar4,uVar5,uVar6,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  uVar9 = FUN_80228228(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       extraout_r4_02,uVar5,uVar6,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DSISR___0x_08x_DAR___0x_08x_80379a0c,param_11,param_12,uVar6,param_13,
                       param_14,param_15,param_16,in_stack_ffffffd8);
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_TB___0x_016llx_80379a40,extraout_r4_03,(int)((ulonglong)uVar11 >> 0x20),
                       (int)uVar11,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  switch(uVar8) {
  case 2:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Instruction_at_0x_x__read_from_S_80379a50,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 3:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Attempted_to_fetch_instruction_f_80379ab0,*(undefined4 *)(iVar3 + 0x198),
                         uVar6,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 5:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Instruction_at_0x_x__read_from_S_80379afc,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 6:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Program_exception___Possible_ill_80379b60,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 0xf:
    uVar11 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80570a5c,extraout_r4_04,uVar6,uVar4,param_13,param_14,param_15,
                          param_16,in_stack_ffffffd8);
    uVar1 = DAT_cc005030;
    uVar2 = DAT_cc005032;
    uVar11 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_AI_DMA_Address___0x_04x_04x_80379bc0,(uint)uVar1,(uint)uVar2,uVar4,
                          param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar1 = DAT_cc005020;
    uVar2 = DAT_cc005022;
    uVar5 = (uint)uVar2;
    uVar11 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_ARAM_DMA_Address___0x_04x_04x_80379be0,(uint)uVar1,uVar5,uVar4,param_13,
                          param_14,param_15,param_16,in_stack_ffffffd8);
    uVar9 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_DI_DMA_Address___0x_08x_80379c00,_DAT_cd006014,uVar5,uVar4,param_13,
                         param_14,param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Last_interrupt___d___SRR0___0x_0_80379c1c,(int)DAT_805714dc,DAT_805714d8,uVar4,
               DAT_805714e0,DAT_805714e4,param_15,param_16,in_stack_ffffffd8);
  FUN_802250a8();
  FUN_80255a48();
  return;
}
