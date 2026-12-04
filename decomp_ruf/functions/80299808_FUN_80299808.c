// ===== 80299808 FUN_80299808 =====

void FUN_80299808(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined4 *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a08();
  puVar9 = (undefined4 *)0x0;
  puVar6 = param_11;
  puVar7 = param_12;
  uVar10 = extraout_f1;
  piVar5 = FUN_8028a274(2);
  if (piVar5 == (int *)0x0) {
    if (DAT_80540118 != '\0') {
      FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                   s_btm_esco_conn_rsp__>_No_Resource_80393f00,puVar6,puVar7,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (uVar11 < 0x300000000) {
      puVar9 = &DAT_8053f1ac + (int)(uVar11 >> 0x20) * 0xd;
    }
    if ((int)uVar11 == 0) {
      FUN_80294c94(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      *(undefined2 *)(puVar9 + 2) = 3;
      if ((DAT_8053f260 == '\0') || (*(char *)((int)puVar9 + 0x2e) != '\x02')) {
        FUN_8029fee8((undefined2 *)piVar5,param_11,0);
      }
      else {
        if (param_12 != (undefined4 *)0x0) {
          uVar4 = param_12[1];
          puVar9[5] = *param_12;
          puVar9[6] = uVar4;
          uVar4 = param_12[3];
          puVar9[7] = param_12[2];
          puVar9[8] = uVar4;
        }
        uVar2 = DAT_8053f25c._0_2_;
        *(ushort *)(puVar9 + 8) = DAT_8053f25c._0_2_;
        uVar1 = uVar2 & DAT_8053dfae;
        uVar8 = uVar1 & 0x3f;
        if ((uVar1 & 0x38) == 0) {
          uVar8 = uVar8 | 8;
        }
        if (2 < DAT_8053df8e) {
          uVar8 = uVar8 | (uVar2 | DAT_8053dfae) & 0x3c0;
        }
        FUN_802a09e8(piVar5,param_11,puVar9[5],puVar9[6],*(undefined2 *)(puVar9 + 7),
                     *(undefined2 *)((int)puVar9 + 0x1e),*(undefined1 *)((int)puVar9 + 0x22),uVar8);
        *(ushort *)(puVar9 + 8) = uVar8;
      }
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        uVar3 = countLeadingZeros(*(ushort *)(puVar9 + 2) - 2);
        *(short *)(puVar9 + 2) = (short)(uVar3 >> 5);
      }
      if (DAT_8053f260 == '\0') {
        FUN_8029ff48((undefined2 *)piVar5,param_11,(char)uVar11);
      }
      else {
        FUN_802a0ad0((undefined2 *)piVar5,param_11,(char)uVar11);
      }
    }
  }
  FUN_80255a54();
  return;
}
