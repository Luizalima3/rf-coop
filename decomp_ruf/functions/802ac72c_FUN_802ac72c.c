// ===== 802ac72c FUN_802ac72c =====

void FUN_802ac72c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r4;
  uint uVar4;
  uint extraout_r4_00;
  ushort *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  uVar10 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  puVar6 = &DAT_80541208;
  puVar8 = (undefined1 *)0x0;
  uVar4 = uVar3;
  puVar5 = param_11;
  uVar10 = extraout_f1;
  if (3 < DAT_8054161c) {
    uVar10 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0x90003,s_PORT_FlowInd_fc__d_80396e78,param_11,&DAT_80541208,param_13,
                          param_14,param_15,param_16,in_stack_ffffffe8);
    uVar4 = extraout_r4;
  }
  if (uVar3 == 0) {
    *(char *)(iVar1 + 0x71) = (char)param_11;
  }
  else {
    uVar4 = uVar3;
    puVar8 = FUN_802acd40(iVar1,uVar3);
    if (puVar8 == (undefined1 *)0x0) goto LAB_802ac844;
    uVar2 = countLeadingZeros(param_11);
    puVar8[0x24] = (char)(uVar2 >> 5);
  }
  iVar7 = 0;
  puVar9 = &DAT_80541270;
  do {
    if ((uVar3 != 0) ||
       (((puVar8 = puVar9, puVar9[1] != '\0' && (*(int *)(puVar9 + 0x6c) == iVar1)) &&
        (puVar9[0x68] == '\x04')))) {
      uVar2 = FUN_802ace1c((int)puVar8);
      uVar10 = FUN_802ac85c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar8,
                            uVar4,puVar5,puVar6,param_13,param_14,param_15,param_16);
      uVar4 = (uint)uVar10;
      uVar2 = (uVar2 | (uint)((ulonglong)uVar10 >> 0x20)) & *(uint *)(puVar8 + 0x88);
      uVar10 = extraout_f1_00;
      if ((*(code **)(puVar8 + 0x8c) != (code *)0x0) && (uVar2 != 0)) {
        uVar10 = (**(code **)(puVar8 + 0x8c))(uVar2,*puVar8);
        uVar4 = extraout_r4_00;
      }
      if (uVar3 != 0) break;
    }
    iVar7 = iVar7 + 1;
    puVar9 = puVar9 + 0xa4;
  } while (iVar7 < 5);
LAB_802ac844:
  FUN_80255a54();
  return;
}
