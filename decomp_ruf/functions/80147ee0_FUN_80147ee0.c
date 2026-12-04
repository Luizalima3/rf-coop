// ===== 80147ee0 FUN_80147ee0 =====

/* WARNING: Removing unreachable block (ram,0x80147fd8) */
/* WARNING: Removing unreachable block (ram,0x80147ef0) */

bool FUN_80147ee0(float *param_1,float *param_2)

{
  uint uVar1;
  bool bVar2;
  double dVar3;
  float afStack_88 [3];
  float local_7c;
  float local_6c;
  float local_5c;
  float afStack_58 [12];
  longlong local_28;
  
  uVar1 = countLeadingZeros((uint)(FLOAT_80574630 <= ABS(*param_2)));
  if (uVar1 >> 5 == 1) {
    bVar2 = false;
  }
  else {
    dVar3 = (double)(param_2[1] + *param_2);
    bVar2 = (float)ABS(dVar3) <= (float)ABS((double)param_2[2]);
    if (!bVar2) {
      dVar3 = (double)param_2[2];
    }
    local_28 = (longlong)(int)((double)FLOAT_805745fc * dVar3);
    FUN_80041da0(afStack_58,param_2 + 3,(int)(short)(int)((double)FLOAT_805745fc * dVar3));
    FUN_802337a0(afStack_58,param_2 + 6,afStack_88);
    local_7c = param_2[9];
    local_6c = param_2[0xd];
    local_5c = param_2[0x11];
    FUN_800315c0(param_1,afStack_88);
    param_2[1] = (float)dVar3;
  }
  return bVar2;
}
