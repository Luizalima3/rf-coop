// ===== 8007b504 FUN_8007b504 =====

/* WARNING: Removing unreachable block (ram,0x8007b7bc) */
/* WARNING: Removing unreachable block (ram,0x8007b7b4) */
/* WARNING: Removing unreachable block (ram,0x8007b514) */
/* WARNING: Removing unreachable block (ram,0x8007b50c) */

undefined4 FUN_8007b504(float *param_1,float *param_2,int param_3)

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
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_c8 [7];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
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
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_88 = *param_1;
  local_84 = param_1[1];
  pfVar15 = local_c8;
  local_80 = param_1[2];
  iVar17 = 0;
  local_7c = param_1[3];
  iVar18 = 0;
  local_6c = param_1[4];
  iVar19 = 0;
  local_50 = param_1[5];
  iVar20 = 0;
  iVar21 = 0;
  iVar22 = 0;
  local_78 = local_84;
  local_74 = local_80;
  local_70 = local_88;
  local_68 = local_80;
  local_64 = local_7c;
  local_60 = local_6c;
  local_5c = local_80;
  local_58 = local_88;
  local_54 = local_84;
  local_4c = local_7c;
  local_48 = local_84;
  local_44 = local_50;
  local_40 = local_88;
  local_3c = local_6c;
  local_38 = local_50;
  local_34 = local_7c;
  local_30 = local_6c;
  local_2c = local_50;
  iVar23 = 4;
  do {
    fVar1 = *(float *)(param_3 + 0x9c);
    fVar2 = param_2[5];
    fVar3 = param_2[7];
    fVar4 = *(float *)(param_3 + 0x98);
    fVar5 = param_2[6];
    fVar6 = param_2[1];
    fVar7 = param_2[3];
    fVar8 = param_2[2];
    fVar9 = *(float *)(param_3 + 0xa0);
    fVar10 = param_2[9];
    fVar11 = param_2[0xb];
    fVar12 = *(float *)(param_3 + 0xa4);
    fVar13 = param_2[10];
    *pfVar15 = param_2[8] * fVar9 + *param_2 * fVar4 + param_2[4] * fVar1;
    pfVar15[1] = fVar10 * fVar9 + fVar6 * fVar4 + fVar2 * fVar1;
    param_3 = param_3 + 0x10;
    pfVar15[2] = fVar13 * fVar9 + fVar8 * fVar4 + fVar5 * fVar1;
    pfVar15[3] = fVar12 + fVar11 * fVar9 + fVar7 * fVar4 + fVar3 * fVar1;
    pfVar15 = pfVar15 + 4;
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  pfVar15 = &local_88;
  iVar23 = 8;
  do {
    fVar1 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    fVar4 = FLOAT_8057283c * (local_9c + fVar3 * local_a0 + fVar1 * local_a8 + fVar2 * local_a4);
    if (fVar4 <= FLOAT_80572838) {
      if (FLOAT_80572840 <= fVar4) {
        bVar14 = true;
        fVar4 = local_c8[3] + fVar3 * local_c8[2] + fVar1 * local_c8[0] + fVar2 * local_c8[1];
        fVar1 = local_ac + fVar3 * local_c8[6] + fVar1 * local_c8[4] + fVar2 * local_c8[5];
        if (FLOAT_8057283c <= fVar4) {
          if (FLOAT_80572838 < fVar4) {
            bVar14 = false;
            iVar19 = iVar19 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar17 = iVar17 + 1;
        }
        if (FLOAT_8057283c <= fVar1) {
          if (FLOAT_80572838 < fVar1) {
            bVar14 = false;
            iVar20 = iVar20 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar18 = iVar18 + 1;
        }
        if (bVar14) {
          return 1;
        }
      }
      else {
        iVar21 = iVar21 + 1;
      }
    }
    else {
      iVar22 = iVar22 + 1;
    }
    pfVar15 = pfVar15 + 3;
    iVar23 = iVar23 + -1;
    if (iVar23 == 0) {
      if ((iVar21 == 8) || (iVar22 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar17 == 8) || (iVar19 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar18 == 8) || (iVar20 == 8)) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      return uVar16;
    }
  } while( true );
}
