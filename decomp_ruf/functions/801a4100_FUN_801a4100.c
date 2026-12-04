// ===== 801a4100 FUN_801a4100 =====

/* WARNING: Removing unreachable block (ram,0x801a41d0) */
/* WARNING: Removing unreachable block (ram,0x801a4110) */

void FUN_801a4100(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xdc0) == 0) {
      FUN_800a94c0((double)FLOAT_80575934,param_1,0x12,1);
    }
    else {
      FUN_800a94c0((double)FLOAT_80575934,param_1,0x13,1);
    }
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    dVar2 = (double)*(float *)(param_1 + 0xd94);
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    dVar1 = FUN_80040a00();
    if (dVar2 < (double)(float)((double)FLOAT_8057588c * dVar1)) {
      dVar2 = (double)*(float *)(param_1 + 0xda4);
      dVar1 = FUN_80040a00();
      if ((double)(float)((double)FLOAT_8057588c * dVar1) <= dVar2) {
        *(undefined4 *)(param_1 + 0x260) = 0x10;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x260) = 9;
    }
  }
  return;
}
