// ===== 80155e88 FUN_80155e88 =====

void FUN_80155e88(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint *puVar5;
  int iVar6;
  
  puVar5 = (uint *)FUN_80091a30(&DAT_80471ed0,0);
  if ((puVar5 != (uint *)0x0) &&
     (iVar6 = FUN_80091a64(&DAT_80471ed0,puVar5,0), dVar4 = DOUBLE_805748f0, iVar6 != 0)) {
    fVar1 = *(float *)(iVar6 + 8);
    *param_1 = fVar1;
    fVar3 = FLOAT_805748e8;
    param_1[1] = *(float *)(iVar6 + 0xc);
    fVar2 = *(float *)(iVar6 + 0x10);
    param_1[2] = fVar2;
    fVar1 = fVar1 + (float)((double)CONCAT44(0x43300000,param_2[1] * 300 ^ 0x80000000) - dVar4);
    *param_1 = fVar1;
    iVar6 = *param_2;
    *param_1 = fVar1 + fVar3;
    param_1[2] = fVar2 + (float)((double)CONCAT44(0x43300000,iVar6 * 300 ^ 0x80000000) - dVar4) +
                 fVar3;
  }
  return;
}
