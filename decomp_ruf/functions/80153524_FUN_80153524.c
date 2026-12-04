// ===== 80153524 FUN_80153524 =====

/* WARNING: Removing unreachable block (ram,0x801536f4) */
/* WARNING: Removing unreachable block (ram,0x801536ec) */
/* WARNING: Removing unreachable block (ram,0x801536e4) */
/* WARNING: Removing unreachable block (ram,0x801536dc) */
/* WARNING: Removing unreachable block (ram,0x8015354c) */
/* WARNING: Removing unreachable block (ram,0x80153544) */
/* WARNING: Removing unreachable block (ram,0x8015353c) */
/* WARNING: Removing unreachable block (ram,0x80153534) */

void FUN_80153524(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar7 = FUN_8004c670(param_2,(int)*(char *)(param_1 + 1));
  cVar5 = *(char *)(param_1 + 2);
  dVar8 = (double)FLOAT_805748a4;
  dVar11 = (double)(float)((double)CONCAT44(0x43300000,
                                            *(ushort *)(*(int *)(iVar7 + 0x14) + 8) ^ 0x80000000) -
                          DOUBLE_805748b0);
  dVar9 = (double)FLOAT_805748a0;
  dVar10 = (double)(float)((double)CONCAT44(0x43300000,
                                            *(ushort *)(*(int *)(iVar7 + 0x14) + 10) ^ 0x80000000) -
                          DOUBLE_805748b0);
  if (cVar5 == '\x01') {
    dVar8 = (double)FLOAT_805748ac;
    FUN_80252494((uint *)(iVar7 + 0x20),2,2);
  }
  else if ((cVar5 < '\x01') && (-1 < cVar5)) {
    dVar11 = (double)(float)(dVar11 * (double)FLOAT_805748a8);
    dVar10 = (double)(float)(dVar10 * (double)FLOAT_805748a8);
    FUN_80252494((uint *)(iVar7 + 0x20),0,0);
  }
  dVar11 = (double)(float)(dVar11 * (double)*(float *)(param_1 + 0x10));
  dVar10 = (double)(float)(dVar10 * (double)*(float *)(param_1 + 0x10));
  FUN_80035dc4(param_4,param_4,(float *)(param_1 + 8));
  FUN_8004b358(iVar7,(float *)0x0,0);
  FUN_8004cd5c(0x101);
  FUN_8003d05c(param_4,param_4,0x101);
  FUN_80250b74(0x98,7,4);
  fVar3 = (float)((double)*param_3 - dVar11);
  fVar6 = param_3[2];
  fVar4 = (float)((double)param_3[1] - dVar10);
  fVar1 = (float)((double)*param_3 + dVar11);
  DAT_cc008000 = fVar3;
  fVar2 = (float)((double)param_3[1] + dVar10);
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = (float)dVar8;
  return;
}
