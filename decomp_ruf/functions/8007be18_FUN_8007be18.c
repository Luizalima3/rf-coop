// ===== 8007be18 FUN_8007be18 =====

/* WARNING: Removing unreachable block (ram,0x8007be64) */
/* WARNING: Removing unreachable block (ram,0x8007be60) */
/* WARNING: Removing unreachable block (ram,0x8007be5c) */
/* WARNING: Removing unreachable block (ram,0x8007be58) */
/* WARNING: Removing unreachable block (ram,0x8007be54) */
/* WARNING: Removing unreachable block (ram,0x8007be50) */
/* WARNING: Removing unreachable block (ram,0x8007be4c) */
/* WARNING: Removing unreachable block (ram,0x8007be48) */
/* WARNING: Removing unreachable block (ram,0x8007be44) */
/* WARNING: Removing unreachable block (ram,0x8007be40) */
/* WARNING: Removing unreachable block (ram,0x8007be3c) */
/* WARNING: Removing unreachable block (ram,0x8007be38) */

float * FUN_8007be18(float *param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_8004d970();
  fVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar1;
  fVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = fVar1;
  fVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = fVar1;
  fVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = fVar1;
  fVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = fVar1;
  fVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = fVar1;
  param_1[3] = (float)puVar2[1];
  param_1[7] = (float)puVar2[2];
  param_1[0xb] = (float)puVar2[3];
  return param_1;
}
