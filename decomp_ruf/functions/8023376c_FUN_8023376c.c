// ===== 8023376c FUN_8023376c =====

/* WARNING: Removing unreachable block (ram,0x80233798) */
/* WARNING: Removing unreachable block (ram,0x80233794) */
/* WARNING: Removing unreachable block (ram,0x80233790) */
/* WARNING: Removing unreachable block (ram,0x8023378c) */
/* WARNING: Removing unreachable block (ram,0x80233788) */
/* WARNING: Removing unreachable block (ram,0x80233784) */
/* WARNING: Removing unreachable block (ram,0x80233780) */
/* WARNING: Removing unreachable block (ram,0x8023377c) */
/* WARNING: Removing unreachable block (ram,0x80233778) */
/* WARNING: Removing unreachable block (ram,0x80233774) */
/* WARNING: Removing unreachable block (ram,0x80233770) */
/* WARNING: Removing unreachable block (ram,0x8023376c) */

void FUN_8023376c(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = fVar1;
  fVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = fVar1;
  fVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = fVar1;
  fVar1 = param_1[7];
  param_2[6] = param_1[6];
  param_2[7] = fVar1;
  fVar1 = param_1[9];
  param_2[8] = param_1[8];
  param_2[9] = fVar1;
  fVar1 = param_1[0xb];
  param_2[10] = param_1[10];
  param_2[0xb] = fVar1;
  return;
}
