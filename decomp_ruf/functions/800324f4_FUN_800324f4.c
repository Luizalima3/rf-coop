// ===== 800324f4 FUN_800324f4 =====

/* WARNING: Removing unreachable block (ram,0x80032594) */
/* WARNING: Removing unreachable block (ram,0x8003258c) */
/* WARNING: Removing unreachable block (ram,0x80032584) */
/* WARNING: Removing unreachable block (ram,0x8003257c) */
/* WARNING: Removing unreachable block (ram,0x80032570) */
/* WARNING: Removing unreachable block (ram,0x80032568) */
/* WARNING: Removing unreachable block (ram,0x80032554) */
/* WARNING: Removing unreachable block (ram,0x8003254c) */

void FUN_800324f4(double param_1,float *param_2,ushort *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_18;
  int local_14 [3];
  
  dVar3 = FUN_800323cc(param_1,param_3,local_14,&local_18);
  dVar2 = (double)*(float *)(param_3 + 2);
  dVar4 = (double)*(float *)(param_3 + 4);
  iVar1 = *(int *)(param_3 + 8);
  if (local_14[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar1 + local_18 * 2) *
                               0x3ff0000000000000) * dVar2 + dVar4);
  }
  else if (local_18 == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar1 + local_14[0] * 2) *
                               0x3ff0000000000000) * dVar2 + dVar4);
  }
  else {
    dVar5 = (double)(float)((double)((longlong)(double)*(short *)(iVar1 + local_14[0] * 2) *
                                    0x3ff0000000000000) * dVar2 + dVar4);
    *param_2 = (float)(dVar3 * (double)(float)((double)(float)((double)((longlong)
                                                                        (double)*(short *)(iVar1 + 
                                                  local_18 * 2) * 0x3ff0000000000000) * dVar2 +
                                                  dVar4) - dVar5) + dVar5);
  }
  return;
}
