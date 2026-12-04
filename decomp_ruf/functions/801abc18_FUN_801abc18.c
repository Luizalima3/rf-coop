// ===== 801abc18 FUN_801abc18 =====

/* WARNING: Removing unreachable block (ram,0x801abddc) */
/* WARNING: Removing unreachable block (ram,0x801abdd4) */
/* WARNING: Removing unreachable block (ram,0x801abc30) */
/* WARNING: Removing unreachable block (ram,0x801abc28) */

void FUN_801abc18(void)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  piVar4 = (int *)uVar12;
  uVar2 = (**(code **)(*piVar4 + 0x208))(piVar4);
  (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575a9c,piVar4,uVar2,0,1);
  dVar10 = (double)FLOAT_80575a48;
  iVar9 = iVar6 + 8;
  dVar11 = (double)FLOAT_80575a50;
  iVar7 = 0;
  ppuVar8 = &PTR_s_BM04_0R_80570918;
  do {
    if (*(int *)(iVar6 + 0x50) != 0) {
      FUN_80070068(iVar9);
    }
    pfVar3 = (float *)FUN_80031be0(piVar4[0x1c],*ppuVar8);
    if (pfVar3 != (float *)0x0) {
      pfVar5 = (float *)pfVar3[0x13];
      *pfVar5 = (float)dVar10;
      pfVar5[4] = (float)dVar11;
      pfVar5[8] = (float)dVar11;
      pfVar5[1] = (float)dVar11;
      pfVar5[5] = (float)dVar10;
      pfVar5[9] = (float)dVar11;
      pfVar5[2] = (float)dVar11;
      pfVar5[6] = (float)dVar11;
      pfVar5[10] = (float)dVar10;
      pfVar5[3] = (float)dVar11;
      pfVar5[7] = (float)dVar11;
      pfVar5[0xb] = (float)dVar11;
      FUN_80233d04(dVar11,dVar11,dVar11,(float *)pfVar3[0x13]);
      *pfVar3 = (float)dVar10;
      pfVar3[4] = (float)dVar11;
      pfVar3[8] = (float)dVar11;
      pfVar3[1] = (float)dVar11;
      pfVar3[5] = (float)dVar10;
      pfVar3[9] = (float)dVar11;
      pfVar3[2] = (float)dVar11;
      pfVar3[6] = (float)dVar11;
      pfVar3[10] = (float)dVar10;
      pfVar3[3] = (float)dVar11;
      pfVar3[7] = (float)dVar11;
      pfVar3[0xb] = (float)dVar11;
      FUN_802337a0(pfVar3,(float *)pfVar3[0x13],pfVar3);
      pfVar5 = (float *)pfVar3[0x14];
      fVar1 = pfVar3[1];
      *pfVar5 = *pfVar3;
      pfVar5[1] = fVar1;
      fVar1 = pfVar3[3];
      pfVar5[2] = pfVar3[2];
      pfVar5[3] = fVar1;
      fVar1 = pfVar3[5];
      pfVar5[4] = pfVar3[4];
      pfVar5[5] = fVar1;
      fVar1 = pfVar3[7];
      pfVar5[6] = pfVar3[6];
      pfVar5[7] = fVar1;
      fVar1 = pfVar3[9];
      pfVar5[8] = pfVar3[8];
      pfVar5[9] = fVar1;
      fVar1 = pfVar3[0xb];
      pfVar5[10] = pfVar3[10];
      pfVar5[0xb] = fVar1;
      FUN_8007b13c((int)pfVar3,(undefined1 *)0x0);
      pfVar3[0x18] = 0.0;
    }
    iVar7 = iVar7 + 1;
    iVar9 = iVar9 + 0xe8;
    ppuVar8 = ppuVar8 + 1;
    iVar6 = iVar6 + 0xe8;
  } while (iVar7 < 2);
  FUN_80255a50();
  return;
}
