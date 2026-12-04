// ===== 8010fcdc FUN_8010fcdc =====

/* WARNING: Removing unreachable block (ram,0x8010fd30) */
/* WARNING: Removing unreachable block (ram,0x8010fcec) */

bool FUN_8010fcdc(double param_1,float *param_2,float *param_3)

{
  double dVar1;
  double in_f31;
  double in_ps31_1;
  float local_28;
  float local_24;
  float local_20;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  FUN_802343a4(&local_28,param_3,&local_28);
  dVar1 = FUN_80234428(&local_28);
  return dVar1 < (double)(float)(param_1 * param_1);
}
