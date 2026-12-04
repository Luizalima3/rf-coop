// ===== 8007b204 FUN_8007b204 =====

/* WARNING: Removing unreachable block (ram,0x8007b4f0) */
/* WARNING: Removing unreachable block (ram,0x8007b4e8) */
/* WARNING: Removing unreachable block (ram,0x8007b4e0) */
/* WARNING: Removing unreachable block (ram,0x8007b4d8) */
/* WARNING: Removing unreachable block (ram,0x8007b224) */
/* WARNING: Removing unreachable block (ram,0x8007b21c) */
/* WARNING: Removing unreachable block (ram,0x8007b214) */
/* WARNING: Removing unreachable block (ram,0x8007b20c) */

undefined4 FUN_8007b204(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  float *pfVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float local_e8 [7];
  float local_cc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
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
  
  local_a8 = *param_1;
  local_a4 = param_1[1];
  pfVar15 = local_e8;
  local_a0 = param_1[2];
  iVar18 = 0;
  local_9c = param_1[3];
  iVar19 = 0;
  local_8c = param_1[4];
  iVar20 = 0;
  local_70 = param_1[5];
  iVar21 = 0;
  iVar22 = 0;
  iVar23 = 0;
  local_98 = local_a4;
  local_94 = local_a0;
  local_90 = local_a8;
  local_88 = local_a0;
  local_84 = local_9c;
  local_80 = local_8c;
  local_7c = local_a0;
  local_78 = local_a8;
  local_74 = local_a4;
  local_6c = local_9c;
  local_68 = local_a4;
  local_64 = local_70;
  local_60 = local_a8;
  local_5c = local_8c;
  local_58 = local_70;
  local_54 = local_9c;
  local_50 = local_8c;
  local_4c = local_70;
  iVar24 = 4;
  iVar17 = param_3;
  do {
    fVar1 = *(float *)(iVar17 + 0x9c);
    fVar2 = param_2[5];
    fVar3 = param_2[7];
    fVar4 = *(float *)(iVar17 + 0x98);
    fVar5 = param_2[6];
    fVar6 = param_2[1];
    fVar7 = param_2[3];
    fVar8 = param_2[2];
    fVar9 = *(float *)(iVar17 + 0xa0);
    fVar10 = param_2[9];
    fVar11 = param_2[0xb];
    fVar12 = *(float *)(iVar17 + 0xa4);
    fVar13 = param_2[10];
    *pfVar15 = param_2[8] * fVar9 + *param_2 * fVar4 + param_2[4] * fVar1;
    pfVar15[1] = fVar10 * fVar9 + fVar6 * fVar4 + fVar2 * fVar1;
    iVar17 = iVar17 + 0x10;
    pfVar15[2] = fVar13 * fVar9 + fVar8 * fVar4 + fVar5 * fVar1;
    pfVar15[3] = fVar12 + fVar11 * fVar9 + fVar7 * fVar4 + fVar3 * fVar1;
    pfVar15 = pfVar15 + 4;
    iVar24 = iVar24 + -1;
  } while (iVar24 != 0);
  pfVar15 = &local_a8;
  iVar17 = 8;
  do {
    fVar1 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    fVar4 = local_ac + fVar3 * local_b0 + fVar1 * local_b8 + fVar2 * local_b4;
    if (fVar4 <= *(float *)(param_3 + 0xe4)) {
      if (*(float *)(param_3 + 0xe0) <= fVar4) {
        bVar14 = true;
        fVar5 = (FLOAT_80572838 / fVar4) *
                (local_e8[3] + fVar3 * local_e8[2] + fVar1 * local_e8[0] + fVar2 * local_e8[1]);
        fVar1 = (FLOAT_80572838 / fVar4) *
                (local_cc + fVar3 * local_e8[6] + fVar1 * local_e8[4] + fVar2 * local_e8[5]);
        if (FLOAT_8057283c <= fVar5) {
          if (FLOAT_80572838 < fVar5) {
            bVar14 = false;
            iVar20 = iVar20 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar18 = iVar18 + 1;
        }
        if (FLOAT_8057283c <= fVar1) {
          if (FLOAT_80572838 < fVar1) {
            bVar14 = false;
            iVar21 = iVar21 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar19 = iVar19 + 1;
        }
        if (bVar14) {
          return 1;
        }
      }
      else {
        iVar22 = iVar22 + 1;
      }
    }
    else {
      iVar23 = iVar23 + 1;
    }
    pfVar15 = pfVar15 + 3;
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) {
      if ((iVar22 == 8) || (iVar23 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar18 == 8) || (iVar20 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar19 == 8) || (iVar21 == 8)) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      return uVar16;
    }
  } while( true );
}
