// ===== 800d9f0c FUN_800d9f0c =====

void FUN_800d9f0c(int param_1,uint param_2)

{
  uint uVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  if ((int)uVar1 < 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      if ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) {
        if (FLOAT_805739e8 < *(float *)(param_1 + 0x10c)) {
          if ((param_2 & 6) != 0) {
            FUN_80253f64(1,3,0);
          }
          local_28 = DAT_803d27a0;
          local_24 = DAT_803d27a4;
          local_20 = DAT_803d27a8;
          local_1c = DAT_803d27ac;
          FUN_8004a4fc((float *)(param_1 + 0x100));
          FUN_800318a8(*(int *)(param_1 + 0x78),param_2);
          FUN_8004a4fc(&local_28);
          if ((param_2 & 6) != 0) {
            FUN_80253f64(1,3,1);
          }
        }
      }
      else {
        FUN_800318a8(*(int *)(param_1 + 0x78),param_2);
      }
    }
  }
  return;
}
