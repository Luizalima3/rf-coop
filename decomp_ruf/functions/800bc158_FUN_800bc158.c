// ===== 800bc158 FUN_800bc158 =====

/* WARNING: Removing unreachable block (ram,0x800bc528) */
/* WARNING: Removing unreachable block (ram,0x800bc520) */
/* WARNING: Removing unreachable block (ram,0x800bc518) */
/* WARNING: Removing unreachable block (ram,0x800bc510) */
/* WARNING: Removing unreachable block (ram,0x800bc508) */
/* WARNING: Removing unreachable block (ram,0x800bc500) */
/* WARNING: Removing unreachable block (ram,0x800bc4f8) */
/* WARNING: Removing unreachable block (ram,0x800bc4f0) */
/* WARNING: Removing unreachable block (ram,0x800bc4e8) */
/* WARNING: Removing unreachable block (ram,0x800bc1a8) */
/* WARNING: Removing unreachable block (ram,0x800bc1a0) */
/* WARNING: Removing unreachable block (ram,0x800bc198) */
/* WARNING: Removing unreachable block (ram,0x800bc190) */
/* WARNING: Removing unreachable block (ram,0x800bc188) */
/* WARNING: Removing unreachable block (ram,0x800bc180) */
/* WARNING: Removing unreachable block (ram,0x800bc178) */
/* WARNING: Removing unreachable block (ram,0x800bc170) */
/* WARNING: Removing unreachable block (ram,0x800bc168) */

void FUN_800bc158(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f23;
  double dVar13;
  double in_f24;
  double dVar14;
  double in_f25;
  double dVar15;
  double in_f26;
  double dVar16;
  double in_f27;
  double dVar17;
  double in_f28;
  double dVar18;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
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
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  iVar3 = FUN_802559f0();
  uVar8 = 0;
  dVar13 = (double)FLOAT_80572d90;
  dVar15 = (double)FLOAT_80572d34;
  dVar16 = (double)FLOAT_80572cf0;
  dVar17 = (double)FLOAT_80572de0;
  dVar18 = (double)FLOAT_80572d3c;
  iVar7 = 0;
  dVar19 = (double)FLOAT_80572d38;
  dVar20 = (double)FLOAT_80572ca0;
  dVar21 = (double)FLOAT_80572d28;
  iVar9 = iVar3;
  iVar10 = iVar3;
  dVar14 = DOUBLE_80572d08;
  do {
    if (*(uint *)(iVar10 + 0xc0c) != (uint)*(ushort *)((int)&DAT_80499330 + iVar7)) {
      *(uint *)(iVar10 + 0xc0c) = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
      if (*(int **)(iVar9 + 0x81c) != (int *)0x0) {
        iVar6 = **(int **)(iVar9 + 0x81c);
        if (iVar6 != 0) {
          FUN_800beee0(&DAT_80472f48,iVar6);
        }
        iVar6 = *(int *)(iVar9 + 0x81c);
        if (iVar6 != 0) {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              FUN_80040e98(*piVar4,iVar6);
            }
            else {
              FUN_80094ec0((int)(piVar4 + 9),iVar6);
            }
          }
          else {
            FUN_80040e98(*piVar4,iVar6);
          }
        }
        *(undefined4 *)(iVar9 + 0x81c) = 0;
      }
      if (*(int *)(iVar10 + 0xc0c) != 0x2e8) {
        piVar4 = (int *)FUN_800545e4();
        if (piVar4[4] == 0) {
          if (piVar4[8] == 0) {
            piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
          }
          else {
            piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
          }
        }
        else {
          piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        if (piVar4 != (int *)0x0) {
          iVar6 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar10 + 0xc0c));
          FUN_800514a0(piVar4,iVar6);
        }
        *(int **)(iVar9 + 0x81c) = piVar4;
        uStack_cc = uVar8 ^ 0x80000000;
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_d0 = 0x43300000;
        local_e0 = (float)(dVar13 * (double)(float)(&DAT_804a1a24)[uVar5 * 0xd]);
        local_dc = (float)(dVar13 * (double)(float)(&DAT_804a1a28)[uVar5 * 0xd]);
        local_d8 = (float)(dVar13 * (double)(float)(&DAT_804a1a2c)[uVar5 * 0xd]);
        dVar11 = FUN_80262b10((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                        uStack_cc) -
                                                                      dVar14)));
        uStack_c4 = uVar8 ^ 0x80000000;
        local_c8 = 0x43300000;
        *(float *)(iVar9 + 0x820) = (float)(dVar16 * (double)(float)dVar11 + dVar17);
        dVar11 = FUN_80262704((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                        uStack_c4) -
                                                                      dVar14)));
        dVar12 = (double)FLOAT_80572dc8;
        *(float *)(iVar9 + 0x824) = (float)(dVar18 * (double)(float)dVar11 + dVar19);
        *(float *)(iVar9 + 0x82c) =
             (float)(dVar20 - (double)*(float *)(iVar3 + 8)) *
             (float)(dVar21 - (double)*(float *)(iVar9 + 0x820));
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_ec = (float)(&DAT_804a1a18)[uVar5 * 0xd];
        local_e8 = (float)(&DAT_804a1a1c)[uVar5 * 0xd];
        local_e4 = (&DAT_804a1a20)[uVar5 * 0xd];
        *(float *)(iVar9 + 0x820) = *(float *)(iVar9 + 0x820) + local_ec;
        *(float *)(iVar9 + 0x824) = *(float *)(iVar9 + 0x824) + local_e8;
        *(undefined4 *)(iVar9 + 0x828) = local_e4;
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_f8 = (float)(&DAT_804a1a30)[uVar5 * 0xd];
        local_f4 = (&DAT_804a1a34)[uVar5 * 0xd];
        local_f0 = (&DAT_804a1a38)[uVar5 * 0xd];
        FUN_802343c8(dVar12,&local_f8,&local_f8);
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 0x1c) = local_f8;
        *(undefined4 *)(iVar6 + 0x20) = local_f4;
        *(undefined4 *)(iVar6 + 0x24) = local_f0;
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 0x10) = local_e0;
        *(float *)(iVar6 + 0x14) = local_dc;
        *(float *)(iVar6 + 0x18) = local_d8;
        uVar1 = *(undefined4 *)(iVar9 + 0x828);
        uVar2 = *(undefined4 *)(iVar9 + 0x824);
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 4) = *(float *)(iVar9 + 0x820) + *(float *)(iVar9 + 0x82c);
        *(undefined4 *)(iVar6 + 8) = uVar2;
        *(undefined4 *)(iVar6 + 0xc) = uVar1;
      }
    }
    uVar8 = uVar8 + 1;
    iVar9 = iVar9 + 0xfc;
    iVar7 = iVar7 + 4;
    iVar10 = iVar10 + 4;
  } while ((int)uVar8 < 4);
  FUN_80255a3c();
  return;
}
