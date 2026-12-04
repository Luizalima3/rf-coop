// ===== 800d2a0c FUN_800d2a0c =====

uint FUN_800d2a0c(int param_1,float *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_802343a4(&local_18,(float *)(param_1 + 8),&local_18);
  local_14 = FLOAT_805730f0;
  dVar2 = FUN_80234428(&local_18);
  uVar1 = countLeadingZeros((uint)((double)(*(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14))
                                  < dVar2));
  return uVar1 >> 5;
}
