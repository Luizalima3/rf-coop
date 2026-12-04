// ===== 8023e5b4 FUN_8023e5b4 =====

void FUN_8023e5b4(uint param_1,int param_2,ushort param_3,short param_4,short param_5,short param_6,
                 short param_7,short param_8,int param_9)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  if (DAT_804e6254 - 2U < 2) {
    iVar4 = 1;
    sVar5 = 2;
  }
  else {
    iVar4 = 2;
    sVar5 = 1;
  }
  sVar2 = (short)param_1;
  if ((param_1 & 1 ^ param_1 >> 0x1f) == param_1 >> 0x1f) {
    sVar1 = sVar5 * (((short)iVar4 * param_4 - (short)param_2) - sVar2);
    DAT_804e61c4 = param_7 + sVar1;
    DAT_804e61c6 = param_5 + sVar5 * sVar2;
    DAT_804e61c8 = param_8 + sVar1;
    DAT_804e61ca = param_6 + sVar5 * sVar2;
  }
  else {
    sVar1 = sVar5 * (((short)iVar4 * param_4 - (short)param_2) - sVar2);
    DAT_804e61c4 = param_8 + sVar1;
    DAT_804e61c6 = param_6 + sVar5 * sVar2;
    DAT_804e61ca = param_5 + sVar5 * sVar2;
    DAT_804e61c8 = param_7 + sVar1;
  }
  uVar3 = param_2 / iVar4 & 0xffff;
  if (param_9 != 0) {
    DAT_804e61c4 = DAT_804e61c4 + 2;
    sVar5 = (short)(param_2 / iVar4) * 2 + -2;
    uVar3 = 0;
    DAT_804e61c8 = DAT_804e61c8 + 2;
    DAT_804e61c6 = DAT_804e61c6 + sVar5;
    DAT_804e61ca = DAT_804e61ca + sVar5;
  }
  DAT_804e61b8 = param_3 | (ushort)(uVar3 << 4);
  DAT_805716d8 = DAT_805716d8 | 0x83c00000;
  return;
}
