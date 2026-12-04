// ===== 80251b4c FUN_80251b4c =====

/* WARNING: Removing unreachable block (ram,0x80251c3c) */
/* WARNING: Removing unreachable block (ram,0x80251c34) */
/* WARNING: Removing unreachable block (ram,0x80251c2c) */
/* WARNING: Removing unreachable block (ram,0x80251c24) */
/* WARNING: Removing unreachable block (ram,0x80251c1c) */
/* WARNING: Removing unreachable block (ram,0x80251c14) */
/* WARNING: Removing unreachable block (ram,0x80251b84) */
/* WARNING: Removing unreachable block (ram,0x80251b7c) */
/* WARNING: Removing unreachable block (ram,0x80251b74) */
/* WARNING: Removing unreachable block (ram,0x80251b6c) */
/* WARNING: Removing unreachable block (ram,0x80251b64) */
/* WARNING: Removing unreachable block (ram,0x80251b5c) */

void FUN_80251b4c(double param_1,double param_2,double param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = -param_1;
  dVar4 = -param_2;
  dVar3 = (double)(float)((double)FLOAT_80576cc4 + -param_3);
  dVar2 = (double)((float)(dVar3 * dVar3) + (float)(dVar5 * dVar5) + (float)(dVar4 * dVar4));
  if ((double)FLOAT_80576cc0 != dVar2) {
    dVar2 = thunk_FUN_80262c78(dVar2);
    dVar2 = (double)(FLOAT_80576cc4 / (float)dVar2);
  }
  dVar1 = (double)FLOAT_80576ccc;
  *(float *)(param_4 + 0x34) = (float)(dVar5 * dVar2);
  *(float *)(param_4 + 0x38) = (float)(dVar4 * dVar2);
  *(float *)(param_4 + 0x3c) = (float)(dVar3 * dVar2);
  *(float *)(param_4 + 0x28) = (float)(dVar1 * param_1);
  *(float *)(param_4 + 0x2c) = (float)(dVar1 * param_2);
  *(float *)(param_4 + 0x30) = (float)(dVar1 * param_3);
  return;
}
