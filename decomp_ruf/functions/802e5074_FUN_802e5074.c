// ===== 802e5074 FUN_802e5074 =====

undefined8 FUN_802e5074(int param_1)

{
  uint uVar1;
  float local_8;
  float local_4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xba) % 3;
  if (uVar1 == 1) {
    local_8 = -*(float *)(param_1 + 0x4c) * FLOAT_80577470;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_8 = FLOAT_80577458;
  }
  else {
    local_8 = -*(float *)(param_1 + 0x4c);
  }
  uVar1 = *(byte *)(param_1 + 0xba) / 3;
  if (uVar1 == 1) {
    local_4 = *(float *)(param_1 + 0x50) * FLOAT_80577470;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_4 = FLOAT_80577458;
  }
  else {
    local_4 = *(float *)(param_1 + 0x50);
  }
  return CONCAT44(local_8,local_4);
}
