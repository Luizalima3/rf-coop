// ===== 802253dc FUN_802253dc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802253dc(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = _DAT_c0003144;
  uVar4 = _DAT_c0003140;
  uVar1 = _DAT_c0003144 >> 4;
  uVar2 = _DAT_c0003144 >> 0x14;
  uVar3 = (ushort)_DAT_c0003144;
  *param_1 = (char)((uint)_DAT_c0003140 >> 0x18);
  param_1[1] = (char)((uint)uVar4 >> 0x10);
  param_1[3] = (char)uVar4;
  param_1[2] = (char)((uint)uVar4 >> 8);
  param_1[5] = ((byte)(uVar5 >> 8) & 0xf) + ((byte)(uVar5 >> 0xc) & 0xf) * '\n';
  param_1[4] = ((byte)(uVar5 >> 0x10) & 0xf) + ((byte)uVar2 & 0xf) * '\n';
  *(ushort *)(param_1 + 6) = (uVar3 & 0xf) + ((ushort)uVar1 & 0xf) * 10 + 2000;
  return;
}
