// ===== 800f2cbc FUN_800f2cbc =====

/* WARNING: Removing unreachable block (ram,0x800f2d6c) */
/* WARNING: Removing unreachable block (ram,0x800f2ccc) */

void FUN_800f2cbc(int param_1,uint param_2)

{
  double in_f31;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x1b8) != 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      in_f31 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xd0);
      FUN_8004a4fc(&local_28);
    }
    (**(code **)(*(int *)(param_1 + 0x148) + 0x14))(param_1 + 0x148,param_2);
    if (*(int *)(param_1 + 0xcc) != 0) {
      local_1c = (float)in_f31;
      FUN_8004a4fc(&local_28);
    }
  }
  FUN_80064b98(param_1,param_2);
  return;
}
