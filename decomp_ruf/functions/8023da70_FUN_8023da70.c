// ===== 8023da70 FUN_8023da70 =====

void FUN_8023da70(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint local_18;
  
  uVar2 = param_1 >> 2;
  DAT_800000cc = uVar2;
  pbVar1 = FUN_8023d958(param_1);
  DAT_cc002002 = 2;
  for (local_18 = 0; local_18 < 1000; local_18 = local_18 + 1) {
  }
  DAT_cc002002 = 0;
  DAT_cc002006 = *(undefined2 *)(pbVar1 + 0x1a);
  DAT_cc002004 = *(undefined2 *)(pbVar1 + 0x1d);
  DAT_cc00200a = (ushort)pbVar1[0x1c] | (ushort)pbVar1[0x1f] << 7;
  DAT_cc002008 = *(short *)(pbVar1 + 0x20) << 1;
  if (DAT_80571718 == 0) {
    DAT_cc002072 = pbVar1[0x22] | 0x8000;
    DAT_cc002074 = *(undefined2 *)(pbVar1 + 0x24);
  }
  DAT_cc002000 = (ushort)*pbVar1;
  DAT_cc00200e = *(short *)(pbVar1 + 4) + *(short *)(pbVar1 + 2) * 2 + -2;
  DAT_cc00200c = *(short *)(pbVar1 + 8) + 2;
  DAT_cc002012 = *(short *)(pbVar1 + 6) + *(short *)(pbVar1 + 2) * 2 + -2;
  DAT_cc002010 = *(short *)(pbVar1 + 10) + 2;
  DAT_cc002016 = (ushort)pbVar1[0xc] | *(short *)(pbVar1 + 0x10) << 5;
  DAT_cc002014 = (ushort)pbVar1[0xe] | *(short *)(pbVar1 + 0x14) << 5;
  DAT_cc00201a = (ushort)pbVar1[0xd] | *(short *)(pbVar1 + 0x12) << 5;
  DAT_cc002018 = (ushort)pbVar1[0xf] | *(short *)(pbVar1 + 0x16) << 5;
  DAT_cc002048 = 0x2828;
  DAT_cc002036 = 1;
  DAT_cc002034 = 0x1001;
  DAT_cc002032 = *(short *)(pbVar1 + 0x1a) + 1;
  DAT_cc002030 = (*(ushort *)(pbVar1 + 0x18) >> 1) + 1 | 0x1000;
  if ((3 < uVar2) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  if ((param_1 & 3) < 2) {
    DAT_cc002002 = (ushort)((param_1 & 3) << 2) & 4 | (ushort)(uVar2 << 8) | 1;
    DAT_cc00206c = 0;
  }
  else {
    DAT_cc002002 = (ushort)(uVar2 << 8) | 5;
    DAT_cc00206c = 1;
  }
  return;
}
