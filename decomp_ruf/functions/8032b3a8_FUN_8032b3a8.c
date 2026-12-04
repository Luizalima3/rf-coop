// ===== 8032b3a8 FUN_8032b3a8 =====

/* WARNING: Removing unreachable block (ram,0x8032b3d0) */
/* WARNING: Removing unreachable block (ram,0x8032b3c4) */
/* WARNING: Removing unreachable block (ram,0x8032b3bc) */
/* WARNING: Removing unreachable block (ram,0x8032b3b8) */
/* WARNING: Removing unreachable block (ram,0x8032b3b0) */
/* WARNING: Removing unreachable block (ram,0x8032b3ac) */

float * FUN_8032b3a8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0xb0);
  fVar4 = *(float *)(param_1 + 0xbc);
  fVar1 = *(float *)(param_1 + 0xb4);
  fVar2 = *(float *)(param_1 + 0xc0);
  *param_2 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xb8);
  param_2[1] = fVar3 - fVar4;
  param_2[2] = fVar1 - fVar2;
  return param_2;
}
