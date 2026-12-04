// ===== 8032b048 FUN_8032b048 =====

void FUN_8032b048(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  undefined8 uVar16;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [7];
  longlong local_20;
  
  uVar16 = FUN_80255a0c();
  pfVar2 = (float *)((ulonglong)uVar16 >> 0x20);
  pfVar4 = (float *)uVar16;
  fVar13 = pfVar2[1];
  bVar15 = FLOAT_80577c40 != pfVar2[0x22];
  fVar14 = pfVar2[2];
  fVar12 = pfVar2[3];
  fVar11 = pfVar2[4];
  fVar10 = pfVar2[5];
  fVar9 = pfVar2[6];
  fVar8 = pfVar2[7];
  fVar7 = pfVar2[8];
  fVar6 = pfVar2[9];
  fVar5 = pfVar2[10];
  fVar1 = pfVar2[0xb];
  *pfVar4 = *pfVar2;
  pfVar4[1] = fVar13;
  pfVar4[2] = fVar14;
  pfVar4[3] = fVar12;
  pfVar4[4] = fVar11;
  pfVar4[5] = fVar10;
  pfVar4[6] = fVar9;
  pfVar4[7] = fVar8;
  pfVar4[8] = fVar7;
  pfVar4[9] = fVar6;
  pfVar4[10] = fVar5;
  pfVar4[0xb] = fVar1;
  if (bVar15) {
    FUN_80254460(local_3c);
    iVar3 = (int)local_3c[0];
    local_20 = (longlong)iVar3;
    if (iVar3 == 1) {
      pfVar4[0xb] = pfVar4[0xb] + pfVar2[0x22];
    }
    else if ((iVar3 < 1) && (-1 < iVar3)) {
      FUN_8023411c(pfVar2,pfVar2 + 0x23,&local_48);
      iVar3 = FUN_80320984(&local_48,&local_48);
      if (iVar3 == 0) {
        pfVar4[0xb] = pfVar4[0xb] + pfVar2[0x22];
      }
      else if (local_40 < FLOAT_80577c40) {
        fVar1 = pfVar2[0x22];
        pfVar4[3] = pfVar4[3] - local_48 * fVar1;
        pfVar4[7] = pfVar4[7] - local_44 * fVar1;
        pfVar4[0xb] = pfVar4[0xb] - local_40 * fVar1;
      }
      else {
        fVar1 = pfVar2[0x22];
        pfVar4[3] = pfVar4[3] + local_48 * fVar1;
        pfVar4[7] = pfVar4[7] + local_44 * fVar1;
        pfVar4[0xb] = pfVar4[0xb] + local_40 * fVar1;
      }
    }
  }
  FUN_80255a58();
  return;
}
