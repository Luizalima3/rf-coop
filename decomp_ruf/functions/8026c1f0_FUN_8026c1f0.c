// ===== 8026c1f0 FUN_8026c1f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026c1f0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  _DAT_cd006828 = _DAT_cd006828 & 0x405 | 0xc0;
  local_18 = param_1;
  uVar3 = FUN_8026bc24(&local_18,4,1);
  uVar1 = countLeadingZeros(uVar3);
  uVar1 = uVar1 >> 5;
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  for (; 0 < param_3; param_3 = param_3 + -4) {
    uVar3 = FUN_8026bc24(&local_14,4,0);
    uVar2 = countLeadingZeros(uVar3);
    uVar1 = uVar1 | uVar2 >> 5;
    do {
    } while ((_DAT_cd006834 & 1) != 0);
    *param_2 = local_14;
    param_2 = param_2 + 1;
  }
  uVar1 = countLeadingZeros(uVar1);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return uVar1 >> 5;
}
