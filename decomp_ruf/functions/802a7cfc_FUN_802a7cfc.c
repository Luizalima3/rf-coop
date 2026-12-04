// ===== 802a7cfc FUN_802a7cfc =====

undefined4 FUN_802a7cfc(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  
  if ((uint)DAT_8053d4ae < (uint)(ushort)param_2[1]) {
    uVar2 = (uint)DAT_80540a24;
    uVar3 = (int)((uint)(ushort)param_2[1] + (uint)DAT_8053d4ac + -5) / (int)(uint)DAT_8053d4ac &
            0xffff;
    if (uVar2 < uVar3) {
      param_2[3] = DAT_80540a24;
      *(undefined1 *)(param_1 + 0x40) = 1;
      uVar3 = uVar2;
    }
    uVar1 = *(ushort *)(param_1 + 0x36);
    uVar4 = (ushort)uVar3;
    if (uVar1 < uVar3) {
      param_2[3] = uVar1;
      *(undefined1 *)(param_1 + 0x40) = 1;
      uVar4 = uVar1;
    }
    DAT_80540a24 = DAT_80540a24 - uVar4;
    *(ushort *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) - uVar4;
    *(ushort *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + uVar4;
    FUN_8028cab4(param_2,0x2100);
  }
  else {
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
    DAT_80540a24 = DAT_80540a24 - 1;
    FUN_8028cab4(param_2,0x2100);
  }
  return 1;
}
