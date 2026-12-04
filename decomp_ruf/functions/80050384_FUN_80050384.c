// ===== 80050384 FUN_80050384 =====

/* WARNING: Removing unreachable block (ram,0x80050560) */
/* WARNING: Removing unreachable block (ram,0x80050558) */
/* WARNING: Removing unreachable block (ram,0x80050550) */
/* WARNING: Removing unreachable block (ram,0x80050548) */
/* WARNING: Removing unreachable block (ram,0x80050540) */
/* WARNING: Removing unreachable block (ram,0x800503b4) */
/* WARNING: Removing unreachable block (ram,0x800503ac) */
/* WARNING: Removing unreachable block (ram,0x800503a4) */
/* WARNING: Removing unreachable block (ram,0x8005039c) */
/* WARNING: Removing unreachable block (ram,0x80050394) */

void FUN_80050384(undefined4 param_1,undefined4 param_2,float *param_3)

{
  short sVar1;
  short *psVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a00();
  psVar2 = (short *)((ulonglong)uVar15 >> 0x20);
  pfVar4 = (float *)uVar15;
  dVar13 = (double)*pfVar4;
  dVar11 = (double)pfVar4[2];
  iVar9 = *(int *)(psVar2 + 4);
  dVar10 = dVar13;
  if ((double)*param_3 < dVar13) {
    dVar10 = (double)*param_3;
  }
  if (dVar13 < (double)*param_3) {
    dVar13 = (double)*param_3;
  }
  dVar12 = dVar11;
  if ((double)param_3[2] < dVar11) {
    dVar12 = (double)param_3[2];
  }
  if (dVar11 < (double)param_3[2]) {
    dVar11 = (double)param_3[2];
  }
  dVar14 = (double)(float)(dVar10 - extraout_f1);
  dVar12 = (double)(float)(dVar12 - extraout_f1);
  dVar10 = (double)(float)(dVar13 + extraout_f1);
  dVar13 = (double)(float)(dVar11 + extraout_f1);
  dVar11 = extraout_f1;
  do {
    if (*(uint *)(iVar9 + 8) <= (uint)(int)*psVar2) {
code_r0x80050564:
      FUN_80255a4c();
      return;
    }
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar6 = *psVar2 * 0x20;
    iVar8 = iVar5 + iVar6;
    if (((((*(ushort *)(iVar5 + iVar6) & psVar2[2]) != 0) &&
         ((double)*(float *)(iVar8 + 8) < dVar10)) && ((double)*(float *)(iVar8 + 0xc) < dVar13)) &&
       ((dVar14 < (double)*(float *)(iVar8 + 0x10) && (dVar12 < (double)*(float *)(iVar8 + 0x14)))))
    {
      sVar1 = *(short *)(iVar8 + 2);
      while ((int)psVar2[1] < sVar1 + -1) {
        iVar6 = psVar2[1] * 0xc;
        iVar5 = *(int *)(iVar8 + 4);
        psVar2[1] = psVar2[1] + 1;
        psVar7 = (short *)(iVar5 + iVar6);
        if (((*(ushort *)(iVar5 + iVar6) & psVar2[2]) != 0) &&
           (bVar3 = FUN_800501e0(dVar11,(float *)(psVar2 + 0xc),(float *)(psVar7 + 2),
                                 (float *)(psVar7 + 8),pfVar4,param_3), bVar3)) {
          psVar2[6] = *psVar7;
          *(undefined1 *)(psVar2 + 7) = *(undefined1 *)(psVar7 + 1);
          *(undefined1 *)((int)psVar2 + 0xf) = *(undefined1 *)((int)psVar7 + 3);
          *(short **)(psVar2 + 8) = psVar7 + 2;
          *(short **)(psVar2 + 10) = psVar7 + 8;
          goto code_r0x80050564;
        }
      }
    }
    psVar2[1] = 0;
    *psVar2 = *psVar2 + 1;
  } while( true );
}
