// ===== 80214788 FUN_80214788 =====

/* WARNING: Removing unreachable block (ram,0x80214f88) */
/* WARNING: Removing unreachable block (ram,0x80214f80) */
/* WARNING: Removing unreachable block (ram,0x802147a0) */
/* WARNING: Removing unreachable block (ram,0x80214798) */

void FUN_80214788(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char cVar14;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar15;
  uint extraout_r4;
  int iVar16;
  int iVar17;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  uint extraout_r4_03;
  undefined4 uVar18;
  float *pfVar19;
  undefined4 in_r6;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  float *in_r7;
  int in_r8;
  char *in_r9;
  int in_r10;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  undefined8 extraout_f1;
  double in_f30;
  double in_f31;
  double dVar30;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 auStack_2d0 [128];
  float local_c8 [9];
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  pcVar4 = (char *)FUN_802559fc();
  if ((*pcVar4 != '\0') && (*(int *)(pcVar4 + 4) < **(int **)(pcVar4 + 0x4dc))) {
    uVar18 = 0;
    uVar27 = FUN_80213504((int)pcVar4,9,0);
    if ((-1 < pcVar4[0x28]) ||
       (iVar5 = FUN_80213f64(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,0
                             ,uVar18,in_r6,in_r7,in_r8,in_r9,in_r10), iVar5 != 0)) {
      iVar26 = *(int *)(pcVar4 + 0x54) * 0x1e;
      iVar24 = *(int *)(pcVar4 + 0x4dc) + *(int *)(pcVar4 + 4) * 0x14;
      iVar5 = FUN_802125b0(*(int *)(pcVar4 + 0x50),0);
      iVar6 = FUN_8021258c(6,0,0);
      pfVar20 = (float *)&DAT_80492800;
      pfVar19 = (float *)(uint)DAT_80492826;
      uVar15 = (uint)DAT_80492825;
      iVar7 = FUN_8021258c((uint)DAT_80492824,uVar15,(int)pfVar19);
      uVar25 = iVar7 - (iVar6 + iVar5);
      if (-1 < (int)uVar25) {
        if ((int)uVar25 < (int)(iVar26 - 0x41U)) {
          uStack_54 = uVar25 ^ 0x80000000;
          uStack_4c = iVar26 - 0x41U ^ 0x80000000;
          local_58 = 0x43300000;
          local_50 = 0x43300000;
          dVar30 = (double)((float)((double)CONCAT44(0x43300000,uStack_54) - DOUBLE_805769b8) /
                           (float)((double)CONCAT44(0x43300000,uStack_4c) - DOUBLE_805769b8));
          if (*(int *)(pcVar4 + 0x2c) == *(int *)(pcVar4 + 0x30)) {
            local_a4 = *(float *)(pcVar4 + 0x34);
            local_a0 = *(undefined4 *)(pcVar4 + 0x38);
            iVar5 = *(int *)(pcVar4 + 0x4dc) + *(int *)(pcVar4 + 4) * 0x14;
            in_r8 = *(int *)(iVar5 + 8);
            in_r7 = *(float **)(pcVar4 + 0x104 + *(int *)(iVar5 + 4) * 4 + 0x290);
            pfVar20 = in_r7 + in_r8 * 5;
            local_60 = pfVar20[3];
            param_2 = (double)local_60;
            local_64 = pfVar20[2];
            local_68 = pfVar20[1];
            local_9c = *(undefined4 *)(pcVar4 + 0x3c);
            fVar10 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 8),&local_a4);
            local_c8[6] = *(float *)(pcVar4 + 0x40);
            local_c8[7] = *(float *)(pcVar4 + 0x44);
            pfVar19 = local_c8 + 6;
            local_c8[8] = *(float *)(pcVar4 + 0x48);
            uVar27 = FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 8),pfVar19);
            fVar11 = (float)((ulonglong)uVar27 >> 0x20);
            uVar18 = (undefined4)uVar27;
            uVar27 = extraout_f1;
            if ((fVar10 != -NAN) && (fVar11 != -NAN)) {
              iVar5 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 8),fVar10,fVar11,
                                   (uint *)local_c8);
              iVar6 = 2;
              iVar7 = (int)local_c8[0] + 4;
              puVar2 = (undefined4 *)((int)auStack_2d0 + (iVar7 * -4 & 0xfffffff8U) + 0x200);
              *puVar2 = register0x00000004;
              puVar3 = (undefined4 *)((int)puVar2 + (iVar7 * -0xc & 0xfffffff8U));
              *puVar3 = *puVar2;
              pfVar20 = (float *)(puVar3 + 2);
              pfVar19 = pfVar20;
              do {
                pfVar19[2] = FLOAT_80576960;
                pfVar19[1] = FLOAT_80576960;
                *pfVar19 = FLOAT_80576960;
                pfVar19 = pfVar19 + 3;
              } while (pfVar19 < pfVar20 + ((uint)(iVar7 * 0xc) / 0xc) * 3);
              fVar10 = *(float *)(pcVar4 + 0x34);
              in_r9 = pcVar4 + 0x104;
              iVar17 = 0;
              puVar3[5] = fVar10;
              uVar18 = *(undefined4 *)(pcVar4 + 0x38);
              puVar3[6] = uVar18;
              uVar1 = *(undefined4 *)(pcVar4 + 0x3c);
              puVar3[7] = uVar1;
              *pfVar20 = fVar10;
              puVar3[3] = uVar18;
              puVar3[4] = uVar1;
              iVar24 = 0x18;
              for (in_r10 = 0; param_2 = (double)fVar10, in_r10 < (int)local_c8[0];
                  in_r10 = in_r10 + 1) {
                piVar9 = (int *)(iVar5 + iVar17);
                iVar6 = iVar6 + 1;
                iVar17 = iVar17 + 4;
                in_r8 = *(int *)(in_r9 + *(int *)(pcVar4 + 8) * 4) + *piVar9 * 0xc;
                fVar10 = *(float *)(in_r8 + 0xc);
                uVar18 = *(undefined4 *)(in_r8 + 8);
                uVar1 = *(undefined4 *)(in_r8 + 4);
                local_c8[4] = (float)uVar18;
                *(undefined4 *)((int)pfVar20 + iVar24) = uVar1;
                *(undefined4 *)((int)pfVar20 + iVar24 + 4) = uVar18;
                local_c8[3] = (float)uVar1;
                local_c8[5] = fVar10;
                *(float *)((int)pfVar20 + iVar24 + 8) = fVar10;
                iVar24 = iVar24 + 0xc;
              }
              pfVar20[iVar6 * 3] = *(float *)(pcVar4 + 0x40);
              pfVar20[iVar6 * 3 + 1] = *(float *)(pcVar4 + 0x44);
              in_r7 = pfVar20 + (iVar6 + 1) * 3;
              pfVar20[iVar6 * 3 + 2] = *(float *)(pcVar4 + 0x48);
              pfVar20[(iVar6 + 1) * 3] = *(float *)(pcVar4 + 0x40);
              in_r7[1] = *(float *)(pcVar4 + 0x44);
              in_r7[2] = *(float *)(pcVar4 + 0x48);
              FUN_80213eb4(pcVar4,iVar7,pfVar20);
              pfVar19 = *(float **)(pcVar4 + 8);
              uVar27 = FUN_80213cfc(dVar30,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (int)pcVar4,iVar7,(int)pfVar19,(int)pfVar20);
              uVar18 = extraout_r4_02;
            }
          }
          else {
            local_74 = *(float *)(pcVar4 + 0x34);
            local_70 = *(undefined4 *)(pcVar4 + 0x38);
            local_6c = *(undefined4 *)(pcVar4 + 0x3c);
            fVar10 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x2c),&local_74);
            fVar11 = (float)FUN_80215bc4((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x2c),
                                         *(uint *)(pcVar4 + 0x30));
            fVar12 = (float)FUN_80215bc4((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x30),
                                         *(uint *)(pcVar4 + 0x2c));
            local_80 = *(float *)(pcVar4 + 0x40);
            local_7c = *(undefined4 *)(pcVar4 + 0x44);
            local_78 = *(undefined4 *)(pcVar4 + 0x48);
            fVar13 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x30),&local_80);
            iVar5 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 0x2c),fVar10,fVar11,
                                 (uint *)(local_c8 + 2));
            iVar6 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 0x30),fVar12,fVar13,
                                 (uint *)(local_c8 + 1));
            iVar24 = (int)local_c8[2] + 3;
            iVar7 = (int)local_c8[1] + 3;
            uVar15 = iVar24 * -0xc & 0xfffffff8;
            puVar2 = (undefined4 *)((int)auStack_2d0 + uVar15 + 0x200);
            *puVar2 = register0x00000004;
            pfVar22 = (float *)((int)local_c8 + uVar15);
            pfVar20 = pfVar22;
            do {
              pfVar20[2] = FLOAT_80576960;
              pfVar20[1] = FLOAT_80576960;
              *pfVar20 = FLOAT_80576960;
              pfVar20 = pfVar20 + 3;
            } while (pfVar20 < pfVar22 + ((uint)(iVar24 * 0xc) / 0xc) * 3);
            fVar10 = *(float *)(pcVar4 + 0x34);
            iVar16 = 2;
            *(float *)((int)local_c8 + uVar15 + 0xc) = fVar10;
            iVar21 = 0;
            uVar18 = *(undefined4 *)(pcVar4 + 0x38);
            *(undefined4 *)((int)local_c8 + uVar15 + 0x10) = uVar18;
            uVar1 = *(undefined4 *)(pcVar4 + 0x3c);
            *(undefined4 *)((int)local_c8 + uVar15 + 0x14) = uVar1;
            *pfVar22 = fVar10;
            *(undefined4 *)((int)local_c8 + uVar15 + 4) = uVar18;
            *(undefined4 *)((int)local_c8 + uVar15 + 8) = uVar1;
            iVar17 = 0x18;
            for (iVar23 = 0; iVar23 < (int)local_c8[2]; iVar23 = iVar23 + 1) {
              piVar9 = (int *)(iVar5 + iVar21);
              iVar16 = iVar16 + 1;
              iVar21 = iVar21 + 4;
              in_r8 = *(int *)(pcVar4 + *(int *)(pcVar4 + 0x2c) * 4 + 0x104) + *piVar9 * 0xc;
              fVar10 = *(float *)(in_r8 + 0xc);
              uVar18 = *(undefined4 *)(in_r8 + 8);
              uVar1 = *(undefined4 *)(in_r8 + 4);
              local_88 = uVar18;
              *(undefined4 *)((int)pfVar22 + iVar17) = uVar1;
              *(undefined4 *)((int)pfVar22 + iVar17 + 4) = uVar18;
              local_8c = uVar1;
              local_84 = fVar10;
              *(float *)((int)pfVar22 + iVar17 + 8) = fVar10;
              iVar17 = iVar17 + 0xc;
            }
            iVar5 = iVar16 + -1;
            pfVar22[iVar16 * 3] = pfVar22[iVar5 * 3];
            pfVar22[iVar16 * 3 + 1] = pfVar22[iVar5 * 3 + 1];
            pfVar22[iVar16 * 3 + 2] = pfVar22[iVar5 * 3 + 2];
            puVar3 = (undefined4 *)((int)puVar2 + (iVar7 * -0xc & 0xfffffff8U));
            *puVar3 = *puVar2;
            pfVar20 = (float *)(puVar3 + 2);
            pfVar19 = pfVar20;
            do {
              pfVar19[2] = FLOAT_80576960;
              pfVar19[1] = FLOAT_80576960;
              *pfVar19 = FLOAT_80576960;
              pfVar19 = pfVar19 + 3;
            } while (pfVar19 < pfVar20 + ((uint)(iVar7 * 0xc) / 0xc) * 3);
            in_r9 = pcVar4 + 0x104;
            iVar17 = 1;
            iVar16 = 0;
            iVar5 = 0xc;
            for (in_r10 = 0; param_2 = (double)fVar10, in_r10 < (int)local_c8[1];
                in_r10 = in_r10 + 1) {
              piVar9 = (int *)(iVar6 + iVar16);
              iVar17 = iVar17 + 1;
              iVar16 = iVar16 + 4;
              in_r8 = *(int *)(in_r9 + *(int *)(pcVar4 + 0x30) * 4) + *piVar9 * 0xc;
              fVar10 = *(float *)(in_r8 + 0xc);
              uVar18 = *(undefined4 *)(in_r8 + 8);
              uVar1 = *(undefined4 *)(in_r8 + 4);
              local_94 = uVar18;
              *(undefined4 *)((int)pfVar20 + iVar5) = uVar1;
              *(undefined4 *)((int)pfVar20 + iVar5 + 4) = uVar18;
              local_98 = uVar1;
              local_90 = fVar10;
              *(float *)((int)pfVar20 + iVar5 + 8) = fVar10;
              iVar5 = iVar5 + 0xc;
            }
            *pfVar20 = (float)puVar3[5];
            pfVar19 = pfVar20 + iVar17 * 3;
            puVar3[3] = puVar3[6];
            in_r7 = pfVar20 + (iVar17 + 1) * 3;
            puVar3[4] = puVar3[7];
            *pfVar19 = *(float *)(pcVar4 + 0x40);
            pfVar19[1] = *(float *)(pcVar4 + 0x44);
            pfVar19[2] = *(float *)(pcVar4 + 0x48);
            pfVar20[(iVar17 + 1) * 3] = *(float *)(pcVar4 + 0x40);
            in_r7[1] = *(float *)(pcVar4 + 0x44);
            in_r7[2] = *(float *)(pcVar4 + 0x48);
            dVar28 = FUN_80213eb4(pcVar4,iVar24,pfVar22);
            dVar29 = FUN_80213eb4(pcVar4,iVar7,pfVar20);
            dVar30 = (double)(float)(dVar30 * (double)(float)(dVar28 + dVar29));
            if (dVar28 < dVar30) {
              pfVar19 = *(float **)(pcVar4 + 0x30);
              uVar27 = FUN_80213cfc((double)(float)((double)(float)(dVar30 - dVar28) / dVar29),
                                    param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (int)pcVar4,iVar7,(int)pfVar19,(int)pfVar20);
              uVar18 = extraout_r4_01;
            }
            else {
              pfVar19 = *(float **)(pcVar4 + 0x2c);
              uVar27 = FUN_80213cfc((double)(float)(dVar30 / dVar28),param_2,param_3,param_4,param_5
                                    ,param_6,param_7,param_8,(int)pcVar4,iVar24,(int)pfVar19,
                                    (int)pfVar22);
              uVar18 = extraout_r4_00;
              pfVar20 = pfVar22;
            }
          }
          uVar27 = FUN_8021421c(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar4,uVar18,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10);
          uVar15 = extraout_r4_03;
        }
        else {
          iVar5 = FUN_80074e90(9);
          if (iVar5 != 0) {
            uVar15 = 0;
            uVar8 = FUN_80097c5c(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(int *)(pcVar4 + 0x5c),0,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10)
            ;
            if (((uVar8 == 0) && (uVar25 == iVar26 - 0x41U)) &&
               (piVar9 = (int *)FUN_800a4500(9), piVar9 != (int *)0x0)) {
              if (*(int *)(pcVar4 + 4) == **(int **)(pcVar4 + 0x4dc) + -1) {
                pfVar19 = (float *)0xc5;
              }
              else {
                pfVar19 = (float *)0x92;
              }
              uVar15 = 9;
              cVar14 = FUN_800ed39c(*(int *)(*(int *)(pcVar4 + 0x5c) + 0xc),9,(uint)pfVar19);
              if ((int)cVar14 != piVar9[0x40]) {
                (**(code **)(*piVar9 + 0x24))
                          ((double)(FLOAT_805769b4 *
                                   *(float *)(*(int *)(pcVar4 + *(int *)(iVar24 + 4) * 4 + 0x394) +
                                              *(int *)(iVar24 + 8) * 0x14 + 0x10)),piVar9);
                pfVar19 = (float *)0x0;
                pfVar20 = (float *)0x0;
                uVar27 = (**(code **)(*piVar9 + 0x54))((double)FLOAT_80576988,piVar9,(int)cVar14);
                uVar15 = extraout_r4;
              }
            }
          }
        }
        if (iVar26 + -1 <= (int)uVar25) {
          pcVar4[0x28] = pcVar4[0x28] | 0x80;
          FUN_80214fac(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar4,
                       uVar15,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10);
        }
      }
    }
  }
  FUN_80255a48();
  return;
}
