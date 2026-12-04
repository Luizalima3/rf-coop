// ===== 802ab8e8 FUN_802ab8e8 =====

void FUN_802ab8e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,int param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar4 = (uint)uVar8;
  uVar6 = param_12;
  iVar7 = param_13;
  uVar8 = extraout_f1;
  puVar3 = FUN_802acd40((int)piVar2,uVar4);
  if (3 < DAT_8054161c) {
    uVar6 = param_11;
    uVar8 = FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                         s_PORT_ParNegInd_dlci__d_mtu__d_80396c50,uVar4,param_11,iVar7,param_14,
                         param_15,param_16,in_stack_ffffffe8);
  }
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = FUN_802acd94(uVar4);
    if (puVar3 == (undefined1 *)0x0) {
      uVar5 = 0;
      uVar8 = FUN_802afe64(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           uVar4,0,uVar6,iVar7,param_14,param_15,param_16);
      uVar8 = FUN_802b1754(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           extraout_r4,uVar5,uVar6,iVar7,param_14,param_15,param_16);
      if (3 < DAT_8054161c) {
        FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_PORT_ParNegInd__port_not_found_80396c70,uVar5,uVar6,iVar7,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      goto LAB_802aba80;
    }
    *(undefined1 *)((int)piVar2 + uVar4 + 0x24) = *puVar3;
  }
  uVar5 = 6;
  uVar8 = FUN_80004338((uint)(puVar3 + 6),(int)piVar2 + 0x62,6);
  uVar8 = FUN_802acae8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,
                       extraout_r4_00,uVar5,uVar6,iVar7,param_14,param_15,param_16);
  *(int **)(puVar3 + 0x6c) = piVar2;
  if (*(ushort *)(puVar3 + 0x12) < param_11) {
    param_11 = (uint)*(ushort *)(puVar3 + 0x12);
  }
  *(short *)(puVar3 + 0x12) = (short)param_11;
  *(short *)(puVar3 + 0x14) = (short)param_11;
  if (*(char *)((int)piVar2 + 0x72) == '\0') {
    if (param_12 == 0) {
      *(undefined1 *)((int)piVar2 + 0x72) = 1;
    }
    else {
      *(undefined1 *)((int)piVar2 + 0x72) = 2;
    }
  }
  if (param_12 == 0) {
    uVar6 = 0;
    uVar1 = 0;
  }
  else if (*(char *)((int)piVar2 + 0x72) == '\x02') {
    *(short *)(puVar3 + 0x98) = (short)param_13;
    if (param_13 == 0) {
      puVar3[0x24] = 1;
    }
    uVar6 = 0xe0;
    uVar1 = 7;
    if (*(ushort *)(puVar3 + 0x9c) < 7) {
      uVar1 = *(ushort *)(puVar3 + 0x9c);
    }
    uVar1 = uVar1 & 0xff;
    *(ushort *)(puVar3 + 0x9a) = uVar1;
  }
  else {
    uVar6 = 0;
    uVar1 = 0;
  }
  FUN_802af9bc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2,uVar4,
               (uint)*(ushort *)(puVar3 + 0x12),uVar6,(char)uVar1,param_14,param_15,param_16);
LAB_802aba80:
  FUN_80255a54();
  return;
}
