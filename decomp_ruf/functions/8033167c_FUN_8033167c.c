// ===== 8033167c FUN_8033167c =====

/* WARNING: Removing unreachable block (ram,0x80331698) */
/* WARNING: Removing unreachable block (ram,0x80331690) */
/* WARNING: Removing unreachable block (ram,0x8033168c) */
/* WARNING: Removing unreachable block (ram,0x80331688) */
/* WARNING: Removing unreachable block (ram,0x80331680) */
/* WARNING: Removing unreachable block (ram,0x8033167c) */

void FUN_8033167c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar3 + fVar4;
  param_1[2] = fVar1 + fVar2;
  return;
}
