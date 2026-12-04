// ===== 802d1834 FUN_802d1834 =====

undefined8 FUN_802d1834(int param_1)

{
  uint uVar1;
  float local_8;
  float local_4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xcc) % 3;
  if (uVar1 == 1) {
    local_8 = -*(float *)(param_1 + 0x4c) * DAT_80348a70;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_8 = DAT_80348a58;
  }
  else {
    local_8 = -*(float *)(param_1 + 0x4c);
  }
  uVar1 = *(byte *)(param_1 + 0xcc) / 3;
  if (uVar1 == 1) {
    local_4 = -*(float *)(param_1 + 0x50) * DAT_80348a70;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_4 = DAT_80348a58;
  }
  else {
    local_4 = -*(float *)(param_1 + 0x50);
  }
  return CONCAT44(local_8,local_4);
}
