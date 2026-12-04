// ===== 802b8f1c FUN_802b8f1c =====

/* WARNING: Removing unreachable block (ram,0x802b90e4) */
/* WARNING: Removing unreachable block (ram,0x802b90dc) */
/* WARNING: Removing unreachable block (ram,0x802b90d4) */
/* WARNING: Removing unreachable block (ram,0x802b90cc) */
/* WARNING: Removing unreachable block (ram,0x802b90c4) */
/* WARNING: Removing unreachable block (ram,0x802b8f4c) */
/* WARNING: Removing unreachable block (ram,0x802b8f44) */
/* WARNING: Removing unreachable block (ram,0x802b8f3c) */
/* WARNING: Removing unreachable block (ram,0x802b8f34) */
/* WARNING: Removing unreachable block (ram,0x802b8f2c) */

void FUN_802b8f1c(void)

{
  float fVar1;
  int iVar2;
  float *unaff_r26;
  float *unaff_r27;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  iVar2 = FUN_80255a04();
  dVar9 = (double)FLOAT_80570eb8;
  dVar8 = (double)FLOAT_80577390;
  pfVar4 = (float *)(iVar2 + 0xc4);
  dVar10 = (double)FLOAT_805773a4;
  do {
    if (*(char *)(pfVar4 + 2) == '\0') {
      pfVar3 = pfVar4 + 3;
      do {
        if (*(char *)(pfVar3 + 2) == '\0') {
          dVar6 = (double)(*pfVar3 - *pfVar4);
          dVar7 = (double)(pfVar3[1] - pfVar4[1]);
          dVar5 = thunk_FUN_80262c78((double)((float)(dVar6 * dVar6) + (float)(dVar7 * dVar7)));
          dVar5 = (double)(float)(dVar10 / (double)(float)dVar5);
          fVar1 = (float)((double)*(float *)(iVar2 + 0x510) * dVar5);
          if ((*(float *)(iVar2 + 0x514) < fVar1) && (fVar1 < FLOAT_80570eb0)) {
            dVar5 = (double)(*(float *)(iVar2 + 0x4b8) *
                             (*(float *)(iVar2 + 0xb0) * (float)(dVar6 * dVar5) +
                             *(float *)(iVar2 + 0xb4) * (float)(dVar7 * dVar5)) +
                            *(float *)(iVar2 + 0x4bc) *
                            (*(float *)(iVar2 + 0xb4) * (float)(dVar6 * dVar5) -
                            *(float *)(iVar2 + 0xb0) * (float)(dVar7 * dVar5)));
            if (dVar8 <= dVar5) {
              if (dVar9 < dVar5) {
                unaff_r26 = pfVar3;
                unaff_r27 = pfVar4;
                dVar9 = dVar5;
              }
            }
            else if (dVar9 < -dVar5) {
              unaff_r26 = pfVar4;
              unaff_r27 = pfVar3;
              dVar9 = -dVar5;
            }
          }
        }
        pfVar3 = pfVar3 + 3;
      } while (pfVar3 <= (float *)(iVar2 + 0xe8));
    }
    pfVar4 = pfVar4 + 3;
  } while (pfVar4 < (float *)(iVar2 + 0xe8));
  if (dVar9 != (double)FLOAT_80570eb8) {
    fVar1 = unaff_r27[1];
    *(float *)(iVar2 + 0xf4) = *unaff_r27;
    *(float *)(iVar2 + 0xf8) = fVar1;
    *(float *)(iVar2 + 0xfc) = unaff_r27[2];
    fVar1 = unaff_r26[1];
    *(float *)(iVar2 + 0x100) = *unaff_r26;
    *(float *)(iVar2 + 0x104) = fVar1;
    *(float *)(iVar2 + 0x108) = unaff_r26[2];
  }
  FUN_80255a50();
  return;
}
