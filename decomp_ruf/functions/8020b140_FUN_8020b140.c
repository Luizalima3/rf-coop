// ===== 8020b140 FUN_8020b140 =====

/* WARNING: Removing unreachable block (ram,0x8020b250) */
/* WARNING: Removing unreachable block (ram,0x8020b150) */

void FUN_8020b140(double param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  
  pfVar7 = (float *)(**(code **)(**(int **)(param_2 + 0xc) + 0x28))();
  fVar5 = FLOAT_80576784;
  fVar4 = FLOAT_80576780;
  fVar8 = *pfVar7;
  fVar1 = (float)(param_1 * param_1);
  fVar6 = pfVar7[2];
  fVar2 = *(float *)(param_2 + 0x30);
  fVar3 = *(float *)(*(int *)(param_2 + 0xc) + 0xb4) * FLOAT_8057677c + pfVar7[1];
  *param_3 = fVar2 + (float)(param_1 * (double)(FLOAT_80576784 * (fVar8 - fVar2)) +
                            (double)(-(FLOAT_80576784 * fVar8 - (fVar2 + fVar8)) * fVar1));
  fVar2 = *(float *)(param_2 + 0x34);
  fVar4 = fVar3 + fVar4;
  param_3[1] = fVar2 + (float)(param_1 * (double)(fVar5 * (fVar4 - fVar2)) +
                              (double)(-(fVar5 * fVar4 - (fVar2 + fVar3)) * fVar1));
  fVar2 = *(float *)(param_2 + 0x38);
  param_3[2] = fVar2 + (float)(param_1 * (double)(fVar5 * (fVar6 - fVar2)) +
                              (double)(-(fVar5 * fVar6 - (fVar2 + fVar6)) * fVar1));
  return;
}
