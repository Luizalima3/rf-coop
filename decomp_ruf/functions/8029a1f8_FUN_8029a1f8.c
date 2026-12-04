// ===== 8029a1f8 FUN_8029a1f8 =====

void FUN_8029a1f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar2;
  ushort *puVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)(uVar6 >> 0x20);
  puVar3 = (ushort *)uVar6;
  if ((uVar6 < 0x300000000) && ((&DAT_8053f1b4)[iVar1 * 0x1a] == 4)) {
    if (((&DAT_8053f1da)[iVar1 * 0x34] == '\0') || (DAT_8053f260 == '\0')) {
      (&DAT_8053f1cc)[iVar1 * 0x1a] = puVar3[1] & DAT_8053dfae & 7;
      if (2 < DAT_80540118) {
        FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_BTM_ChangeEScoLinkParms__>_SCO_L_80394148,
                     (uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],
                     (uint)(ushort)(&DAT_8053f1cc)[iVar1 * 0x1a],in_r7,in_r8,in_r9,in_r10,
                     in_stack_ffffffe8);
      }
      FUN_802a0468((uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],
                   ((ushort)(&DAT_8053f1cc)[iVar1 * 0x1a] & 7) << 5);
    }
    else {
      uVar4 = (puVar3[1] & DAT_8053dfae) & 0x3f;
      if (2 < DAT_8053df8e) {
        uVar4 = uVar4 | (puVar3[1] | DAT_8053dfae) & 0x3c0;
      }
      uVar5 = extraout_f1;
      if (2 < DAT_80540118) {
        uVar5 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0xd0002,s_BTM_ChangeEScoLinkParms__>_eSCO_L_8039418c,
                             (uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],in_r6,in_r7,in_r8,in_r9,
                             in_r10,in_stack_ffffffe8);
      }
      if (2 < DAT_80540118) {
        FUN_8028cce4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_txbw_0x_x__rxbw_0x_x__lat_0x_x__v_80393f8c,(&DAT_8053f1c0)[iVar1 * 0xd],
                     (&DAT_8053f1c4)[iVar1 * 0xd],(uint)*puVar3,
                     (uint)(ushort)(&DAT_8053f1ca)[iVar1 * 0x1a],(uint)*(byte *)(puVar3 + 2),uVar4,
                     in_stack_ffffffe8);
      }
      cVar2 = FUN_802a08ec((uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],(&DAT_8053f1c0)[iVar1 * 0xd],
                           (&DAT_8053f1c4)[iVar1 * 0xd],*puVar3,(&DAT_8053f1ca)[iVar1 * 0x1a],
                           *(undefined1 *)(puVar3 + 2),(ushort)uVar4);
      if (cVar2 != '\0') {
        puVar3[1] = (ushort)uVar4;
      }
    }
  }
  FUN_80255a58();
  return;
}
