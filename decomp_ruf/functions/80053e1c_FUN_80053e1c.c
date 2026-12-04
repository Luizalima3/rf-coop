// ===== 80053e1c FUN_80053e1c =====

void FUN_80053e1c(double param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar13 = param_3 * 0x70;
  iVar14 = param_2 * 0x70;
  dVar1 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar13]) - DOUBLE_805722c8;
  iVar12 = DAT_805710e0 * 0x6d0;
  dVar2 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar14]) - DOUBLE_805722c8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar14]) - DOUBLE_805722c8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar13]) - DOUBLE_805722c8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar14]) - DOUBLE_805722c8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar14]) - DOUBLE_805722c8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar13]) - DOUBLE_805722c8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar14]) - DOUBLE_805722c8;
  fVar10 = (float)(&DAT_803d27e4)[param_3 * 0x1c];
  dVar9 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar14]) - DOUBLE_805722c8;
  fVar11 = (float)(&DAT_803d27e4)[param_2 * 0x1c];
  *(float *)(&DAT_803d1a1c + iVar12) =
       (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27e0)[param_3 * 0x1c] -
                                        (double)(float)(&DAT_803d27e0)[param_2 * 0x1c]) +
              (double)(float)(&DAT_803d27e0)[param_2 * 0x1c]);
  *(float *)(&DAT_803d1a18 + iVar12) =
       (float)(param_1 * (double)(float)((double)fVar10 - (double)fVar11) + (double)fVar11);
  (&DAT_803d1a20)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar7 - (float)dVar8) + (double)(float)dVar9);
  (&DAT_803d1a21)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar4 - (float)dVar5) + (double)(float)dVar6);
  (&DAT_803d1a22)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar1 - (float)dVar2) + (double)(float)dVar3);
  return;
}
