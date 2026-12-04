// ===== 80120c00 FUN_80120c00 =====

/* WARNING: Removing unreachable block (ram,0x80120c64) */
/* WARNING: Removing unreachable block (ram,0x80120c10) */

void FUN_80120c00(int param_1,int param_2,float *param_3)

{
  double dVar1;
  
  dVar1 = (double)FUN_80120ae4(param_1,param_2,param_3);
  if (*(int *)(param_2 + 4) != 0) {
    FUN_802f7194((double)(float)((double)*(float *)(param_1 + 0xc) * dVar1),*(int *)(param_2 + 4),0)
    ;
  }
  if (*(int *)(param_2 + 8) != 0) {
    FUN_802f7194((double)(float)((double)*(float *)(param_1 + 0x10) * dVar1),*(int *)(param_2 + 8),0
                );
  }
  return;
}
