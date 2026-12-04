// ===== 802a88bc FUN_802a88bc =====

void FUN_802a88bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_r6;
  ushort *puVar12;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar13;
  char *pcVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  puVar8 = (ushort *)FUN_80255a00();
  uVar4 = puVar8[2];
  pcVar14 = (char *)0x0;
  bVar1 = *(byte *)((int)puVar8 + uVar4 + 9);
  uVar11 = bVar1 >> 4 & 3;
  uVar13 = CONCAT11(bVar1,*(undefined1 *)((int)puVar8 + uVar4 + 8)) & 0xfff;
  if (uVar11 == 2) {
    uVar15 = extraout_f1;
    puVar9 = FUN_802a9a34(uVar13);
    if (puVar9 == (undefined1 *)0x0) {
      uVar11 = (uint)*(byte *)((int)puVar8 + uVar4 + 0x10);
      if ((((puVar8[3] == 0) &&
           (CONCAT11(*(undefined1 *)((int)puVar8 + uVar4 + 0xf),
                     *(undefined1 *)((int)puVar8 + uVar4 + 0xe)) == 1)) &&
          ((uVar11 == 10 || (uVar11 == 2)))) &&
         (uVar10 = FUN_8029c1fc(uVar13), (uVar10 & 0xff) == 0)) {
        if (1 < DAT_80540a20) {
          FUN_8028cccc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___holding_ACL_for_unknown_h_8039680c,uVar13,(uint)puVar8[3],1,uVar11,
                       (uint)DAT_805411e8,in_r10,in_stack_ffffffd8);
        }
        puVar8[3] = 2;
        FUN_8028a77c((int *)&DAT_805411e0,(int)puVar8);
        if (DAT_805411e8 == 1) {
          FUN_8028d220((int *)&DAT_805411ec,4,1);
        }
      }
      else {
        FUN_8028a35c((int)puVar8);
      }
    }
    else {
      uVar2 = *(undefined1 *)((int)puVar8 + uVar4 + 0xb);
      bVar1 = *(byte *)((int)puVar8 + uVar4 + 10);
      uVar10 = (uint)bVar1;
      puVar8[2] = puVar8[2] + 4;
      uVar6 = CONCAT11(uVar2,bVar1);
      bVar1 = *(byte *)((int)puVar8 + uVar4 + 0xd);
      uVar13 = (uint)bVar1;
      uVar11 = (uint)CONCAT11(*(undefined1 *)((int)puVar8 + uVar4 + 0xf),
                              *(undefined1 *)((int)puVar8 + uVar4 + 0xe));
      puVar7 = (ushort *)(uint)CONCAT11(bVar1,*(undefined1 *)((int)puVar8 + uVar4 + 0xc));
      if ((uVar11 < 3) || (pcVar14 = FUN_802aae88((int)puVar9,uVar11), pcVar14 != (char *)0x0)) {
        if (uVar6 < 4) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___got_incorrect_hci_header_80396878,uVar13,uVar10,in_r7,in_r8,in_r9
                         ,in_r10,in_stack_ffffffd8);
          }
          FUN_8028a35c((int)puVar8);
        }
        else {
          uVar5 = puVar8[2];
          puVar8[1] = uVar6 - 4;
          puVar8[2] = uVar5 + 4;
          puVar12 = (ushort *)(uint)(ushort)(uVar6 - 4);
          if (puVar7 == puVar12) {
            if (uVar11 == 1) {
              FUN_802a8bec(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,
                           (int)puVar8 + uVar4 + 0x10,puVar7,puVar12,in_r7,in_r8,in_r9,in_r10);
              FUN_8028a35c((int)puVar8);
            }
            else if (uVar11 == 2) {
              uVar2 = *(undefined1 *)((int)puVar8 + uVar4 + 0x11);
              uVar3 = *(undefined1 *)((int)puVar8 + uVar4 + 0x10);
              puVar8[2] = uVar5 + 6;
              puVar8[1] = uVar6 - 6;
              if (4 < DAT_80540a20) {
                FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80004,
                             s_GOT_CONNECTIONLESS_DATA_PSM__d_803968c8,(uint)CONCAT11(uVar2,uVar3),
                             puVar12,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
              }
              FUN_8028a35c((int)puVar8);
            }
            else if (pcVar14 == (char *)0x0) {
              FUN_8028a35c((int)puVar8);
            }
            else {
              FUN_802a6140(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar14,
                           0x13,puVar8,puVar12,in_r7,in_r8,in_r9,in_r10);
            }
          }
          else {
            if (1 < DAT_80540a20) {
              FUN_8028cc84(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                           s_L2CAP___bad_length_in_pkt__Exp____8039689c,puVar7,puVar12,in_r7,in_r8,
                           in_r9,in_r10,in_stack_ffffffd8);
            }
            FUN_8028a35c((int)puVar8);
          }
        }
      }
      else {
        if (1 < DAT_80540a20) {
          FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___unknown_CID___d_80396860,uVar11,uVar10,in_r7,in_r8,in_r9,in_r10,
                       in_stack_ffffffd8);
        }
        FUN_8028a35c((int)puVar8);
      }
    }
  }
  else {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___expected_pkt_start__got__803967e8,uVar11,in_r6,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffd8);
    }
    FUN_8028a35c((int)puVar8);
  }
  FUN_80255a4c();
  return;
}
