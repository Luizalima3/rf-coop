// ===== 80154b34 FUN_80154b34 =====

/* WARNING: Removing unreachable block (ram,0x80154f3c) */
/* WARNING: Removing unreachable block (ram,0x80154f34) */
/* WARNING: Removing unreachable block (ram,0x80154f2c) */
/* WARNING: Removing unreachable block (ram,0x80154f24) */
/* WARNING: Removing unreachable block (ram,0x80154f1c) */
/* WARNING: Removing unreachable block (ram,0x80154f14) */
/* WARNING: Removing unreachable block (ram,0x80154f0c) */
/* WARNING: Removing unreachable block (ram,0x80154b74) */
/* WARNING: Removing unreachable block (ram,0x80154b6c) */
/* WARNING: Removing unreachable block (ram,0x80154b64) */
/* WARNING: Removing unreachable block (ram,0x80154b5c) */
/* WARNING: Removing unreachable block (ram,0x80154b54) */
/* WARNING: Removing unreachable block (ram,0x80154b4c) */
/* WARNING: Removing unreachable block (ram,0x80154b44) */

void FUN_80154b34(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  double in_f25;
  double in_f26;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  iVar4 = FUN_802559fc();
  dVar15 = (double)FLOAT_805748c8;
  dVar16 = (double)FLOAT_805748cc;
  pcVar9 = (char *)(iVar4 + 8);
  dVar13 = (double)FLOAT_805748d0;
  iVar8 = 0;
  dVar14 = (double)FLOAT_805748d4;
  do {
    bVar3 = false;
    if (*pcVar9 != '\0') {
      bVar2 = true;
      if ((*(int *)(pcVar9 + 4) != 0) && (uVar5 = FUN_80153c3c((int)pcVar9), uVar5 != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if (bVar3) {
      uVar5 = FUN_80153c3c((int)pcVar9);
      if (uVar5 == 0) {
        iVar7 = *(int *)(iVar4 + 4);
        local_ac = *(float *)(iVar7 + 0xcf4);
        local_a8 = *(undefined4 *)(iVar7 + 0xcf8);
        local_a4 = *(float *)(iVar7 + 0xcfc);
        pfVar6 = (float *)FUN_80153cd4((int)pcVar9);
        local_b8 = *pfVar6;
        local_b4 = pfVar6[1];
        local_b0 = pfVar6[2];
        local_c4 = local_ac;
        local_c0 = local_a8;
        local_bc = local_a4;
        FUN_802343a4(&local_c4,&local_b8,&local_c4);
        dVar10 = (double)FUN_8007eeac(*(undefined4 *)(iVar4 + 4),&local_ac,&local_b8);
        dVar11 = (double)(**(code **)(**(int **)(iVar4 + 4) + 0x2c))();
        dVar10 = (double)FUN_8007edd4((double)(float)(dVar10 - dVar11));
        FUN_80153cfc((int)pcVar9);
        if (*(int *)(pcVar9 + 4) == 0) {
          dVar11 = FUN_80234440(&local_c4);
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          dVar12 = (double)fVar1;
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          FUN_80153bf8(dVar11,(double)(float)(dVar12 - (double)(float)((double)fVar1 / dVar16)),
                       (int)pcVar9);
          if (0x13 < *(int *)(pcVar9 + 0x34)) {
            *pcVar9 = '\0';
            pcVar9[4] = '\0';
            pcVar9[5] = '\0';
            pcVar9[6] = '\0';
            pcVar9[7] = '\0';
            pcVar9[0x30] = -1;
            pcVar9[0x31] = -1;
            pcVar9[0x32] = -1;
            pcVar9[0x33] = -1;
            goto LAB_80154efc;
          }
        }
        if (*(int *)(pcVar9 + 4) == 0) {
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          if (local_c4 * local_c4 + local_bc * local_bc <=
              ABS((float)((double)fVar1 * dVar15) * (float)((double)fVar1 * dVar15))) {
            *pcVar9 = '\0';
            pcVar9[4] = '\0';
            pcVar9[5] = '\0';
            pcVar9[6] = '\0';
            pcVar9[7] = '\0';
            pcVar9[0x30] = -1;
            pcVar9[0x31] = -1;
            pcVar9[0x32] = -1;
            pcVar9[0x33] = -1;
            goto LAB_80154efc;
          }
        }
        local_d4 = (**(code **)(**(int **)(iVar4 + 4) + 0x19c))();
        dVar11 = FUN_80149b3c(&local_d4);
        if (ABS((float)(dVar11 * dVar11)) < local_c4 * local_c4 + local_bc * local_bc) {
LAB_80154ed8:
          if (pcVar9[0x2c] != '\0') {
            *(undefined4 *)(pcVar9 + 0x1c) = *(undefined4 *)(pcVar9 + 0x14);
            pcVar9[0x2c] = '\0';
          }
        }
        else {
          local_d8 = (**(code **)(**(int **)(iVar4 + 4) + 0x19c))();
          dVar11 = FUN_80149b54(&local_d8);
          bVar3 = false;
          dVar11 = (double)(float)((double)(float)(dVar13 * dVar11) / dVar14);
          if (((double)(float)(dVar15 * -dVar11) <= dVar10) &&
             (dVar10 <= (double)(float)(dVar15 * dVar11))) {
            bVar3 = true;
          }
          if (!bVar3) goto LAB_80154ed8;
          if (pcVar9[0x2c] == '\0') {
            pcVar9[0x2c] = '\x01';
            pcVar9[0x18] = '\0';
            pcVar9[0x19] = '\0';
            pcVar9[0x1a] = '\0';
            pcVar9[0x1b] = '\0';
          }
          local_d0 = local_b8;
          local_cc = local_b4;
          local_c8 = local_b0;
          *(float *)(pcVar9 + 0x20) = local_b8;
          *(float *)(pcVar9 + 0x24) = local_b4;
          *(float *)(pcVar9 + 0x28) = local_b0;
          *(int *)(pcVar9 + 0x18) = *(int *)(pcVar9 + 0x18) + 1;
        }
        *(int *)(pcVar9 + 0x14) = *(int *)(pcVar9 + 0x14) + 1;
      }
      else {
        *pcVar9 = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar9[0x30] = -1;
        pcVar9[0x31] = -1;
        pcVar9[0x32] = -1;
        pcVar9[0x33] = -1;
      }
    }
LAB_80154efc:
    iVar8 = iVar8 + 1;
    pcVar9 = pcVar9 + 0x3c;
    if (2 < iVar8) {
      FUN_80255a48();
      return;
    }
  } while( true );
}
