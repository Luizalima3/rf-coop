// ===== 80292870 FUN_80292870 =====

/* WARNING: Removing unreachable block (ram,0x80292b0c) */
/* WARNING: Removing unreachable block (ram,0x80292a30) */
/* WARNING: Removing unreachable block (ram,0x80292b58) */

void FUN_80292870(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  char *pcVar8;
  ushort uVar10;
  uint uVar9;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  uVar11 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  uVar5 = (uint)uVar11;
  uVar10 = 0;
  uVar11 = extraout_f1;
  FUN_8000443c((int)(auStackY_3c + 4),0,0x20);
  if (iVar2 != 0) {
    uVar9 = (uint)*(byte *)(iVar2 + 0x1c);
    if (3 < DAT_80571b80) {
      if (uVar9 == 2) {
        pcVar8 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar9 < 2) {
        if (uVar9 == 0) {
          pcVar8 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar8 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar9 < 4) {
        pcVar8 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar8 = s_unknown_HID_Host_state_803930f0;
      }
      pcVar3 = FUN_80292d10(uVar5);
      uVar11 = FUN_8028cc9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                            s_bta_hh_sm_execute__State_0x_02x___80393108,uVar9,pcVar8,pcVar3,
                            param_14,param_15,param_16,in_stack_ffffffc8);
    }
    iVar6 = (uVar5 & 0xff) * 2;
    puVar7 = (&PTR_DAT_80348418)[*(byte *)(iVar2 + 0x1c) - 1];
    *(undefined *)(iVar2 + 0x1c) = puVar7[iVar6 + 1];
    uVar1 = (uint)(byte)puVar7[iVar6];
    if (uVar1 != 0xc) {
      uVar11 = (*(code *)(&PTR_FUN_803483a0)[uVar1])(iVar2,param_11);
    }
    uVar1 = (uint)*(byte *)(iVar2 + 0x1c);
    if ((uVar9 != uVar1) && (4 < DAT_80571b80)) {
      if (uVar9 == 2) {
        pcVar8 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar9 < 2) {
        if (uVar9 == 0) {
          pcVar8 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar8 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar9 < 4) {
        pcVar8 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar8 = s_unknown_HID_Host_state_803930f0;
      }
      if (uVar1 == 2) {
        pcVar3 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar1 < 2) {
        if (uVar1 == 0) {
          pcVar3 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar3 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar1 < 4) {
        pcVar3 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar3 = s_unknown_HID_Host_state_803930f0;
      }
      pcVar4 = FUN_80292d10(uVar5 & 0xff);
      FUN_8028cc9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_HH_State_Change____s___>___s__af_8039313c,pcVar8,pcVar3,pcVar4,param_14,
                   param_15,param_16,in_stack_ffffffc8);
    }
    goto LAB_80292bac;
  }
  if (DAT_8053d94c == (code *)0x0) goto LAB_80292bac;
  if (uVar5 == 0x1708) {
    uVar10 = (ushort)*(byte *)(param_11 + 8);
  }
  else if ((int)uVar5 < 0x1708) {
    if (uVar5 == 0x1701) {
      uVar10 = 3;
    }
    else {
      if ((0x1700 < (int)uVar5) || ((int)uVar5 < 0x1700)) goto LAB_802929c8;
      uVar10 = 2;
      FUN_8028d2a4(auStackY_3c + 4,(undefined1 *)(param_11 + 8));
    }
  }
  else if (uVar5 == 0x170a) {
    uVar10 = *(ushort *)(param_11 + 0x10);
    if (uVar10 == 0xb) {
      FUN_8028d2a4(auStackY_3c + 4,(undefined1 *)(param_11 + 8));
    }
  }
  else {
LAB_802929c8:
    if (DAT_80571b80 != 0) {
      FUN_8028cc6c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_wrong_device_handle____d__80393090,(uint)*(ushort *)(param_11 + 6),param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
  }
  if (uVar10 != 0) {
    (*DAT_8053d94c)(uVar10,auStackY_3c + 4);
  }
LAB_80292bac:
  FUN_80255a54();
  return;
}
