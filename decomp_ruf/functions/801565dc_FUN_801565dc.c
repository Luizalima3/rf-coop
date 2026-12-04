// ===== 801565dc FUN_801565dc =====

/* WARNING: Removing unreachable block (ram,0x8015662c) */
/* WARNING: Removing unreachable block (ram,0x80156628) */
/* WARNING: Removing unreachable block (ram,0x80156624) */
/* WARNING: Removing unreachable block (ram,0x80156620) */

void FUN_801565dc(undefined4 param_1,int param_2)

{
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_80155e88(&local_1c,(int *)(param_2 + 0x44));
  FUN_80156140((double)local_1c,(double)local_18,(double)local_14,param_2);
  if (*(int *)(param_2 + 0x54) != 0) {
    local_28 = local_1c;
    fStack_24 = local_18;
    local_20 = local_14;
    FUN_800b2cdc((double)FLOAT_80574904,*(int *)(param_2 + 0x54),&local_28,1,0,0,0);
  }
  return;
}
