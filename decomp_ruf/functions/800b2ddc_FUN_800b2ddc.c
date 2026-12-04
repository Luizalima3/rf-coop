// ===== 800b2ddc FUN_800b2ddc =====

/* WARNING: Removing unreachable block (ram,0x800b2e50) */
/* WARNING: Removing unreachable block (ram,0x800b2dec) */

uint FUN_800b2ddc(double param_1,int param_2,float *param_3)

{
  double in_f31;
  double in_ps31_1;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_28 = *(float *)(param_2 + 0xcf4);
  local_24 = *(undefined4 *)(param_2 + 0xcf8);
  local_20 = *(float *)(param_2 + 0xcfc);
  FUN_802343a4(&local_28,param_3,&local_28);
  return -(uint)(local_28 * local_28 + local_20 * local_20 <= ABS((float)(param_1 * param_1))) >>
         0x1f;
}
