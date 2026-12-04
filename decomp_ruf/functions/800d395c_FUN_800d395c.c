// ===== 800d395c FUN_800d395c =====

void FUN_800d395c(int param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800d595c(param_1);
  fVar1 = FLOAT_80573124;
  if (uVar2 == 0) {
    *(float *)(param_1 + 0x4f0) = FLOAT_80573124;
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xdfffffff | 0xc0000000;
    *(float *)(param_1 + 0x4f4) = fVar1;
    FUN_800d38e4(param_1);
    uVar2 = FUN_800d5b8c(param_1);
    if (uVar2 == 0) {
      FUN_800d5bc8(param_1,2);
    }
    else {
      FUN_800d5bc8(param_1,0x1d);
    }
  }
  return;
}
