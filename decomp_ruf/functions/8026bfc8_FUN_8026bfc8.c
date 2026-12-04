// ===== 8026bfc8 FUN_8026bfc8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026bfc8(undefined4 param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  uint local_14;
  
  local_14 = 0;
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar4 = FUN_8026bc24(&local_18,4,1);
  uVar2 = countLeadingZeros(uVar4);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar4 = FUN_8026bc24(&local_14,4,0);
  uVar3 = countLeadingZeros(uVar4);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  bVar1 = (byte)(local_14 >> 0x18);
  if (param_3 == 2) {
    *(ushort *)param_2 = (ushort)bVar1 | (ushort)(local_14 >> 8) & 0xff00;
  }
  else if ((param_3 < 2) && (0 < param_3)) {
    *(byte *)param_2 = bVar1;
  }
  else {
    *param_2 = local_14 << 0x18 | (local_14 & 0xff00) << 8 |
               local_14 >> 0x18 | local_14 >> 8 & 0xff00;
  }
  uVar2 = countLeadingZeros((uVar2 | uVar3) >> 5);
  return uVar2 >> 5;
}
