// ===== 8019886c FUN_8019886c =====

/* WARNING: Removing unreachable block (ram,0x8019891c) */
/* WARNING: Removing unreachable block (ram,0x8019887c) */

void FUN_8019886c(int param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if ((*(int *)(param_1 + 0x80) < 0) && (FLOAT_8057563c < *(float *)(param_1 + 0xac))) {
    if (FLOAT_80575638 == *(float *)(param_1 + 0xac)) {
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    }
    else {
      dVar1 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xac);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar1;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}
