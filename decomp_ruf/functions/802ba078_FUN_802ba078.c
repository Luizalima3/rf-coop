// ===== 802ba078 FUN_802ba078 =====

/* WARNING: Removing unreachable block (ram,0x802ba184) */
/* WARNING: Removing unreachable block (ram,0x802ba17c) */
/* WARNING: Removing unreachable block (ram,0x802ba174) */
/* WARNING: Removing unreachable block (ram,0x802ba16c) */
/* WARNING: Removing unreachable block (ram,0x802ba0a0) */
/* WARNING: Removing unreachable block (ram,0x802ba098) */
/* WARNING: Removing unreachable block (ram,0x802ba090) */
/* WARNING: Removing unreachable block (ram,0x802ba088) */

void FUN_802ba078(float *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = (double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805773b8);
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805773b8);
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - DOUBLE_805773b8);
  dVar3 = (double)(float)((double)CONCAT44(0x43300000,param_5 ^ 0x80000000) - DOUBLE_805773b8);
  dVar2 = thunk_FUN_80262c78((double)((float)(dVar6 * dVar6) + (float)(dVar5 * dVar5)));
  fVar1 = FLOAT_80577390;
  dVar2 = (double)(float)dVar2;
  if (dVar4 < dVar2) {
    if (dVar2 < dVar3) {
      dVar2 = (double)(float)((double)((float)(dVar2 - dVar4) / (float)(dVar3 - dVar4)) / dVar2);
      *param_1 = (float)(dVar6 * dVar2);
      param_1[1] = (float)(dVar5 * dVar2);
    }
    else {
      *param_1 = (float)(dVar6 / dVar2);
      param_1[1] = (float)(dVar5 / dVar2);
    }
  }
  else {
    param_1[1] = FLOAT_80577390;
    *param_1 = fVar1;
  }
  return;
}
