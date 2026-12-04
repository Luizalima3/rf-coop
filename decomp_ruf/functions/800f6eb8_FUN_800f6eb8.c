// ===== 800f6eb8 FUN_800f6eb8 =====

/* WARNING: Removing unreachable block (ram,0x800f6f4c) */
/* WARNING: Removing unreachable block (ram,0x800f6ec8) */

void FUN_800f6eb8(double param_1,int param_2,uint param_3)

{
  double dVar1;
  float fVar2;
  
  FUN_8000443c(param_2 + 0x58,0,0x28);
  fVar2 = FLOAT_80573bd0;
  *(undefined4 *)(param_2 + 0x58) = 1;
  *(float *)(param_2 + 0x78) = fVar2;
  dVar1 = (double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8;
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0);
  *(float *)(param_2 + 0x68) = (float)param_1;
  *(float *)(param_2 + 0x74) = (float)dVar1;
  *(code **)(param_2 + 0x7c) = FUN_800f6380;
  return;
}
