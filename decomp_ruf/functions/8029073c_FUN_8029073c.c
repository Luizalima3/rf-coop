// ===== 8029073c FUN_8029073c =====

void FUN_8029073c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  byte *pbVar4;
  uint in_r6;
  undefined *in_r7;
  undefined1 *in_r8;
  uint in_r9;
  undefined4 in_r10;
  byte bVar6;
  int iVar5;
  byte bVar7;
  undefined *puVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  ushort auStack_44 [4];
  undefined1 local_3c;
  
  uVar14 = FUN_802559f0();
  pcVar2 = (char *)((ulonglong)uVar14 >> 0x20);
  pbVar4 = (byte *)0x80540000;
  bVar10 = 0;
  uVar9 = 0;
  bVar3 = 0;
  puVar8 = (undefined *)0x0;
  bVar7 = 0;
  bVar6 = 0;
  if (DAT_8053d641 != 0) {
    uVar13 = extraout_f1;
    for (bVar11 = 0; bVar11 < DAT_8053d641; bVar11 = bVar11 + 1) {
      iVar5 = (uint)bVar11 * 0xb;
      iVar12 = FUN_8028d2d8(&DAT_8053d5f4 + iVar5,pcVar2);
      if (iVar12 == 0) {
        puVar8 = &DAT_8053d5f4 + iVar5;
        bVar3 = (&DAT_8053d5fe)[iVar5];
        break;
      }
    }
    if (puVar8 != (undefined *)0x0) {
      bVar11 = 0;
      while( true ) {
        if (DAT_8053d6f8 <= bVar11) break;
        iVar5 = (uint)bVar11 * 8 + (uint)bVar11;
        iVar12 = FUN_8028d2d8(&DAT_8053d6f9 + iVar5,pcVar2);
        if (iVar12 == 0) {
          in_r8 = &DAT_8053d6f8 + iVar5;
          in_r9 = 1;
          in_r6 = (uint)(byte)PTR_DAT_80570de8[1];
          while( true ) {
            if (in_r6 < (in_r9 & 0xff)) break;
            iVar12 = (in_r9 & 0xff) * 4 - (in_r9 & 0xff);
            if (PTR_DAT_80570de8[iVar12] == (&DAT_8053d6ff)[iVar5]) {
              if ((PTR_DAT_80570de8[iVar12 + 1] == -1) ||
                 (PTR_DAT_80570de8[iVar12 + 1] == (&DAT_8053d700)[iVar5])) break;
            }
            in_r9 = in_r9 + 1;
          }
          pbVar4 = PTR_DAT_80570dec +
                   (uint)(byte)PTR_DAT_80570de8[((in_r9 & 0xff) * 4 - (in_r9 & 0xff)) + 2] * 0x4a;
          pbVar1 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8 + 2;
          bVar7 = bVar7 | *pbVar4;
          in_r7 = PTR_DAT_80570de8;
          if ((bVar3 & *pbVar1) == 0) {
            pbVar4 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8;
            bVar6 = bVar6 | pbVar4[2];
            if (bVar10 < pbVar4[2]) {
              uVar9 = (uint)*(ushort *)(pbVar4 + 4);
              bVar10 = *pbVar1;
            }
          }
          else {
            pbVar1 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8 + 6;
            if ((bVar3 & *pbVar1) == 0) {
              pbVar4 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8;
              bVar6 = bVar6 | pbVar4[6];
              if (bVar10 < pbVar4[6]) {
                uVar9 = (uint)*(ushort *)(pbVar4 + 8);
                bVar10 = *pbVar1;
              }
            }
          }
        }
        bVar11 = bVar11 + 1;
      }
      if ((bVar10 & 3) != 0) {
        if (((bVar10 & bVar7) == 0) && (bVar10 = bVar7 & bVar6 & 3, bVar10 == 0)) {
          uVar9 = 0;
        }
      }
      if (((int)uVar14 == 0) && (uVar9 != 0)) {
        bVar3 = 0;
        iVar12 = 3;
        do {
          iVar5 = (uint)bVar3 * 0x20;
          if ((&DAT_8053d6aa)[iVar5] == '\0') {
            (&DAT_8053d6aa)[iVar5] = 1;
            FUN_8028d2a4(&DAT_8053d6a4 + iVar5,pcVar2);
            (&DAT_8053d694)[(uint)bVar3 * 8] = FUN_80290b34;
            FUN_8028d76c((int *)(&DAT_8053d68c + iVar5),0,uVar9);
            goto LAB_80290aa4;
          }
          bVar3 = bVar3 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        if (bVar3 == 3) {
          if (1 < DAT_80571b80) {
            FUN_8028cc54(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                         s_bta_dm_act_no_more_pm_timers_80392b44,pbVar4,in_r6,in_r7,in_r8,in_r9,
                         in_r10,in_stack_ffffffb8);
          }
          goto LAB_80290aa4;
        }
      }
      if (bVar10 != 0) {
        if (bVar10 == 1) {
          puVar8[9] = 1;
          FUN_80298dbc((int)pcVar2,auStackY_4c + 5);
          if ((char)((uint)in_stack_ffffffb8 >> 0x10) != '\x03') {
            FUN_80298bec((uint)DAT_8053d689,pcVar2,(ushort *)(PTR_DAT_80570df0 + 10));
          }
        }
        else if (bVar10 == 2) {
          puVar8[9] = 2;
          FUN_80298dbc((int)pcVar2,auStackY_4c + 4);
          if ((char)((uint)in_stack_ffffffb8 >> 0x18) != '\x02') {
            FUN_80298bec((uint)DAT_8053d689,pcVar2,(ushort *)PTR_DAT_80570df0);
          }
        }
        else if (bVar10 == 4) {
          local_3c = 0;
          FUN_80298bec((uint)DAT_8053d689,pcVar2,auStack_44);
        }
      }
    }
  }
LAB_80290aa4:
  FUN_80255a3c();
  return;
}
