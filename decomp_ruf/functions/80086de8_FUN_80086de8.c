// ===== 80086de8 FUN_80086de8 =====

/* WARNING: Removing unreachable block (ram,0x800871cc) */
/* WARNING: Removing unreachable block (ram,0x800871c4) */
/* WARNING: Removing unreachable block (ram,0x800871bc) */
/* WARNING: Removing unreachable block (ram,0x800871b4) */
/* WARNING: Removing unreachable block (ram,0x800871ac) */
/* WARNING: Removing unreachable block (ram,0x800871a4) */
/* WARNING: Removing unreachable block (ram,0x80086fa8) */
/* WARNING: Removing unreachable block (ram,0x80086f94) */
/* WARNING: Removing unreachable block (ram,0x80086f90) */
/* WARNING: Removing unreachable block (ram,0x80086fd8) */
/* WARNING: Removing unreachable block (ram,0x80086fe4) */
/* WARNING: Removing unreachable block (ram,0x80086ff0) */
/* WARNING: Removing unreachable block (ram,0x80086f8c) */
/* WARNING: Removing unreachable block (ram,0x80086fe8) */
/* WARNING: Removing unreachable block (ram,0x80086f9c) */
/* WARNING: Removing unreachable block (ram,0x80086fdc) */
/* WARNING: Removing unreachable block (ram,0x80086fa0) */
/* WARNING: Removing unreachable block (ram,0x80086fc8) */
/* WARNING: Removing unreachable block (ram,0x80086fe0) */
/* WARNING: Removing unreachable block (ram,0x80086fd0) */
/* WARNING: Removing unreachable block (ram,0x80086e20) */
/* WARNING: Removing unreachable block (ram,0x80086e18) */
/* WARNING: Removing unreachable block (ram,0x80086e10) */
/* WARNING: Removing unreachable block (ram,0x80086e08) */
/* WARNING: Removing unreachable block (ram,0x80086e00) */
/* WARNING: Removing unreachable block (ram,0x80086df8) */
/* WARNING: Removing unreachable block (ram,0x80086f40) */
/* WARNING: Removing unreachable block (ram,0x80086fa4) */
/* WARNING: Removing unreachable block (ram,0x80086fcc) */
/* WARNING: Removing unreachable block (ram,0x80086fd4) */
/* WARNING: Removing unreachable block (ram,0x80086fec) */
/* WARNING: Removing unreachable block (ram,0x80086ff4) */
/* WARNING: Removing unreachable block (ram,0x80086f98) */

void FUN_80086de8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double in_f26;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined1 auStack_138 [8];
  float local_130;
  float local_120;
  float local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  int iStack_b4;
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
  iVar2 = FUN_802559d8();
  *(undefined4 *)(iVar2 + 0x2288) = 0;
  dVar14 = (double)FLOAT_8057290c;
  dVar16 = (double)FLOAT_80572910;
  dVar17 = (double)FLOAT_80572914;
  dVar18 = (double)FLOAT_80572920;
  puVar7 = *(undefined4 **)(iVar2 + 8);
  dVar15 = DOUBLE_80572928;
  while (puVar7 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar7;
    piVar9 = (int *)puVar7[2];
    for (uVar8 = 0; iVar5 = piVar9[0x1c], puVar7 = puVar6, uVar8 < *(uint *)(iVar5 + 0x34);
        uVar8 = uVar8 + 1) {
      iVar12 = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x3c) * uVar8;
      iVar11 = *(int *)(iVar12 + 0x3c);
      iVar3 = FUN_8025bfcc(iVar11,-0x7fcc84d8,4);
      iVar5 = iVar12;
      if (iVar3 == 0) {
        while ((iVar5 = (int)*(short *)(*(int *)(iVar5 + 0x3c) + 0x6a), iVar5 != -1 &&
               (*(int *)(iVar2 + 0x2288) < 0x32))) {
          iVar5 = *(int *)(piVar9[0x1c] + 0x38) + *(int *)(piVar9[0x1c] + 0x3c) * iVar5;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7a8) = iVar5;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7a4) = piVar9[0x1c];
          *(float *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b0) = (float)dVar14;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b8) = piVar9[0x24];
          bVar1 = *(byte *)(*(int *)(iVar5 + 0x3c) + 0x61);
          if (bVar1 == 1) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 2;
          }
          else if (bVar1 == 0) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 1;
          }
          else if (bVar1 < 3) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 4;
          }
          local_c4 = FLOAT_80572908;
          pfVar4 = *(float **)(iVar12 + 0x54);
          local_f8 = *pfVar4;
          fStack_f4 = pfVar4[1];
          local_f0 = pfVar4[2];
          local_104 = pfVar4[3];
          fStack_100 = pfVar4[4];
          local_fc = pfVar4[5];
          dVar13 = (double)FLOAT_80572908;
          *(int *)(iVar5 + 0x60) = iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b0;
          pfVar4 = *(float **)(iVar12 + 0x50);
          local_11c = *pfVar4;
          local_110 = pfVar4[3];
          local_130 = pfVar4[5];
          local_10c = pfVar4[7];
          local_120 = pfVar4[10];
          local_108 = pfVar4[0xb];
          iVar10 = *(int *)(iVar5 + 0x3c);
          local_c8 = local_c4;
          local_d0 = local_c4;
          local_d8 = local_c4;
          local_e0 = local_c4;
          local_e4 = local_c4;
          local_e8 = local_11c;
          local_dc = local_110;
          local_d4 = local_130;
          local_cc = local_10c;
          local_c0 = local_120;
          local_bc = local_108;
          FUN_8023411c(&local_e8,&local_f8,&local_f8);
          FUN_8023411c(&local_e8,&local_104,&local_104);
          iVar3 = FUN_8025bfcc(iVar10,-0x7fcc84d3,1);
          if (iVar3 == 0) {
            FUN_8025bdf4((int)auStack_138,iVar10 + 3,3);
            iStack_b4 = FUN_800844b4((int)auStack_138,3);
            local_b8 = 0x43300000;
            dVar13 = (double)(float)((double)(float)(dVar16 * (double)(float)((double)CONCAT44(
                                                  0x43300000,iStack_b4) - dVar15)) / dVar17);
            iVar3 = FUN_8025bfcc(iVar10,iVar11 + 2,1);
            if (iVar3 == 0x2d) {
              dVar13 = (double)(float)(dVar13 * dVar18);
            }
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_f8,pfVar4,&local_f8);
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_104,pfVar4,&local_104);
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_110,pfVar4,&local_110);
          }
          FUN_800ca4dc(dVar13,(float *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x730),&local_110,
                       &local_f8,&local_104);
          *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b4) = 0;
          *(int *)(iVar2 + 0x2288) = *(int *)(iVar2 + 0x2288) + 1;
        }
      }
    }
  }
  FUN_80255a24();
  return;
}
