// ===== 802b5598 FUN_802b5598 =====

void FUN_802b5598(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,byte *param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  ushort *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined8 extraout_f1;
  undefined8 uVar17;
  undefined8 extraout_f1_00;
  undefined8 uVar18;
  undefined4 in_stack_fffffe38;
  uint local_178 [73];
  char local_54;
  ushort *local_50;
  
  uVar18 = FUN_802559d8();
  iVar2 = (int)((ulonglong)uVar18 >> 0x20);
  uVar8 = (undefined4)uVar18;
  local_54 = '\0';
  puVar9 = local_178;
  uVar17 = extraout_f1;
  puVar3 = FUN_802b66f0(param_12,param_11,(ushort *)puVar9);
  if ((puVar3 == (ushort *)0x0) || (local_178[0]._0_2_ == 0)) {
    FUN_802b65b4(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar8,3,
                 (undefined1 *)0x0,param_13,param_14,param_15,param_16);
    goto LAB_802b5990;
  }
  uVar1 = (uint)*puVar3;
  if (0x14 < uVar1) {
    uVar1 = 0x14;
  }
  uVar15 = 0;
  while (((uVar15 & 0xffff) < uVar1 &&
         (puVar4 = (uint *)FUN_802b2994(), uVar17 = extraout_f1_00, puVar4 != (uint *)0x0))) {
    uVar5 = uVar15 & 0xffff;
    uVar15 = uVar15 + 1;
    local_178[uVar5 - 0x14] = *puVar4;
  }
  if (*(char *)(puVar3 + 1) == '\0') {
    uVar5 = 0;
    uVar1 = uVar15;
  }
  else {
    if (*(char *)(puVar3 + 1) != '\x02') {
      FUN_802b65b4(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar8,5,
                   (undefined1 *)0x0,param_13,param_14,param_15,param_16);
      goto LAB_802b5990;
    }
    uVar5 = (uint)*(ushort *)((int)puVar3 + 3);
    if (uVar5 != *(ushort *)(iVar2 + 0x476)) {
      FUN_802b65b4(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar8,5,
                   (undefined1 *)0x0,param_13,param_14,param_15,param_16);
      goto LAB_802b5990;
    }
    uVar1 = uVar15 - uVar5 & 0xffff;
  }
  uVar6 = *(ushort *)(iVar2 + 0x20) - 0xc;
  uVar7 = ((int)uVar6 >> 2) + (uint)((int)uVar6 < 0 && (uVar6 & 3) != 0);
  uVar6 = uVar7 & 0xffff;
  if (uVar6 < (uVar1 & 0xffff)) {
    local_54 = '\x01';
    *(short *)(iVar2 + 0x476) = *(short *)(iVar2 + 0x476) + (short)uVar7;
  }
  else {
    uVar6 = uVar1;
  }
  puVar3 = (ushort *)FUN_8028a274(2);
  if (puVar3 == (ushort *)0x0) {
    if (DAT_80545c50 != '\0') {
      FUN_8028cc54(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                   s_SDP___no_buf_for_search_rsp_80397e9c,puVar9,param_12,param_13,param_14,param_15
                   ,param_16,in_stack_fffffe38);
    }
  }
  else {
    puVar3[2] = 9;
    local_50 = puVar3 + 10;
    *(undefined1 *)((int)puVar3 + 0x11) = 3;
    uVar1 = uVar5 + (uVar6 & 0xffff);
    *(char *)(puVar3 + 9) = (char)((ulonglong)uVar18 >> 8);
    *(char *)((int)puVar3 + 0x13) = (char)uVar18;
    *(char *)(puVar3 + 0xb) = (char)(uVar15 >> 8);
    *(char *)((int)puVar3 + 0x17) = (char)uVar15;
    *(char *)(puVar3 + 0xc) = (char)(uVar6 >> 8);
    puVar13 = puVar3 + 0xd;
    *(char *)((int)puVar3 + 0x19) = (char)uVar6;
    if (uVar5 < uVar1) {
      if ((8 < ((uVar1 & 0xffff) - uVar5 & 0xffff)) && (uVar5 <= (uVar1 & 0xffff))) {
        for (; (int)(uVar5 & 0xffff) < (int)(uVar1 - 8); uVar5 = uVar5 + 8) {
          uVar15 = uVar5 & 0xffff;
          uVar12 = local_178[uVar15 - 0x14];
          uVar16 = local_178[uVar15 - 0x13];
          *(char *)puVar13 = (char)(uVar12 >> 0x18);
          uVar6 = local_178[uVar15 - 0x12];
          *(char *)((int)puVar13 + 1) = (char)(uVar12 >> 0x10);
          uVar7 = local_178[uVar15 - 0x10];
          *(char *)(puVar13 + 1) = (char)(uVar12 >> 8);
          uVar10 = local_178[uVar15 - 0xf];
          *(char *)((int)puVar13 + 3) = (char)uVar12;
          param_14 = local_178[uVar15 - 0xe];
          *(char *)(puVar13 + 2) = (char)(uVar16 >> 0x18);
          param_15 = local_178[uVar15 - 0xd];
          *(char *)((int)puVar13 + 5) = (char)(uVar16 >> 0x10);
          uVar15 = local_178[uVar15 - 0x11];
          *(char *)(puVar13 + 3) = (char)(uVar16 >> 8);
          *(char *)((int)puVar13 + 7) = (char)uVar16;
          *(char *)(puVar13 + 4) = (char)(uVar6 >> 0x18);
          *(char *)((int)puVar13 + 9) = (char)(uVar6 >> 0x10);
          *(char *)(puVar13 + 5) = (char)(uVar6 >> 8);
          *(char *)((int)puVar13 + 0xb) = (char)uVar6;
          *(char *)(puVar13 + 6) = (char)(uVar15 >> 0x18);
          *(char *)((int)puVar13 + 0xd) = (char)(uVar15 >> 0x10);
          *(char *)(puVar13 + 7) = (char)(uVar15 >> 8);
          *(char *)((int)puVar13 + 0xf) = (char)uVar15;
          *(char *)(puVar13 + 8) = (char)(uVar7 >> 0x18);
          *(char *)((int)puVar13 + 0x11) = (char)(uVar7 >> 0x10);
          *(char *)(puVar13 + 9) = (char)(uVar7 >> 8);
          *(char *)((int)puVar13 + 0x13) = (char)uVar7;
          *(char *)(puVar13 + 10) = (char)(uVar10 >> 0x18);
          *(char *)((int)puVar13 + 0x15) = (char)(uVar10 >> 0x10);
          *(char *)(puVar13 + 0xb) = (char)(uVar10 >> 8);
          *(char *)((int)puVar13 + 0x17) = (char)uVar10;
          *(char *)(puVar13 + 0xc) = (char)(param_14 >> 0x18);
          *(char *)((int)puVar13 + 0x19) = (char)(param_14 >> 0x10);
          *(char *)(puVar13 + 0xd) = (char)(param_14 >> 8);
          *(char *)((int)puVar13 + 0x1b) = (char)param_14;
          *(char *)(puVar13 + 0xe) = (char)(param_15 >> 0x18);
          *(char *)((int)puVar13 + 0x1d) = (char)(param_15 >> 0x10);
          *(char *)(puVar13 + 0xf) = (char)(param_15 >> 8);
          *(char *)((int)puVar13 + 0x1f) = (char)param_15;
          puVar13 = puVar13 + 0x10;
        }
      }
      for (; (uVar5 & 0xffff) < uVar1; uVar5 = uVar5 + 1) {
        uVar15 = local_178[(uVar5 & 0xffff) - 0x14];
        *(char *)puVar13 = (char)(uVar15 >> 0x18);
        *(char *)((int)puVar13 + 1) = (char)(uVar15 >> 0x10);
        *(char *)(puVar13 + 1) = (char)(uVar15 >> 8);
        *(char *)((int)puVar13 + 3) = (char)uVar15;
        puVar13 = puVar13 + 2;
      }
    }
    if (local_54 == '\0') {
      *(undefined1 *)puVar13 = 0;
      puVar14 = (undefined1 *)((int)puVar13 + 1);
    }
    else {
      *(undefined1 *)puVar13 = 2;
      *(char *)((int)puVar13 + 1) = (char)((ushort)*(undefined2 *)(iVar2 + 0x476) >> 8);
      *(char *)(puVar13 + 1) = (char)*(undefined2 *)(iVar2 + 0x476);
      puVar14 = (undefined1 *)((int)puVar13 + 3);
    }
    puVar11 = puVar14 + (-2 - (int)local_50);
    *(char *)local_50 = (char)((uint)puVar11 >> 8);
    *(char *)((int)puVar3 + 0x15) = (char)puVar11;
    puVar3[1] = (short)puVar14 - ((short)puVar3 + 0x11);
    FUN_802a5e34(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(iVar2 + 0x22),puVar3,local_50,(uint)puVar11 >> 8 & 0xff,puVar11,
                 param_14,param_15,uVar1);
  }
LAB_802b5990:
  FUN_80255a24();
  return;
}
