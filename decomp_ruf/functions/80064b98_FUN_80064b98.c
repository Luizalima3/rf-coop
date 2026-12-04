// ===== 80064b98 FUN_80064b98 =====

/* WARNING: Removing unreachable block (ram,0x80064c4c) */
/* WARNING: Removing unreachable block (ram,0x80064ba8) */

void FUN_80064b98(int param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
  }
  else {
    FUN_80253f64(1,3,1);
    dVar1 = (double)DAT_803d27ac;
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_1c = *(float *)(param_1 + 0xd0);
    FUN_8004a4fc(&local_28);
    FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    local_1c = (float)dVar1;
    FUN_8004a4fc(&local_28);
    if ((param_2 & 6) != 0) {
      FUN_80253f64(1,3,1);
    }
  }
  return;
}
