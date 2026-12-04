// ===== 8026c0ec FUN_8026c0ec =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026c0ec(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18;
  uint local_14 [3];
  
  if (param_3 == 2) {
    local_14[0] = (uint)*(ushort *)param_2 << 0x18 | (*(ushort *)param_2 & 0xff00) << 8;
  }
  else if ((param_3 < 2) && (0 < param_3)) {
    local_14[0] = (uint)*(byte *)param_2 << 0x18;
  }
  else {
    uVar3 = *param_2;
    local_14[0] = uVar3 << 0x18 | (uVar3 & 0xff00) << 8 | uVar3 >> 0x18 | uVar3 >> 8 & 0xff00;
  }
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar2 = FUN_8026bc24(&local_18,4,1);
  uVar3 = countLeadingZeros(uVar2);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar2 = FUN_8026bc24(local_14,4,1);
  uVar1 = countLeadingZeros(uVar2);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  uVar3 = countLeadingZeros((uVar3 | uVar1) >> 5);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return uVar3 >> 5;
}
