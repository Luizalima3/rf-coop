// ===== 8026bf0c FUN_8026bf0c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026bf0c(void)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  FUN_8022c640(0x18000);
  do {
  } while ((_DAT_cd006834 & 1) == 1);
  local_14[0] = 0xb4000000;
  local_18 = 0xd4000000;
  _DAT_cd006828 = 0xc0;
  FUN_8026bc24(local_14,4,1);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  FUN_8026bc24(&local_18,4,1);
  do {
  } while ((_DAT_cd006834 & 1) != 0);
  _DAT_cd006828 = _DAT_cd006828 & 0x405;
  return;
}
