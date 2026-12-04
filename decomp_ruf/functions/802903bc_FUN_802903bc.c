// ===== 802903bc FUN_802903bc =====

void FUN_802903bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,char *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort auStackY_3c [2];
  uint in_stack_ffffffc8;
  byte local_34 [6];
  short local_2e;
  
  uVar11 = FUN_802559fc();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  pcVar6 = param_12;
  uVar10 = extraout_f1;
  uVar3 = FUN_802965c8((undefined2 *)local_34);
  if ((((uVar3 & 0xff) == 0) && (local_2e == 0xf)) && (local_34[0] < 3)) {
    if (uVar2 == 4) {
      in_stack_ffffffc8 = CONCAT22(DAT_80348134,(short)in_stack_ffffffc8) & 0xbffff;
      FUN_802939d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_12,
                   auStackY_3c + 2,&DAT_80348130,pcVar6,param_13,param_14,param_15,param_16);
    }
    else if (uVar2 == 5) {
      in_stack_ffffffc8 = CONCAT22(DAT_80348134,(short)in_stack_ffffffc8);
      FUN_802939d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_12,
                   auStackY_3c + 2,&DAT_80348130,pcVar6,param_13,param_14,param_15,param_16);
    }
  }
  bVar9 = 1;
  while ((bVar9 <= (byte)PTR_DAT_80570de8[1] &&
         ((iVar8 = (uint)bVar9 * 4 - (uint)bVar9,
          (uint)uVar11 != (uint)(byte)PTR_DAT_80570de8[iVar8] ||
          (((byte)PTR_DAT_80570de8[iVar8 + 1] != 0xff &&
           (param_11 != (byte)PTR_DAT_80570de8[iVar8 + 1]))))))) {
    bVar9 = bVar9 + 1;
  }
  if (bVar9 <= (byte)PTR_DAT_80570de8[1]) {
    uVar3 = 0;
    puVar5 = PTR_DAT_80570de8;
    do {
      iVar8 = (uVar3 & 0xff) * 0x20;
      if (((&DAT_8053d6aa)[iVar8] != '\0') &&
         (iVar4 = FUN_8028d2d8(&DAT_8053d6a4 + iVar8,param_12), iVar4 == 0)) {
        uVar10 = FUN_8028d78c((int *)(&DAT_8053d68c + iVar8));
        (&DAT_8053d6aa)[iVar8] = 0;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    iVar8 = (uint)bVar9 * 4 - (uint)bVar9;
    iVar4 = (uVar2 & 0xff) * 8;
    if (PTR_DAT_80570dec[iVar4 + (uint)(byte)PTR_DAT_80570de8[iVar8 + 2] * 0x4a + 2] != '\0') {
      bVar9 = 0;
      while ((bVar9 < DAT_8053d6f8 &&
             (((iVar1 = (uint)bVar9 * 8 + (uint)bVar9,
               (uint)uVar11 != (uint)(byte)(&DAT_8053d6ff)[iVar1] ||
               (param_11 != (byte)(&DAT_8053d700)[iVar1])) ||
              (iVar1 = FUN_8028d2d8(&DAT_8053d6f9 + iVar1,param_12), iVar1 != 0))))) {
        bVar9 = bVar9 + 1;
      }
      if (PTR_DAT_80570dec[iVar4 + (uint)(byte)PTR_DAT_80570de8[iVar8 + 2] * 0x4a + 2] == '\x10') {
        if (bVar9 != DAT_8053d6f8) {
          for (; bVar9 < DAT_8053d6f8; bVar9 = bVar9 + 1) {
            uVar10 = FUN_80004338((uint)(&DAT_8053d6f9 + (uint)bVar9 * 8 + (uint)bVar9),
                                  (uint)(&DAT_8053d6f9 + (bVar9 + 1) * 9),9);
          }
          DAT_8053d6f8 = DAT_8053d6f8 - 1;
        }
      }
      else if ((uint)bVar9 == (uint)DAT_8053d6f8) {
        if (DAT_8053d6f8 == 5) {
          if (1 < DAT_80571b80) {
            FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                         s_bta_dm_act_no_more_connected_ser_80392b18,puVar5,pcVar6,param_13,param_14
                         ,param_15,param_16,in_stack_ffffffc8);
          }
          goto LAB_80290724;
        }
        iVar8 = (uint)bVar9 * 8 + (uint)bVar9;
        (&DAT_8053d6ff)[iVar8] = (char)uVar11;
        (&DAT_8053d700)[iVar8] = (char)param_11;
        uVar10 = FUN_8028d2a4(&DAT_8053d6f9 + iVar8,param_12);
        DAT_8053d6f8 = DAT_8053d6f8 + 1;
      }
      for (bVar7 = 0; bVar7 < DAT_8053d641; bVar7 = bVar7 + 1) {
        iVar4 = (uint)bVar7 * 0xb;
        iVar8 = FUN_8028d2d8(&DAT_8053d5f4 + iVar4,param_12);
        if (iVar8 == 0) {
          (&DAT_8053d5fd)[iVar4] = 0;
          (&DAT_8053d5fe)[iVar4] = 0;
          break;
        }
      }
      (&DAT_8053d701)[(uint)bVar9 * 8 + (uint)bVar9] = (char)((ulonglong)uVar11 >> 0x20);
      FUN_8029073c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
LAB_80290724:
  FUN_80255a48();
  return;
}
