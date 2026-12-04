// ===== 80094b00 FUN_80094b00 =====

void FUN_80094b00(int param_1)

{
  double dVar1;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_80234380((float *)(param_1 + 0xf0),(float *)(param_1 + 0xfc),(float *)(param_1 + 0xf0));
  FUN_80234380((float *)(param_1 + 8),(float *)(param_1 + 0xf0),(float *)(param_1 + 8));
  local_18 = *(float *)(param_1 + 8);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(undefined4 *)(param_1 + 0x10);
  FUN_802343a4(&local_18,(float *)(param_1 + 0xe4),&local_18);
  dVar1 = FUN_80234428(&local_18);
  if ((double)(*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108)) < dVar1) {
    FUN_80094ba8(param_1);
  }
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) + FLOAT_80572a34;
  FUN_8006f778();
  return;
}
