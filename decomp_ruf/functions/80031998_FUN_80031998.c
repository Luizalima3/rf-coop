// ===== 80031998 FUN_80031998 =====

/* WARNING: Removing unreachable block (ram,0x80031ae0) */
/* WARNING: Removing unreachable block (ram,0x80031b14) */
/* WARNING: Removing unreachable block (ram,0x80031adc) */
/* WARNING: Removing unreachable block (ram,0x80031af4) */
/* WARNING: Removing unreachable block (ram,0x80031aec) */
/* WARNING: Removing unreachable block (ram,0x80031b40) */
/* WARNING: Removing unreachable block (ram,0x80031b3c) */
/* WARNING: Removing unreachable block (ram,0x80031af0) */
/* WARNING: Removing unreachable block (ram,0x80031b18) */
/* WARNING: Removing unreachable block (ram,0x80031b70) */
/* WARNING: Removing unreachable block (ram,0x80031b10) */
/* WARNING: Removing unreachable block (ram,0x80031b48) */
/* WARNING: Removing unreachable block (ram,0x80031b68) */
/* WARNING: Removing unreachable block (ram,0x80031b78) */
/* WARNING: Removing unreachable block (ram,0x80031ba8) */
/* WARNING: Removing unreachable block (ram,0x80031ba0) */
/* WARNING: Removing unreachable block (ram,0x80031b6c) */
/* WARNING: Removing unreachable block (ram,0x80031b64) */
/* WARNING: Removing unreachable block (ram,0x80031b74) */
/* WARNING: Removing unreachable block (ram,0x80031b9c) */
/* WARNING: Removing unreachable block (ram,0x80031ba4) */
/* WARNING: Removing unreachable block (ram,0x80031b04) */
/* WARNING: Removing unreachable block (ram,0x80031b08) */
/* WARNING: Removing unreachable block (ram,0x80031b0c) */
/* WARNING: Removing unreachable block (ram,0x80031ae8) */
/* WARNING: Removing unreachable block (ram,0x80031ae4) */
/* WARNING: Removing unreachable block (ram,0x80031b44) */
/* WARNING: Removing unreachable block (ram,0x80031af8) */
/* WARNING: Removing unreachable block (ram,0x80031b90) */
/* WARNING: Removing unreachable block (ram,0x80031b98) */
/* WARNING: Removing unreachable block (ram,0x80031b38) */
/* WARNING: Removing unreachable block (ram,0x80031b30) */

void FUN_80031998(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar14 = FUN_80255a04();
  iVar8 = (int)((ulonglong)uVar14 >> 0x20);
  pfVar10 = (float *)uVar14;
  bVar4 = false;
  for (uVar12 = 0; uVar12 < *(uint *)(iVar8 + 0x34); uVar12 = uVar12 + 1) {
    pfVar9 = (float *)(*(int *)(iVar8 + 0x38) + *(int *)(iVar8 + 0x3c) * uVar12);
    if (((uint)pfVar9[0xd] & 0x1000000) == 0) {
      if (pfVar9[0x10] == 0.0) {
        pfVar11 = (float *)pfVar9[0x15];
      }
      else {
        pfVar11 = (float *)(*(int *)((int)pfVar9[0x10] + 0x20) + 0x40);
      }
      local_88 = *pfVar11;
      local_84 = pfVar11[1];
      local_80 = pfVar11[2];
      local_7c = pfVar11[3];
      local_78 = pfVar11[1];
      local_74 = pfVar11[2];
      local_70 = *pfVar11;
      local_6c = pfVar11[4];
      local_68 = pfVar11[2];
      local_64 = pfVar11[3];
      local_60 = pfVar11[4];
      local_5c = pfVar11[2];
      local_58 = *pfVar11;
      local_54 = pfVar11[1];
      local_50 = pfVar11[5];
      local_4c = pfVar11[3];
      local_48 = pfVar11[1];
      local_44 = pfVar11[5];
      local_40 = *pfVar11;
      local_3c = pfVar11[4];
      local_38 = pfVar11[5];
      local_34 = pfVar11[3];
      local_30 = pfVar11[4];
      local_2c = pfVar11[5];
      FUN_80234170(pfVar9,&local_88,(int)&local_88,8);
      if (bVar4) {
        pfVar9 = &local_88;
        iVar13 = 8;
        do {
          fVar1 = *pfVar9;
          fVar3 = pfVar9[1];
          fVar2 = pfVar9[2];
          fVar5 = *pfVar10;
          if (*pfVar10 < 0.0) {
            fVar5 = fVar1;
          }
          fVar6 = pfVar10[1];
          if (pfVar10[1] < 0.0) {
            fVar6 = fVar3;
          }
          fVar7 = pfVar10[2];
          if (pfVar10[2] < 0.0) {
            fVar7 = fVar2;
          }
          if (fVar1 < 0.0) {
            fVar1 = pfVar10[3];
          }
          if (fVar3 < 0.0) {
            fVar3 = pfVar10[4];
          }
          if (fVar2 < 0.0) {
            fVar2 = pfVar10[5];
          }
          *pfVar10 = fVar5;
          pfVar10[1] = fVar6;
          pfVar10[2] = fVar7;
          pfVar10[3] = fVar1;
          pfVar10[4] = fVar3;
          pfVar10[5] = fVar2;
          pfVar9 = pfVar9 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      else {
        *pfVar10 = local_88;
        pfVar10[1] = local_84;
        pfVar10[2] = local_80;
        pfVar10[3] = local_7c;
        pfVar10[4] = local_78;
        pfVar10[5] = local_74;
        iVar13 = 7;
        pfVar9 = &local_7c;
        do {
          fVar1 = *pfVar9;
          fVar3 = pfVar9[1];
          fVar2 = pfVar9[2];
          fVar5 = *pfVar10;
          if (*pfVar10 < 0.0) {
            fVar5 = fVar1;
          }
          fVar6 = pfVar10[1];
          if (pfVar10[1] < 0.0) {
            fVar6 = fVar3;
          }
          fVar7 = pfVar10[2];
          if (pfVar10[2] < 0.0) {
            fVar7 = fVar2;
          }
          if (fVar1 < 0.0) {
            fVar1 = pfVar10[3];
          }
          if (fVar3 < 0.0) {
            fVar3 = pfVar10[4];
          }
          if (fVar2 < 0.0) {
            fVar2 = pfVar10[5];
          }
          *pfVar10 = fVar5;
          pfVar10[1] = fVar6;
          pfVar10[2] = fVar7;
          pfVar10[3] = fVar1;
          pfVar10[4] = fVar3;
          pfVar10[5] = fVar2;
          pfVar9 = pfVar9 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        bVar4 = true;
      }
    }
  }
  FUN_80255a50();
  return;
}
