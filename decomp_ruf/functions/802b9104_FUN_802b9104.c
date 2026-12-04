// ===== 802b9104 FUN_802b9104 =====

/* WARNING: Removing unreachable block (ram,0x802b930c) */
/* WARNING: Removing unreachable block (ram,0x802b9304) */
/* WARNING: Removing unreachable block (ram,0x802b92fc) */
/* WARNING: Removing unreachable block (ram,0x802b92f4) */
/* WARNING: Removing unreachable block (ram,0x802b92ec) */
/* WARNING: Removing unreachable block (ram,0x802b9134) */
/* WARNING: Removing unreachable block (ram,0x802b912c) */
/* WARNING: Removing unreachable block (ram,0x802b9124) */
/* WARNING: Removing unreachable block (ram,0x802b911c) */
/* WARNING: Removing unreachable block (ram,0x802b9114) */

void FUN_802b9104(void)

{
  float fVar1;
  int iVar2;
  float *unaff_r25;
  float *unaff_r26;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar2 = FUN_80255a04();
  dVar12 = (double)FLOAT_805773b0;
  dVar10 = (double)FLOAT_80577390;
  pfVar4 = (float *)(iVar2 + 0xc4);
  dVar11 = (double)FLOAT_805773a4;
  do {
    if (*(char *)(pfVar4 + 2) == '\0') {
      pfVar3 = pfVar4 + 3;
      do {
        if (*(char *)(pfVar3 + 2) == '\0') {
          dVar9 = (double)(*pfVar3 - *pfVar4);
          dVar8 = (double)(pfVar3[1] - pfVar4[1]);
          dVar6 = thunk_FUN_80262c78((double)((float)(dVar9 * dVar9) + (float)(dVar8 * dVar8)));
          dVar6 = (double)(float)(dVar11 / (double)(float)dVar6);
          fVar1 = (float)(dVar6 * (double)*(float *)(iVar2 + 0x510));
          if ((*(float *)(iVar2 + 0x514) < fVar1) && (fVar1 < FLOAT_80570eb0)) {
            dVar7 = (double)(fVar1 - *(float *)(iVar2 + 0x49c));
            if (dVar10 <= dVar7) {
              fVar1 = *(float *)(iVar2 + 0x504);
            }
            else {
              fVar1 = *(float *)(iVar2 + 0x508);
            }
            dVar7 = (double)(float)(dVar7 * (double)fVar1);
            if (dVar7 < dVar11) {
              dVar6 = (double)(*(float *)(iVar2 + 0x494) * (float)(dVar9 * dVar6) +
                              *(float *)(iVar2 + 0x498) * (float)(dVar8 * dVar6));
              bVar5 = dVar10 <= dVar6;
              if (!bVar5) {
                dVar6 = -dVar6;
              }
              if (((double)FLOAT_80570ebc < dVar6) &&
                 (dVar6 = (double)(float)(dVar7 + (double)((float)(dVar11 - dVar6) /
                                                          (float)(dVar11 - (double)FLOAT_80570ebc)))
                 , dVar6 < dVar12)) {
                dVar12 = dVar6;
                if (bVar5) {
                  unaff_r25 = pfVar3;
                  unaff_r26 = pfVar4;
                }
                else {
                  unaff_r25 = pfVar4;
                  unaff_r26 = pfVar3;
                }
              }
            }
          }
        }
        pfVar3 = pfVar3 + 3;
      } while (pfVar3 <= (float *)(iVar2 + 0xe8));
    }
    pfVar4 = pfVar4 + 3;
  } while (pfVar4 < (float *)(iVar2 + 0xe8));
  if ((double)FLOAT_805773b0 != dVar12) {
    fVar1 = unaff_r26[1];
    *(float *)(iVar2 + 0xf4) = *unaff_r26;
    *(float *)(iVar2 + 0xf8) = fVar1;
    *(float *)(iVar2 + 0xfc) = unaff_r26[2];
    fVar1 = unaff_r25[1];
    *(float *)(iVar2 + 0x100) = *unaff_r25;
    *(float *)(iVar2 + 0x104) = fVar1;
    *(float *)(iVar2 + 0x108) = unaff_r25[2];
  }
  FUN_80255a50();
  return;
}
