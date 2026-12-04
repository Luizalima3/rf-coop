// ===== 800518b8 FUN_800518b8 =====

/* WARNING: Removing unreachable block (ram,0x80051960) */
/* WARNING: Removing unreachable block (ram,0x800518c8) */

void FUN_800518b8(int *param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*param_1 != 0) {
    if (FLOAT_8057226c <= (float)param_1[0x10]) {
      FUN_800318a8(*param_1,param_2);
    }
    else if (FLOAT_80572268 < (float)param_1[0x10]) {
      dVar1 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = (float)param_1[0x10];
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*param_1,param_2);
      local_1c = (float)dVar1;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}
