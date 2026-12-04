// ===== 80225ac8 FUN_80225ac8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80225ac8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r30;
  undefined8 uVar12;
  
  uVar12 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Revolution_OS_80379128,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16,unaff_r30);
  pcVar9 = s_01_38_43_8037915c;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Kernel_built____s__s_80379138,s_Jan_30_2008_80379150,s_01_38_43_8037915c,
                        param_12,param_13,param_14,param_15,param_16,unaff_r30);
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Console_Type___80379168,extraout_r4,pcVar9,param_12,param_13,param_14,
                        param_15,param_16,unaff_r30);
  uVar2 = FUN_80225448();
  uVar7 = uVar2 & 0xf0000000;
  if (uVar7 != 0x10000000) {
    if ((int)uVar7 < 0x10000000) {
      if (uVar7 == 0) {
        if (uVar2 == 0x20) {
          uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_Pre_production_board_2_2_803791ac,0,pcVar9,param_12,param_13,
                                param_14,param_15,param_16,unaff_r30);
          goto LAB_80225c8c;
        }
        if ((int)uVar2 < 0x20) {
          if (uVar2 == 0x12) {
            uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_Pre_production_board_2_1_80379190,0,pcVar9,param_12,param_13,
                                  param_14,param_15,param_16,unaff_r30);
            goto LAB_80225c8c;
          }
          if (((int)uVar2 < 0x12) && (0x10 < (int)uVar2)) {
            uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_Pre_production_board_1_80379178,0,pcVar9,param_12,param_13,
                                  param_14,param_15,param_16,unaff_r30);
            goto LAB_80225c8c;
          }
        }
        else if (uVar2 == 0x100) {
          uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80570a1c,0,pcVar9,param_12,param_13,param_14,param_15,param_16,
                                unaff_r30);
          goto LAB_80225c8c;
        }
        uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_Retail__d_803791c8,uVar2,pcVar9,param_12,param_13,param_14,param_15,
                              param_16,unaff_r30);
        goto LAB_80225c8c;
      }
    }
    else if (uVar7 == 0x20000000) {
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_TDEV_based_emulation_HW_d_80379244,(uVar2 & 0xfffffff) - 3,pcVar9,
                            param_12,param_13,param_14,param_15,param_16,unaff_r30);
      goto LAB_80225c8c;
    }
    uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80570a24,uVar2,pcVar9,param_12,param_13,param_14,param_15,param_16,
                          unaff_r30);
    goto LAB_80225c8c;
  }
  uVar10 = uVar2 + 0xeffffff8;
  uVar7 = uVar10;
  if (uVar10 < 0x1a) {
    uVar7 = uVar10 * 4;
    puVar8 = (&switchD_80225bec::switchdataD_803792d0)[uVar10];
    switch(uVar10) {
    case 0:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_Revolution_Emulator_80379210,puVar8,uVar7,param_12,param_13,param_14,
                            param_15,param_16,unaff_r30);
      break;
    default:
      goto switchD_80225bec_caseD_10000009;
    case 8:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_0_80379204,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 9:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_1_803791f8,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 10:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_2_803791ec,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 0x18:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_2_0_803791e0,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 0x19:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_2_1_803791d4,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
    }
  }
  else {
switchD_80225bec_caseD_10000009:
    uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_Emulation_platform___08x__80379228,uVar2,uVar7,param_12,param_13,
                          param_14,param_15,param_16,unaff_r30);
  }
LAB_80225c8c:
  uVar2 = _DAT_c0003144;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Firmware____d__d__d_80379260,_DAT_c0003140 >> 0x10 & 0xff,
                        _DAT_c0003140 >> 8 & 0xff,_DAT_c0003140 & 0xff,param_13,param_14,param_15,
                        param_16,unaff_r30);
  uVar11 = uVar2 >> 0x10 & 0xf;
  uVar10 = uVar2 >> 8 & 0xf;
  iVar1 = (uVar2 & 0xf) + (uVar2 >> 4 & 0xf) * 10 + 2000;
  uVar7 = uVar10 + (uVar2 >> 0xc & 0xf) * 10 & 0xff;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s___d__d__d__8037927c,uVar11 + (uVar2 >> 0x14 & 0xf) * 10 & 0xff,uVar7,iVar1
                        ,uVar10,uVar11,param_15,param_16,unaff_r30);
  iVar3 = FUN_8022cd44();
  iVar4 = FUN_8022cd38();
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Memory__d_MB_80379288,(uint)(iVar4 + iVar3) >> 0x14,uVar7,iVar1,uVar10,
                        uVar11,param_15,param_16,unaff_r30);
  uVar5 = FUN_802271b0();
  uVar6 = FUN_802271c8();
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_MEM1_Arena___0x_x___0x_x_80379298,uVar6,uVar5,iVar1,uVar10,uVar11,param_15
                        ,param_16,unaff_r30);
  uVar5 = FUN_802271b8();
  uVar6 = FUN_802271d0();
  FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_MEM2_Arena___0x_x___0x_x_803792b4,uVar6,uVar5,iVar1,uVar10,uVar11,param_15,param_16
               ,unaff_r30);
  return;
}
