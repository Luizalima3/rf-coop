// ===== 800879dc FUN_800879dc =====

int FUN_800879dc(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar1 = FUN_80037914(param_3);
    iVar1 = FUN_80037988(iVar1,0);
    iVar1 = FUN_8004ffec(iVar1);
    *(int *)(param_1 + 0x724) = iVar1;
    *(undefined4 *)(param_1 + 0x728) = 1;
    iVar1 = *param_5;
    *param_5 = iVar1 + 1;
    param_3 = FUN_80037988(param_4,iVar1);
  }
  return param_3;
}



// ===== 80087a64 FUN_80087a64 =====

/* WARNING: Removing unreachable block (ram,0x80087f70) */
/* WARNING: Removing unreachable block (ram,0x80087f68) */
/* WARNING: Removing unreachable block (ram,0x80087f60) */
/* WARNING: Removing unreachable block (ram,0x80087d30) */
/* WARNING: Removing unreachable block (ram,0x80087d50) */
/* WARNING: Removing unreachable block (ram,0x80087e30) */
/* WARNING: Removing unreachable block (ram,0x80087e34) */
/* WARNING: Removing unreachable block (ram,0x80087d48) */
/* WARNING: Removing unreachable block (ram,0x80087d40) */
/* WARNING: Removing unreachable block (ram,0x80087d3c) */
/* WARNING: Removing unreachable block (ram,0x80087d34) */
/* WARNING: Removing unreachable block (ram,0x80087d2c) */
/* WARNING: Removing unreachable block (ram,0x80087d74) */
/* WARNING: Removing unreachable block (ram,0x80087e50) */
/* WARNING: Removing unreachable block (ram,0x80087d70) */
/* WARNING: Removing unreachable block (ram,0x80087e44) */
/* WARNING: Removing unreachable block (ram,0x80087d60) */
/* WARNING: Removing unreachable block (ram,0x80087e1c) */
/* WARNING: Removing unreachable block (ram,0x80087e28) */
/* WARNING: Removing unreachable block (ram,0x80087e48) */
/* WARNING: Removing unreachable block (ram,0x80087e18) */
/* WARNING: Removing unreachable block (ram,0x80087e40) */
/* WARNING: Removing unreachable block (ram,0x80087e10) */
/* WARNING: Removing unreachable block (ram,0x80087e14) */
/* WARNING: Removing unreachable block (ram,0x80087e2c) */
/* WARNING: Removing unreachable block (ram,0x80087e38) */
/* WARNING: Removing unreachable block (ram,0x80087e4c) */
/* WARNING: Removing unreachable block (ram,0x80087e08) */
/* WARNING: Removing unreachable block (ram,0x80087e24) */
/* WARNING: Removing unreachable block (ram,0x80087e0c) */
/* WARNING: Removing unreachable block (ram,0x80087e3c) */
/* WARNING: Removing unreachable block (ram,0x80087e00) */
/* WARNING: Removing unreachable block (ram,0x80087e04) */
/* WARNING: Removing unreachable block (ram,0x80087a84) */
/* WARNING: Removing unreachable block (ram,0x80087a7c) */
/* WARNING: Removing unreachable block (ram,0x80087a74) */
/* WARNING: Removing unreachable block (ram,0x80087d6c) */
/* WARNING: Removing unreachable block (ram,0x80087d78) */
/* WARNING: Removing unreachable block (ram,0x80087d64) */
/* WARNING: Removing unreachable block (ram,0x80087d38) */
/* WARNING: Removing unreachable block (ram,0x80087d5c) */
/* WARNING: Removing unreachable block (ram,0x80087d58) */
/* WARNING: Removing unreachable block (ram,0x80087d7c) */
/* WARNING: Removing unreachable block (ram,0x80087d44) */
/* WARNING: Removing unreachable block (ram,0x80087d68) */
/* WARNING: Removing unreachable block (ram,0x80087d54) */

void FUN_80087a64(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
  char local_140;
  undefined1 auStack_13f [3];
  undefined1 auStack_13c [4];
  undefined1 auStack_138 [4];
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float fStack_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 local_90;
  int iStack_8c;
  uint local_88;
  int local_84;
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
  uVar16 = FUN_802559d8();
  iVar7 = (int)((ulonglong)uVar16 >> 0x20);
  if (*(int *)((int)uVar16 + 0x58) != 0) {
    iVar2 = FUN_80037914(param_3);
    local_88 = *(uint *)(iVar2 + 8);
    dVar14 = (double)FLOAT_80572920;
    dVar15 = (double)FLOAT_80572934;
    local_84 = 0x48584842;
    iVar9 = 0;
    iVar10 = 0;
    dVar13 = DOUBLE_80572928;
    for (uVar11 = 0; uVar11 < local_88; uVar11 = uVar11 + 1) {
      piVar3 = (int *)FUN_80037988(iVar2,uVar11);
      iVar8 = *piVar3;
      if (iVar8 == local_84) {
        iVar9 = FUN_8003b444((int)piVar3);
      }
      else if ((iVar8 < local_84) && (iVar8 == 0x48584742)) {
        iVar10 = FUN_80038ce4((int)piVar3);
      }
      if ((iVar9 != 0) && (iVar10 != 0)) {
        uVar4 = FUN_8003140c(iVar9,-1);
        piVar3 = (int *)FUN_800545e4();
        if (uVar4 == 0) {
          iVar8 = 0;
        }
        else if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            iVar8 = FUN_80040cd8(*piVar3,uVar4,piVar3[3],piVar3 + 6);
          }
          else {
            iVar8 = FUN_80094e80((int)(piVar3 + 9),0x20,uVar4);
          }
        }
        else {
          iVar8 = FUN_80040db8(*piVar3,uVar4,piVar3[3],piVar3 + 6);
        }
        FUN_80031268(iVar9,iVar10,-1,iVar8);
        for (uVar4 = 0; uVar4 < *(uint *)(iVar8 + 0x34); uVar4 = uVar4 + 1) {
          iVar9 = *(int *)(iVar8 + 0x38) + *(int *)(iVar8 + 0x3c) * uVar4;
          if ((*(ushort *)(iVar9 + 0x34) & 8) != 0) {
            iVar10 = FUN_8025bfcc(*(int *)(iVar9 + 0x3c),-0x7fcc84d1,2);
            if (iVar10 == 0) {
              iVar10 = iVar7;
              while (iVar9 = (int)*(short *)(*(int *)(iVar9 + 0x3c) + 0x6a), iVar9 != -1) {
                iVar9 = *(int *)(iVar8 + 0x38) + *(int *)(iVar8 + 0x3c) * iVar9;
                iVar12 = *(int *)(iVar9 + 0x3c);
                iVar5 = FUN_8025bfcc(iVar12,-0x7fcc84ce,1);
                if (iVar5 == 0) {
                  FUN_8025bdf4((int)auStack_138,iVar12 + 1,3);
                  FUN_8025bdf4((int)auStack_13c,iVar12 + 6,3);
                  FUN_8025bdf4((int)&local_140,iVar12 + 0xb,4);
                  *(undefined4 *)(iVar7 + 0x315c) = 1;
                  iStack_9c = FUN_800844b4((int)auStack_138,3);
                  local_a0 = 0x43300000;
                  *(float *)(iVar7 + 0x3174) =
                       (float)((double)CONCAT44(0x43300000,iStack_9c) - dVar13);
                  iStack_94 = FUN_800844b4((int)auStack_13c,3);
                  local_98 = 0x43300000;
                  *(float *)(iVar7 + 0x3178) =
                       (float)((double)CONCAT44(0x43300000,iStack_94) - dVar13);
                  iStack_8c = FUN_800844b4((int)auStack_13f,3);
                  local_90 = 0x43300000;
                  *(float *)(iVar7 + 0x3170) =
                       (float)((double)CONCAT44(0x43300000,iStack_8c) - dVar13);
                  if (local_140 == '-') {
                    *(float *)(iVar7 + 0x3170) =
                         (float)((double)*(float *)(iVar7 + 0x3170) * dVar14);
                  }
                  pfVar6 = *(float **)(iVar9 + 0x54);
                  local_110 = *pfVar6;
                  local_10c = pfVar6[1];
                  local_108 = pfVar6[2];
                  local_11c = pfVar6[3];
                  fStack_118 = pfVar6[4];
                  local_114 = pfVar6[5];
                  pfVar6 = *(float **)(iVar9 + 0x50);
                  local_d0 = *pfVar6;
                  fStack_cc = pfVar6[1];
                  local_c8 = pfVar6[2];
                  fStack_c4 = pfVar6[3];
                  local_c0 = pfVar6[4];
                  fStack_bc = pfVar6[5];
                  local_b8 = pfVar6[6];
                  fStack_b4 = pfVar6[7];
                  local_b0 = pfVar6[8];
                  fStack_ac = pfVar6[9];
                  local_a8 = pfVar6[10];
                  fStack_a4 = pfVar6[0xb];
                  FUN_8023411c(&local_d0,&local_110,&local_110);
                  FUN_8023411c(&local_d0,&local_11c,&local_11c);
                  fVar1 = (float)((double)(local_11c - local_110) * dVar15);
                  *(float *)(iVar7 + 0x316c) = fVar1;
                  *(float *)(iVar7 + 0x3160) = local_110 + fVar1;
                  *(float *)(iVar7 + 0x3168) = local_108 + fVar1;
                  *(float *)(iVar7 + 0x3164) = local_10c;
                }
                else {
                  iVar5 = FUN_8025bfcc(iVar12,-0x7fcc84cc,8);
                  if (iVar5 == 0) {
                    *(undefined4 *)(iVar10 + 0x3180) = 0;
                  }
                  else {
                    *(undefined4 *)(iVar10 + 0x3180) = 1;
                  }
                  pfVar6 = *(float **)(iVar9 + 0x54);
                  local_128 = pfVar6[3];
                  local_124 = pfVar6[4];
                  local_120 = pfVar6[5];
                  local_134 = *pfVar6;
                  local_130 = pfVar6[1];
                  local_12c = pfVar6[2];
                  pfVar6 = *(float **)(iVar9 + 0x50);
                  local_100 = *pfVar6;
                  fStack_fc = pfVar6[1];
                  local_f8 = pfVar6[2];
                  fStack_f4 = pfVar6[3];
                  local_f0 = pfVar6[4];
                  fStack_ec = pfVar6[5];
                  local_e8 = pfVar6[6];
                  fStack_e4 = pfVar6[7];
                  local_e0 = pfVar6[8];
                  fStack_dc = pfVar6[9];
                  local_d8 = pfVar6[10];
                  fStack_d4 = pfVar6[0xb];
                  FUN_8023411c(&local_100,&local_134,&local_134);
                  FUN_8023411c(&local_100,&local_128,&local_128);
                  *(undefined4 *)(iVar10 + 0x317c) = 1;
                  *(float *)(iVar10 + 0x3190) = local_128;
                  *(float *)(iVar10 + 0x3194) = local_124;
                  *(float *)(iVar10 + 0x3198) = local_120;
                  *(float *)(iVar10 + 0x3184) = local_134;
                  *(float *)(iVar10 + 0x3188) = local_130;
                  *(float *)(iVar10 + 0x318c) = local_12c;
                  iVar10 = iVar10 + 0x20;
                }
              }
            }
            iVar7 = iVar7 + 0x160;
          }
        }
        iVar9 = 0;
        iVar10 = 0;
        piVar3 = (int *)FUN_800545e4();
        if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            FUN_80040e98(*piVar3,iVar8);
          }
          else {
            FUN_80094ec0((int)(piVar3 + 9),iVar8);
          }
        }
        else {
          FUN_80040e98(*piVar3,iVar8);
        }
      }
    }
    iVar7 = *param_5;
    *param_5 = iVar7 + 1;
    FUN_80037988(param_4,iVar7);
  }
  FUN_80255a24();
  return;
}



// ===== 80087f90 FUN_80087f90 =====

int FUN_80087f90(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0x3154) = 0;
    *(undefined4 *)(param_1 + 0x3158) = 0;
    return param_3;
  }
  *param_5 = *param_5 + 1;
  *(int *)(param_1 + 0x3154) = param_3;
  *(int *)(param_1 + 0x3158) = param_2;
  iVar1 = FUN_80087fcc(param_1,param_2,param_3);
  return iVar1;
}



// ===== 80087fcc FUN_80087fcc =====

/* WARNING: Removing unreachable block (ram,0x80088a58) */
/* WARNING: Removing unreachable block (ram,0x80088a50) */
/* WARNING: Removing unreachable block (ram,0x80088a48) */
/* WARNING: Removing unreachable block (ram,0x80088a40) */
/* WARNING: Removing unreachable block (ram,0x80088a38) */
/* WARNING: Removing unreachable block (ram,0x80088a30) */
/* WARNING: Removing unreachable block (ram,0x80088004) */
/* WARNING: Removing unreachable block (ram,0x80087ffc) */
/* WARNING: Removing unreachable block (ram,0x80087ff4) */
/* WARNING: Removing unreachable block (ram,0x80087fec) */
/* WARNING: Removing unreachable block (ram,0x80087fe4) */
/* WARNING: Removing unreachable block (ram,0x80087fdc) */

void FUN_80087fcc(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double in_f26;
  double in_f27;
  double dVar22;
  double in_f28;
  double dVar23;
  double in_f29;
  double dVar24;
  double in_f30;
  double dVar25;
  double in_f31;
  double dVar26;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar27;
  char local_114;
  char local_113;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  uint local_d4;
  float local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_b0;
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
  uVar27 = FUN_802559d8();
  iVar5 = (int)((ulonglong)uVar27 >> 0x20);
  iVar6 = FUN_80037914(param_3);
  local_b0 = *(int *)(iVar6 + 8);
  dVar26 = (double)FLOAT_80572908;
  dVar23 = (double)FLOAT_8057291c;
  iVar16 = 0;
  dVar24 = (double)FLOAT_80572918;
  dVar25 = (double)FLOAT_80572910;
  dVar22 = (double)FLOAT_80572934;
  do {
    if (local_b0 <= iVar16) {
      FUN_80255a24();
      return;
    }
    iVar4 = *(int *)uVar27;
    if (iVar4 == 0x10) {
      uVar7 = FUN_80177238(iVar5,iVar16);
joined_r0x800880fc:
      if (uVar7 != 0) {
LAB_80088100:
        iVar4 = FUN_80037988(iVar6,iVar16);
        iVar4 = FUN_800b6750(iVar4);
        iVar17 = *(int *)(iVar4 + 8);
        bVar1 = false;
        iVar4 = *(int *)(iVar4 + 0xc);
        for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
          uVar7 = 0;
          iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84c3,1);
          if (iVar8 == 0) {
            uVar7 = 2;
            bVar1 = true;
          }
          else {
            iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84d3,1);
            if (iVar8 == 0) {
              uVar7 = 1;
              bVar1 = true;
            }
            else {
              iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84ce,1);
              if (iVar8 == 0) {
                uVar7 = 4;
                bVar1 = true;
              }
              else {
                iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84c1,1);
                if (iVar8 == 0) {
                  uVar7 = 1;
                  bVar1 = false;
                }
                else {
                  iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84bf,1);
                  if (iVar8 == 0) {
                    uVar7 = 2;
                    bVar1 = false;
                  }
                }
              }
            }
          }
          if (uVar7 != 0) {
            FUN_8025bdf4((int)&local_114,iVar4 + 2,2);
            uVar14 = ((int)local_113 + (local_114 + -0x30) * 10) - 0x30;
            if (((*(int *)uVar27 != 0) || (DAT_80492833 != '\0')) || (uVar14 != 10)) {
              uVar13 = 0;
              uVar9 = FUN_802550d4(iVar4);
              if (5 < uVar9) {
                uVar13 = (int)*(char *)(iVar4 + 5) - 0x30;
              }
              if (bVar1) {
                puVar12 = (uint *)0x0;
                iVar8 = 0;
                iVar18 = 3;
                do {
                  iVar10 = iVar5 + iVar8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0xa8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0x150;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0x1f8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar8 = iVar8 + 0x2a0;
                  iVar18 = iVar18 + -1;
                } while (iVar18 != 0);
                if (puVar12 == (uint *)0x0) {
                  iVar8 = 0;
                  iVar18 = 2;
                  do {
                    if (*(int *)(iVar5 + iVar8 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar5 + iVar8 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0xa8;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x150;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x1f8;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x2a0;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x348;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar8 = iVar8 + 0x3f0;
                    iVar18 = iVar18 + -1;
                  } while (iVar18 != 0);
                }
                *puVar12 = *puVar12 | uVar7;
                puVar12[1] = uVar14;
                if (uVar7 != 1) {
                  puVar12[2] = uVar13;
                }
                local_bc = *(float *)(iVar4 + 0x2c);
                bVar2 = false;
                local_b4 = *(float *)(iVar4 + 0x34);
                local_b8 = (float)dVar26;
                if ((dVar26 == (double)local_bc) && (dVar26 == (double)local_b4)) {
                  bVar2 = true;
                }
                if (!bVar2) {
                  FUN_802343e4(&local_bc,&local_bc);
                }
                if (uVar7 == 4) {
                  puVar12[0x28] =
                       (uint)(float)(dVar22 * (double)(*(float *)(iVar4 + 0x14) +
                                                      *(float *)(iVar4 + 0x20)));
                  puVar12[0x29] =
                       (uint)(float)(dVar22 * (double)(*(float *)(iVar4 + 0x1c) +
                                                      *(float *)(iVar4 + 0x28)));
                  local_108 = (float)dVar26;
                  local_10c = (float)dVar26;
                  local_110 = (float)dVar26;
                  FUN_802343e4(&local_bc,&local_110);
                  dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                  if ((double)(float)dVar20 <= dVar25) {
                    dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                    if (dVar23 < (double)(float)dVar20) {
                      dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                      dVar20 = (double)(float)dVar20;
                    }
                    else {
                      dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                      dVar20 = (double)(float)(dVar24 + (double)(float)dVar20);
                    }
                  }
                  else {
                    dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                    dVar20 = (double)(float)((double)(float)dVar20 - dVar24);
                  }
                  local_fc = (float)dVar26;
                  local_100 = (float)dVar26;
                  local_104 = (float)dVar26;
                  FUN_802343e4((float *)&DAT_804890d4,&local_104);
                  dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                  if ((double)(float)dVar21 <= dVar25) {
                    dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                    if (dVar23 < (double)(float)dVar21) {
                      dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                      dVar21 = (double)(float)dVar21;
                    }
                    else {
                      dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                      dVar21 = (double)(float)(dVar24 + (double)(float)dVar21);
                    }
                  }
                  else {
                    dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                    dVar21 = (double)(float)((double)(float)dVar21 - dVar24);
                  }
                  if (dVar20 <= dVar25) {
                    if (dVar23 < dVar20) {
                      dVar19 = dVar20;
                    }
                    else {
                      dVar19 = (double)(float)(dVar24 + dVar20);
                    }
                  }
                  else {
                    dVar19 = (double)(float)(dVar20 - dVar24);
                  }
                  dVar19 = (double)(float)(dVar19 - dVar21);
                  if (dVar19 <= dVar25) {
                    if (dVar19 < dVar23) {
                      dVar19 = (double)(float)(dVar19 + dVar24);
                    }
                  }
                  else {
                    dVar19 = (double)(float)(dVar19 - dVar24);
                  }
                  if (dVar19 <= dVar25) {
                    if (dVar20 <= dVar25) {
                      if (dVar23 < dVar20) {
                        dVar19 = dVar20;
                      }
                      else {
                        dVar19 = (double)(float)(dVar24 + dVar20);
                      }
                    }
                    else {
                      dVar19 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar19 = (double)(float)(dVar19 - dVar21);
                    if (dVar19 <= dVar25) {
                      if (dVar19 < dVar23) {
                        dVar19 = (double)(float)(dVar19 + dVar24);
                      }
                    }
                    else {
                      dVar19 = (double)(float)(dVar19 - dVar24);
                    }
                    if (dVar23 < dVar19) {
                      if (dVar20 <= dVar25) {
                        if (dVar20 <= dVar23) {
                          dVar20 = (double)(float)(dVar24 + dVar20);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar20 - dVar21);
                      if (dVar20 <= dVar25) {
                        if (dVar20 < dVar23) {
                          dVar20 = (double)(float)(dVar20 + dVar24);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                    }
                    else {
                      if (dVar20 <= dVar25) {
                        if (dVar20 <= dVar23) {
                          dVar20 = (double)(float)(dVar24 + dVar20);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar20 - dVar21);
                      if (dVar20 <= dVar25) {
                        if (dVar20 < dVar23) {
                          dVar20 = (double)(float)(dVar20 + dVar24);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar24 + dVar20);
                    }
                  }
                  else {
                    if (dVar20 <= dVar25) {
                      if (dVar20 <= dVar23) {
                        dVar20 = (double)(float)(dVar24 + dVar20);
                      }
                    }
                    else {
                      dVar20 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar20 = (double)(float)(dVar20 - dVar21);
                    if (dVar20 <= dVar25) {
                      if (dVar20 < dVar23) {
                        dVar20 = (double)(float)(dVar20 + dVar24);
                      }
                    }
                    else {
                      dVar20 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar20 = (double)(float)(dVar20 - dVar24);
                  }
                  puVar12[0x27] = (uint)(float)dVar20;
                }
                else {
                  local_c0 = *(uint *)(iVar4 + 0x1c);
                  local_d0 = *(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x38);
                  local_c4 = *(uint *)(iVar4 + 0x18);
                  local_c8 = *(uint *)(iVar4 + 0x14);
                  local_cc = *(uint *)(iVar4 + 0x28);
                  local_d4 = *(uint *)(iVar4 + 0x20);
                  if (uVar7 == 2) {
                    puVar12[0x1e] = local_c8;
                    puVar12[0x1f] = local_c4;
                    puVar12[0x20] = local_c0;
                    puVar12[0x21] = local_d4;
                    puVar12[0x22] = (uint)local_d0;
                    puVar12[0x23] = local_cc;
                    puVar12[0x24] = (uint)local_bc;
                    puVar12[0x25] = (uint)local_b8;
                    puVar12[0x26] = (uint)local_b4;
                  }
                  else if (uVar7 == 1) {
                    iVar18 = 0;
                    iVar8 = 0;
                    iVar10 = 3;
                    do {
                      bVar3 = false;
                      bVar2 = false;
                      if ((dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x24)) &&
                         (dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x28))) {
                        bVar2 = true;
                      }
                      if ((bVar2) && (dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x2c))) {
                        bVar3 = true;
                      }
                      if (bVar3) {
                        puVar12[iVar18 * 9 + 3] = local_c8;
                        puVar12[iVar18 * 9 + 4] = local_c4;
                        puVar12[iVar18 * 9 + 5] = local_c0;
                        puVar12[iVar18 * 9 + 6] = local_d4;
                        puVar12[iVar18 * 9 + 7] = (uint)local_d0;
                        puVar12[iVar18 * 9 + 8] = local_cc;
                        puVar12[iVar18 * 9 + 9] = (uint)local_bc;
                        puVar12[iVar18 * 9 + 10] = (uint)local_b8;
                        puVar12[iVar18 * 9 + 0xb] = (uint)local_b4;
                        break;
                      }
                      iVar18 = iVar18 + 1;
                      iVar8 = iVar8 + 0x24;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                }
              }
              else {
                iVar18 = 0;
                iVar8 = 0;
                iVar10 = 0x28;
                do {
                  iVar11 = iVar5 + iVar8;
                  if (*(int *)(iVar11 + 0x2a74) == 0) {
                    if (uVar7 == 1) {
                      *(undefined4 *)(iVar11 + 0x2a74) = 1;
                      *(uint *)(iVar11 + 0x2a78) = uVar14;
                    }
                    else {
                      if (uVar7 != 2) break;
                      *(undefined4 *)(iVar11 + 0x2a74) = 2;
                      *(uint *)(iVar11 + 0x2a78) = uVar14;
                    }
                    local_e0 = *(float *)(iVar4 + 0x2c);
                    bVar2 = false;
                    local_d8 = *(float *)(iVar4 + 0x34);
                    local_dc = (float)dVar26;
                    if ((dVar26 == (double)local_e0) && (dVar26 == (double)local_d8)) {
                      bVar2 = true;
                    }
                    if (!bVar2) {
                      FUN_802343e4(&local_e0,&local_e0);
                    }
                    local_e4 = *(undefined4 *)(iVar4 + 0x1c);
                    local_e8 = *(undefined4 *)(iVar4 + 0x18);
                    local_ec = *(undefined4 *)(iVar4 + 0x14);
                    local_f0 = *(undefined4 *)(iVar4 + 0x28);
                    iVar8 = iVar5 + iVar18 * 0x2c;
                    local_f8 = *(undefined4 *)(iVar4 + 0x20);
                    local_f4 = *(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x38);
                    *(undefined4 *)(iVar8 + 0x2a7c) = local_ec;
                    *(undefined4 *)(iVar8 + 0x2a80) = local_e8;
                    *(undefined4 *)(iVar8 + 0x2a84) = local_e4;
                    *(undefined4 *)(iVar8 + 0x2a88) = local_f8;
                    *(float *)(iVar8 + 0x2a8c) = local_f4;
                    *(undefined4 *)(iVar8 + 0x2a90) = local_f0;
                    *(float *)(iVar8 + 0x2a94) = local_e0;
                    *(float *)(iVar8 + 0x2a98) = local_dc;
                    *(float *)(iVar8 + 0x2a9c) = local_d8;
                    break;
                  }
                  iVar18 = iVar18 + 1;
                  iVar8 = iVar8 + 0x2c;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
            }
          }
          iVar4 = iVar4 + 0x48;
        }
      }
    }
    else {
      if (iVar4 == 2) {
        uVar7 = FUN_80145e58(iVar5,iVar16);
        goto joined_r0x800880fc;
      }
      if (iVar4 != 0x19) {
        if (iVar4 == 10) {
          uVar7 = FUN_800ded34(iVar5,iVar16);
        }
        else {
          if (iVar4 != 3) goto LAB_80088100;
          uVar7 = FUN_800de8dc(iVar5,iVar16);
        }
        goto joined_r0x800880fc;
      }
      if (iVar16 != 1) goto LAB_80088100;
    }
    iVar16 = iVar16 + 1;
  } while( true );
}



// ===== 80088a78 FUN_80088a78 =====

void FUN_80088a78(float *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((FLOAT_80572908 == *param_1) && (FLOAT_80572908 == param_1[1])) &&
     (FLOAT_80572908 == param_1[2])) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  FUN_802343e4(param_1,param_1);
  return;
}



// ===== 80088abc FUN_80088abc =====

undefined4
FUN_80088abc(int param_1,float *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar7 = (float *)(param_1 + 0x22a0);
  pfVar6 = (float *)(param_1 + 0x230c);
  iVar4 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x2294) != 0) {
      uVar3 = 0;
      pfVar5 = pfVar7;
      do {
        iVar1 = FUN_800b67a0(pfVar5,param_2,param_3);
        if (iVar1 != 0) {
          *param_4 = *(undefined4 *)(param_1 + iVar4 * 0xa8 + 0x2298);
          *param_5 = 1;
          return 0;
        }
        uVar3 = uVar3 + 1;
        pfVar5 = pfVar5 + 9;
      } while (uVar3 < 3);
      iVar1 = FUN_800b67a0(pfVar6,param_2,param_3);
      if (iVar1 != 0) {
        iVar2 = param_1 + iVar4 * 0xa8;
        *param_4 = *(undefined4 *)(iVar2 + 0x2298);
        *param_5 = 2;
        DAT_8057116c = *(undefined4 *)(iVar2 + 0x229c);
        FUN_801b06c8(*(int *)(iVar2 + 0x2298));
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    pfVar7 = pfVar7 + 0x2a;
    pfVar6 = pfVar6 + 0x2a;
    iVar2 = iVar2 + 0xa8;
    if (0xb < iVar4) {
      return 0;
    }
  } while( true );
}



// ===== 80088bc4 FUN_80088bc4 =====

int FUN_80088bc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 2;
  iVar1 = param_1;
  while( true ) {
    if (((*(int *)(iVar1 + 0x2294) != 0) && (param_2 == *(int *)(iVar1 + 0x2298))) &&
       (param_3 == *(int *)(iVar1 + 0x229c))) {
      return param_1 + iVar2 * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x233c) != 0) && (param_2 == *(int *)(iVar1 + 0x2340))) &&
       (param_3 == *(int *)(iVar1 + 0x2344))) {
      return param_1 + (iVar2 + 1) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x23e4) != 0) && (param_2 == *(int *)(iVar1 + 0x23e8))) &&
       (param_3 == *(int *)(iVar1 + 0x23ec))) {
      return param_1 + (iVar2 + 2) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x248c) != 0) && (param_2 == *(int *)(iVar1 + 0x2490))) &&
       (param_3 == *(int *)(iVar1 + 0x2494))) {
      return param_1 + (iVar2 + 3) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x2534) != 0) && (param_2 == *(int *)(iVar1 + 0x2538))) &&
       (param_3 == *(int *)(iVar1 + 0x253c))) break;
    if (((*(int *)(iVar1 + 0x25dc) != 0) && (param_2 == *(int *)(iVar1 + 0x25e0))) &&
       (param_3 == *(int *)(iVar1 + 0x25e4))) {
      return param_1 + (iVar2 + 5) * 0xa8 + 0x2330;
    }
    iVar1 = iVar1 + 0x3f0;
    iVar2 = iVar2 + 6;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  return param_1 + (iVar2 + 4) * 0xa8 + 0x2330;
}



// ===== 80088d34 FUN_80088d34 =====

undefined4 FUN_80088d34(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)(param_1 + 0x2a7c);
  uVar2 = 0;
  iVar4 = param_1;
  while ((*(int *)(iVar4 + 0x2a74) != 1 ||
         (iVar1 = FUN_800b67a0(pfVar3,param_2,param_3), iVar1 == 0))) {
    uVar2 = uVar2 + 1;
    pfVar3 = pfVar3 + 0xb;
    iVar4 = iVar4 + 0x2c;
    if (0x27 < uVar2) {
      return 0;
    }
  }
  *param_4 = *(undefined4 *)(param_1 + uVar2 * 0x2c + 0x2a78);
  return 1;
}



// ===== 80088dc8 FUN_80088dc8 =====

/* WARNING: Removing unreachable block (ram,0x80089204) */
/* WARNING: Removing unreachable block (ram,0x80088dd8) */

undefined4 FUN_80088dc8(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar3 = 0;
  iVar5 = 0x28;
  iVar4 = param_1;
  while ((*(int *)(iVar4 + 0x2a74) != 2 || (param_2 != *(int *)(iVar4 + 0x2a78)))) {
    iVar4 = iVar4 + 0x2c;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  local_50 = FLOAT_80572908;
  iVar4 = param_1 + iVar3 * 0x2c;
  local_54 = FLOAT_80572908;
  local_58 = FLOAT_80572908;
  FUN_802343e4((float *)(iVar4 + 0x2a94),&local_58);
  dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
  if ((float)dVar7 <= FLOAT_80572910) {
    dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    if (FLOAT_8057291c < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar7 = (double)(FLOAT_80572918 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    dVar7 = (double)((float)dVar7 - FLOAT_80572918);
  }
  local_44 = FLOAT_80572908;
  local_48 = FLOAT_80572908;
  local_4c = FLOAT_80572908;
  FUN_802343e4((float *)&DAT_804890d4,&local_4c);
  dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
  if ((float)dVar8 <= FLOAT_80572910) {
    dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    if (FLOAT_8057291c < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar8 = (double)(float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar8 = (double)(FLOAT_80572918 + (float)dVar8);
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    dVar8 = (double)((float)dVar8 - FLOAT_80572918);
  }
  if (dVar7 <= (double)FLOAT_80572910) {
    if ((double)FLOAT_8057291c < dVar7) {
      dVar9 = dVar7;
    }
    else {
      dVar9 = (double)(float)((double)FLOAT_80572918 + dVar7);
    }
  }
  else {
    dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572918);
  }
  dVar9 = (double)(float)(dVar9 - dVar8);
  if (dVar9 <= (double)FLOAT_80572910) {
    if (dVar9 < (double)FLOAT_8057291c) {
      dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572918);
    }
  }
  else {
    dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572918);
  }
  dVar6 = (double)FLOAT_80572910;
  if (dVar9 <= dVar6) {
    if (dVar7 <= dVar6) {
      if ((double)FLOAT_8057291c < dVar7) {
        dVar9 = dVar7;
      }
      else {
        dVar9 = (double)(float)((double)FLOAT_80572918 + dVar7);
      }
    }
    else {
      dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572918);
    }
    dVar9 = (double)(float)(dVar9 - dVar8);
    if (dVar9 <= (double)FLOAT_80572910) {
      if (dVar9 < (double)FLOAT_8057291c) {
        dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572918);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572918);
    }
    dVar6 = (double)FLOAT_8057291c;
    if (dVar6 < dVar9) {
      if (dVar7 <= (double)FLOAT_80572910) {
        if (dVar7 <= dVar6) {
          dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
    }
    else {
      if (dVar7 <= (double)FLOAT_80572910) {
        if (dVar7 <= dVar6) {
          dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
      fVar1 = FLOAT_80572918 + fVar1;
    }
  }
  else {
    if (dVar7 <= dVar6) {
      if (dVar7 <= (double)FLOAT_8057291c) {
        dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
    }
    fVar1 = (float)(dVar7 - dVar8);
    if (fVar1 <= FLOAT_80572910) {
      if (fVar1 < FLOAT_8057291c) {
        fVar1 = fVar1 + FLOAT_80572918;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572918;
    }
    fVar1 = fVar1 - FLOAT_80572918;
  }
  *param_4 = fVar1;
  fVar1 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a80) + *(float *)(iVar4 + 0x2a8c));
  fVar2 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a84) + *(float *)(iVar4 + 0x2a90));
  *param_3 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a7c) + *(float *)(iVar4 + 0x2a88));
  param_3[2] = fVar2;
  param_3[1] = fVar1;
  return 1;
}



// ===== 80089228 FUN_80089228 =====

void FUN_80089228(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar1 = FUN_80037914(param_2);
  iVar9 = *(int *)(iVar1 + 8);
  iVar8 = 0;
  iVar7 = 0;
  while (iVar8 < iVar9) {
    piVar2 = (int *)FUN_80083e38();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[6] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0xffffffff;
      puVar3[7] = 1;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
    }
    uVar6 = 0;
    iVar5 = 0;
    iVar4 = iVar8;
    puVar10 = puVar3;
    do {
      iVar8 = iVar4 + 1;
      piVar2 = (int *)FUN_80037988(iVar1,iVar4);
      iVar4 = *piVar2;
      if (iVar4 == 0x48584842) {
        uVar6 = uVar6 | 1;
        iVar4 = FUN_8003b444((int)piVar2);
        puVar3[1] = iVar4;
      }
      else if (iVar4 < 0x48584842) {
        if (iVar4 == 0x48584742) {
          uVar6 = uVar6 | 2;
          iVar4 = FUN_80038ce4((int)piVar2);
          puVar3[2] = iVar4;
        }
        else if ((iVar4 < 0x48584742) && (iVar4 == 0x48584142)) {
          uVar6 = uVar6 | 1 << iVar5 + 3;
          iVar4 = FUN_80031edc((int)piVar2);
          puVar10[8] = iVar4;
          puVar10 = puVar10 + 1;
          iVar5 = iVar5 + 1;
        }
      }
      else if (iVar4 == 0x48584d42) {
        uVar6 = uVar6 | 4;
        iVar4 = FUN_8003e048((int)piVar2);
        puVar3[3] = iVar4;
      }
      iVar4 = iVar8;
    } while ((uVar6 & 7) != 7);
    puVar3[4] = iVar7;
    iVar7 = iVar7 + 1;
    FUN_8007b03c((int *)(param_1 + 0x524),puVar3);
  }
  return;
}



// ===== 800893e8 FUN_800893e8 =====

void FUN_800893e8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
    if (piVar1[0x20] < 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    }
  }
  return;
}



// ===== 80089454 FUN_80089454 =====

/* WARNING: Removing unreachable block (ram,0x80089634) */
/* WARNING: Removing unreachable block (ram,0x8008962c) */
/* WARNING: Removing unreachable block (ram,0x8008946c) */
/* WARNING: Removing unreachable block (ram,0x80089464) */

void FUN_80089454(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar11 = FUN_80255a04();
  bVar2 = DAT_80492824;
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  dVar9 = (double)DAT_803d27ac;
  local_58 = DAT_803d27a0;
  local_54 = DAT_803d27a4;
  uVar8 = (uint)DAT_80492821;
  iVar6 = 0;
  local_50 = DAT_803d27a8;
  dVar10 = (double)FLOAT_80572908;
  local_4c = DAT_803d27ac;
  for (iVar7 = 0; iVar7 < *(int *)(iVar3 + 0x2288); iVar7 = iVar7 + 1) {
    iVar4 = iVar3 + iVar6;
    if (((((uint)uVar11 & *(uint *)(iVar4 + 0x7ac)) != 0) && (*(int *)(iVar4 + 0x7b4) != 0)) &&
       (dVar10 < (double)*(float *)(iVar4 + 0x7b0))) {
      FUN_8007b16c(*(int *)(iVar4 + 0x7a8),1);
      FUN_8007b194(*(int *)(iVar3 + iVar6 + 0x7a4));
      local_4c = *(float *)(iVar3 + iVar6 + 0x7b0);
      FUN_8004a4fc(&local_58);
      bVar1 = true;
      uVar5 = *(uint *)(iVar3 + iVar6 + 0x7b8);
      if ((uVar5 & 0x3800) != 0) {
        if ((uVar5 & 0x800) == 0) {
          if ((uVar5 & 0x1000) == 0) {
            if ((bVar2 < (byte)(&DAT_8034fd7b)[uVar8 * 5]) &&
               ((byte)(&DAT_8034fd78)[uVar8 * 5] <= bVar2)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
          }
          else if ((bVar2 < (byte)(&DAT_8034fd7a)[uVar8 * 5]) ||
                  ((byte)(&DAT_8034fd7b)[uVar8 * 5] <= bVar2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        else if ((bVar2 < (byte)(&DAT_8034fd78)[uVar8 * 5]) ||
                ((byte)(&DAT_8034fd7a)[uVar8 * 5] <= bVar2)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      if (bVar1) {
        FUN_8007b1a8(*(undefined4 *)(iVar3 + iVar6 + 0x7a4),*(int *)(iVar3 + iVar6 + 0x7a8));
      }
      thunk_FUN_800401d0();
      FUN_8007b16c(*(int *)(iVar3 + iVar6 + 0x7a8),0);
    }
    iVar6 = iVar6 + 0x8c;
  }
  local_4c = (float)dVar9;
  FUN_8004a4fc(&local_58);
  FUN_80255a50();
  return;
}



// ===== 80089654 FUN_80089654 =====

/* WARNING: Removing unreachable block (ram,0x800897c8) */
/* WARNING: Removing unreachable block (ram,0x800897c0) */
/* WARNING: Removing unreachable block (ram,0x800897b8) */
/* WARNING: Removing unreachable block (ram,0x80089674) */
/* WARNING: Removing unreachable block (ram,0x8008966c) */
/* WARNING: Removing unreachable block (ram,0x80089664) */

void FUN_80089654(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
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
  iVar3 = FUN_80255a04();
  dVar8 = (double)FLOAT_80572908;
  iVar2 = DAT_805710e0 * 0x6d0;
  uVar1 = *(ushort *)(DAT_804863d8 + 0x140);
  local_68 = *(float *)(&DAT_803d19fc + iVar2);
  local_64 = *(undefined4 *)(&DAT_803d1a00 + iVar2);
  pfVar6 = (float *)(iVar3 + 0x730);
  local_60 = *(undefined4 *)(&DAT_803d1a04 + iVar2);
  local_74 = *(float *)(&DAT_803d1a08 + iVar2);
  local_70 = *(undefined4 *)(&DAT_803d1a0c + iVar2);
  local_6c = *(undefined4 *)(&DAT_803d1a10 + iVar2);
  dVar9 = (double)FLOAT_80572938;
  dVar10 = (double)FLOAT_8057290c;
  iVar2 = iVar3;
  for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0x2288); iVar5 = iVar5 + 1) {
    if (((uVar1 & 8) == 0) ||
       (iVar4 = FUN_800cb688((double)FLOAT_8057290c,pfVar6,&local_68,&local_74), iVar4 == 0)) {
      dVar7 = (double)(float)(dVar9 + (double)*(float *)(iVar2 + 0x7b0));
      if (dVar10 < dVar7) {
        dVar7 = dVar10;
      }
      *(float *)(iVar2 + 0x7b0) = (float)dVar7;
      if (dVar10 == (double)(float)dVar7) {
        *(undefined4 *)(iVar2 + 0x7b4) = 0;
        FUN_8007b16c(*(int *)(iVar2 + 0x7a8),1);
      }
      else {
        *(undefined4 *)(iVar2 + 0x7b4) = 1;
        FUN_8007b16c(*(int *)(iVar2 + 0x7a8),0);
      }
    }
    else {
      dVar7 = (double)(float)((double)*(float *)(iVar2 + 0x7b0) - dVar9);
      if (dVar7 < dVar8) {
        dVar7 = dVar8;
      }
      *(float *)(iVar2 + 0x7b0) = (float)dVar7;
      *(undefined4 *)(iVar2 + 0x7b4) = 1;
      FUN_8007b16c(*(int *)(iVar2 + 0x7a8),0);
    }
    pfVar6 = pfVar6 + 0x23;
    iVar2 = iVar2 + 0x8c;
  }
  FUN_80255a50();
  return;
}



// ===== 800897e8 FUN_800897e8 =====

void FUN_800897e8(int param_1)

{
  int *piVar1;
  
  while (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)(param_1 + 8));
    (**(code **)(*piVar1 + 0x18))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84((undefined4 *)(param_1 + 8));
  FUN_8008bca4(param_1);
  return;
}



// ===== 80089874 FUN_80089874 =====

void FUN_80089874(undefined4 *param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_8008bca4((int)param_1);
  FUN_801e6c38((int)param_1);
  FUN_80085568((int)param_1);
  iVar4 = param_1[0x8a3];
  param_1[0xc55] = 0;
  param_1[0xc56] = 0;
  if (iVar4 != 0) {
    piVar2 = (int *)FUN_80083e38();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar4);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar4);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar4);
    }
    param_1[0x8a3] = 0;
  }
  while (param_1[0x14b] != 0) {
    iVar4 = FUN_8007b09c(param_1 + 0x149);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_80083e38();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,iVar4);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),iVar4);
        }
      }
      else {
        FUN_80040e98(*piVar2,iVar4);
      }
    }
  }
  FUN_8007ae84(param_1 + 0x149);
  param_1[0x150] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  fVar1 = FLOAT_80572908;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  iVar4 = 5;
  puVar3 = param_1;
  do {
    puVar3[0xc57] = 0;
    puVar3[0xc5b] = fVar1;
    puVar3[0xc5c] = fVar1;
    puVar3[0xc5d] = fVar1;
    puVar3[0xc5e] = fVar1;
    puVar3[0xc5f] = 0;
    puVar3[0xc67] = 0;
    puVar3[0xc6f] = 0;
    puVar3[0xc77] = 0;
    puVar3[0xc7f] = 0;
    puVar3[0xc87] = 0;
    puVar3[0xc8f] = 0;
    puVar3[0xc97] = 0;
    puVar3[0xc9f] = 0;
    puVar3[0xca7] = 0;
    puVar3[0xcaf] = 0;
    puVar3[0xcb3] = fVar1;
    puVar3[0xcb4] = fVar1;
    puVar3[0xcb5] = fVar1;
    puVar3[0xcb6] = fVar1;
    puVar3[0xcb7] = 0;
    puVar3[0xcbf] = 0;
    puVar3[0xcc7] = 0;
    puVar3[0xccf] = 0;
    puVar3[0xcd7] = 0;
    puVar3[0xcdf] = 0;
    puVar3[0xce7] = 0;
    puVar3[0xcef] = 0;
    puVar3[0xcf7] = 0;
    puVar3[0xcff] = 0;
    puVar3 = puVar3 + 0xb0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0;
  puVar3 = param_1;
  do {
    if (puVar3[0x151] != -1) {
      FUN_8004bc54(puVar3[0x151]);
      puVar3[0x151] = 0xffffffff;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 0x78);
  param_1[0x1cb] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  FUN_800897e8((int)param_1);
  *param_1 = 0x40;
  param_1[1] = 4;
  return;
}



// ===== 80089fc8 FUN_80089fc8 =====

/* WARNING: Removing unreachable block (ram,0x8008a130) */
/* WARNING: Removing unreachable block (ram,0x8008a128) */
/* WARNING: Removing unreachable block (ram,0x8008a120) */
/* WARNING: Removing unreachable block (ram,0x80089fe8) */
/* WARNING: Removing unreachable block (ram,0x80089fe0) */
/* WARNING: Removing unreachable block (ram,0x80089fd8) */

void FUN_80089fc8(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
  }
  dVar11 = (double)FLOAT_8057293c;
  iVar6 = 0;
  dVar10 = extraout_f1;
  do {
    iVar5 = 0;
    iVar7 = iVar8;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
        pfVar2 = *(float **)(iVar4 + 0xc);
        if ((dVar10 <= (double)*pfVar2) ||
           (((param_2 <= (double)pfVar2[2] || ((double)pfVar2[3] <= dVar10)) ||
            ((double)pfVar2[5] <= param_2)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          if (param_5 == 0) {
            dVar9 = (double)(**(code **)(iVar4 + 0x10))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          else {
            dVar9 = (double)(**(code **)(iVar4 + 0x14))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          if ((dVar11 < dVar9) && (dVar11 = dVar9, piVar3 != (int *)0x0)) {
            *piVar3 = iVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar5 < 0x14);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0xa0;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}



// ===== 8008a150 FUN_8008a150 =====

/* WARNING: Removing unreachable block (ram,0x8008a2dc) */
/* WARNING: Removing unreachable block (ram,0x8008a2d4) */
/* WARNING: Removing unreachable block (ram,0x8008a2cc) */
/* WARNING: Removing unreachable block (ram,0x8008a2c4) */
/* WARNING: Removing unreachable block (ram,0x8008a178) */
/* WARNING: Removing unreachable block (ram,0x8008a170) */
/* WARNING: Removing unreachable block (ram,0x8008a168) */
/* WARNING: Removing unreachable block (ram,0x8008a160) */

void FUN_8008a150(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar11;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float local_68;
  float local_64;
  float local_60;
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
  uVar12 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  pfVar3 = (float *)uVar12;
  local_60 = FLOAT_80572908;
  dVar11 = (double)FLOAT_8057293c;
  local_64 = FLOAT_80572908;
  local_68 = FLOAT_80572908;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  iVar6 = 0;
  dVar10 = extraout_f1;
  do {
    iVar5 = 0;
    iVar7 = iVar8;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
        pfVar2 = *(float **)(iVar4 + 0xc);
        if ((dVar10 <= (double)*pfVar2) ||
           (((param_2 <= (double)pfVar2[2] || ((double)pfVar2[3] <= dVar10)) ||
            ((double)pfVar2[5] <= param_2)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (((bVar1) &&
            (dVar9 = (double)(**(code **)(iVar4 + 0x18))
                                       (dVar10,param_2,&local_68,*(undefined4 *)(iVar4 + 0xc)),
            dVar11 < dVar9)) && (dVar9 < param_3)) {
          *pfVar3 = local_68;
          pfVar3[1] = local_64;
          pfVar3[2] = local_60;
          dVar11 = dVar9;
          if (param_6 != (int *)0x0) {
            *param_6 = iVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar5 < 0x14);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0xa0;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}



// ===== 8008a2fc FUN_8008a2fc =====

/* WARNING: Removing unreachable block (ram,0x8008a480) */
/* WARNING: Removing unreachable block (ram,0x8008a478) */
/* WARNING: Removing unreachable block (ram,0x8008a470) */
/* WARNING: Removing unreachable block (ram,0x8008a468) */
/* WARNING: Removing unreachable block (ram,0x8008a324) */
/* WARNING: Removing unreachable block (ram,0x8008a31c) */
/* WARNING: Removing unreachable block (ram,0x8008a314) */
/* WARNING: Removing unreachable block (ram,0x8008a30c) */

void FUN_8008a2fc(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
  }
  dVar11 = (double)FLOAT_8057293c;
  iVar6 = 0;
  dVar10 = extraout_f1;
  do {
    iVar5 = 0;
    iVar7 = iVar8;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
        pfVar2 = *(float **)(iVar4 + 0xc);
        if ((dVar10 <= (double)*pfVar2) ||
           (((param_2 <= (double)pfVar2[2] || ((double)pfVar2[3] <= dVar10)) ||
            ((double)pfVar2[5] <= param_2)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          if (param_6 == 0) {
            dVar9 = (double)(**(code **)(iVar4 + 0x10))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          else {
            dVar9 = (double)(**(code **)(iVar4 + 0x14))(dVar10,param_2,*(undefined4 *)(iVar4 + 0xc))
            ;
          }
          if (((dVar11 < dVar9) && (dVar9 < param_3)) && (dVar11 = dVar9, piVar3 != (int *)0x0)) {
            *piVar3 = iVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar5 < 0x14);
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 + 0xa0;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}



// ===== 8008a4a0 FUN_8008a4a0 =====

/* WARNING: Removing unreachable block (ram,0x8008acd8) */
/* WARNING: Removing unreachable block (ram,0x8008acd0) */
/* WARNING: Removing unreachable block (ram,0x8008acc8) */
/* WARNING: Removing unreachable block (ram,0x8008acc0) */
/* WARNING: Removing unreachable block (ram,0x8008acb8) */
/* WARNING: Removing unreachable block (ram,0x8008acb0) */
/* WARNING: Removing unreachable block (ram,0x8008aca8) */
/* WARNING: Removing unreachable block (ram,0x8008aca0) */
/* WARNING: Removing unreachable block (ram,0x8008ac98) */
/* WARNING: Removing unreachable block (ram,0x8008aba0) */
/* WARNING: Removing unreachable block (ram,0x8008a698) */
/* WARNING: Removing unreachable block (ram,0x8008a690) */
/* WARNING: Removing unreachable block (ram,0x8008a4f0) */
/* WARNING: Removing unreachable block (ram,0x8008a4e8) */
/* WARNING: Removing unreachable block (ram,0x8008a4e0) */
/* WARNING: Removing unreachable block (ram,0x8008a4d8) */
/* WARNING: Removing unreachable block (ram,0x8008a4d0) */
/* WARNING: Removing unreachable block (ram,0x8008a4c8) */
/* WARNING: Removing unreachable block (ram,0x8008a4c0) */
/* WARNING: Removing unreachable block (ram,0x8008a4b8) */
/* WARNING: Removing unreachable block (ram,0x8008a4b0) */
/* WARNING: Removing unreachable block (ram,0x8008a694) */
/* WARNING: Removing unreachable block (ram,0x8008a69c) */
/* WARNING: Removing unreachable block (ram,0x8008aba4) */
/* WARNING: Removing unreachable block (ram,0x8008aba8) */
/* WARNING: Removing unreachable block (ram,0x8008abac) */

void FUN_8008a4a0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,
                 undefined2 param_6)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  double dVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_f23;
  double in_f24;
  double dVar14;
  double in_f25;
  double in_f26;
  double in_f27;
  double dVar15;
  double in_f28;
  double dVar16;
  double in_f29;
  double dVar17;
  double in_f30;
  double dVar18;
  double in_f31;
  double dVar19;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined2 auStack_e8 [8];
  float *local_d8;
  float *local_d4;
  float local_d0;
  undefined4 uStack_cc;
  float local_c8;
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
  uVar20 = FUN_802559f0();
  fVar1 = FLOAT_80572908;
  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
  puVar5 = (undefined4 *)uVar20;
  bVar8 = false;
  if (ABS(*param_3 - *param_4) < FLOAT_80572944) {
    bVar8 = ABS(param_3[1] - param_4[1]) < FLOAT_80572944;
  }
  bVar9 = false;
  if (bVar8) {
    bVar9 = ABS(param_3[2] - param_4[2]) < FLOAT_80572944;
  }
  if (!bVar9) {
    puVar5[1] = FLOAT_80572948;
    bVar8 = false;
    local_f8 = fVar1;
    local_100 = fVar1;
    local_ec = fVar1;
    local_f4 = fVar1;
    local_f0 = fVar1;
    local_fc = fVar1;
    local_124 = *param_4;
    local_120 = param_4[1];
    local_104 = fVar1;
    local_11c = param_4[2];
    local_110 = fVar1;
    dVar14 = extraout_f1;
    FUN_802343a4(&local_124,param_3,&local_124);
    local_120 = FLOAT_80572908;
    dVar11 = FUN_80234440(&local_124);
    if ((double)FLOAT_8057294c <= dVar11) {
      dVar14 = (double)(float)(dVar14 * dVar14);
      dVar15 = (double)FLOAT_8057291c;
      dVar16 = (double)FLOAT_80572918;
      dVar17 = (double)FLOAT_80572910;
      iVar7 = iVar3 + param_5 * 0xa0;
      dVar11 = (double)FLOAT_80572908;
      iVar6 = 0;
      dVar19 = (double)FLOAT_80572944;
      dVar18 = (double)FLOAT_80572950;
      do {
        if ((*(int *)(iVar7 + 0x2a4) != 0) && (*(int *)(iVar7 + 0x2a8) != 0)) {
          FUN_800500a8(auStack_e8,*(int *)(iVar7 + 0x2a4),param_6);
          while (iVar4 = FUN_80050384(auStack_e8,param_3,param_4), iVar4 != 0) {
            local_130 = local_d0;
            local_128 = local_c8;
            FUN_802343a4(&local_130,param_3,&local_130);
            bVar9 = false;
            local_144 = (float)dVar11;
            local_13c = local_124;
            local_138 = local_120;
            local_134 = local_11c;
            local_148 = local_130;
            local_140 = local_128;
            if (((dVar11 == (double)local_124) && (dVar11 == (double)local_120)) &&
               (dVar11 == (double)local_11c)) {
              bVar9 = true;
            }
            local_12c = local_144;
            if (!bVar9) {
              FUN_802343e4(&local_13c,&local_13c);
            }
            bVar9 = false;
            if (((dVar11 == (double)local_148) && (dVar11 == (double)local_144)) &&
               (dVar11 == (double)local_140)) {
              bVar9 = true;
            }
            if (!bVar9) {
              FUN_802343e4(&local_148,&local_148);
            }
            local_188 = (float)dVar11;
            local_18c = (float)dVar11;
            local_190 = (float)dVar11;
            FUN_802343e4(&local_13c,&local_190);
            dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
            if ((double)(float)dVar12 <= dVar17) {
              dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
              if (dVar15 < (double)(float)dVar12) {
                dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
                dVar12 = (double)(float)dVar12;
              }
              else {
                dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
                dVar12 = (double)(float)(dVar16 + (double)(float)dVar12);
              }
            }
            else {
              dVar12 = thunk_FUN_8025f2dc((double)local_190,(double)local_188);
              dVar12 = (double)(float)((double)(float)dVar12 - dVar16);
            }
            local_17c = (float)dVar11;
            local_180 = (float)dVar11;
            local_184 = (float)dVar11;
            FUN_802343e4(&local_148,&local_184);
            dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
            if ((double)(float)dVar13 <= dVar17) {
              dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
              if (dVar15 < (double)(float)dVar13) {
                dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
                dVar13 = (double)(float)dVar13;
              }
              else {
                dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
                dVar13 = (double)(float)(dVar16 + (double)(float)dVar13);
              }
            }
            else {
              dVar13 = thunk_FUN_8025f2dc((double)local_184,(double)local_17c);
              dVar13 = (double)(float)((double)(float)dVar13 - dVar16);
            }
            if (dVar12 <= dVar17) {
              if (dVar15 < dVar12) {
                dVar10 = dVar12;
              }
              else {
                dVar10 = (double)(float)(dVar16 + dVar12);
              }
            }
            else {
              dVar10 = (double)(float)(dVar12 - dVar16);
            }
            dVar10 = (double)(float)(dVar10 - dVar13);
            if (dVar10 <= dVar17) {
              if (dVar10 < dVar15) {
                dVar10 = (double)(float)(dVar10 + dVar16);
              }
            }
            else {
              dVar10 = (double)(float)(dVar10 - dVar16);
            }
            if (dVar10 <= dVar17) {
              if (dVar12 <= dVar17) {
                if (dVar15 < dVar12) {
                  dVar10 = dVar12;
                }
                else {
                  dVar10 = (double)(float)(dVar16 + dVar12);
                }
              }
              else {
                dVar10 = (double)(float)(dVar12 - dVar16);
              }
              dVar10 = (double)(float)(dVar10 - dVar13);
              if (dVar10 <= dVar17) {
                if (dVar10 < dVar15) {
                  dVar10 = (double)(float)(dVar10 + dVar16);
                }
              }
              else {
                dVar10 = (double)(float)(dVar10 - dVar16);
              }
              if (dVar15 < dVar10) {
                if (dVar12 <= dVar17) {
                  if (dVar12 <= dVar15) {
                    dVar12 = (double)(float)(dVar16 + dVar12);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar12 - dVar13);
                if (dVar12 <= dVar17) {
                  if (dVar12 < dVar15) {
                    dVar12 = (double)(float)(dVar12 + dVar16);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
              }
              else {
                if (dVar12 <= dVar17) {
                  if (dVar12 <= dVar15) {
                    dVar12 = (double)(float)(dVar16 + dVar12);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar12 - dVar13);
                if (dVar12 <= dVar17) {
                  if (dVar12 < dVar15) {
                    dVar12 = (double)(float)(dVar12 + dVar16);
                  }
                }
                else {
                  dVar12 = (double)(float)(dVar12 - dVar16);
                }
                dVar12 = (double)(float)(dVar16 + dVar12);
              }
            }
            else {
              if (dVar12 <= dVar17) {
                if (dVar12 <= dVar15) {
                  dVar12 = (double)(float)(dVar16 + dVar12);
                }
              }
              else {
                dVar12 = (double)(float)(dVar12 - dVar16);
              }
              dVar12 = (double)(float)(dVar12 - dVar13);
              if (dVar12 <= dVar17) {
                if (dVar12 < dVar15) {
                  dVar12 = (double)(float)(dVar12 + dVar16);
                }
              }
              else {
                dVar12 = (double)(float)(dVar12 - dVar16);
              }
              dVar12 = (double)(float)(dVar12 - dVar16);
            }
            if (((double)(float)ABS(dVar12) < dVar18) &&
               (dVar12 = FUN_80234428(&local_130), dVar12 <= (double)(float)puVar5[1])) {
              if (dVar12 < dVar14) {
                puVar5[0x18] = 1;
              }
              puVar5[1] = (float)dVar12;
              local_174 = (float)dVar11;
              local_15c = (float)dVar11;
              uVar2 = countLeadingZeros((uint)((double)ABS(local_100 - DAT_804890c8) < dVar19));
              uVar2 = uVar2 >> 5;
              if (uVar2 == 0) {
                uVar2 = countLeadingZeros((uint)((double)ABS(local_fc - DAT_804890cc) < dVar19));
                uVar2 = uVar2 >> 5;
              }
              if (uVar2 == 0) {
                uVar2 = countLeadingZeros((uint)((double)ABS(local_f8 - DAT_804890d0) < dVar19));
                uVar2 = uVar2 >> 5;
              }
              if (uVar2 != 0) {
                local_f4 = local_100;
                local_f0 = local_fc;
                local_ec = local_f8;
                puVar5[0x10] = puVar5[2];
                puVar5[0x11] = puVar5[3];
                puVar5[0x12] = puVar5[4];
                puVar5[0x13] = puVar5[8];
                puVar5[0x14] = puVar5[9];
                puVar5[0x15] = puVar5[10];
                puVar5[0x16] = puVar5[0xb];
              }
              local_178 = *local_d8;
              local_170 = local_d8[1];
              local_160 = *local_d4;
              local_158 = local_d4[1];
              local_154 = local_178;
              local_150 = local_174;
              local_14c = local_170;
              FUN_802343a4(&local_178,&local_160,&local_178);
              local_100 = local_178;
              local_fc = local_174;
              local_f8 = local_170;
              puVar5[2] = local_d0;
              puVar5[3] = uStack_cc;
              puVar5[4] = local_c8;
              bVar8 = true;
              puVar5[8] = *local_d8;
              puVar5[9] = local_d8[1];
              puVar5[10] = *local_d4;
              puVar5[0xb] = local_d4[1];
              if (((local_154 == (float)puVar5[2]) && (local_14c == (float)puVar5[4])) ||
                 ((local_160 == (float)puVar5[2] && (local_158 == (float)puVar5[4])))) {
                puVar5[0x17] = 1;
              }
              else {
                puVar5[0x17] = 0;
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 8;
      } while (iVar6 < 0x14);
      if (bVar8) {
        FUN_8008ae3c(iVar3,puVar5,(int)auStack_e8,param_3,param_4,&local_100,&local_f4);
      }
      else {
        *puVar5 = 0;
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 8008acf8 FUN_8008acf8 =====

bool FUN_8008acf8(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  if (ABS(*param_1 - *param_2) < FLOAT_80572944) {
    bVar1 = ABS(param_1[1] - param_2[1]) < FLOAT_80572944;
  }
  bVar2 = false;
  if (bVar1) {
    bVar2 = ABS(param_1[2] - param_2[2]) < FLOAT_80572944;
  }
  return bVar2;
}



// ===== 8008ad74 FUN_8008ad74 =====

double FUN_8008ad74(double param_1)

{
  return (double)(float)ABS(param_1);
}



// ===== 8008ad80 FUN_8008ad80 =====

void FUN_8008ad80(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  FUN_802343a4(param_1,param_3,param_1);
  return;
}



// ===== 8008ada8 FUN_8008ada8 =====

uint FUN_8008ada8(float *param_1,float *param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((uint)(ABS(*param_1 - *param_2) < FLOAT_80572944));
  uVar1 = uVar1 >> 5;
  if (uVar1 == 0) {
    uVar1 = countLeadingZeros((uint)(ABS(param_1[1] - param_2[1]) < FLOAT_80572944));
    uVar1 = uVar1 >> 5;
  }
  if (uVar1 == 0) {
    uVar1 = countLeadingZeros((uint)(ABS(param_1[2] - param_2[2]) < FLOAT_80572944));
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}



// ===== 8008ae3c FUN_8008ae3c =====

/* WARNING: Removing unreachable block (ram,0x8008b0a0) */
/* WARNING: Removing unreachable block (ram,0x8008ae4c) */

void FUN_8008ae3c(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,float *param_5,
                 undefined4 *param_6,float *param_7)

{
  uint uVar1;
  bool bVar2;
  undefined4 *extraout_r4;
  double dVar3;
  double dVar4;
  double in_f31;
  double in_ps31_1;
  float afStack_88 [3];
  float afStack_7c [3];
  float fStack_70;
  float local_6c;
  float fStack_64;
  float local_60;
  float fStack_58;
  float local_54;
  float fStack_4c;
  float local_48;
  float fStack_40;
  float local_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a08();
  if (extraout_r4[0x17] == 0) {
    FUN_80085774(extraout_r4 + 5,param_6);
    dVar3 = (double)FLOAT_80572950;
    extraout_r4[6] = FLOAT_80572908;
    FUN_8008b0c0(dVar3,(float *)(extraout_r4 + 5));
    FUN_8008ad80(&fStack_40,param_4,param_5);
    local_3c = FLOAT_80572908;
    dVar3 = FUN_8008b15c(&fStack_40,(float *)(extraout_r4 + 5));
    dVar3 = FUN_8008ad74(dVar3);
    if ((double)FLOAT_80572950 < dVar3) {
      FUN_8008b0c0((double)FLOAT_80572910,(float *)(extraout_r4 + 5));
    }
    FUN_80088a78((float *)(extraout_r4 + 5));
    uVar1 = FUN_8008ada8(param_7,(float *)&DAT_804890c8);
    if (uVar1 == 0) {
      FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
    }
    else {
      FUN_80085774(extraout_r4 + 0xd,param_7);
      dVar3 = (double)FLOAT_80572950;
      extraout_r4[0xe] = FLOAT_80572908;
      FUN_8008b0c0(dVar3,(float *)(extraout_r4 + 0xd));
      FUN_8008ad80(&fStack_4c,param_5,param_4);
      local_48 = FLOAT_80572908;
      dVar3 = FUN_8008b15c(&fStack_4c,(float *)(extraout_r4 + 0xd));
      dVar3 = FUN_8008ad74(dVar3);
      if (dVar3 < (double)FLOAT_80572950) {
        FUN_8008b0c0((double)FLOAT_80572910,(float *)(extraout_r4 + 0xd));
      }
      FUN_80088a78((float *)(extraout_r4 + 0xd));
      bVar2 = FUN_8008acf8((float *)(extraout_r4 + 2),(float *)(extraout_r4 + 0x10));
      if (bVar2) {
        FUN_8008ad80(&fStack_58,param_5,param_4);
        local_54 = FLOAT_80572908;
        FUN_8008b4bc(&fStack_64,&fStack_58,(float *)(extraout_r4 + 5));
        local_60 = FLOAT_80572908;
        FUN_8008b4bc(&fStack_70,&fStack_58,(float *)(extraout_r4 + 0xd));
        local_6c = FLOAT_80572908;
        dVar3 = FUN_8008b15c(&fStack_58,&fStack_64);
        dVar4 = FUN_8008b15c(&fStack_58,&fStack_70);
        if ((float)(dVar3 * dVar4) < FLOAT_80572908) {
          FUN_8008ad80(afStack_7c,(float *)(extraout_r4 + 2),param_4);
          dVar4 = FUN_8008b15c(afStack_7c,&fStack_58);
          if ((float)(dVar3 * dVar4) < FLOAT_80572908) {
            FUN_80085774(extraout_r4 + 5,extraout_r4 + 0xd);
          }
          FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
        }
      }
    }
    *extraout_r4 = 1;
    FUN_8008b508((undefined2 *)(extraout_r4 + 0xc),(undefined2 *)(param_3 + 0xc));
    dVar3 = FUN_8008b4e4((double)(float)extraout_r4[1]);
    extraout_r4[1] = (float)dVar3;
  }
  else {
    FUN_8008ad80(afStack_88,param_4,(float *)(extraout_r4 + 2));
    FUN_80085774(extraout_r4 + 5,afStack_88);
    FUN_80088a78((float *)(extraout_r4 + 5));
    FUN_80085774(extraout_r4 + 0xd,&DAT_804890c8);
    *extraout_r4 = 1;
  }
  FUN_80255a54();
  return;
}



// ===== 8008b0c0 FUN_8008b0c0 =====

/* WARNING: Removing unreachable block (ram,0x8008b140) */
/* WARNING: Removing unreachable block (ram,0x8008b138) */
/* WARNING: Removing unreachable block (ram,0x8008b0d8) */
/* WARNING: Removing unreachable block (ram,0x8008b0d0) */

void FUN_8008b0c0(double param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  fVar2 = *param_2;
  fVar1 = param_2[2];
  dVar3 = FUN_80262704(param_1);
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(param_1);
  *param_2 = (float)((double)fVar2 * dVar4 + (double)(float)((double)fVar1 * (double)(float)dVar3));
  param_2[2] = (float)((double)fVar2 * -(double)(float)dVar3 +
                      (double)(float)((double)fVar1 * dVar4));
  return;
}



// ===== 8008b15c FUN_8008b15c =====

/* WARNING: Removing unreachable block (ram,0x8008b49c) */
/* WARNING: Removing unreachable block (ram,0x8008b16c) */

double FUN_8008b15c(float *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
  if ((float)dVar3 <= FLOAT_80572910) {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    if (FLOAT_8057291c < (float)dVar3) {
      dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
      dVar3 = (double)(float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
      dVar3 = (double)(FLOAT_80572918 + (float)dVar3);
    }
  }
  else {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    dVar3 = (double)((float)dVar3 - FLOAT_80572918);
  }
  dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
  if ((float)dVar4 <= FLOAT_80572910) {
    dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
    if (FLOAT_8057291c < (float)dVar4) {
      dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
      dVar4 = (double)(float)dVar4;
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
      dVar4 = (double)(FLOAT_80572918 + (float)dVar4);
    }
  }
  else {
    dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
    dVar4 = (double)((float)dVar4 - FLOAT_80572918);
  }
  if (dVar3 <= (double)FLOAT_80572910) {
    if ((double)FLOAT_8057291c < dVar3) {
      dVar5 = dVar3;
    }
    else {
      dVar5 = (double)(float)((double)FLOAT_80572918 + dVar3);
    }
  }
  else {
    dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572918);
  }
  dVar5 = (double)(float)(dVar5 - dVar4);
  if (dVar5 <= (double)FLOAT_80572910) {
    if (dVar5 < (double)FLOAT_8057291c) {
      dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572918);
    }
  }
  else {
    dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572918);
  }
  dVar2 = (double)FLOAT_80572910;
  if (dVar5 <= dVar2) {
    if (dVar3 <= dVar2) {
      if ((double)FLOAT_8057291c < dVar3) {
        dVar5 = dVar3;
      }
      else {
        dVar5 = (double)(float)((double)FLOAT_80572918 + dVar3);
      }
    }
    else {
      dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572918);
    }
    dVar5 = (double)(float)(dVar5 - dVar4);
    if (dVar5 <= (double)FLOAT_80572910) {
      if (dVar5 < (double)FLOAT_8057291c) {
        dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572918);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572918);
    }
    dVar2 = (double)FLOAT_8057291c;
    if (dVar2 < dVar5) {
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
      dVar3 = (double)(float)(dVar3 - dVar4);
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 < (double)FLOAT_8057291c) {
          dVar3 = (double)(float)(dVar3 + (double)FLOAT_80572918);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
    }
    else {
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
      dVar3 = (double)(FLOAT_80572918 + fVar1);
    }
  }
  else {
    if (dVar3 <= dVar2) {
      if (dVar3 <= (double)FLOAT_8057291c) {
        dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
      }
    }
    else {
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
    }
    fVar1 = (float)(dVar3 - dVar4);
    if (fVar1 <= FLOAT_80572910) {
      if (fVar1 < FLOAT_8057291c) {
        fVar1 = fVar1 + FLOAT_80572918;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572918;
    }
    dVar3 = (double)(fVar1 - FLOAT_80572918);
  }
  return dVar3;
}



// ===== 8008b4bc FUN_8008b4bc =====

void FUN_8008b4bc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  FUN_80234380(param_1,param_3,param_1);
  return;
}



// ===== 8008b4e4 FUN_8008b4e4 =====

double FUN_8008b4e4(double param_1)

{
  double dVar1;
  
  dVar1 = thunk_FUN_80262c78(param_1);
  return (double)(float)dVar1;
}



// ===== 8008b508 FUN_8008b508 =====

void FUN_8008b508(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined1 *)(param_2 + 1);
  uVar2 = *(undefined1 *)((int)param_2 + 3);
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 3) = uVar2;
  return;
}



// ===== 8008b524 FUN_8008b524 =====

undefined4
FUN_8008b524(double param_1,double param_2,int param_3,undefined1 *param_4,int param_5,int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_5 * 0xa0;
  iVar6 = 0;
  iVar4 = param_3 + iVar5;
  iVar7 = 0x14;
  do {
    if (*(int *)(iVar4 + 0x168) != 0) {
      pfVar3 = *(float **)(*(int *)(iVar4 + 0x164) + 8);
      if ((((param_1 <= (double)*pfVar3) || (param_2 <= (double)pfVar3[2])) ||
          ((double)pfVar3[3] <= param_1)) || ((double)pfVar3[5] <= param_2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        if (param_6 == 0) {
          iVar4 = *(int *)(param_3 + iVar5 + iVar6 * 8 + 0x164);
          uVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 8));
          *param_4 = (char)((uint)uVar2 >> 0x18);
          param_4[1] = (char)((uint)uVar2 >> 0x10);
          param_4[2] = (char)((uint)uVar2 >> 8);
          param_4[3] = (char)uVar2;
        }
        else {
          iVar4 = *(int *)(param_3 + iVar5 + iVar6 * 8 + 0x164);
          uVar2 = (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 8));
          *param_4 = (char)((uint)uVar2 >> 0x18);
          param_4[1] = (char)((uint)uVar2 >> 0x10);
          param_4[2] = (char)((uint)uVar2 >> 8);
          param_4[3] = (char)uVar2;
        }
        return 1;
      }
    }
    iVar4 = iVar4 + 8;
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return 0;
    }
  } while( true );
}



// ===== 8008b6b4 FUN_8008b6b4 =====

void FUN_8008b6b4(int *param_1)

{
  FUN_80085a3c();
  FUN_80086de8();
  FUN_80086a9c(param_1);
  FUN_80085568((int)param_1);
  FUN_80087fcc(param_1,param_1[0xc56],param_1[0xc55]);
  return;
}



// ===== 8008b708 FUN_8008b708 =====

void FUN_8008b708(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar4 = (int *)puVar3[2];
    uVar1 = piVar4[0x24];
    puVar3 = puVar2;
    if ((uVar1 & 5) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 0x400) == 0) {
          if ((uVar1 & 0x3800) == 0) {
            if ((uVar1 & 0x40) != 0) {
              FUN_800f3cf0((int)piVar4);
            }
          }
          else {
            piVar4[0x2c] = 0;
            uVar1 = piVar4[0x24];
            if ((uVar1 & 0x800) == 0) {
              if ((uVar1 & 0x1000) == 0) {
                if ((uVar1 & 0x2000) != 0) {
                  piVar4[0x2b] = 3;
                }
              }
              else {
                piVar4[0x2b] = 2;
              }
            }
            else {
              piVar4[0x2b] = 1;
            }
          }
        }
        else {
          piVar4[0x2c] = 0;
        }
      }
      else {
        FUN_800d1928((int)piVar4);
        (**(code **)(*piVar4 + 0x68))(piVar4);
      }
    }
    else {
      (**(code **)(*piVar4 + 0x68))(piVar4);
      if ((piVar4[0x24] & 0x400U) != 0) {
        piVar4[0x51] = 0;
      }
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(*(int *)puVar3[2] + 0x50))();
    puVar3 = puVar2;
  }
  return;
}



// ===== 8008b844 FUN_8008b844 =====

/* WARNING: Removing unreachable block (ram,0x8008b9c0) */
/* WARNING: Removing unreachable block (ram,0x8008b854) */

void FUN_8008b844(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar2 = (float *)uVar11;
  dVar10 = (double)FLOAT_80572908;
  pfVar6 = (float *)(iVar1 + 0x3160);
  uVar5 = 0;
  iVar7 = iVar1;
  do {
    if (*(int *)(iVar7 + 0x315c) != 0) {
      local_48 = *pfVar2;
      local_44 = pfVar2[1];
      local_40 = pfVar2[2];
      FUN_802343a4(&local_48,pfVar6,&local_48);
      local_44 = (float)dVar10;
      dVar9 = FUN_80234440(&local_48);
      if (dVar9 < (double)*(float *)(iVar7 + 0x316c)) {
        iVar4 = 0;
        iVar8 = 10;
        iVar3 = iVar7;
        do {
          if ((*(int *)(iVar3 + 0x317c) != 0) &&
             ((((float)((double)*(float *)(iVar3 + 0x318c) - dVar10) <= pfVar2[2] &&
               (float)((double)*(float *)(iVar3 + 0x3184) - dVar10) <= *pfVar2) &&
              *pfVar2 <= (float)((double)*(float *)(iVar3 + 0x3190) + dVar10)) &&
              pfVar2[2] <= (float)((double)*(float *)(iVar3 + 0x3198) + dVar10))) {
            if (param_3 != (uint *)0x0) {
              *param_3 = uVar5;
            }
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = *(undefined4 *)(iVar1 + uVar5 * 0x160 + iVar4 * 0x20 + 0x3180);
            }
            goto LAB_8008b9c0;
          }
          iVar3 = iVar3 + 0x20;
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    uVar5 = uVar5 + 1;
    pfVar6 = pfVar6 + 0x58;
    iVar7 = iVar7 + 0x160;
    if (9 < uVar5) {
LAB_8008b9c0:
      FUN_80255a4c();
      return;
    }
  } while( true );
}



// ===== 8008b9e0 FUN_8008b9e0 =====

undefined4 FUN_8008b9e0(double param_1,double param_2,int param_3,undefined2 *param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  iVar5 = 0;
  iVar4 = param_3 + param_5 * 0xa0;
  iVar6 = 0x14;
  do {
    if (*(int *)(iVar4 + 1000) != 0) {
      pfVar3 = *(float **)(*(int *)(iVar4 + 0x3e4) + 8);
      if ((((param_1 <= (double)*pfVar3) || (param_2 <= (double)pfVar3[2])) ||
          ((double)pfVar3[3] <= param_1)) || ((double)pfVar3[5] <= param_2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = *(int *)(param_3 + param_5 * 0xa0 + iVar5 * 8 + 0x3e4);
        uVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 8));
        uStack_12 = (undefined1)((uint)uVar2 >> 8);
        uStack_11 = (undefined1)uVar2;
        *param_4 = (short)((uint)uVar2 >> 0x10);
        *(undefined1 *)(param_4 + 1) = uStack_12;
        *(undefined1 *)((int)param_4 + 3) = uStack_11;
        return 1;
      }
    }
    iVar4 = iVar4 + 8;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  } while( true );
}



// ===== 8008bae8 FUN_8008bae8 =====

void FUN_8008bae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar11 = FUN_802559f4();
  if ((uint)uVar11 < 0x40) {
    piVar2 = (int *)FUN_800545e4();
    uVar3 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         0x37f,1,0,0xffffffff);
    FUN_800510bc(uVar3,(undefined4 *)0x0);
    iVar1 = (uint)uVar11 * 8;
    uVar10 = (uint)DAT_80492821;
    uVar9 = *(uint *)(uVar3 + iVar1 + 4);
    iVar7 = 0;
    iVar6 = 0;
    for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      iVar4 = *(int *)(*(int *)(uVar3 + iVar1) + iVar6);
      if ((&DAT_8035616c)[iVar4] != 0) {
        iVar5 = *(int *)(uVar3 + iVar1) + iVar6;
        if ((1 << uVar10 & *(uint *)(iVar5 + 0x28)) != 0) {
          local_38 = *(undefined4 *)(iVar5 + 0xc);
          local_3c = *(undefined4 *)(iVar5 + 8);
          local_40 = *(undefined4 *)(iVar5 + 4);
          iVar5 = *(int *)(uVar3 + iVar1) + iVar6;
          local_44 = *(undefined4 *)(iVar5 + 0x18);
          local_48 = *(undefined4 *)(iVar5 + 0x14);
          local_4c = *(undefined4 *)(iVar5 + 0x10);
          piVar2 = FUN_800d7768(iVar4,&local_40,&local_4c,(float *)&DAT_804890c8);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20) + iVar7;
          iVar7 = iVar7 + 4;
          *(int **)(iVar4 + 0x3f20) = piVar2;
        }
      }
      iVar6 = iVar6 + 0x2c;
    }
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar3);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar3);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar3);
    }
  }
  FUN_80255a40();
  return;
}



// ===== 8008bca4 FUN_8008bca4 =====

void FUN_8008bca4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x3f20) != (int *)0x0) {
      FUN_80157e6c(*(int **)(param_1 + 0x3f20));
      *(undefined4 *)(param_1 + 0x3f20) = 0;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 4;
  } while (uVar1 < 0x14);
  return;
}



// ===== 8008bd08 FUN_8008bd08 =====

undefined4 FUN_8008bd08(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_4 * 0xa0 + param_2 * 8;
  if (*(int *)(iVar1 + 0x2a4) == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x2a8) = param_3;
  return 1;
}



// ===== 8008bd38 FUN_8008bd38 =====

undefined4 * FUN_8008bd38(undefined4 *param_1)

{
  FUN_80255624((int)param_1,FUN_800845d8,FUN_80084d4c,0x4150,1);
  FUN_8007ae0c(param_1 + 0x1055);
  FUN_80189500(param_1 + 0x1064);
  FUN_80084df4(param_1);
  param_1[0x1054] = 0;
  return param_1;
}



// ===== 8008bda0 FUN_8008bda0 =====

undefined4 * FUN_8008bda0(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8008bdfc FUN_8008bdfc =====

int FUN_8008bdfc(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801897e4(param_1 + 0x4190,-1);
    if ((undefined4 *)(param_1 + 0x4154) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x4154),0);
    }
    FUN_8025571c(param_1,FUN_80084d4c,0x4150,1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8008be84 FUN_8008be84 =====

void FUN_8008be84(undefined4 *param_1)

{
  FUN_80084df4(param_1);
  param_1[0x1054] = 0;
  FUN_8007ae84(param_1 + 0x1055);
  FUN_8008c9c8((int)param_1);
  return;
}



// ===== 8008bec8 FUN_8008bec8 =====

void FUN_8008bec8(undefined4 *param_1)

{
  FUN_80089874(param_1);
  FUN_8007ae84(param_1 + 0x1055);
  FUN_8008c9d0((int)param_1);
  return;
}



// ===== 8008bf04 FUN_8008bf04 =====

void FUN_8008bf04(int param_1,undefined4 param_2)

{
  FUN_800893e8(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,param_2);
  return;
}



// ===== 8008bf14 FUN_8008bf14 =====

void FUN_8008bf14(void)

{
  FUN_80089454();
  return;
}



// ===== 8008bf24 FUN_8008bf24 =====

void FUN_8008bf24(int param_1)

{
  FUN_8018ae08(param_1 + 0x4190);
  return;
}



// ===== 8008bf2c FUN_8008bf2c =====

void FUN_8008bf2c(int param_1,int param_2)

{
  FUN_8018ae74(param_1 + 0x4190,param_2);
  return;
}



// ===== 8008bf34 FUN_8008bf34 =====

void FUN_8008bf34(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + *(int *)(param_1 + 0x4150) * 0x4150 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 2;
    puVar3 = puVar2;
    if (((int *)*piVar1)[0x20] < 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
  }
  FUN_80089654();
  FUN_8008c9f8(param_1);
  return;
}



// ===== 8008bfc0 FUN_8008bfc0 =====

void FUN_8008bfc0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + *(int *)(param_1 + 0x4150) * 0x4150 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 2;
    puVar3 = puVar2;
    if (((int *)*piVar1)[0x20] < 0) {
      (**(code **)(*(int *)*piVar1 + 0xc))();
    }
  }
  FUN_801e6900();
  FUN_8008c9e8(param_1);
  return;
}



// ===== 8008c04c FUN_8008c04c =====

void FUN_8008c04c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (((DAT_8057118c & 1) == 0) || (iVar1 = FUN_8008c1b0(param_1), iVar1 == 0)) {
    bVar2 = FUN_8008c318(param_1);
    if (bVar2) {
      DAT_80571168 = 1;
    }
  }
  else {
    DAT_80571160 = 1;
  }
  return;
}



// ===== 8008c0b0 FUN_8008c0b0 =====

void FUN_8008c0b0(void)

{
  FUN_801cab20(-0x7fb77324);
  return;
}



// ===== 8008c0c0 FUN_8008c0c0 =====

void FUN_8008c0c0(void)

{
  FUN_801cab4c(-0x7fb77324);
  return;
}



// ===== 8008c0d0 FUN_8008c0d0 =====

void FUN_8008c0d0(void)

{
  FUN_801caac8(-0x7fb77324);
  return;
}



// ===== 8008c0e0 FUN_8008c0e0 =====

void FUN_8008c0e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  thunk_FUN_80189908(param_9 + 0x4190);
  uVar3 = FUN_80089874((undefined4 *)(param_9 + *(int *)(param_9 + 0x4150) * 0x4150));
  uVar1 = FUN_80081034();
  uVar1 = uVar1 & 0xff;
  FUN_8008ca00(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar1,
               param_12,param_13,param_14,param_15,param_16);
  puVar2 = FUN_8007d150(param_10);
  if ((*(int *)(puVar2 + 4) == 0) || (param_10 == 0x3f)) {
    uVar3 = FUN_8008c9e0(param_9,1);
  }
  else {
    uVar3 = FUN_8008c9e0(param_9,0);
  }
  uVar3 = FUN_80085790(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + *(int *)(param_9 + 0x4150) * 0x4150),param_10,uVar1,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_801ca7c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb77324,param_10,
               param_11);
  return;
}



// ===== 8008c1b0 FUN_8008c1b0 =====

undefined4 FUN_8008c1b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_14 = *pfVar1;
  local_10 = pfVar1[1];
  local_c = pfVar1[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
  local_20 = *pfVar1;
  local_10 = local_10 + FLOAT_80572958;
  local_1c = pfVar1[1] + FLOAT_80572958;
  local_18 = pfVar1[2];
  iVar2 = FUN_80088abc(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,&local_20,&local_14,&local_24,
                       &local_28);
  if (((iVar2 == 0) || (local_28 == 1)) || (local_28 != 2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    DAT_80571158 = local_24;
  }
  return uVar3;
}



// ===== 8008c2a8 FUN_8008c2a8 =====

undefined4 FUN_8008c2a8(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14 [4];
  
  iVar1 = FUN_80088abc(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,param_2,param_3,local_14,
                       &local_18);
  if ((iVar1 == 0) || (local_18 != 2)) {
    uVar2 = 0;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_14[0];
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8008c318 FUN_8008c318 =====

bool FUN_8008c318(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
  local_24 = *pfVar1;
  local_14 = local_14 + FLOAT_80572958;
  local_20 = pfVar1[1] + FLOAT_80572958;
  local_1c = pfVar1[2];
  iVar2 = FUN_80088d34(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,&local_24,&local_18,&local_28);
  if (iVar2 != 0) {
    DAT_80571164 = local_28;
  }
  return iVar2 != 0;
}



// ===== 8008c3f8 FUN_8008c3f8 =====

void FUN_8008c3f8(int param_1,undefined4 param_2)

{
  FUN_8007b03c((int *)(param_1 + 0x4154),param_2);
  return;
}



// ===== 8008c400 FUN_8008c400 =====

void FUN_8008c400(int param_1,int *param_2)

{
  FUN_8007aff0((int *)(param_1 + 0x4154),param_2);
  return;
}



// ===== 8008c408 FUN_8008c408 =====

void FUN_8008c408(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 0x415c) != 0) {
    iVar1 = FUN_8007b09c((int *)(param_1 + 0x4154));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return;
}



// ===== 8008c458 FUN_8008c458 =====

/* WARNING: Removing unreachable block (ram,0x8008c98c) */
/* WARNING: Removing unreachable block (ram,0x8008c984) */
/* WARNING: Removing unreachable block (ram,0x8008c97c) */
/* WARNING: Removing unreachable block (ram,0x8008c478) */
/* WARNING: Removing unreachable block (ram,0x8008c470) */
/* WARNING: Removing unreachable block (ram,0x8008c468) */

void FUN_8008c458(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,
                 uint param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar12;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  int local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  int local_74;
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
  uVar13 = FUN_802559ec();
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  piVar5 = (int *)uVar13;
  dVar12 = extraout_f1;
  FUN_8008a4a0(iVar1 + *(int *)(iVar1 + 0x4150) * 0x4150,piVar5,param_3,param_4,param_5,
               (short)param_6);
  if (*(int *)(iVar1 + 0x415c) != 0) {
    dVar10 = (double)param_3[2];
    if ((double)param_4[2] <= dVar10) {
      dVar10 = (double)param_4[2];
    }
    dVar11 = (double)param_3[1];
    local_e8 = (float)(dVar10 - dVar12);
    if ((double)param_4[1] <= dVar11) {
      dVar11 = (double)param_4[1];
    }
    dVar10 = (double)*param_3;
    local_ec = (float)(dVar11 - dVar12);
    if ((double)*param_4 <= dVar10) {
      dVar10 = (double)*param_4;
    }
    local_f0 = (float)(dVar10 - dVar12);
    dVar10 = (double)param_3[2];
    if (dVar10 <= (double)param_4[2]) {
      dVar10 = (double)param_4[2];
    }
    dVar11 = (double)param_3[1];
    local_dc = (float)(dVar12 + dVar10);
    if (dVar11 <= (double)param_4[1]) {
      dVar11 = (double)param_4[1];
    }
    dVar10 = (double)*param_3;
    local_e0 = (float)(dVar12 + dVar11);
    if (dVar10 <= (double)*param_4) {
      dVar10 = (double)*param_4;
    }
    local_e4 = (float)(dVar12 + dVar10);
    dVar10 = (double)FLOAT_8057295c;
    dVar11 = (double)FLOAT_80572960;
    puVar9 = *(undefined4 **)(iVar1 + 0x4154);
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      pfVar7 = (float *)puVar9[2];
      puVar9 = puVar8;
      if ((pfVar7[6] != 0.0) && ((param_6 & *(ushort *)(pfVar7 + 0x1c)) != 0)) {
        local_74 = piVar5[0x19];
        local_c8 = (float)dVar10;
        local_cc = (float)dVar10;
        local_d0 = (float)dVar10;
        local_90 = (float)dVar10;
        local_94 = (float)dVar10;
        local_98 = (float)dVar10;
        local_d8 = 0;
        local_c4 = DAT_804890c8;
        local_c0 = DAT_804890cc;
        local_bc = DAT_804890d0;
        local_a4 = DAT_804890c8;
        local_a0 = DAT_804890cc;
        local_9c = DAT_804890d0;
        local_7c = 0;
        local_78 = 0;
        local_d4 = (float)dVar11;
        local_80 = (float)dVar10;
        local_84 = (float)dVar10;
        local_88 = (float)dVar10;
        local_8c = (float)dVar10;
        local_ac = (float)dVar10;
        local_b0 = (float)dVar10;
        local_b4 = (float)dVar10;
        local_b8 = (float)dVar10;
        iVar1 = FUN_800ca97c(dVar12,pfVar7,&local_f0,&local_d8,param_3,param_4);
        if ((iVar1 != 0) && (local_d4 < (float)piVar5[1])) {
          if (local_78 != 0) {
            piVar2 = (int *)piVar5[0x19];
            piVar5[0x18] = 1;
            if (piVar2 != (int *)0x0) {
              if (piVar2[0x2e] == 0) {
                puVar8 = DAT_8046adec;
                do {
                  if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                  puVar6 = (undefined4 *)*puVar8;
                  piVar2 = (int *)puVar8[2];
                  puVar8 = puVar6;
                } while ((-1 < piVar2[0x1d]) || ((float *)(piVar2 + 0x20) != pfVar7));
                (**(code **)(*piVar2 + 0x98))();
              }
              else if ((piVar2[0x2e] == 2) && (iVar1 = (**(code **)(*piVar2 + 0x70))(), iVar1 == 0))
              {
                piVar2 = (int *)piVar5[0x19];
                iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
                if ((iVar1 == 0) &&
                   ((uVar3 = piVar2[0x52], -1 < (int)uVar3 &&
                    (-1 < (int)(uVar3 << 10 | uVar3 >> 0x16))))) {
                  puVar8 = DAT_8046adec;
                  do {
                    if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                    puVar6 = (undefined4 *)*puVar8;
                    piVar4 = (int *)puVar8[2];
                    puVar8 = puVar6;
                  } while ((-1 < piVar4[0x1d]) || ((float *)(piVar4 + 0x20) != pfVar7));
                  iVar1 = (**(code **)(*piVar4 + 0x9c))();
                  if (iVar1 != 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x13c))(piVar2);
                    if (iVar1 != 0) {
                      *(undefined1 *)(piVar2 + 0x58b) = 0;
                    }
                    if (piVar2[0x56] != 0) {
                      FUN_8009608c(piVar2[0x56]);
                    }
                    FUN_8007fbcc(piVar2,0);
                    break;
                  }
                }
                else {
                  iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
                  if (iVar1 == 0) {
                    puVar8 = DAT_8046adec;
                    do {
                      if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                      puVar6 = (undefined4 *)*puVar8;
                      piVar2 = (int *)puVar8[2];
                      puVar8 = puVar6;
                    } while ((-1 < piVar2[0x1d]) || ((float *)(piVar2 + 0x20) != pfVar7));
                    (**(code **)(*piVar2 + 0x98))();
                  }
                }
              }
            }
          }
LAB_8008c878:
          *piVar5 = local_d8;
          piVar5[1] = (int)local_d4;
          piVar5[2] = (int)local_d0;
          piVar5[3] = (int)local_cc;
          piVar5[4] = (int)local_c8;
          piVar5[5] = local_c4;
          piVar5[6] = local_c0;
          piVar5[7] = local_bc;
          piVar5[8] = (int)local_b8;
          piVar5[9] = (int)local_b4;
          piVar5[10] = (int)local_b0;
          piVar5[0xb] = (int)local_ac;
          *(undefined2 *)(piVar5 + 0xc) = local_a8;
          *(undefined2 *)((int)piVar5 + 0x32) = local_a6;
          piVar5[0xd] = local_a4;
          piVar5[0xe] = local_a0;
          piVar5[0xf] = local_9c;
          piVar5[0x10] = (int)local_98;
          piVar5[0x11] = (int)local_94;
          piVar5[0x12] = (int)local_90;
          piVar5[0x13] = (int)local_8c;
          piVar5[0x14] = (int)local_88;
          piVar5[0x15] = (int)local_84;
          piVar5[0x16] = (int)local_80;
          piVar5[0x17] = local_7c;
          piVar5[0x18] = local_78;
          piVar5[0x19] = local_74;
          piVar5[0xd] = DAT_804890c8;
          piVar5[0xe] = DAT_804890cc;
          piVar5[0xf] = DAT_804890d0;
          *piVar5 = 2;
        }
      }
    }
  }
  FUN_80255a38();
  return;
}



// ===== 8008c9b8 FUN_8008c9b8 =====

void FUN_8008c9b8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  FUN_8008bd08(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,param_2,param_3,param_4);
  return;
}



// ===== 8008c9c8 FUN_8008c9c8 =====

void FUN_8008c9c8(int param_1)

{
  FUN_80189824((undefined4 *)(param_1 + 0x4190));
  return;
}



// ===== 8008c9d0 FUN_8008c9d0 =====

void FUN_8008c9d0(int param_1)

{
  FUN_80189908(param_1 + 0x4190);
  return;
}



// ===== 8008c9d8 FUN_8008c9d8 =====

void FUN_8008c9d8(int param_1,undefined4 param_2)

{
  FUN_8018a450(param_1 + 0x4190,param_2);
  return;
}



// ===== 8008c9e0 FUN_8008c9e0 =====

void FUN_8008c9e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x45ec) = param_2;
  return;
}



// ===== 8008c9e8 FUN_8008c9e8 =====

void FUN_8008c9e8(int param_1)

{
  FUN_8018a3e4(param_1 + 0x4190);
  return;
}



// ===== 8008c9f0 FUN_8008c9f0 =====

void FUN_8008c9f0(undefined8 param_1,undefined8 param_2,int param_3)

{
  FUN_8018a66c(param_1,param_2,param_3 + 0x4190);
  return;
}



// ===== 8008c9f8 FUN_8008c9f8 =====

void FUN_8008c9f8(int param_1)

{
  FUN_8018a378(param_1 + 0x4190);
  return;
}



// ===== 8008ca00 FUN_8008ca00 =====

void FUN_8008ca00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80189aa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x4190),param_10,param_11,(uint)DAT_80492b98,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8008ca14 FUN_8008ca14 =====

undefined4 FUN_8008ca14(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = FUN_80088bc4(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,uVar3,0);
    fVar1 = FLOAT_80572964;
    if (iVar2 != 0) {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      param_2[2] = *(undefined4 *)(iVar2 + 8);
      param_2[1] = fVar1;
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return 0;
}



// ===== 8008caa4 FUN_8008caa4 =====

void FUN_8008caa4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 8;
  return;
}



// ===== 8008cac4 FUN_8008cac4 =====

void FUN_8008cac4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 8;
  return;
}



// ===== 8008caec FUN_8008caec =====

void FUN_8008caec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  param_1[2] = param_1 + 7;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 8;
  return;
}



// ===== 8008cb28 FUN_8008cb28 =====

int FUN_8008cb28(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  do {
    if (*(char *)((int)param_1 + 0xb) == '\0') {
      do {
        if ((int)param_1[1] < 1) {
          return param_1[1];
        }
        if ((*(byte *)((int)param_1 + 10) & 0x80) == 0) {
          while (*(short *)(param_1 + 2) != 0) {
            bVar1 = *param_2;
            param_3 = param_3 + -1;
            pbVar2 = (byte *)*param_1;
            param_2 = param_2 + 1;
            *pbVar2 = bVar1;
            iVar3 = param_1[1];
            *param_1 = pbVar2 + 1;
            *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
            param_1[1] = iVar3 + -1;
            if (param_3 == 0) {
              return iVar3 + -1;
            }
          }
        }
        else if (*(short *)(param_1 + 2) != 0) {
          bVar1 = *param_2;
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
          while (*(short *)(param_1 + 2) != 0) {
            pbVar2 = (byte *)*param_1;
            *pbVar2 = bVar1;
            *param_1 = pbVar2 + 1;
            *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
            param_1[1] = param_1[1] + -1;
          }
          if (param_3 == 0) {
            return param_1[1];
          }
        }
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        uVar4 = bVar1 & 0x7f;
        *(byte *)((int)param_1 + 10) = bVar1;
        *(ushort *)(param_1 + 2) = uVar4;
        if ((bVar1 & 0x80) == 0) {
          *(ushort *)(param_1 + 2) = uVar4 + 1;
        }
        else {
          *(ushort *)(param_1 + 2) = uVar4 + 3;
        }
      } while (param_3 != 0);
      return param_1[1];
    }
    bVar1 = *(char *)((int)param_1 + 0xb) - 1;
    uVar5 = (uint)bVar1;
    *(byte *)((int)param_1 + 0xb) = bVar1;
    if (uVar5 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar5) * 8;
    }
    else if (uVar5 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar5) * 8;
    }
    param_2 = param_2 + 1;
    if ((*(char *)((int)param_1 + 0xb) == '\x04') && (0 < (int)param_1[1])) {
      *(undefined1 *)((int)param_1 + 0xb) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    return param_1[1];
  }
  return -1;
}



// ===== 8008ccf8 FUN_8008ccf8 =====

int FUN_8008ccf8(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  
  do {
    if (*(char *)(param_1 + 3) == '\0') {
      do {
        if (param_1[1] < 1) {
          return param_1[1];
        }
        while (*(char *)((int)param_1 + 9) != '\0') {
          if (param_3 == 0) {
            return param_1[1];
          }
          if ((*(byte *)(param_1 + 2) & 0x80) == 0) {
            pbVar3 = (byte *)*param_1;
            *pbVar3 = *param_2;
            *param_1 = (int)(pbVar3 + 1);
            param_1[1] = param_1[1] + -1;
          }
          else {
            if (*(char *)((int)param_1 + 0xb) == '\0') {
              bVar2 = *param_2;
              param_3 = param_3 + -1;
              *(undefined1 *)((int)param_1 + 0xb) = 1;
              param_2 = param_2 + 1;
              *(byte *)((int)param_1 + 10) = bVar2;
            }
            if (param_3 == 0) {
              return param_1[1];
            }
            bVar2 = *(byte *)((int)param_1 + 10);
            bVar1 = *param_2;
            *(undefined1 *)((int)param_1 + 0xb) = 0;
            *(char *)((int)param_1 + 10) = (char)((int)(uint)bVar2 >> 4) + '\x03';
            while (*(char *)((int)param_1 + 10) != '\0') {
              *(undefined1 *)*param_1 =
                   ((undefined1 *)*param_1)[-(((bVar2 & 0xf) << 8 | (uint)bVar1) + 1)];
              *param_1 = *param_1 + 1;
              param_1[1] = param_1[1] + -1;
              *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + -1;
            }
          }
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
          if (param_1[1] == 0) {
            return 0;
          }
          *(char *)(param_1 + 2) = *(char *)(param_1 + 2) << 1;
          *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
        }
        if (param_3 == 0) {
          return param_1[1];
        }
        bVar2 = *param_2;
        param_3 = param_3 + -1;
        *(undefined1 *)((int)param_1 + 9) = 8;
        param_2 = param_2 + 1;
        *(byte *)(param_1 + 2) = bVar2;
      } while( true );
    }
    uVar4 = (uint)(byte)(*(char *)(param_1 + 3) - 1U);
    *(byte *)(param_1 + 3) = *(char *)(param_1 + 3) - 1U;
    if (uVar4 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar4) * 8;
    }
    else if (uVar4 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar4) * 8;
    }
    param_2 = param_2 + 1;
    if ((*(char *)(param_1 + 3) == '\x04') && (0 < param_1[1])) {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)(param_1 + 3) == '\0') {
    return param_1[1];
  }
  return -1;
}



// ===== 8008cf14 FUN_8008cf14 =====

int FUN_8008cf14(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  do {
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      if (*(short *)(param_1 + 5) < 0) {
        bVar3 = *param_2;
        param_3 = param_3 + -1;
        pbVar4 = (byte *)param_1[2];
        param_2 = param_2 + 1;
        *(ushort *)(param_1 + 5) = (bVar3 + 1) * 2 + -1;
        *pbVar4 = bVar3;
        param_1[2] = (int)(pbVar4 + 1);
      }
      while (0 < *(short *)(param_1 + 5)) {
        if (param_3 == 0) {
          return param_1[1];
        }
        bVar3 = *param_2;
        param_2 = param_2 + 1;
        pbVar4 = (byte *)param_1[2];
        param_3 = param_3 + -1;
        *pbVar4 = bVar3;
        sVar2 = *(short *)(param_1 + 5);
        param_1[2] = (int)(pbVar4 + 1);
        *(short *)(param_1 + 5) = sVar2 + -1;
        if ((short)(sVar2 + -1) == 0) {
          param_1[2] = (int)param_1 + 0x1d;
        }
      }
      do {
        if (param_1[1] < 1) {
          return 0;
        }
        while (bVar3 = *(byte *)((int)param_1 + 0x16), bVar3 < 0x20) {
          if (param_3 == 0) {
            return param_1[1];
          }
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
          *(char *)((int)param_1 + 0x16) = *(char *)((int)param_1 + 0x16) + '\b';
          param_1[3] = param_1[3] | (uint)bVar1 << (uint)bVar3;
        }
        while (*(char *)((int)param_1 + 0x16) != '\0') {
          pbVar4 = (byte *)param_1[2];
          bVar3 = *pbVar4;
          bVar1 = *pbVar4;
          iVar7 = -(param_1[3] >> 0x1f);
          param_1[3] = param_1[3] << 1;
          pbVar4 = (byte *)(((bVar3 & 0x3f) + 1) * 2 + iVar7 + ((uint)pbVar4 & 0xfffffffe));
          param_1[2] = (int)pbVar4;
          *(char *)((int)param_1 + 0x16) = *(char *)((int)param_1 + 0x16) + -1;
          if (((uint)bVar1 << iVar7 & 0x80) != 0) {
            uVar5 = (uint)*(byte *)(param_1 + 6);
            uVar8 = param_1[4];
            param_1[4] = uVar8 >> uVar5;
            uVar6 = *(byte *)((int)param_1 + 0x17) + uVar5;
            bVar3 = *pbVar4;
            param_1[2] = (int)param_1 + 0x1d;
            uVar5 = uVar8 >> uVar5 | (uint)bVar3 << 0x20 - uVar5;
            param_1[4] = uVar5;
            *(char *)((int)param_1 + 0x17) = (char)uVar6;
            if ((uVar6 & 0xff) == 0x20) {
              *(uint *)*param_1 =
                   uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 0x18 | uVar5 >> 8 & 0xff00;
              iVar7 = param_1[1];
              *(undefined1 *)((int)param_1 + 0x17) = 0;
              *param_1 = *param_1 + 4;
              param_1[1] = iVar7 + -4;
              if (iVar7 + -4 < 1) {
                return 0;
              }
            }
          }
        }
      } while( true );
    }
    bVar3 = *(char *)((int)param_1 + 0x19) - 1;
    uVar5 = (uint)bVar3;
    *(byte *)((int)param_1 + 0x19) = bVar3;
    if (uVar5 < 4) {
      param_1[1] = param_1[1] | (uint)*param_2 << (3 - uVar5) * 8;
    }
    else if (uVar5 < 7) {
      param_1[1] = param_1[1] | (uint)*param_2 << (6 - uVar5) * 8;
    }
    else {
      *(byte *)(param_1 + 6) = *param_2 & 0xf;
    }
    param_2 = param_2 + 1;
    if ((*(char *)((int)param_1 + 0x19) == '\x04') && (0 < param_1[1])) {
      *(undefined1 *)((int)param_1 + 0x19) = 0;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    return param_1[1];
  }
  return -1;
}



// ===== 8008d1b4 FUN_8008d1b4 =====

undefined4 FUN_8008d1b4(int param_1)

{
  if ((0 < param_1) && (param_1 < 0x95)) {
    return 1;
  }
  if ((param_1 == 0x95) || (((param_1 == 0x98 || (param_1 == 0xa7)) || (param_1 == 0xaa)))) {
    return 1;
  }
  if ((param_1 == 0x96) || (param_1 == 0xa8)) {
    return 2;
  }
  if ((param_1 == 0x97) || (((param_1 == 0x99 || (param_1 == 0xa9)) || (param_1 == 0xab)))) {
    return 0xc;
  }
  return 1;
}



// ===== 8008d23c FUN_8008d23c =====

undefined4 FUN_8008d23c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if ((0x270 < param_1) && (param_1 < 0x276)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 1;
  }
  bVar1 = false;
  if ((0x239 < param_1) && (param_1 < 0x250)) {
    bVar1 = true;
  }
  if (!bVar1) {
    bVar1 = false;
    if ((0x24f < param_1) && (param_1 < 0x266)) {
      bVar1 = true;
    }
    if (!bVar1) {
      return 0;
    }
  }
  if (param_2 == 0) {
    return 1;
  }
  if (param_3 == 1) {
    return 2;
  }
  if (param_3 == 2) {
    return 4;
  }
  if (param_3 == 3) {
    return 6;
  }
  if (param_3 == 4) {
    return 0xc;
  }
  return 1;
}



// ===== 8008d300 FUN_8008d300 =====

void FUN_8008d300(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (bVar1 == 2) {
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      return;
    }
    *param_1 = 2;
    return;
  }
  if (bVar1 < 4) {
    *param_1 = 4;
    return;
  }
  return;
}



// ===== 8008d340 FUN_8008d340 =====

void FUN_8008d340(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 1) == 3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    iVar1 = FUN_8008dbc4((uint)*(byte *)(param_1 + 1),(uint)*(byte *)(param_1 + 2),
                         (uint)*(byte *)(param_1 + 3));
    if ((&DAT_80472b32)[iVar1 * 4] == '\0') {
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 3;
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0x7f;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf0;
  return;
}



// ===== 8008d3e8 FUN_8008d3e8 =====

void FUN_8008d3e8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  *piVar5 = iVar8;
  fVar3 = FLOAT_80572968;
  piVar5[1] = 0;
  fVar4 = FLOAT_8057296c;
  piVar5[2] = 0;
  piVar5[3] = (int)*param_3;
  piVar5[4] = (int)param_3[1];
  piVar5[5] = (int)param_3[2];
  piVar5[6] = (int)fVar3;
  piVar5[10] = (int)fVar4;
  piVar5[0xe] = (int)fVar4;
  piVar5[7] = (int)fVar4;
  piVar5[0xb] = (int)fVar3;
  piVar5[0xf] = (int)fVar4;
  piVar5[8] = (int)fVar4;
  piVar5[0xc] = (int)fVar4;
  piVar5[0x10] = (int)fVar3;
  piVar5[9] = (int)fVar4;
  piVar5[0xd] = (int)fVar4;
  piVar5[0x11] = (int)fVar4;
  piVar5[0x12] = 0;
  piVar5[0x13] = 0;
  piVar5[0x14] = (int)*param_3;
  piVar5[0x15] = (int)param_3[1];
  piVar5[0x16] = (int)param_3[2];
  piVar5[0x17] = (int)fVar3;
  piVar5[0x1b] = (int)fVar4;
  piVar5[0x1f] = (int)fVar4;
  piVar5[0x18] = (int)fVar4;
  piVar5[0x1c] = (int)fVar3;
  piVar5[0x20] = (int)fVar4;
  piVar5[0x19] = (int)fVar4;
  piVar5[0x1d] = (int)fVar4;
  piVar5[0x21] = (int)fVar3;
  piVar5[0x1a] = (int)fVar4;
  piVar5[0x1e] = (int)fVar4;
  piVar5[0x22] = (int)fVar4;
  piVar5[0x24] = 0;
  piVar5[0x26] = 0;
  if (param_5 != 0) {
    FUN_8008d9dc(piVar5,3);
  }
  FUN_8000443c((int)(piVar5 + 0x23),0,4);
  piVar5[0x25] = param_4;
  if (param_5 != 0) {
    bVar1 = *(byte *)(iVar8 + 7);
    if ((bVar1 & 0xf) != 0) {
      if ((bVar1 == 1) || (bVar1 == 2)) {
        if ((*(char *)(iVar8 + 3) == '\x04') &&
           ((*(char *)(iVar8 + 1) == '\x01' || (*(char *)(iVar8 + 1) == '\x02')))) {
          iVar6 = FUN_80077cf0((uint *)param_3,(uint)(*(char *)(iVar8 + 7) == '\x01'),(int)piVar5);
          if (iVar6 == 0) {
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xf0;
          }
        }
        else {
          *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xf0;
        }
      }
      else {
        if ((uint)(DAT_80475eb0 + DAT_80475eb4) < 0xf0) {
          FUN_8017c7ac(-0x7fb8a1dc,param_3,(bVar1 & 0xf) - 3);
        }
        *(undefined1 *)(iVar8 + 7) = 0;
      }
    }
    if (DAT_80472f34 < 0x28) {
      if ((DAT_80492c58 & 4) == 0) {
        if ((DAT_80492c58 & 8) == 0) {
          if ((DAT_80492c58 & 0x10) == 0) {
            if (((((DAT_80492c58 & 0x20) != 0) && (*(char *)(*piVar5 + 1) == '\x03')) &&
                (bVar1 = *(byte *)(*piVar5 + 2), 4 < bVar1)) && (bVar1 < 0xe)) {
              piVar7 = FUN_800d7768(0xc0,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
              piVar5[0x26] = (int)piVar7;
              DAT_80472f34 = DAT_80472f34 + 1;
            }
          }
          else if ((*(char *)(*piVar5 + 1) == '\x03') && (*(char *)(*piVar5 + 2) == '\x11')) {
            piVar7 = FUN_800d7768(0xbf,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar5[0x26] = (int)piVar7;
            DAT_80472f34 = DAT_80472f34 + 1;
          }
        }
        else if ((*(char *)(*piVar5 + 1) == '\x03') && (*(char *)(*piVar5 + 2) == '\x10')) {
          piVar7 = FUN_800d7768(0xbe,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
          piVar5[0x26] = (int)piVar7;
          DAT_80472f34 = DAT_80472f34 + 1;
        }
      }
      else if ((*(char *)(*piVar5 + 1) == '\x03') &&
              ((cVar2 = *(char *)(*piVar5 + 2), cVar2 == '\x03' || (cVar2 == '\x04')))) {
        piVar7 = FUN_800d7768(0xbd,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
        piVar5[0x26] = (int)piVar7;
        DAT_80472f34 = DAT_80472f34 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8008d7b4 FUN_8008d7b4 =====

void FUN_8008d7b4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    if (((*(int *)(param_1 + 0x4c) != 0) && ((param_2 & 2) != 0)) &&
       ((uVar1 = FUN_80081034(), (uVar1 & 0xff) != 3 || (DAT_805706e8 != 0)))) {
      FUN_800318a8(*(int *)(param_1 + 0x48),param_3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    if ((*(int *)(param_1 + 8) != 0) && ((param_2 & 1) != 0)) {
      FUN_800318a8(*(int *)(param_1 + 4),param_3);
    }
  }
  return;
}



// ===== 8008d864 FUN_8008d864 =====

void FUN_8008d864(int param_1)

{
  float fVar1;
  float fVar2;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  fVar2 = FLOAT_8057296c;
  fVar1 = FLOAT_80572968;
  if (*(int *)(param_1 + 0x48) != 0) {
    *(float *)(param_1 + 0x6c) = FLOAT_8057296c;
    *(float *)(param_1 + 0x5c) = fVar1;
    *(float *)(param_1 + 0x7c) = fVar2;
    *(float *)(param_1 + 0x60) = fVar2;
    *(float *)(param_1 + 0x70) = fVar1;
    *(float *)(param_1 + 0x80) = fVar2;
    *(float *)(param_1 + 100) = fVar2;
    *(float *)(param_1 + 0x74) = fVar2;
    *(float *)(param_1 + 0x84) = fVar1;
    *(float *)(param_1 + 0x68) = fVar2;
    *(float *)(param_1 + 0x78) = fVar2;
    *(float *)(param_1 + 0x88) = fVar2;
    local_38 = fVar1;
    local_28 = fVar2;
    local_18 = fVar2;
    local_34 = fVar2;
    local_24 = fVar1;
    local_14 = fVar2;
    local_30 = fVar2;
    local_20 = fVar2;
    local_10 = fVar1;
    local_2c = *(undefined4 *)(param_1 + 0x50);
    local_1c = *(undefined4 *)(param_1 + 0x54);
    local_c = *(undefined4 *)(param_1 + 0x58);
    FUN_802337a0(&local_38,(float *)(param_1 + 0x5c),(float *)(param_1 + 0x5c));
    FUN_800315c0(*(float **)(param_1 + 0x48),(float *)(param_1 + 0x5c));
  }
  local_58 = FLOAT_8057296c;
  local_68 = FLOAT_80572968;
  if (*(int *)(param_1 + 4) != 0) {
    *(float *)(param_1 + 0x28) = FLOAT_8057296c;
    *(float *)(param_1 + 0x18) = local_68;
    *(float *)(param_1 + 0x38) = local_58;
    *(float *)(param_1 + 0x1c) = local_58;
    *(float *)(param_1 + 0x2c) = local_68;
    *(float *)(param_1 + 0x3c) = local_58;
    *(float *)(param_1 + 0x20) = local_58;
    *(float *)(param_1 + 0x30) = local_58;
    *(float *)(param_1 + 0x40) = local_68;
    *(float *)(param_1 + 0x24) = local_58;
    *(float *)(param_1 + 0x34) = local_58;
    *(float *)(param_1 + 0x44) = local_58;
    local_48 = local_58;
    local_64 = local_58;
    local_54 = local_68;
    local_44 = local_58;
    local_60 = local_58;
    local_50 = local_58;
    local_40 = local_68;
    local_5c = *(undefined4 *)(param_1 + 0xc);
    local_4c = *(undefined4 *)(param_1 + 0x10);
    local_3c = *(undefined4 *)(param_1 + 0x14);
    FUN_802337a0(&local_68,(float *)(param_1 + 0x18),(float *)(param_1 + 0x18));
    FUN_800315c0(*(float **)(param_1 + 4),(float *)(param_1 + 0x18));
  }
  return;
}



// ===== 8008d9dc FUN_8008d9dc =====

void FUN_8008d9dc(int *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 & 1) != 0) {
    iVar3 = *param_1;
    iVar3 = FUN_8008dbc4((uint)*(byte *)(iVar3 + 1),(uint)*(byte *)(iVar3 + 2),
                         (uint)*(byte *)(iVar3 + 3));
    bVar1 = false;
    if ((iVar3 - 0x96U < 0x16) && ((1 << iVar3 - 0x96U & 0x2c000bU) != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_8008fa20((int)param_1);
    }
    else {
      FUN_8008fbf4((int)param_1);
    }
    iVar4 = param_1[1];
    if (iVar4 == 0) {
      if (iVar3 == -1) {
        param_1[2] = 0;
      }
      else {
        iVar4 = FUN_800916ac(-0x7fb8e130,iVar3,0);
        param_1[1] = iVar4;
        param_1[2] = 1;
      }
    }
    else if (iVar3 == -1) {
      if (-1 < param_1[0x23]) {
        FUN_800917b8(&DAT_80471ed0,iVar4);
        param_1[1] = 0;
      }
      param_1[2] = 0;
    }
    else {
      if (-1 < param_1[0x23]) {
        iVar4 = FUN_800916ac(-0x7fb8e130,iVar3,iVar4);
        param_1[1] = iVar4;
      }
      param_1[2] = 1;
    }
    if (-1 < param_1[0x23]) {
      if (param_1[2] != 0) {
        uVar2 = FUN_8008d1b4(iVar3);
        *(char *)(*param_1 + 6) = (char)uVar2;
      }
    }
    param_1[0x23] = param_1[0x23] | 0x80000000;
  }
  if ((param_2 & 2) != 0) {
    if (param_1[0x12] == 0) {
      iVar3 = FUN_800916ac(-0x7fb8e130,*(byte *)*param_1 + 0xb9,0);
      param_1[0x12] = iVar3;
      param_1[0x13] = 1;
    }
    else if (-1 < (int)(param_1[0x23] << 1 | (uint)param_1[0x23] >> 0x1f)) {
      iVar3 = FUN_800916ac(-0x7fb8e130,*(byte *)*param_1 + 0xb9,param_1[0x12]);
      param_1[0x12] = iVar3;
    }
    param_1[0x23] = param_1[0x23] | 0x40000000;
  }
  return;
}



// ===== 8008dbc4 FUN_8008dbc4 =====

int FUN_8008dbc4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  iVar1 = -1;
  if (param_1 == 2) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_3 + (param_2 & 0xff) * 4 + 0x48;
    }
  }
  else if (param_1 < 2) {
    if ((param_1 != 0) && (-1 < param_1)) {
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + (param_2 & 0xff) * 4;
      }
    }
  }
  else if (param_1 < 4) {
    uVar2 = FUN_80081034();
    if (((uVar2 & 0xff) == 3) && (puVar3 = FUN_8007d150(DAT_805706e8), *(int *)(puVar3 + 4) == 0)) {
      if ((param_2 == 0x10) || (param_2 == 0x11)) {
        iVar1 = param_2 + 0x95;
      }
      else {
        iVar1 = param_2 + 0xa7;
      }
    }
    else {
      iVar1 = param_2 + 0x95;
    }
  }
  return iVar1;
}



// ===== 8008dca0 FUN_8008dca0 =====

void FUN_8008dca0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_800917b8(&DAT_80471ed0,*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_800917b8(&DAT_80471ed0,*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_8008fbf4(param_1);
  FUN_8008f9dc(param_1);
  return;
}



// ===== 8008dd18 FUN_8008dd18 =====

double FUN_8008dd18(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80572968;
  if (((param_3 != 0) && (param_2 < 0x12)) && (2 < param_2)) {
    if (param_3 == 1) {
      dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572974);
    }
    else if ((param_3 < 2) || (4 < param_3)) {
      if ((param_3 < 5) || (7 < param_3)) {
        dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572980);
      }
      else {
        dVar1 = (double)(float)(dVar1 * (double)FLOAT_8057297c);
      }
    }
    else {
      dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572978);
    }
  }
  if (param_4 == 0) {
    return dVar1;
  }
  if (0x11 < param_2) {
    return dVar1;
  }
  if (param_2 < 3) {
    return dVar1;
  }
  if (param_4 == 1) {
    return (double)(float)(dVar1 * (double)FLOAT_80572984);
  }
  if ((1 < param_4) && (param_4 < 5)) {
    return (double)(float)(dVar1 * (double)FLOAT_80572988);
  }
  if ((param_4 < 5) || (7 < param_4)) {
    return (double)(float)(dVar1 * (double)FLOAT_8057296c);
  }
  return (double)(float)(dVar1 * (double)FLOAT_8057298c);
}



// ===== 8008ddfc FUN_8008ddfc =====

undefined4 FUN_8008ddfc(undefined4 param_1,uint param_2)

{
  double dVar1;
  
  if ((param_2 < 5) || (7 < param_2)) {
    if ((param_2 == 8) &&
       (dVar1 = FUN_80040a00(), (float)((double)FLOAT_80572990 * dVar1) <= FLOAT_80572980)) {
      return 1;
    }
  }
  else {
    dVar1 = FUN_80040a00();
    if ((float)((double)FLOAT_80572990 * dVar1) <= FLOAT_80572968) {
      return 1;
    }
  }
  return 0;
}



// ===== 8008de8c FUN_8008de8c =====

int FUN_8008de8c(undefined4 param_1,uint param_2,uint param_3,char param_4)

{
  int iVar1;
  
  if ((byte)(param_4 - 3U) < 2) {
    return 0;
  }
  iVar1 = 0;
  if (param_2 == 1) {
    iVar1 = -1;
  }
  else if ((param_2 < 2) || (4 < param_2)) {
    if ((param_2 < 5) || (7 < param_2)) {
      if (7 < param_2) {
        iVar1 = -4;
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -2;
  }
  if (param_3 == 1) {
    return iVar1 + 1;
  }
  if ((1 < param_3) && (param_3 < 5)) {
    return iVar1 + 2;
  }
  if ((4 < param_3) && (param_3 < 8)) {
    return iVar1 + 3;
  }
  if (param_3 < 8) {
    return iVar1;
  }
  return iVar1 + 4;
}



// ===== 8008df44 FUN_8008df44 =====

int FUN_8008df44(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = -1;
  dVar4 = FUN_80040a00();
  fVar1 = (float)((double)FLOAT_80572990 * dVar4);
  if ((DAT_80492c58 & 4) == 0) {
    if ((DAT_80492c58 & 8) == 0) {
      if ((DAT_80492c58 & 0x10) == 0) {
        if ((DAT_80492c58 & 0x20) != 0) {
          uVar2 = FUN_80040b64();
          iVar3 = uVar2 % 9 + 5;
        }
      }
      else if (fVar1 < FLOAT_80572998) {
        iVar3 = 0x11;
      }
    }
    else if (fVar1 < FLOAT_80572998) {
      iVar3 = 0x10;
    }
  }
  else if (fVar1 < FLOAT_80572994) {
    iVar3 = 3;
  }
  return iVar3;
}



// ===== 8008dffc FUN_8008dffc =====

/* WARNING: Removing unreachable block (ram,0x8008ea94) */
/* WARNING: Removing unreachable block (ram,0x8008ea8c) */
/* WARNING: Removing unreachable block (ram,0x8008e014) */
/* WARNING: Removing unreachable block (ram,0x8008e00c) */
/* WARNING: Removing unreachable block (ram,0x8008e3dc) */

void FUN_8008dffc(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int in_r6;
  int iVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_802559f8();
  piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
  iVar13 = (int)uVar19;
  uVar6 = FUN_8017c124();
  uVar7 = FUN_8017c1c0();
  iVar8 = FUN_8008de8c(piVar5,uVar6,uVar7,(char)uVar19);
  uVar2 = countLeadingZeros(in_r6);
  uVar2 = uVar2 >> 5;
  if (((iVar13 == 3) && (uVar2 != 0)) &&
     (dVar16 = FUN_80040a00(), (float)((double)FLOAT_80572990 * dVar16) <= FLOAT_8057299c)) {
    uVar9 = piVar5[0x23];
    uVar3 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
    if (uVar3 >> 5 == 0) {
      uVar3 = countLeadingZeros(-(uint)*(byte *)*piVar5 >> 0x1f);
      piVar5[0x23] = (uVar3 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
    }
    *(undefined1 *)*piVar5 = 0;
    uVar3 = countLeadingZeros(piVar5[0x23] >> 0x1f);
    if (uVar3 >> 5 == 0) {
      uVar3 = countLeadingZeros(-(uint)*(byte *)(*piVar5 + 1) >> 0x1f);
      piVar5[0x23] = (uVar3 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*piVar5 + 1) = 0;
    *(undefined1 *)(*piVar5 + 7) = 0;
  }
  puVar10 = FUN_8007d150(in_r6);
  iVar14 = *(int *)(puVar10 + 0xc);
  if (iVar14 == 3) {
    uVar3 = 2;
  }
  else if (iVar14 < 3) {
    if (iVar14 == 1) {
      uVar3 = 0xf;
    }
    else {
      if (iVar14 < 1) goto LAB_8008e17c;
      uVar3 = 1;
    }
  }
  else if (iVar14 < 5) {
    uVar3 = 4;
  }
  else {
LAB_8008e17c:
    uVar3 = (uint)DAT_80492821;
    if ((uVar3 == 3) && ((char)(DAT_80492823 + DAT_80492822 * '\x06') == '\0')) {
      FUN_8008f96c(piVar5);
    }
    uVar3 = 1 << uVar3 & 0xff;
  }
  if ((((char *)*piVar5)[1] == '\0') && (*(char *)*piVar5 == '\0')) {
    if (in_r6 == 0x40) {
      uVar9 = 0;
    }
    else if (iVar14 == 1) {
      uVar9 = 5;
    }
    else if (iVar14 == 2) {
      uVar9 = 0;
    }
    else if (iVar14 == 3) {
      uVar9 = 1;
    }
    else if (iVar14 == 4) {
      uVar9 = 2;
    }
    else if ((iVar13 == 4) || (iVar13 == 3)) {
      uVar9 = 4;
    }
    else {
      uVar9 = (uint)DAT_80492821;
    }
    dVar16 = FUN_80040a00();
    uVar15 = 0;
    dVar18 = (double)FLOAT_8057296c;
    iVar14 = 0;
    dVar16 = (double)(float)((double)FLOAT_80572990 * dVar16);
    do {
      dVar17 = FUN_8008dd18(piVar5,uVar15,uVar6,uVar7);
      if ((iVar13 == 3) || (iVar13 == 4)) {
        dVar17 = (double)FLOAT_80572968;
      }
      dVar18 = (double)(float)(dVar17 * (double)*(float *)((int)&DAT_80472d84 +
                                                          iVar14 + uVar9 * 0x48) + dVar18);
      if (dVar16 <= dVar18) {
        uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros((3 - *(byte *)(*piVar5 + 1) | *(byte *)(*piVar5 + 1) - 3) >>
                                    0x1f);
          piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar5 + 1) = 3;
        uVar6 = FUN_8008df44();
        if (uVar6 == 0xffffffff) {
          uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          if (uVar6 >> 5 == 0) {
            uVar6 = countLeadingZeros(((uint)*(byte *)(*piVar5 + 2) - (uVar15 & 0xff) |
                                      (uVar15 & 0xff) - (uint)*(byte *)(*piVar5 + 2)) >> 0x1f);
            piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 2) = (char)uVar15;
        }
        else {
          uVar9 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          if (uVar9 >> 5 == 0) {
            uVar9 = countLeadingZeros(((uint)*(byte *)(*piVar5 + 2) - (uVar6 & 0xff) |
                                      (uVar6 & 0xff) - (uint)*(byte *)(*piVar5 + 2)) >> 0x1f);
            piVar5[0x23] = (uVar9 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 2) = (char)uVar6;
        }
        *(undefined1 *)(*piVar5 + 5) = 1;
        break;
      }
      uVar15 = uVar15 + 1;
      iVar14 = iVar14 + 4;
    } while ((int)uVar15 < 0x12);
  }
  uVar6 = (uint)*(byte *)*piVar5;
  if (uVar6 != 2) {
    if (uVar6 < 2) {
      if (uVar6 != 0) {
        if ((iVar13 == 1) && (uVar2 != 0)) {
          uVar9 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((2 - uVar6 | uVar6 - 2) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 2;
        }
        if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
          iVar8 = *piVar5;
          uVar2 = (uint)*(byte *)(iVar8 + 3);
          if (uVar2 < 4) {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),
                                 uVar2 + 1 & 0xff);
          }
          else {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),uVar2);
          }
          if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
             (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
            FUN_8008eab4(piVar5);
          }
        }
      }
      goto LAB_8008e9e4;
    }
    if (uVar6 != 4) {
      if (uVar6 < 4) {
        if ((iVar13 == 1) && (uVar2 != 0)) {
          uVar9 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((2 - uVar6 | uVar6 - 2) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 2;
        }
        else {
          uVar6 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 1;
        }
        bVar4 = *(byte *)(*piVar5 + 7);
        if ((bVar4 & 0xf0) == 0x10) {
          cVar1 = *(char *)(*piVar5 + 1);
          if ((((cVar1 == '\x01') || (cVar1 == '\x02')) && (*(char *)(*piVar5 + 3) == '\0')) &&
             (bVar4 = *(byte *)(*piVar5 + 5), (bVar4 & 0x80) == 0)) {
            bVar4 = (bVar4 & 0x7f) + 1;
            if (10 < bVar4) {
              bVar4 = 10;
            }
            *(byte *)(*piVar5 + 5) = bVar4;
            *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) | 0x80;
          }
        }
        else {
          for (uVar2 = (uint)(bVar4 >> 5); uVar2 != 0; uVar2 = uVar2 >> 1) {
            uVar6 = *(byte *)(*piVar5 + 4) + 1;
            if (200 < uVar6) {
              uVar6 = 200;
            }
            *(char *)(*piVar5 + 4) = (char)uVar6;
          }
        }
        if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
          iVar8 = *piVar5;
          uVar2 = (uint)*(byte *)(iVar8 + 3);
          if (uVar2 < 4) {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),
                                 uVar2 + 1 & 0xff);
          }
          else {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),uVar2);
          }
          if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
             (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
            FUN_8008eab4(piVar5);
          }
        }
      }
      goto LAB_8008e9e4;
    }
  }
  if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
    pcVar11 = (char *)*piVar5;
    if ((byte)pcVar11[3] < 4) {
      if (*pcVar11 == '\x04') {
        if ((pcVar11[7] & 0xf0U) == 0x10) {
          if ((((pcVar11[1] == '\x01') || (pcVar11[1] == '\x02')) &&
              (*(char *)(*piVar5 + 3) == '\0')) &&
             (bVar4 = *(byte *)(*piVar5 + 5), (bVar4 & 0x80) == 0)) {
            bVar4 = (bVar4 & 0x7f) + 1;
            if (10 < bVar4) {
              bVar4 = 10;
            }
            *(byte *)(*piVar5 + 5) = bVar4;
            *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) | 0x80;
          }
        }
        else {
          for (uVar6 = (uint)((byte)pcVar11[7] >> 5); uVar6 != 0; uVar6 = uVar6 >> 1) {
            uVar9 = *(byte *)(*piVar5 + 4) + 1;
            if (200 < uVar9) {
              uVar9 = 200;
            }
            *(char *)(*piVar5 + 4) = (char)uVar9;
          }
        }
      }
      iVar14 = *piVar5;
      iVar14 = FUN_8008dbc4((uint)*(byte *)(iVar14 + 1),(uint)*(byte *)(iVar14 + 2),
                            *(byte *)(iVar14 + 3) + 1 & 0xff);
      if ((((byte)(&DAT_80472b31)[iVar14 * 4] & uVar3) == 0) ||
         (iVar12 = FUN_8008ddfc(piVar5,uVar7), iVar12 != 0)) {
        FUN_8008eab4(piVar5);
      }
      else {
        uVar6 = (uint)(byte)(&DAT_80472b30)[iVar14 * 4] + iVar8;
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        uVar7 = *(byte *)(*piVar5 + 4) + 1;
        if (0xff < uVar7) {
          uVar7 = 0xff;
        }
        *(char *)(*piVar5 + 4) = (char)uVar7;
        if ((uVar6 & 0xff) <= (uVar7 & 0xff)) {
          *(undefined1 *)(*piVar5 + 4) = 0;
          uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          uVar3 = (uint)*(byte *)(*piVar5 + 3);
          uVar7 = uVar3 + 1 & 0xff;
          if (uVar6 >> 5 == 0) {
            uVar6 = countLeadingZeros((uVar3 - uVar7 | uVar7 - uVar3) >> 0x1f);
            piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 3) = (char)(uVar3 + 1);
          *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) & 0x7f;
        }
      }
    }
    else {
      iVar8 = FUN_8008dbc4((uint)(byte)pcVar11[1],(uint)(byte)pcVar11[2],(uint)(byte)pcVar11[3]);
      if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
         (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
        FUN_8008eab4(piVar5);
      }
    }
  }
  if (*(char *)*piVar5 == '\x04') {
    if ((iVar13 == 1) && (uVar2 != 0)) {
      uVar6 = piVar5[0x23];
      uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros(1);
        piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
      }
      *(undefined1 *)*piVar5 = 2;
    }
    else {
      uVar6 = piVar5[0x23];
      uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
        piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
      }
      *(undefined1 *)*piVar5 = 1;
    }
  }
  else if ((iVar13 != 1) || (uVar2 == 0)) {
    uVar6 = piVar5[0x23];
    uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
    if (uVar2 >> 5 == 0) {
      uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
      piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
    }
    *(undefined1 *)*piVar5 = 1;
  }
LAB_8008e9e4:
  *(undefined1 *)(*piVar5 + 7) = 0;
  iVar8 = *piVar5;
  if (((*(char *)(iVar8 + 1) == '\x02') && (*(char *)(iVar8 + 2) == '\x10')) &&
     (*(char *)(iVar8 + 3) == '\x04')) {
    uVar2 = *(byte *)(iVar8 + 4) + 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    *(char *)(iVar8 + 4) = (char)uVar2;
    if ((uVar2 & 0xff) == 3) {
      uVar2 = countLeadingZeros(piVar5[0x23] >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros((0x11 - *(byte *)(*piVar5 + 2) | *(byte *)(*piVar5 + 2) - 0x11) >>
                                  0x1f);
        piVar5[0x23] = (uVar2 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*piVar5 + 2) = 0x11;
      *(undefined1 *)(*piVar5 + 4) = 0;
    }
  }
  FUN_80255a44();
  return;
}



// ===== 8008eab4 FUN_8008eab4 =====

void FUN_8008eab4(int *param_1)

{
  uint uVar1;
  
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros(*(byte *)(*param_1 + 1) - 3);
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 1) = 3;
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros(*(byte *)(*param_1 + 2) - 0xf);
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 2) = 0xf;
  *(undefined1 *)(*param_1 + 4) = 0;
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 3));
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 3) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  *(byte *)(*param_1 + 5) = *(byte *)(*param_1 + 5) & 0x7f;
  return;
}



// ===== 8008eb68 FUN_8008eb68 =====

void FUN_8008eb68(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  float local_28;
  float local_24;
  int local_20;
  
  uVar8 = FUN_80255a08();
  piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  if (*(char *)(*piVar4 + 1) == '\0') {
    bVar2 = false;
    if ((0x239 < iVar5) && (iVar5 < 0x250)) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_8008f96c(piVar4);
    }
  }
  else {
    uVar6 = (uint)*(byte *)(*piVar4 + 6);
    iVar7 = 0;
    local_28 = (float)piVar4[3];
    local_24 = (float)piVar4[4] + FLOAT_805729a0;
    local_20 = piVar4[5];
    cVar1 = *(char *)(*piVar4 + 1);
    if ((cVar1 == '\x02') || (cVar1 == '\x01')) {
      if (*(char *)(*piVar4 + 3) != '\0') {
        bVar2 = false;
        if ((0x270 < iVar5) && (iVar5 < 0x276)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          FUN_800d783c(0x42,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          FUN_8008fca8(piVar4,0x2716,&local_28);
        }
      }
    }
    else {
      cVar1 = *(char *)(*piVar4 + 2);
      if (cVar1 == '\0') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          if (iVar7 < (int)uVar6) {
            FUN_8008fca8(piVar4,10000,&local_28);
          }
          else {
            FUN_8008fca8(piVar4,0x2711,&local_28);
            FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
          }
        }
      }
      else if (cVar1 == '\x02') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 < 2) {
            FUN_800d783c(0x3f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            FUN_8008fca8(piVar4,0x2712,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            if (iVar7 < (int)uVar6) {
              FUN_8008fca8(piVar4,10000,&local_28);
            }
            else {
              FUN_8008fca8(piVar4,0x2711,&local_28);
              FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
            }
          }
        }
      }
      else if (cVar1 == '\x01') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 == 0) {
            FUN_800d783c(0x3f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            FUN_8008fca8(piVar4,0x2712,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            if (0 < iVar7) {
              FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
              if (iVar7 < (int)uVar6) {
                FUN_8008fca8(piVar4,10000,&local_28);
              }
              else {
                FUN_8008fca8(piVar4,0x2711,&local_28);
                FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
              }
            }
          }
        }
      }
      else if (cVar1 == '\x03') {
        bVar2 = false;
        if ((0x24f < iVar5) && (iVar5 < 0x266)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          if (iVar7 < (int)uVar6) {
            FUN_8008fca8(piVar4,0x2713,&local_28);
          }
          else {
            FUN_8008fca8(piVar4,0x2714,&local_28);
            FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
          }
        }
      }
      else if (cVar1 == '\x04') {
        bVar2 = false;
        if ((0x24f < iVar5) && (iVar5 < 0x266)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 == 0) {
            FUN_8008fca8(piVar4,0x2715,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            if (0 < iVar7) {
              if (iVar7 < (int)uVar6) {
                FUN_8008fca8(piVar4,0x2713,&local_28);
              }
              else {
                FUN_8008fca8(piVar4,0x2714,&local_28);
                FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
              }
            }
          }
        }
      }
      if ((4 < *(byte *)(*piVar4 + 2)) && (*(byte *)(*piVar4 + 2) < 0x10)) {
        bVar2 = false;
        if ((0x270 < iVar5) && (iVar5 < 0x276)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = 0x14;
          FUN_800d783c(0x42,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          FUN_8008fca8(piVar4,0x2716,&local_28);
        }
      }
    }
    if ((int)(uVar6 - iVar7) < 1) {
      FUN_8008f9dc((int)piVar4);
      iVar5 = *piVar4;
      bVar2 = false;
      if (((*(char *)(iVar5 + 1) == '\x01') && (*(char *)(iVar5 + 2) == '\x0f')) &&
         (*(char *)(iVar5 + 3) == '\x04')) {
        uVar6 = DAT_80492836 + 1;
        if (0x270e < uVar6) {
          uVar6 = 9999;
        }
        bVar2 = true;
        DAT_80492836 = (ushort)uVar6;
      }
      else if (*(char *)(*piVar4 + 1) == '\x03') {
        cVar1 = *(char *)(*piVar4 + 2);
        uVar6 = (uint)DAT_8049908e;
        if (cVar1 == '\x03') {
          uVar3 = uVar6 + 1;
          if (0x270e < uVar3) {
            uVar3 = 9999;
          }
          if ((uVar3 & 0xffff) < 9999) {
            uVar6 = uVar6 + 1;
            if (0x270e < uVar6) {
              uVar6 = 9999;
            }
            DAT_8049908e = (ushort)uVar6;
          }
          else {
            DAT_8049908e = 9999;
          }
        }
        else if (cVar1 == '\x04') {
          uVar3 = uVar6 + 10;
          if (0x270e < uVar3) {
            uVar3 = 9999;
          }
          if ((uVar3 & 0xffff) < 9999) {
            uVar6 = uVar6 + 10;
            if (0x270e < uVar6) {
              uVar6 = 9999;
            }
            DAT_8049908e = (ushort)uVar6;
          }
          else {
            DAT_8049908e = 9999;
          }
        }
      }
      if (bVar2) {
        uVar6 = countLeadingZeros(piVar4[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros((3 - *(byte *)(*piVar4 + 3) | *(byte *)(*piVar4 + 3) - 3) >>
                                    0x1f);
          piVar4[0x23] = (uVar6 & 0x20) << 0x1a | piVar4[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar4 + 3) = 3;
      }
      else {
        uVar6 = countLeadingZeros(piVar4[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros(-(uint)*(byte *)(*piVar4 + 1) >> 0x1f);
          piVar4[0x23] = (uVar6 & 0x20) << 0x1a | piVar4[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar4 + 1) = 0;
      }
      *(undefined1 *)(*piVar4 + 6) = 0;
    }
    else {
      *(char *)(*piVar4 + 6) = (char)(uVar6 - iVar7);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8008f290 FUN_8008f290 =====

void FUN_8008f290(undefined4 *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  
  if (*(char *)*param_1 != '\0') {
    return;
  }
  if (((char *)*param_1)[1] != '\0') {
    return;
  }
  if ((DAT_80492b98 == '\x01') && (puVar2 = FUN_8007d150(DAT_805706e8), *(int *)(puVar2 + 4) == 0))
  {
    uVar3 = param_1[0x23];
    uVar1 = countLeadingZeros((int)(uVar3 << 1 | uVar3 >> 0x1f) >> 0x1f);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros((2 - *(byte *)*param_1 | *(byte *)*param_1 - 2) >> 0x1f);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 2;
  }
  else {
    uVar3 = param_1[0x23];
    uVar1 = countLeadingZeros((int)(uVar3 << 1 | uVar3 >> 0x1f) >> 0x1f);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros((1 - *(byte *)*param_1 | *(byte *)*param_1 - 1) >> 0x1f);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 1;
  }
  FUN_8010a794(-0x7fb46260,0xbcf,(float *)(param_1 + 0x14));
  FUN_800d783c(0x3d,param_1 + 0x14,&DAT_804b15c0,(float *)&DAT_804890c8);
  return;
}



// ===== 8008f3c4 FUN_8008f3c4 =====

undefined4 FUN_8008f3c4(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (uint)*(byte *)*param_1;
  if (uVar2 != 2) {
    if (uVar2 < 2) {
      if (uVar2 != 0) {
        uVar1 = param_1[0x23];
        if ((int)(uVar1 << 1 | uVar1 >> 0x1f) < 0) {
          uVar2 = countLeadingZeros(uVar2 - 2);
          param_1[0x23] = (uVar2 & 0x20) << 0x19 | uVar1 & 0xbfffffff;
        }
        uVar3 = 1;
        *(undefined1 *)*param_1 = 2;
      }
    }
    else if (uVar2 < 4) {
      uVar1 = param_1[0x23];
      if ((int)(uVar1 << 1 | uVar1 >> 0x1f) < 0) {
        uVar2 = countLeadingZeros(uVar2 - 4);
        param_1[0x23] = (uVar2 & 0x20) << 0x19 | uVar1 & 0xbfffffff;
      }
      uVar3 = 1;
      *(undefined1 *)*param_1 = 4;
    }
  }
  return uVar3;
}



// ===== 8008f460 FUN_8008f460 =====

void FUN_8008f460(int *param_1,int param_2,byte param_3,undefined1 param_4)

{
  uint uVar1;
  
  if (*(char *)*param_1 == '\0') {
    return;
  }
  if (((char *)*param_1)[1] != '\0') {
    return;
  }
  if (param_2 == 1) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(0xffffffff);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 1;
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 2) - (uint)param_3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(byte *)(*param_1 + 2) = param_3;
  }
  else if (param_2 == 2) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(0xfffffffe);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 2;
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 2) - (uint)param_3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(byte *)(*param_1 + 2) = param_3;
  }
  if (param_1[0x23] < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 3));
    param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 3) = 0;
  *(undefined1 *)(*param_1 + 4) = 0;
  *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) & 0xf0;
  *(undefined1 *)(*param_1 + 5) = param_4;
  return;
}



// ===== 8008f590 FUN_8008f590 =====

void FUN_8008f590(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(char *)*param_1 == '\x01') {
    uVar2 = param_1[0x23];
    if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
      uVar1 = countLeadingZeros(0xfffffffe);
      param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
    }
    *(undefined1 *)*param_1 = 3;
    if (param_2 == 0x161) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x10;
      FUN_800d783c(0x4a,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x162) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x20;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x163) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x40;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    if (param_2 == 0x164) {
      *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x80;
      FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      return;
    }
    return;
  }
  if (*(char *)*param_1 != '\x02') {
    return;
  }
  uVar2 = param_1[0x23];
  if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
    uVar1 = countLeadingZeros(0xfffffffe);
    param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
  }
  *(undefined1 *)*param_1 = 4;
  if (param_2 == 0x161) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x10;
    FUN_800d783c(0x4a,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x162) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x20;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x163) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x40;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (param_2 == 0x164) {
    *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) | 0x80;
    FUN_800d783c(0x4b,param_1 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}



// ===== 8008f7c4 FUN_8008f7c4 =====

void FUN_8008f7c4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(byte *)(iVar2 + 1) == 3) {
    if (param_1[0x23] < 0) {
      uVar1 = countLeadingZeros(3);
      param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*param_1 + 1) = 0;
  }
  else {
    iVar2 = FUN_8008dbc4((uint)*(byte *)(iVar2 + 1),(uint)*(byte *)(iVar2 + 2),
                         (uint)*(byte *)(iVar2 + 3));
    if ((&DAT_80472b32)[iVar2 * 4] == '\0') {
      if (param_1[0x23] < 0) {
        uVar1 = countLeadingZeros((uint)*(byte *)(*param_1 + 1));
        param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*param_1 + 1) = 0;
      *(undefined1 *)(*param_1 + 5) = 1;
    }
    else {
      if (param_1[0x23] < 0) {
        uVar1 = countLeadingZeros(*(byte *)(*param_1 + 3) - 3);
        param_1[0x23] = (uVar1 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*param_1 + 3) = 3;
      *(byte *)(*param_1 + 5) = *(byte *)(*param_1 + 5) & 0x7f;
    }
  }
  *(undefined1 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  FUN_8008f9dc((int)param_1);
  return;
}



// ===== 8008f8e8 FUN_8008f8e8 =====

undefined4 FUN_8008f8e8(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *param_1;
  cVar1 = *(char *)(iVar3 + 1);
  if ((byte)(cVar1 - 1U) < 2) {
    if (*(char *)(iVar3 + 3) == '\x04') {
      if (cVar1 != '\x01') {
        return 1;
      }
      if (*(char *)(iVar3 + 2) != '\x0f') {
        return 1;
      }
    }
  }
  else if ((cVar1 == '\x03') &&
          (((bVar2 = *(byte *)(iVar3 + 2), bVar2 < 0x10 && (4 < bVar2)) ||
           ((byte)(bVar2 - 0x10) < 2)))) {
    return 1;
  }
  return 0;
}



// ===== 8008f96c FUN_8008f96c =====

void FUN_8008f96c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[0x23];
  if ((int)(uVar2 << 1 | uVar2 >> 0x1f) < 0) {
    uVar1 = countLeadingZeros((uint)*(byte *)*param_1);
    param_1[0x23] = (uVar1 & 0x20) << 0x19 | uVar2 & 0xbfffffff;
  }
  *(undefined1 *)*param_1 = 0;
  if (param_1[0x23] < 0) {
    uVar2 = countLeadingZeros((uint)*(byte *)(*param_1 + 1));
    param_1[0x23] = (uVar2 & 0x20) << 0x1a | param_1[0x23] & 0x7fffffffU;
  }
  *(undefined1 *)(*param_1 + 1) = 0;
  *(undefined1 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 7) = 0;
  return;
}



// ===== 8008f9dc FUN_8008f9dc =====

void FUN_8008f9dc(int param_1)

{
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}



// ===== 8008fa20 FUN_8008fa20 =====

void FUN_8008fa20(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_1c = -(FLOAT_80572990 * FLOAT_805729a4 - *(float *)(param_1 + 0xc));
    local_14 = -(FLOAT_80572990 * FLOAT_805729a4 - *(float *)(param_1 + 0x14));
    local_28 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0xc);
    local_24 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0x10);
    local_20 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0x14);
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        pfVar4 = (float *)FUN_80040cd8(*piVar3,0x74,piVar3[3],piVar3 + 6);
      }
      else {
        pfVar4 = (float *)FUN_80094e80((int)(piVar3 + 9),0x20,0x74);
      }
    }
    else {
      pfVar4 = (float *)FUN_80040db8(*piVar3,0x74,piVar3[3],piVar3 + 6);
    }
    fVar2 = FLOAT_8057296c;
    fVar1 = FLOAT_80572968;
    if (pfVar4 != (float *)0x0) {
      pfVar4[2] = FLOAT_8057296c;
      pfVar4[1] = fVar2;
      *pfVar4 = fVar2;
      pfVar4[5] = fVar2;
      pfVar4[4] = fVar2;
      pfVar4[3] = fVar2;
      pfVar4[0xc] = fVar1;
      pfVar4[0x10] = fVar2;
      pfVar4[0x14] = fVar2;
      pfVar4[0xd] = fVar2;
      pfVar4[0x11] = fVar1;
      pfVar4[0x15] = fVar2;
      pfVar4[0xe] = fVar2;
      pfVar4[0x12] = fVar2;
      pfVar4[0x16] = fVar1;
      pfVar4[0xf] = fVar2;
      pfVar4[0x13] = fVar2;
      pfVar4[0x17] = fVar2;
      pfVar4[0x1a] = fVar2;
      pfVar4[0x19] = fVar2;
      pfVar4[0x18] = fVar2;
      pfVar4[0x1b] = 0.0;
      pfVar4[6] = 0.0;
      pfVar4[9] = 0.0;
      pfVar4[7] = 8.96831e-44;
      pfVar4[8] = 2.8026e-45;
      *(undefined2 *)(pfVar4 + 0x1c) = 0xffff;
      pfVar4[10] = fVar2;
    }
    *(float **)(param_1 + 0x90) = pfVar4;
    FUN_800ca4dc((double)FLOAT_8057296c,pfVar4,(float *)(param_1 + 0xc),&local_1c,&local_28);
    FUN_800cb55c(*(int *)(param_1 + 0x90));
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x18) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x20) = 0;
  }
  return;
}



// ===== 8008fbf4 FUN_8008fbf4 =====

void FUN_8008fbf4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_800cb5a8(*(int *)(param_1 + 0x90));
    iVar2 = *(int *)(param_1 + 0x90);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}



// ===== 8008fca8 FUN_8008fca8 =====

void FUN_8008fca8(undefined4 param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = FUN_8007d150(DAT_805706e8);
  uVar1 = countLeadingZeros(*(int *)(puVar2 + 4) + -2);
  if ((uVar1 >> 5 != 0) && (param_2 != -1)) {
    param_2 = param_2 + 1000;
  }
  if (param_2 != -1) {
    FUN_8010a794(-0x7fb46260,param_2,param_3);
  }
  return;
}



// ===== 8008fd20 FUN_8008fd20 =====

/* WARNING: Removing unreachable block (ram,0x8008ff60) */
/* WARNING: Removing unreachable block (ram,0x8008ff58) */
/* WARNING: Removing unreachable block (ram,0x8008fd38) */
/* WARNING: Removing unreachable block (ram,0x8008fd30) */

void FUN_8008fd20(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 uint param_6)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  double in_f30;
  double dVar7;
  double in_f31;
  double dVar8;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a00();
  puVar1 = (uint *)((ulonglong)uVar9 >> 0x20);
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  puVar1[4] = (uint)uVar9;
  piVar2 = (int *)FUN_8009000c();
  iVar4 = param_3 * param_4 * 0x9c + 0x10;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,iVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
  }
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,&LAB_80090018,FUN_8009009c,0x9c,param_3 * param_4);
  }
  puVar1[2] = (uint)piVar3;
  local_54 = FLOAT_805729a8;
  uStack_4c = param_3 ^ 0x80000000;
  uStack_44 = param_4 ^ 0x80000000;
  *puVar1 = param_4;
  dVar7 = DOUBLE_805729b0;
  puVar1[1] = param_3;
  dVar8 = (double)FLOAT_80572990;
  local_58 = param_5[1];
  local_5c = *param_5 - local_54;
  local_54 = param_5[2] - local_54;
  puVar1[6] = (uint)local_5c;
  puVar1[7] = (uint)local_58;
  puVar1[8] = (uint)local_54;
  puVar1[9] = (uint)(float)(dVar8 * (double)(float)((double)(CONCAT44(local_50,param_3) ^ 0x80000000
                                                            ) - dVar7) + (double)local_5c);
  puVar1[0xb] = (uint)(float)(dVar8 * (double)(float)((double)(CONCAT44(local_48,param_4) ^
                                                              0x80000000) - dVar7) +
                             (double)local_54);
  puVar1[10] = (uint)local_58;
  for (uVar6 = 0; (int)uVar6 < (int)puVar1[1]; uVar6 = uVar6 + 1) {
    for (uVar5 = 0; (int)uVar5 < (int)*puVar1; uVar5 = uVar5 + 1) {
      uStack_44 = uVar5 ^ 0x80000000;
      local_64 = param_5[1];
      local_68 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_50,uVar6) ^ 0x80000000) -
                                                dVar7) + (double)*param_5);
      local_60 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) -
                                                dVar7) + (double)param_5[2]);
      iVar4 = uVar6 + puVar1[1] * uVar5;
      uStack_4c = uVar6 ^ 0x80000000;
      FUN_8008d3e8(puVar1[2] + iVar4 * 0x9c,puVar1[4] + iVar4 * 8,&local_68,param_6,1);
    }
  }
  puVar1[5] = param_6;
  puVar1[3] = 0;
  FUN_80255a4c();
  return;
}



// ===== 8008ff80 FUN_8008ff80 =====

void FUN_8008ff80(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8009000c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8009000c FUN_8009000c =====

undefined * FUN_8009000c(void)

{
  return &DAT_80468d50;
}



// ===== 8009009c FUN_8009009c =====

int FUN_8009009c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_8009000c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80090138 FUN_80090138 =====

void FUN_80090138(int *param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
      FUN_8008dca0(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c);
    }
  }
  if (param_1[2] != 0) {
    FUN_80255794(param_1[2],FUN_8009009c,FUN_8008ff80,0);
    param_1[2] = 0;
  }
  return;
}



// ===== 800901e8 FUN_800901e8 =====

void FUN_800901e8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[3] != 0) {
    for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
      for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
        FUN_8008d9dc((int *)(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c),3);
        FUN_8008d864(param_1[2] + (iVar2 + param_1[1] * iVar1) * 0x9c);
      }
    }
  }
  return;
}



// ===== 80090298 FUN_80090298 =====

void FUN_80090298(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[3] != 0) {
    for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
      for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
        FUN_8008d7b4(param_1[2] + (iVar1 + param_1[1] * iVar2) * 0x9c,param_2,param_3);
      }
    }
  }
  return;
}



// ===== 80090324 FUN_80090324 =====

int FUN_80090324(int param_1,float *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  if ((*(float *)(param_1 + 0x18) <= *param_2) && (*param_2 <= *(float *)(param_1 + 0x24))) {
    if ((*(float *)(param_1 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(param_1 + 0x2c))) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    iVar3 = (int)(*param_2 - *(float *)(param_1 + 0x18));
    iVar1 = (int)(param_2[2] - *(float *)(param_1 + 0x20));
    iVar4 = iVar3 / 100 + (iVar3 >> 0x1f);
    iVar3 = iVar1 / 100 + (iVar1 >> 0x1f);
    iVar3 = *(int *)(param_1 + 8) +
            ((iVar4 - (iVar4 >> 0x1f)) + *(int *)(param_1 + 4) * (iVar3 - (iVar3 >> 0x1f))) * 0x9c;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



// ===== 80090400 FUN_80090400 =====

void FUN_80090400(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[0x312] = 0;
  param_1[0x313] = 0;
  param_1[0x314] = 0;
  param_1[0x315] = 0;
  param_1[0x316] = 0;
  param_1[0x317] = 0;
  return;
}



// ===== 80090424 FUN_80090424 =====

void FUN_80090424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 in_r7;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar10;
  
  piVar1 = (int *)FUN_8009000c();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar10 = FUN_80050edc(piVar1,0x350,0);
  *param_9 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar10,
               uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
  iVar2 = FUN_80037914(*param_9);
  iVar9 = 0;
  iVar8 = 0;
  piVar1 = param_9;
  uVar10 = extraout_f1_00;
  do {
    iVar7 = 0;
    iVar3 = iVar9;
    do {
      iVar9 = iVar3 + 1;
      piVar5 = (int *)FUN_80037988(iVar2,iVar3);
      iVar3 = *piVar5;
      if (iVar3 == 0x48584842) {
        iVar3 = FUN_8003b444((int)piVar5);
        piVar1[2] = iVar3;
      }
      else if (iVar3 < 0x48584842) {
        if (iVar3 == 0x48584742) {
          iVar3 = FUN_80038ce4((int)piVar5);
          piVar1[3] = iVar3;
        }
      }
      else if (iVar3 == 0x48584d42) {
        iVar3 = FUN_8003e048((int)piVar5);
        piVar1[1] = iVar3;
      }
      iVar7 = iVar7 + 1;
      iVar3 = iVar9;
    } while (iVar7 < 3);
    iVar8 = iVar8 + 1;
    piVar1 = piVar1 + 4;
  } while (iVar8 < 0xbf);
  piVar1 = (int *)FUN_800545e4();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = 0xffffffff;
  uVar10 = FUN_80050dd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x351,
                        0,0,0xffffffff);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_80050b14(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar10,
               uVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
  iVar8 = FUN_80037914(iVar2);
  iVar9 = 0;
  piVar1 = param_9;
  do {
    iVar3 = FUN_80037988(iVar8,iVar9);
    iVar3 = FUN_8004bf2c(iVar3,0);
    iVar9 = iVar9 + 1;
    piVar1 = piVar1 + 4;
    *piVar1 = iVar3;
  } while (iVar9 < 0xbf);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar10 = FUN_80040e98(*piVar1,iVar2);
    }
    else {
      uVar10 = FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    uVar10 = FUN_80040e98(*piVar1,iVar2);
  }
  param_9[0x2fe] = 0;
  param_9[0x2ff] = 0;
  param_9[0x300] = 0;
  param_9[0x301] = 0;
  param_9[0x302] = 0;
  param_9[0x303] = 0;
  param_9[0x304] = 0;
  param_9[0x305] = 0;
  param_9[0x306] = 0;
  param_9[0x307] = 0;
  param_9[0x308] = 0;
  param_9[0x309] = 0;
  param_9[0x30a] = 0;
  param_9[0x30b] = 0;
  param_9[0x30c] = 0;
  param_9[0x30d] = 0;
  param_9[0x30e] = 0;
  param_9[0x30f] = 0;
  param_9[0x310] = 0;
  param_9[0x311] = 0;
  param_9[0x2fd] = 0x19;
  uVar10 = FUN_80090ac4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_80090640(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9)
  ;
  FUN_800908c8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[0x419] = 0;
  return;
}



// ===== 80090640 FUN_80090640 =====

void FUN_80090640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  piVar2 = (int *)FUN_800545e4();
  uVar6 = 0;
  piVar8 = (int *)0x0;
  uVar9 = 0xffffffff;
  uVar11 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x371
                        ,0,0,0xffffffff);
  puVar3 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar11,
               uVar6,piVar8,uVar9,in_r8,in_r9,in_r10);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar7 = 0;
  iVar10 = 0x12;
  iVar4 = param_9;
  puVar1 = puVar3;
  do {
    puVar5 = puVar1;
    iVar7 = iVar7 + 8;
    *(undefined1 *)(iVar4 + 0xc60) = *puVar5;
    *(undefined1 *)(iVar4 + 0xc61) = puVar5[1];
    *(undefined1 *)(iVar4 + 0xc62) = puVar5[2];
    *(undefined1 *)(iVar4 + 0xc63) = puVar5[3];
    *(undefined1 *)(iVar4 + 0xc64) = puVar5[4];
    *(undefined1 *)(iVar4 + 0xc65) = puVar5[5];
    *(undefined1 *)(iVar4 + 0xc66) = puVar5[6];
    *(undefined1 *)(iVar4 + 0xc67) = puVar5[7];
    *(undefined1 *)(iVar4 + 0xc68) = puVar5[8];
    *(undefined1 *)(iVar4 + 0xc69) = puVar5[9];
    *(undefined1 *)(iVar4 + 0xc6a) = puVar5[10];
    *(undefined1 *)(iVar4 + 0xc6b) = puVar5[0xb];
    *(undefined1 *)(iVar4 + 0xc6c) = puVar5[0xc];
    *(undefined1 *)(iVar4 + 0xc6d) = puVar5[0xd];
    *(undefined1 *)(iVar4 + 0xc6e) = puVar5[0xe];
    *(undefined1 *)(iVar4 + 0xc6f) = puVar5[0xf];
    *(undefined1 *)(iVar4 + 0xc70) = puVar5[0x10];
    *(undefined1 *)(iVar4 + 0xc71) = puVar5[0x11];
    *(undefined1 *)(iVar4 + 0xc72) = puVar5[0x12];
    *(undefined1 *)(iVar4 + 0xc73) = puVar5[0x13];
    *(undefined1 *)(iVar4 + 0xc74) = puVar5[0x14];
    *(undefined1 *)(iVar4 + 0xc75) = puVar5[0x15];
    *(undefined1 *)(iVar4 + 0xc76) = puVar5[0x16];
    *(undefined1 *)(iVar4 + 0xc77) = puVar5[0x17];
    *(undefined1 *)(iVar4 + 0xc78) = puVar5[0x18];
    *(undefined1 *)(iVar4 + 0xc79) = puVar5[0x19];
    *(undefined1 *)(iVar4 + 0xc7a) = puVar5[0x1a];
    *(undefined1 *)(iVar4 + 0xc7b) = puVar5[0x1b];
    *(undefined1 *)(iVar4 + 0xc7c) = puVar5[0x1c];
    *(undefined1 *)(iVar4 + 0xc7d) = puVar5[0x1d];
    *(undefined1 *)(iVar4 + 0xc7e) = puVar5[0x1e];
    *(undefined1 *)(iVar4 + 0xc7f) = puVar5[0x1f];
    iVar4 = iVar4 + 0x20;
    iVar10 = iVar10 + -1;
    puVar1 = puVar5 + 0x20;
  } while (iVar10 != 0);
  iVar4 = param_9 + iVar7 * 4;
  *(undefined1 *)(iVar4 + 0xc60) = puVar5[0x20];
  *(undefined1 *)(iVar4 + 0xc61) = puVar5[0x21];
  *(undefined1 *)(iVar4 + 0xc62) = puVar5[0x22];
  *(undefined1 *)(iVar4 + 0xc63) = puVar5[0x23];
  *(undefined1 *)(iVar4 + 0xc64) = puVar5[0x24];
  *(undefined1 *)(iVar4 + 0xc65) = puVar5[0x25];
  *(undefined1 *)(iVar4 + 0xc66) = puVar5[0x26];
  *(undefined1 *)(iVar4 + 0xc67) = puVar5[0x27];
  *(undefined1 *)(iVar4 + 0xc68) = puVar5[0x28];
  *(undefined1 *)(iVar4 + 0xc69) = puVar5[0x29];
  *(undefined1 *)(iVar4 + 0xc6a) = puVar5[0x2a];
  *(undefined1 *)(iVar4 + 0xc6b) = puVar5[0x2b];
  *(undefined1 *)(iVar4 + 0xc6c) = puVar5[0x2c];
  *(undefined1 *)(iVar4 + 0xc6d) = puVar5[0x2d];
  *(undefined1 *)(iVar4 + 0xc6e) = puVar5[0x2e];
  *(undefined1 *)(iVar4 + 0xc6f) = puVar5[0x2f];
  *(undefined1 *)(iVar4 + 0xc70) = puVar5[0x30];
  *(undefined1 *)(iVar4 + 0xc71) = puVar5[0x31];
  *(undefined1 *)(iVar4 + 0xc72) = puVar5[0x32];
  *(undefined1 *)(iVar4 + 0xc73) = puVar5[0x33];
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,(int)puVar3);
  }
  return;
}



// ===== 800908c8 FUN_800908c8 =====

void FUN_800908c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar9 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x372,
                       0,0,0xffffffff);
  puVar3 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar9,
               uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar8 = 3;
  puVar4 = puVar3;
  do {
    *(undefined4 *)(param_9 + 0xeb4) = *puVar4;
    *(undefined4 *)(param_9 + 0xeb8) = puVar4[1];
    *(undefined4 *)(param_9 + 0xebc) = puVar4[2];
    *(undefined4 *)(param_9 + 0xec0) = puVar4[3];
    *(undefined4 *)(param_9 + 0xec4) = puVar4[4];
    *(undefined4 *)(param_9 + 0xec8) = puVar4[5];
    *(undefined4 *)(param_9 + 0xecc) = puVar4[6];
    *(undefined4 *)(param_9 + 0xed0) = puVar4[7];
    *(undefined4 *)(param_9 + 0xed4) = puVar4[8];
    *(undefined4 *)(param_9 + 0xed8) = puVar4[9];
    *(undefined4 *)(param_9 + 0xedc) = puVar4[10];
    *(undefined4 *)(param_9 + 0xee0) = puVar4[0xb];
    *(undefined4 *)(param_9 + 0xee4) = puVar4[0xc];
    *(undefined4 *)(param_9 + 0xee8) = puVar4[0xd];
    *(undefined4 *)(param_9 + 0xeec) = puVar4[0xe];
    *(undefined4 *)(param_9 + 0xef0) = puVar4[0xf];
    *(undefined4 *)(param_9 + 0xef4) = puVar4[0x10];
    *(undefined4 *)(param_9 + 0xef8) = puVar4[0x11];
    *(undefined4 *)(param_9 + 0xefc) = puVar4[0x12];
    *(undefined4 *)(param_9 + 0xf00) = puVar4[0x13];
    *(undefined4 *)(param_9 + 0xf04) = puVar4[0x14];
    *(undefined4 *)(param_9 + 0xf08) = puVar4[0x15];
    *(undefined4 *)(param_9 + 0xf0c) = puVar4[0x16];
    *(undefined4 *)(param_9 + 0xf10) = puVar4[0x17];
    *(undefined4 *)(param_9 + 0xf14) = puVar4[0x18];
    *(undefined4 *)(param_9 + 0xf18) = puVar4[0x19];
    *(undefined4 *)(param_9 + 0xf1c) = puVar4[0x1a];
    *(undefined4 *)(param_9 + 0xf20) = puVar4[0x1b];
    *(undefined4 *)(param_9 + 0xf24) = puVar4[0x1c];
    *(undefined4 *)(param_9 + 0xf28) = puVar4[0x1d];
    *(undefined4 *)(param_9 + 0xf2c) = puVar4[0x1e];
    *(undefined4 *)(param_9 + 0xf30) = puVar4[0x1f];
    *(undefined4 *)(param_9 + 0xf34) = puVar4[0x20];
    *(undefined4 *)(param_9 + 0xf38) = puVar4[0x21];
    *(undefined4 *)(param_9 + 0xf3c) = puVar4[0x22];
    puVar1 = puVar4 + 0x23;
    puVar4 = puVar4 + 0x24;
    *(undefined4 *)(param_9 + 0xf40) = *puVar1;
    param_9 = param_9 + 0x90;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,(int)puVar3);
  }
  return;
}



// ===== 80090ac4 FUN_80090ac4 =====

void FUN_80090ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  iVar1 = FUN_80255a08();
  uVar7 = extraout_f1;
  piVar2 = (int *)FUN_8009000c();
  iVar3 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x367,1,
                       0,0xffffffff);
  *(int *)(iVar1 + 0xc48) = iVar3;
  iVar3 = FUN_80037914(iVar3);
  uVar6 = *(uint *)(iVar3 + 8);
  for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
    piVar2 = (int *)FUN_80037988(iVar3,uVar5);
    iVar4 = *piVar2;
    if (iVar4 == 0x48584842) {
      iVar4 = FUN_8003b444((int)piVar2);
      *(int *)(iVar1 + 0xc50) = iVar4;
    }
    else if (iVar4 < 0x48584842) {
      if (iVar4 == 0x48584742) {
        iVar4 = FUN_80038ce4((int)piVar2);
        *(int *)(iVar1 + 0xc54) = iVar4;
      }
      else if ((iVar4 < 0x48584742) && (iVar4 == 0x48584142)) {
        iVar4 = FUN_80031edc((int)piVar2);
        *(int *)(iVar1 + 0xc5c) = iVar4;
      }
    }
    else if (iVar4 == 0x48584d42) {
      iVar4 = FUN_8003e048((int)piVar2);
      *(int *)(iVar1 + 0xc58) = iVar4;
    }
  }
  uVar5 = FUN_8003140c(*(int *)(iVar1 + 0xc50),-1);
  piVar2 = (int *)FUN_8009000c();
  if (uVar5 == 0) {
    iVar3 = 0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar2,uVar5,piVar2[3],piVar2 + 6);
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar5);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar2,uVar5,piVar2[3],piVar2 + 6);
  }
  *(int *)(iVar1 + 0xc4c) = iVar3;
  FUN_80031268(*(int *)(iVar1 + 0xc50),*(undefined4 *)(iVar1 + 0xc54),-1,iVar3);
  FUN_80040040(*(int *)(iVar1 + 0xc4c),*(undefined4 *)(iVar1 + 0xc58),0xffffffff);
  FUN_80035740(*(undefined4 *)(iVar1 + 0xc4c),*(undefined4 *)(iVar1 + 0xc5c),1);
  FUN_80255a54();
  return;
}



// ===== 80090c6c FUN_80090c6c =====

void FUN_80090c6c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc48);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_8009000c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0xc48) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc4c);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_8009000c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0xc4c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined4 *)(param_1 + 0xc54) = 0;
  *(undefined4 *)(param_1 + 0xc58) = 0;
  *(undefined4 *)(param_1 + 0xc5c) = 0;
  return;
}



// ===== 80090d90 FUN_80090d90 =====

void FUN_80090d90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0xbf8) != (int *)0x0) {
      FUN_80090138(*(int **)(iVar3 + 0xbf8));
      iVar4 = *(int *)(iVar3 + 0xbf8);
      if (iVar4 != 0) {
        piVar1 = (int *)FUN_8009000c();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar4);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar4);
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar4);
        }
      }
      *(undefined4 *)(iVar3 + 0xbf8) = 0;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x14);
  *(undefined4 *)(param_1 + 0xbf4) = 0x19;
  return;
}



// ===== 80090e5c FUN_80090e5c =====

void FUN_80090e5c(int param_1,int param_2)

{
  FUN_80090d90(param_1);
  *(int *)(param_1 + 0xbf4) = param_2;
  if (param_2 != 0x19) {
    FUN_8009183c();
  }
  return;
}



// ===== 80090eac FUN_80090eac =====

void FUN_80090eac(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80090d90((int)param_1);
  FUN_80090c6c((int)param_1);
  iVar2 = *param_1;
  piVar1 = (int *)FUN_8009000c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  iVar2 = 0;
  *param_1 = 0;
  do {
    FUN_8004bc54(param_1[4]);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while (iVar2 < 0xbf);
  return;
}



// ===== 80090f6c FUN_80090f6c =====

/* WARNING: Removing unreachable block (ram,0x80091318) */
/* WARNING: Removing unreachable block (ram,0x80091310) */
/* WARNING: Removing unreachable block (ram,0x80091308) */
/* WARNING: Removing unreachable block (ram,0x80091300) */
/* WARNING: Removing unreachable block (ram,0x800912f8) */
/* WARNING: Removing unreachable block (ram,0x80090f9c) */
/* WARNING: Removing unreachable block (ram,0x80090f94) */
/* WARNING: Removing unreachable block (ram,0x80090f8c) */
/* WARNING: Removing unreachable block (ram,0x80090f84) */
/* WARNING: Removing unreachable block (ram,0x80090f7c) */

void FUN_80090f6c(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  double dVar15;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double dVar20;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_198;
  int local_194;
  int local_190;
  uint local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  int local_170 [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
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
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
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
  iVar1 = FUN_802559d8();
  *(undefined4 *)(iVar1 + 0x1064) = 0;
  FUN_8017bff8();
  uVar7 = 0;
  local_138 = FLOAT_8057296c;
  local_13c = FLOAT_8057296c;
  dVar18 = (double)FLOAT_80572990;
  local_140 = FLOAT_8057296c;
  local_134 = FLOAT_80572968;
  local_124 = FLOAT_8057296c;
  local_114 = FLOAT_8057296c;
  local_130 = FLOAT_8057296c;
  local_120 = FLOAT_80572968;
  local_110 = FLOAT_8057296c;
  local_12c = FLOAT_8057296c;
  local_11c = FLOAT_8057296c;
  local_10c = FLOAT_80572968;
  local_128 = FLOAT_8057296c;
  local_118 = FLOAT_8057296c;
  local_108 = FLOAT_8057296c;
  local_f4 = FLOAT_8057296c;
  local_f8 = FLOAT_8057296c;
  local_fc = FLOAT_8057296c;
  local_f0 = FLOAT_80572968;
  local_e0 = FLOAT_8057296c;
  local_d0 = FLOAT_8057296c;
  local_ec = FLOAT_8057296c;
  local_dc = FLOAT_80572968;
  local_cc = FLOAT_8057296c;
  local_e8 = FLOAT_8057296c;
  local_d8 = FLOAT_8057296c;
  local_c8 = FLOAT_80572968;
  local_e4 = FLOAT_8057296c;
  local_d4 = FLOAT_8057296c;
  local_c4 = FLOAT_8057296c;
  dVar17 = DOUBLE_805729b8;
  do {
    iVar2 = FUN_8009218c(iVar1,uVar7);
    if (iVar2 < 0x19) {
      puVar3 = (uint *)FUN_800bf01c(iVar2);
      local_170[0] = 0;
      iVar2 = 0;
      local_170[1] = 0;
      local_170[2] = 0;
      local_170[3] = 0;
      local_170[4] = 0;
      local_170[5] = 0;
      local_170[6] = 0;
      local_170[7] = 0;
      local_170[8] = 0;
      local_18c = 0;
      local_190 = 0;
      local_194 = 0;
      local_198 = 0;
      if (uVar7 == 0) {
        FUN_80091338(iVar1,puVar3,(int *)&local_18c,&local_190,&local_194,&local_198);
        uVar14 = 3;
      }
      else {
        puVar4 = FUN_8007d150(uVar7);
        uVar14 = countLeadingZeros(*(int *)(puVar4 + 0xc) + -4);
        uVar14 = (uVar14 >> 5) + 1 & 0xff;
      }
      iVar8 = 0;
      for (uVar13 = 0; uVar13 < *puVar3; uVar13 = uVar13 + 1) {
        iVar12 = puVar3[1] + iVar8;
        iVar5 = FUN_8017b190(-0x7fb6d800,*(int *)(iVar8 + puVar3[1]),uVar13);
        local_174 = *(float *)(iVar12 + 0x10);
        local_178 = *(float *)(iVar12 + 0xc);
        local_17c = *(float *)(iVar12 + 8);
        dVar19 = (double)local_174;
        dVar16 = (double)local_178;
        dVar20 = (double)local_17c;
        for (uVar11 = 0; uVar11 < *(uint *)(iVar12 + 0x14); uVar11 = uVar11 + 1) {
          for (uVar10 = 0; uVar10 < *(uint *)(iVar12 + 0x18); uVar10 = uVar10 + 1) {
            local_b0 = 0x43300000;
            local_a8 = 0x43300000;
            local_180 = (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,uVar10) -
                                                        dVar17) + dVar19);
            local_184 = (float)dVar16;
            local_188 = (float)(dVar18 * (double)(float)((double)CONCAT44(0x43300000,uVar11) -
                                                        dVar17) + dVar20);
            uStack_ac = uVar10;
            uStack_a4 = uVar11;
            FUN_8008d3e8(local_170 + 9,iVar5,&local_188,*(int *)(iVar12 + 0x1c),0);
            FUN_8008dffc();
            iVar9 = iVar2;
            if ((*(char *)(local_170[9] + 3) == '\x04') &&
               ((byte)(*(char *)(local_170[9] + 1) - 1U) < 2)) {
              iVar9 = iVar2 + 1;
              local_170[iVar2] = iVar5;
              if (iVar9 == 9) {
                uVar6 = FUN_80040b64();
                if (uVar7 == 0) {
                  uVar14 = local_198 + local_194 + local_18c + local_190;
                  dVar15 = FUN_80040a00();
                  local_a8 = 0x43300000;
                  uStack_a4 = uVar14;
                  uVar14 = FUN_802558e4((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         uVar14) -
                                                                       dVar17) * dVar15));
                  if (uVar14 < local_18c) {
                    uVar14 = 3;
                  }
                  else if (uVar14 < local_18c + local_190) {
                    uVar14 = 4;
                  }
                  else {
                    uVar14 = 6 - (uVar14 < local_194 + local_18c + local_190);
                  }
                  *(char *)(local_170[uVar6 % 9] + 7) = (char)uVar14;
                }
                else {
                  *(char *)(local_170[uVar6 % 9] + 7) = (char)uVar14;
                }
                iVar9 = 0;
              }
            }
            iVar5 = iVar5 + 8;
            iVar2 = iVar9;
          }
        }
        iVar8 = iVar8 + 0x20;
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x40);
  FUN_80255a24();
  return;
}



// ===== 80091338 FUN_80091338 =====

/* WARNING: Removing unreachable block (ram,0x800913ec) */

void FUN_80091338(undefined4 param_1,uint *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar13 = 0;
  iVar12 = 0;
  iVar11 = 0;
  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar14 = 0;
  for (uVar6 = 0; uVar6 < *param_2; uVar6 = uVar6 + 1) {
    iVar5 = param_2[1] + iVar14;
    pcVar3 = (char *)FUN_8017b190(-0x7fb6d800,*(int *)(iVar14 + param_2[1]),uVar6);
    for (uVar4 = 0; uVar4 < *(uint *)(iVar5 + 0x14); uVar4 = uVar4 + 1) {
      for (iVar2 = *(int *)(iVar5 + 0x18); iVar2 != 0; iVar2 = iVar2 + -1) {
        if (pcVar3[1] == '\x03') {
          bVar1 = pcVar3[2];
          if (bVar1 == 3) {
            iVar9 = iVar9 + 1;
          }
          else if (bVar1 < 3) {
            if (bVar1 == 1) {
              iVar11 = iVar11 + 1;
            }
            else if (bVar1 == 0) {
              iVar12 = iVar12 + 1;
            }
            else {
              iVar10 = iVar10 + 1;
            }
          }
          else if (bVar1 < 0x10) {
            if (bVar1 < 5) {
              iVar8 = iVar8 + 1;
            }
            else {
              iVar7 = iVar7 + 1;
            }
          }
        }
        else if (*pcVar3 == '\x02') {
          iVar13 = iVar13 + 1;
        }
        pcVar3 = pcVar3 + 8;
      }
    }
    iVar14 = iVar14 + 0x20;
  }
  *param_3 = iVar13 + 100;
  *param_4 = iVar12 + iVar11 * 3 + iVar10 * 6 + 200;
  *param_5 = iVar9 + iVar8 * 5 + 200;
  *param_6 = iVar7 * 2 + 200;
  return;
}



// ===== 800914c4 FUN_800914c4 =====

void FUN_800914c4(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0xbf8) != (int *)0x0) {
      FUN_800901e8(*(int **)(param_1 + 0xbf8));
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  return;
}



// ===== 80091518 FUN_80091518 =====

void FUN_80091518(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined *puVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if ((iVar1 == 2) && (((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)) && (DAT_805706e8 != 0x39))))
  {
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_38 = DAT_803d27a0 * FLOAT_80572988;
    local_34 = DAT_803d27a4 * FLOAT_80572988;
    local_1c = DAT_803d27ac;
    local_30 = DAT_803d27a8 * FLOAT_80572988;
    local_2c = DAT_803d27ac;
    FUN_8004a4fc(&local_38);
  }
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0xbf8) != (int *)0x0) {
      FUN_80090298(*(int **)(param_1 + 0xbf8),param_2,param_3);
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (((iVar1 == 2) && ((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)))) && (DAT_805706e8 != 0x39))
  {
    FUN_8004a4fc(&local_28);
  }
  return;
}



// ===== 800916ac FUN_800916ac =====

int FUN_800916ac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == 0) {
    uVar1 = FUN_8003140c(*(int *)(param_1 + param_2 * 0x10 + 8),-1);
    piVar2 = (int *)FUN_800545e4();
    if (uVar1 == 0) {
      param_3 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        param_3 = FUN_80040cd8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
      }
      else {
        param_3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar1);
      }
    }
    else {
      param_3 = FUN_80040db8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
    }
  }
  iVar3 = param_1 + param_2 * 0x10;
  FUN_80031268(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),-1,param_3);
  iVar3 = param_1 + param_2 * 0x10;
  FUN_80040040(param_3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0x10));
  return param_3;
}



// ===== 800917b8 FUN_800917b8 =====

void FUN_800917b8(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_2);
  }
  return;
}



// ===== 8009183c FUN_8009183c =====

/* WARNING: Removing unreachable block (ram,0x80091970) */
/* WARNING: Removing unreachable block (ram,0x8009184c) */

void FUN_8009183c(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  float local_48;
  int local_44;
  int local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  puVar1 = (uint *)FUN_800bf01c((int)uVar9);
  dVar8 = (double)FLOAT_8057296c;
  iVar7 = 0;
  for (uVar6 = 0; uVar6 < *puVar1; uVar6 = uVar6 + 1) {
    piVar5 = (int *)(puVar1[1] + iVar7);
    local_40 = piVar5[4];
    local_44 = piVar5[3];
    local_48 = (float)piVar5[2];
    piVar2 = (int *)FUN_8009000c();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar2,0x30,piVar2[3],piVar2 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,0x30);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar2,0x30,piVar2[3],piVar2 + 6);
    }
    if (iVar3 != 0) {
      *(float *)(iVar3 + 0x20) = (float)dVar8;
      *(float *)(iVar3 + 0x1c) = (float)dVar8;
      *(float *)(iVar3 + 0x18) = (float)dVar8;
      *(float *)(iVar3 + 0x2c) = (float)dVar8;
      *(float *)(iVar3 + 0x28) = (float)dVar8;
      *(float *)(iVar3 + 0x24) = (float)dVar8;
    }
    *(int *)(iVar4 + 0xbf8) = iVar3;
    iVar3 = FUN_8017b190(-0x7fb6d800,*piVar5,uVar6);
    FUN_8008fd20(*(undefined4 *)(iVar4 + 0xbf8),iVar3,piVar5[5],piVar5[6],&local_48,piVar5[7]);
    piVar2 = (int *)(iVar4 + 0xbf8);
    iVar7 = iVar7 + 0x20;
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar2 + 0xc) = 1;
  }
  FUN_80255a50();
  return;
}



// ===== 80091990 FUN_80091990 =====

undefined4 FUN_80091990(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar5 + 0xbf8);
    if ((iVar1 != 0) && (piVar2 = (int *)FUN_80090324(iVar1,param_2), piVar2 != (int *)0x0))
    goto LAB_800919f4;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 0x14);
  piVar2 = (int *)0x0;
LAB_800919f4:
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_8008f8e8(piVar2);
  }
  return uVar3;
}



// ===== 80091a28 FUN_80091a28 =====

void FUN_80091a28(undefined4 param_1,int *param_2)

{
  FUN_8008f7c4(param_2);
  return;
}



// ===== 80091a30 FUN_80091a30 =====

int FUN_80091a30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8009218c(param_1,param_2);
  if (iVar1 < 0x19) {
    iVar1 = FUN_800bf01c(iVar1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80091a64 FUN_80091a64 =====

int FUN_80091a64(undefined4 param_1,uint *param_2,uint param_3)

{
  if (param_3 < *param_2) {
    return param_2[1] + param_3 * 0x20;
  }
  return 0;
}



// ===== 80091a88 FUN_80091a88 =====

int FUN_80091a88(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((param_3 < (uint)param_2[6]) && (param_4 < (uint)param_2[5])) {
    iVar1 = FUN_8017b190(-0x7fb6d800,*param_2,param_2[1]);
    iVar1 = iVar1 + (param_4 + param_2[5] * param_3) * 8;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80091b10 FUN_80091b10 =====

undefined4 FUN_80091b10(int param_1,uint param_2)

{
  if (param_2 < 0x14) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 0xbf8);
  }
  return 0;
}



// ===== 80091b30 FUN_80091b30 =====

/* WARNING: Removing unreachable block (ram,0x80091c74) */
/* WARNING: Removing unreachable block (ram,0x80091b40) */

void FUN_80091b30(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_802559ec();
  pfVar3 = (float *)uVar11;
  if ((DAT_805706e8 != 0) || (DAT_80492821 != '\x03')) {
    uVar6 = 0;
    dVar10 = DOUBLE_805729b0;
    for (iVar8 = 0; iVar8 < param_3; iVar8 = iVar8 + 1) {
      uVar5 = 0;
      for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
        uStack_4c = uVar5 ^ 0x80000000;
        iVar9 = 0;
        local_58 = 0x43300000;
        iVar4 = 0;
        local_64 = pfVar3[1];
        local_68 = *pfVar3 + (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar10);
        local_50 = 0x43300000;
        local_60 = pfVar3[2] + (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar10);
        uStack_54 = uVar6 ^ 0x80000000;
        do {
          iVar1 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + iVar4 + 0xbf8);
          if ((iVar1 != 0) &&
             (puVar2 = (undefined4 *)FUN_80090324(iVar1,&local_68), puVar2 != (undefined4 *)0x0))
          goto LAB_80091c40;
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar9 < 0x14);
        puVar2 = (undefined4 *)0x0;
LAB_80091c40:
        if (puVar2 != (undefined4 *)0x0) {
          FUN_8008f290(puVar2);
        }
        uVar5 = uVar5 + 100;
      }
      uVar6 = uVar6 + 100;
    }
  }
  FUN_80255a38();
  return;
}



// ===== 80091c94 FUN_80091c94 =====

/* WARNING: Removing unreachable block (ram,0x80091de8) */
/* WARNING: Removing unreachable block (ram,0x80091ca4) */

void FUN_80091c94(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_802559e8();
  pfVar3 = (float *)uVar11;
  if ((DAT_805706e8 != 0) || (DAT_80492821 != '\x03')) {
    uVar6 = 0;
    dVar10 = DOUBLE_805729b0;
    for (iVar8 = 0; iVar8 < param_3; iVar8 = iVar8 + 1) {
      uVar5 = 0;
      for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
        uStack_4c = uVar5 ^ 0x80000000;
        iVar9 = 0;
        local_58 = 0x43300000;
        iVar4 = 0;
        local_64 = pfVar3[1];
        local_68 = *pfVar3 + (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar10);
        local_50 = 0x43300000;
        local_60 = pfVar3[2] + (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar10);
        uStack_54 = uVar6 ^ 0x80000000;
        do {
          iVar1 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + iVar4 + 0xbf8);
          if ((iVar1 != 0) &&
             (puVar2 = (undefined4 *)FUN_80090324(iVar1,&local_68), puVar2 != (undefined4 *)0x0))
          goto LAB_80091da8;
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar9 < 0x14);
        puVar2 = (undefined4 *)0x0;
LAB_80091da8:
        if (puVar2 != (undefined4 *)0x0) {
          FUN_8008f3c4(puVar2);
        }
        uVar5 = uVar5 + 100;
      }
      uVar6 = uVar6 + 100;
    }
  }
  FUN_80255a34();
  return;
}



// ===== 80091e08 FUN_80091e08 =====

bool FUN_80091e08(int param_1,int param_2,byte param_3,float *param_4,undefined1 param_5)

{
  bool bVar3;
  int iVar1;
  int *piVar2;
  int iVar4;
  int iVar5;
  
  if ((DAT_805706e8 == 0) && (DAT_80492821 == '\x03')) {
    bVar3 = false;
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(param_1 + iVar5 + 0xbf8);
      if ((iVar1 != 0) && (piVar2 = (int *)FUN_80090324(iVar1,param_4), piVar2 != (int *)0x0))
      goto LAB_80091e98;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < 0x14);
    piVar2 = (int *)0x0;
LAB_80091e98:
    bVar3 = piVar2 != (int *)0x0;
    if (bVar3) {
      FUN_8008f460(piVar2,param_2,param_3,param_5);
    }
  }
  return bVar3;
}



// ===== 80091ecc FUN_80091ecc =====

/* WARNING: Removing unreachable block (ram,0x80092018) */
/* WARNING: Removing unreachable block (ram,0x80091edc) */

void FUN_80091ecc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_802559e8();
  pfVar3 = (float *)uVar11;
  if ((DAT_805706e8 != 0) || (DAT_80492821 != '\x03')) {
    uVar6 = 0;
    dVar10 = DOUBLE_805729b0;
    for (iVar8 = 0; iVar8 < param_4; iVar8 = iVar8 + 1) {
      uVar5 = 0;
      for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
        uStack_4c = uVar5 ^ 0x80000000;
        iVar9 = 0;
        local_58 = 0x43300000;
        iVar4 = 0;
        local_64 = pfVar3[1];
        local_68 = *pfVar3 + (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar10);
        local_50 = 0x43300000;
        local_60 = pfVar3[2] + (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar10);
        uStack_54 = uVar6 ^ 0x80000000;
        do {
          iVar1 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + iVar4 + 0xbf8);
          if ((iVar1 != 0) && (piVar2 = (int *)FUN_80090324(iVar1,&local_68), piVar2 != (int *)0x0))
          goto LAB_80091fe0;
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar9 < 0x14);
        piVar2 = (int *)0x0;
LAB_80091fe0:
        if (piVar2 != (int *)0x0) {
          FUN_8008f590(piVar2,param_3);
        }
        uVar5 = uVar5 + 100;
      }
      uVar6 = uVar6 + 100;
    }
  }
  FUN_80255a34();
  return;
}



// ===== 80092038 FUN_80092038 =====

/* WARNING: Removing unreachable block (ram,0x8009216c) */
/* WARNING: Removing unreachable block (ram,0x80092048) */

void FUN_80092038(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559e0();
  pfVar2 = (float *)uVar10;
  iVar7 = 0;
  uVar5 = 0;
  dVar9 = DOUBLE_805729b0;
  do {
    if (param_6 <= iVar7) {
      FUN_80255a2c();
      return;
    }
    uVar4 = 0;
    for (iVar6 = 0; iVar6 < param_7; iVar6 = iVar6 + 1) {
      uStack_5c = uVar4 ^ 0x80000000;
      iVar8 = 0;
      local_68 = 0x43300000;
      iVar3 = 0;
      local_74 = pfVar2[1];
      local_78 = *pfVar2 + (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar9);
      local_60 = 0x43300000;
      local_70 = pfVar2[2] + (float)((double)CONCAT44(0x43300000,uStack_5c) - dVar9);
      uStack_64 = uVar5 ^ 0x80000000;
      do {
        iVar1 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + iVar3 + 0xbf8);
        if ((iVar1 != 0) && (iVar1 = FUN_80090324(iVar1,&local_78), iVar1 != 0)) goto LAB_8009212c;
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar8 < 0x14);
      iVar1 = 0;
LAB_8009212c:
      if (iVar1 != 0) {
        FUN_8008eb68(iVar1,param_3,param_4,param_5);
      }
      uVar4 = uVar4 + 100;
    }
    iVar7 = iVar7 + 1;
    uVar5 = uVar5 + 100;
  } while( true );
}



// ===== 8009218c FUN_8009218c =====

undefined4 FUN_8009218c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x19;
  switch(param_2) {
  case 0:
    return 0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
    goto switchD_800921ac_caseD_1;
  case 0x19:
    return 1;
  case 0x1a:
    return 2;
  case 0x1b:
    return 3;
  case 0x1c:
    return 4;
  case 0x1d:
    return 5;
  case 0x1e:
    return 6;
  case 0x24:
    return 7;
  case 0x25:
    return 8;
  case 0x26:
    return 9;
  case 0x27:
    return 10;
  case 0x28:
    return 0xb;
  case 0x29:
    return 0xc;
  case 0x2a:
    return 0xd;
  case 0x2b:
    return 0xe;
  case 0x2c:
    return 0xf;
  case 0x2d:
    return 0x10;
  case 0x2e:
    return 0x11;
  case 0x2f:
    return 0x12;
  case 0x30:
    return 0x13;
  case 0x31:
    return 0x14;
  case 0x32:
    return 0x15;
  case 0x33:
    return 0x16;
  case 0x34:
    return 0x17;
  case 0x39:
    uVar1 = 0x18;
switchD_800921ac_caseD_1:
    return uVar1;
  default:
    return uVar1;
  }
}



// ===== 80092278 FUN_80092278 =====

undefined4 FUN_80092278(double param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  
  fVar1 = *param_4;
  dVar9 = (double)(float)((double)*param_5 - (double)fVar1);
  if (DOUBLE_805729c0 == dVar9) {
    return 0;
  }
  fVar2 = param_5[1];
  fVar3 = param_4[1];
  uVar8 = 0;
  *param_3 = (float)param_1;
  fVar1 = (float)((double)(float)(param_1 - (double)fVar1) / dVar9);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 0x14);
  fVar6 = *(float *)(param_2 + 0x10);
  fVar7 = *(float *)(param_2 + 8);
  fVar3 = fVar1 * (fVar2 - fVar3) + fVar3;
  fVar1 = fVar1 * (param_5[2] - param_4[2]) + param_4[2];
  param_3[1] = fVar3;
  param_3[2] = fVar1;
  if ((((fVar4 <= fVar3) && (fVar3 <= fVar6)) && (fVar7 <= fVar1)) && (fVar1 <= fVar5)) {
    uVar8 = 1;
  }
  return uVar8;
}



// ===== 8009231c FUN_8009231c =====

undefined4 FUN_8009231c(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  
  fVar1 = param_4[1];
  dVar9 = (double)(float)((double)param_5[1] - (double)fVar1);
  if (DOUBLE_805729c0 == dVar9) {
    return 0;
  }
  fVar2 = *param_5;
  fVar3 = *param_4;
  uVar8 = 0;
  param_3[1] = (float)param_1;
  fVar1 = (float)((double)(float)(param_1 - (double)fVar1) / dVar9);
  fVar4 = *param_2;
  fVar5 = param_2[5];
  fVar6 = param_2[3];
  fVar7 = param_2[2];
  fVar3 = fVar1 * (fVar2 - fVar3) + fVar3;
  fVar1 = fVar1 * (param_5[2] - param_4[2]) + param_4[2];
  *param_3 = fVar3;
  param_3[2] = fVar1;
  if ((((fVar4 <= fVar3) && (fVar3 <= fVar6)) && (fVar7 <= fVar1)) && (fVar1 <= fVar5)) {
    uVar8 = 1;
  }
  return uVar8;
}



// ===== 800923c0 FUN_800923c0 =====

undefined4 FUN_800923c0(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  
  fVar1 = param_4[2];
  dVar9 = (double)(float)((double)param_5[2] - (double)fVar1);
  if (DOUBLE_805729c0 == dVar9) {
    return 0;
  }
  fVar2 = *param_5;
  fVar3 = *param_4;
  uVar8 = 0;
  param_3[2] = (float)param_1;
  fVar1 = (float)((double)(float)(param_1 - (double)fVar1) / dVar9);
  fVar4 = *param_2;
  fVar5 = param_2[4];
  fVar6 = param_2[3];
  fVar7 = param_2[1];
  fVar3 = fVar1 * (fVar2 - fVar3) + fVar3;
  fVar1 = fVar1 * (param_5[1] - param_4[1]) + param_4[1];
  *param_3 = fVar3;
  param_3[1] = fVar1;
  if ((((fVar4 <= fVar3) && (fVar3 <= fVar6)) && (fVar7 <= fVar1)) && (fVar1 <= fVar5)) {
    uVar8 = 1;
  }
  return uVar8;
}



// ===== 80092464 FUN_80092464 =====

void FUN_80092464(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  double dVar11;
  undefined8 uVar12;
  undefined1 uStack00000000;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar12 = FUN_80255a08();
  pfVar5 = (float *)((ulonglong)uVar12 >> 0x20);
  pfVar7 = (float *)uVar12;
  uVar9 = (uint)(*param_4 < *pfVar5);
  if (pfVar5[3] < *param_4) {
    uVar9 = uVar9 | 2;
  }
  if (param_4[1] < pfVar5[1]) {
    uVar9 = uVar9 | 4;
  }
  if (pfVar5[4] < param_4[1]) {
    uVar9 = uVar9 | 8;
  }
  if (param_4[2] < pfVar5[2]) {
    uVar9 = uVar9 | 0x10;
  }
  if (pfVar5[5] < param_4[2]) {
    uVar9 = uVar9 | 0x20;
  }
  if (&uStack00000000 != (undefined1 *)0x34) {
    local_34 = uVar9;
  }
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  else {
    uVar8 = (uint)(*param_5 < *pfVar5);
    if (pfVar5[3] < *param_5) {
      uVar8 = uVar8 | 2;
    }
    if (param_5[1] < pfVar5[1]) {
      uVar8 = uVar8 | 4;
    }
    if (pfVar5[4] < param_5[1]) {
      uVar8 = uVar8 | 8;
    }
    if (param_5[2] < pfVar5[2]) {
      uVar8 = uVar8 | 0x10;
    }
    if (pfVar5[5] < param_5[2]) {
      uVar8 = uVar8 | 0x20;
    }
    if (&uStack00000000 != (undefined1 *)0x38) {
      local_38 = uVar8;
    }
    uVar9 = countLeadingZeros(uVar9 & uVar8);
    uVar9 = uVar9 >> 5;
  }
  if (uVar9 != 0) {
    if (local_34 == 0) {
      fVar1 = param_4[1];
      fVar2 = param_4[2];
      *pfVar7 = *param_4;
      local_30 = *param_5;
      pfVar7[1] = fVar1;
      local_2c = param_5[1];
      pfVar7[2] = fVar2;
      local_28 = param_5[2];
      FUN_802343a4(&local_30,param_4,&local_30);
      fVar1 = FLOAT_805729c8;
      *param_3 = local_30;
      param_3[1] = local_2c;
      param_3[2] = local_28;
      param_3[1] = fVar1;
      dVar11 = FUN_80234440(param_3);
      if (dVar11 < (double)FLOAT_805729cc) {
        *param_3 = DAT_804890d4;
        param_3[1] = DAT_804890d8;
        param_3[2] = DAT_804890dc;
      }
      bVar10 = false;
      if (((FLOAT_805729c8 == *param_3) && (FLOAT_805729c8 == param_3[1])) &&
         (FLOAT_805729c8 == param_3[2])) {
        bVar10 = true;
      }
      if (!bVar10) {
        FUN_802343e4(param_3,param_3);
      }
      dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      if ((float)dVar11 <= FLOAT_805729d0) {
        dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        if (FLOAT_805729d8 < (float)dVar11) {
          dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
          fVar1 = (float)dVar11;
        }
        else {
          dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
          fVar1 = FLOAT_805729d4 + (float)dVar11;
        }
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        fVar1 = (float)dVar11 - FLOAT_805729d4;
      }
      fVar4 = FLOAT_805729f4;
      fVar3 = FLOAT_805729e8;
      fVar2 = FLOAT_805729c8;
      fVar1 = (FLOAT_805729dc * fVar1) / FLOAT_805729d0;
      if ((FLOAT_805729e0 < fVar1) || (fVar1 < FLOAT_805729e4)) {
        if ((fVar1 <= FLOAT_805729e0) || (FLOAT_805729ec < fVar1)) {
          if ((FLOAT_805729e4 <= fVar1) || (fVar1 < FLOAT_805729f0)) {
            *param_3 = FLOAT_805729c8;
            param_3[2] = fVar4;
            param_3[1] = fVar2;
          }
          else {
            param_3[2] = FLOAT_805729c8;
            *param_3 = fVar4;
            param_3[1] = fVar2;
          }
        }
        else {
          param_3[2] = FLOAT_805729c8;
          *param_3 = fVar3;
          param_3[1] = fVar2;
        }
      }
      else {
        *param_3 = FLOAT_805729c8;
        param_3[2] = fVar3;
        param_3[1] = fVar2;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 1;
      }
    }
    else {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      if ((local_34 & 1) != 0) {
        iVar6 = FUN_80092278((double)*pfVar5,(int)pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (*param_4 <= *param_5) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          *param_3 = fVar2;
          param_3[2] = fVar1;
          param_3[1] = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 2) != 0) {
        iVar6 = FUN_80092278((double)pfVar5[3],(int)pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (*param_4 <= *param_5) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          *param_3 = fVar2;
          param_3[2] = fVar1;
          param_3[1] = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 4) != 0) {
        iVar6 = FUN_8009231c((double)pfVar5[1],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[1] <= param_5[1]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[1] = fVar2;
          param_3[2] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 8) != 0) {
        iVar6 = FUN_8009231c((double)pfVar5[4],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[1] <= param_5[1]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[1] = fVar2;
          param_3[2] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 0x10) != 0) {
        iVar6 = FUN_800923c0((double)pfVar5[2],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[2] <= param_5[2]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[2] = fVar2;
          param_3[1] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 0x20) != 0) {
        iVar6 = FUN_800923c0((double)pfVar5[5],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[2] <= param_5[2]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[2] = fVar2;
          param_3[1] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if (local_38 == 0) {
        if ((local_34 & 1) != 0) {
          FUN_80092278((double)*pfVar5,(int)pfVar5,pfVar7,param_4,param_5);
          fVar1 = pfVar7[1];
          if (pfVar5[1] <= fVar1) {
            if (fVar1 <= pfVar5[4]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = pfVar5[1];
              fVar2 = pfVar7[1];
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[4], fVar2 <= pfVar5[4])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              pfVar7[1] = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = *param_4;
              fVar3 = *param_5;
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              *param_3 = fVar1;
              param_3[2] = fVar2;
              param_3[1] = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 2) != 0) {
          FUN_80092278((double)pfVar5[3],(int)pfVar5,pfVar7,param_4,param_5);
          fVar1 = pfVar7[1];
          if (pfVar5[1] <= fVar1) {
            if (fVar1 <= pfVar5[4]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = pfVar5[1];
              fVar2 = pfVar7[1];
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[4], fVar2 <= pfVar5[4])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              pfVar7[1] = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = *param_4;
              fVar3 = *param_5;
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              *param_3 = fVar1;
              param_3[2] = fVar2;
              param_3[1] = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 4) != 0) {
          FUN_8009231c((double)pfVar5[1],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[1];
              fVar3 = param_5[1];
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[1] = fVar1;
              param_3[2] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 8) != 0) {
          FUN_8009231c((double)pfVar5[4],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[1];
              fVar3 = param_5[1];
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[1] = fVar1;
              param_3[2] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 0x10) != 0) {
          FUN_800923c0((double)pfVar5[2],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[1];
            if (pfVar5[1] <= fVar1) {
              if (fVar1 <= pfVar5[4]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[1];
              fVar3 = pfVar7[1];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[4], fVar3 <= pfVar5[4])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[2];
              fVar3 = param_5[2];
              pfVar7[1] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[2] = fVar1;
              param_3[1] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 0x20) != 0) {
          FUN_800923c0((double)pfVar5[5],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[1];
            if (pfVar5[1] <= fVar1) {
              if (fVar1 <= pfVar5[4]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[1];
              fVar3 = pfVar7[1];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[4], fVar3 <= pfVar5[4])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[2];
              fVar3 = param_5[2];
              pfVar7[1] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[2] = fVar1;
              param_3[1] = fVar2;
              *param_3 = fVar2;
            }
          }
        }
      }
    }
  }
LAB_800932e0:
  FUN_80255a54();
  return;
}



// ===== 800932f8 FUN_800932f8 =====

undefined4 FUN_800932f8(float *param_1,float *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_2 < *param_1;
  if (param_1[3] < *param_2) {
    bVar1 = bVar1 | 2;
  }
  if (param_2[1] < param_1[1]) {
    bVar1 = bVar1 | 4;
  }
  if (param_1[4] < param_2[1]) {
    bVar1 = bVar1 | 8;
  }
  if (param_2[2] < param_1[2]) {
    bVar1 = bVar1 | 0x10;
  }
  if (param_1[5] < param_2[2]) {
    bVar1 = bVar1 | 0x20;
  }
  bVar2 = param_2[3] < *param_1;
  if (param_1[3] < param_2[3]) {
    bVar2 = bVar2 | 2;
  }
  if (param_2[4] < param_1[1]) {
    bVar2 = bVar2 | 4;
  }
  if (param_1[4] < param_2[4]) {
    bVar2 = bVar2 | 8;
  }
  if (param_2[5] < param_1[2]) {
    bVar2 = bVar2 | 0x10;
  }
  if (param_1[5] < param_2[5]) {
    bVar2 = bVar2 | 0x20;
  }
  if ((bVar1 == 0) && (bVar2 == 0)) {
    return 2;
  }
  if (((bVar1 & 0x2a) == 0) && ((bVar2 & 0x15) == 0)) {
    return 1;
  }
  return 0;
}



// ===== 80093428 FUN_80093428 =====

bool FUN_80093428(double param_1,float *param_2,float *param_3)

{
  return param_3[2] <= (float)((double)param_2[5] + param_1) &&
         (param_3[1] <= param_2[4] &&
         (*param_3 <= (float)((double)param_2[3] + param_1) &&
         ((float)((double)param_2[2] - param_1) <= param_3[2] &&
         ((float)((double)*param_2 - param_1) <= *param_3 && param_2[1] <= param_3[1]))));
}



// ===== 800934f4 FUN_800934f4 =====

undefined4 * FUN_800934f4(undefined4 *param_1)

{
  FUN_800f2a1c(param_1);
  *param_1 = &DAT_80351608;
  FUN_80255624((int)(param_1 + 0x9b),FUN_8007021c,FUN_80070278,0xac,0xc);
  param_1[0x29f] = 0;
  param_1[0x95] = 4;
  param_1[0x97] = 0x21;
  param_1[0x98] = 0;
  param_1[0x96] = 0;
  param_1[0x9a] = 0;
  param_1[0x99] = 1;
  return param_1;
}



// ===== 8009357c FUN_8009357c =====

int FUN_8009357c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x26c,FUN_80070278,0xac,0xc);
    FUN_800f2a8c(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8009364c FUN_8009364c =====

void FUN_8009364c(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + *(int *)(param_1 + 0xa7c) * 0x24;
  *(undefined4 *)(iVar1 + 0xa80) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(iVar1 + 0xa84) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(iVar1 + 0xa88) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(iVar1 + 0xa8c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar1 + 0xa90) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(iVar1 + 0xa94) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0xa98) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(iVar1 + 0xa9c) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(iVar1 + 0xaa0) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0xa7c) * 4 + 0xb10) =
       *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x54);
  *(int *)(param_1 + 0xa7c) = *(int *)(param_1 + 0xa7c) + 1;
  return;
}



// ===== 800936c8 FUN_800936c8 =====

void FUN_800936c8(int *param_1)

{
  int iVar1;
  
  if (0 < param_1[0x29f]) {
    iVar1 = param_1[0x29f] + -1;
    param_1[0x29f] = iVar1;
    if (param_1[iVar1 * 9 + 0x2a2] != param_1[0x40]) {
      param_1[0x3e] = param_1[iVar1 * 9 + 0x2a0];
      param_1[0x3f] = param_1[iVar1 * 9 + 0x2a1];
      param_1[0x40] = param_1[iVar1 * 9 + 0x2a2];
      param_1[0x41] = param_1[iVar1 * 9 + 0x2a3];
      param_1[0x42] = param_1[iVar1 * 9 + 0x2a4];
      param_1[0x43] = param_1[iVar1 * 9 + 0x2a5];
      param_1[0x44] = param_1[iVar1 * 9 + 0x2a6];
      param_1[0x45] = param_1[iVar1 * 9 + 0x2a7];
      param_1[0x46] = param_1[iVar1 * 9 + 0x2a8];
      (**(code **)(*param_1 + 0x54))();
      *(int *)(param_1[0x1c] + 0x54) = param_1[param_1[0x29f] + 0x2c4];
    }
  }
  return;
}



// ===== 80093790 FUN_80093790 =====

void FUN_80093790(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  
  if (param_1[0x95] != 3) {
    if (((param_1[0x97] == 0x18) && (param_1[0x38] == 0)) && (iVar1 = FUN_80074e90(0xb), iVar1 != 0)
       ) {
      FUN_800651d4((int)param_1,DAT_80486404,0x7c,&DAT_804890c8);
    }
    iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar1 != 0) {
      param_1[0x95] = 2;
      iVar1 = FUN_800dbd88();
      if (iVar1 == 0) {
        param_1[0x95] = 0;
      }
    }
    FUN_800f2c58(param_1);
    if (param_1[0x9a] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar1 = param_1[0x9a];
      *(undefined4 *)(iVar1 + 0x2c) = *puVar2;
      *(undefined4 *)(iVar1 + 0x30) = puVar2[1];
      *(undefined4 *)(iVar1 + 0x34) = puVar2[2];
      dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      if (dVar3 <= (double)FLOAT_80572a00) {
        if (dVar3 <= (double)FLOAT_80572a08) {
          dVar3 = (double)(float)((double)FLOAT_80572a04 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572a04);
      }
      *(float *)(param_1[0x9a] + 0x40) = (float)dVar3;
    }
  }
  return;
}



// ===== 800938dc FUN_800938dc =====

void FUN_800938dc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x254) != 3) {
    FUN_800f35d4(param_1);
    piVar2 = (int *)(param_1 + 0x26c);
    iVar1 = 0;
    do {
      (**(code **)(*piVar2 + 0x10))(piVar2);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x2b;
    } while (iVar1 < 0xc);
  }
  return;
}



// ===== 80093948 FUN_80093948 =====

/* WARNING: Removing unreachable block (ram,0x80093a34) */
/* WARNING: Removing unreachable block (ram,0x80093958) */

void FUN_80093948(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  double in_f31;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  if ((*(int *)(param_1 + 0x254) != 3) &&
     (FUN_800f2cbc(param_1,param_2), *(int *)(param_1 + 0x1b8) == 0)) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      in_f31 = (double)DAT_803d27ac;
      local_38 = DAT_803d27a0;
      local_34 = DAT_803d27a4;
      local_30 = DAT_803d27a8;
      local_2c = *(float *)(param_1 + 0xd0);
      FUN_8004a4fc(&local_38);
    }
    if ((*(int *)(param_1 + 0x144) == 0) && (*(int *)(param_1 + 0x264) != 0)) {
      piVar2 = (int *)(param_1 + 0x26c);
      iVar1 = 0;
      do {
        (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 0x2b;
      } while (iVar1 < 0xc);
    }
    if (*(int *)(param_1 + 0xcc) != 0) {
      local_2c = (float)in_f31;
      FUN_8004a4fc(&local_38);
    }
  }
  return;
}



// ===== 80093a5c FUN_80093a5c =====

void FUN_80093a5c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x26c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0x18))(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x2b;
  } while (iVar1 < 0xc);
  FUN_800f2d8c(param_1);
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  return;
}



// ===== 80093ad4 FUN_80093ad4 =====

void FUN_80093ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int *param_12)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  if ((*(int *)(iVar2 + 0x260) == 0) &&
     (iVar3 = FUN_800f2b5c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                           ,iVar6,param_11,param_12), iVar3 != 0)) {
    *(float *)(iVar2 + 0xa0) = FLOAT_80572a0c;
    iVar3 = FUN_8007dad4(iVar6);
    *(undefined4 *)(iVar2 + 0x25c) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar2 + 0x260) = 1;
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x74,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x74);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x74,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_800d03dc(puVar5);
    }
    *(undefined4 **)(iVar2 + 0x268) = puVar5;
    iVar3 = FUN_8007dad4(iVar6);
    FUN_800d04ec((double)*(float *)(iVar3 + 0x10),(double)FLOAT_80572a10,(double)(float)param_12[1],
                 (double)FLOAT_80572a00,*(int *)(iVar2 + 0x268),iVar2,param_11);
    iVar9 = 0;
    *(undefined4 *)(iVar2 + 0x254) = 0;
    *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) | 0x20000000;
    uVar8 = 0;
    *(undefined4 *)(iVar2 + 0xa7c) = 0;
    do {
      iVar7 = *(int *)(iVar2 + 0x25c);
      if (*(int *)(&DAT_8049b004 + iVar7 * 0x38 + iVar9) != 0x2e8) {
        if ((iVar7 == 0x1e) || (iVar7 == 0x1f)) {
          bVar1 = (&DAT_80499218)[uVar8];
        }
        else {
          bVar1 = (&DAT_8049b034)[iVar7 * 0x38];
        }
        FUN_80094864(iVar2,*(int *)(&DAT_8049b004 + iVar7 * 0x38 + iVar9),(uint)bVar1,1);
      }
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 4;
    } while (uVar8 < 0xc);
    *(undefined4 *)(iVar2 + 500) = 0;
    if (*(int *)(iVar3 + 4) == 0x18) {
      *(undefined4 *)(*(int *)(iVar2 + 0x268) + 0xc) = 0;
    }
    uVar8 = countLeadingZeros(*(undefined4 *)(&DAT_80351430 + iVar6 * 4));
    *(uint *)(iVar2 + 0x264) = uVar8 >> 5;
  }
  FUN_80255a50();
  return;
}



// ===== 80093cd0 FUN_80093cd0 =====

void FUN_80093cd0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 80093d84 FUN_80093d84 =====

/* WARNING: Removing unreachable block (ram,0x8009411c) */
/* WARNING: Removing unreachable block (ram,0x80093d94) */

double FUN_80093d84(int *param_1)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  float local_30;
  
  piVar2 = DAT_804863d8;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
  local_38 = *pfVar4;
  local_34 = pfVar4[1];
  local_30 = pfVar4[2];
  FUN_802343a4(&local_38,pfVar3,&local_38);
  dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar6 <= FLOAT_80572a00) {
    dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_80572a08 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar6 = (double)(FLOAT_80572a04 + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar6 = (double)((float)dVar6 - FLOAT_80572a04);
  }
  dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
  if ((float)dVar7 <= FLOAT_80572a00) {
    dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    if (FLOAT_80572a08 < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar7 = (double)(FLOAT_80572a04 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    dVar7 = (double)((float)dVar7 - FLOAT_80572a04);
  }
  if (dVar6 <= (double)FLOAT_80572a00) {
    if ((double)FLOAT_80572a08 < dVar6) {
      dVar8 = dVar6;
    }
    else {
      dVar8 = (double)(float)((double)FLOAT_80572a04 + dVar6);
    }
  }
  else {
    dVar8 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
  }
  dVar8 = (double)(float)(dVar8 - dVar7);
  if (dVar8 <= (double)FLOAT_80572a00) {
    if (dVar8 < (double)FLOAT_80572a08) {
      dVar8 = (double)(float)(dVar8 + (double)FLOAT_80572a04);
    }
  }
  else {
    dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572a04);
  }
  dVar5 = (double)FLOAT_80572a00;
  if (dVar8 <= dVar5) {
    if (dVar6 <= dVar5) {
      if ((double)FLOAT_80572a08 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80572a04 + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_80572a00) {
      if (dVar8 < (double)FLOAT_80572a08) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80572a04);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572a04);
    }
    dVar5 = (double)FLOAT_80572a08;
    if (dVar5 < dVar8) {
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 <= dVar5) {
          dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
      dVar6 = (double)(float)(dVar6 - dVar7);
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 < (double)FLOAT_80572a08) {
          dVar6 = (double)(float)(dVar6 + (double)FLOAT_80572a04);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
    }
    else {
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 <= dVar5) {
          dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_80572a00) {
        if (fVar1 < FLOAT_80572a08) {
          fVar1 = fVar1 + FLOAT_80572a04;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572a04;
      }
      dVar6 = (double)(FLOAT_80572a04 + fVar1);
    }
  }
  else {
    if (dVar6 <= dVar5) {
      if (dVar6 <= (double)FLOAT_80572a08) {
        dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
      }
    }
    else {
      dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
    }
    fVar1 = (float)(dVar6 - dVar7);
    if (fVar1 <= FLOAT_80572a00) {
      if (fVar1 < FLOAT_80572a08) {
        fVar1 = fVar1 + FLOAT_80572a04;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572a04;
    }
    dVar6 = (double)(fVar1 - FLOAT_80572a04);
  }
  return dVar6;
}



// ===== 80094140 FUN_80094140 =====

/* WARNING: Removing unreachable block (ram,0x80094844) */
/* WARNING: Removing unreachable block (ram,0x8009483c) */
/* WARNING: Removing unreachable block (ram,0x80094834) */
/* WARNING: Removing unreachable block (ram,0x80094160) */
/* WARNING: Removing unreachable block (ram,0x80094158) */
/* WARNING: Removing unreachable block (ram,0x80094150) */

void FUN_80094140(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  int local_188 [2];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  uVar18 = FUN_802559d8();
  piVar3 = (int *)((ulonglong)uVar18 >> 0x20);
  pfVar8 = (float *)uVar18;
  uVar4 = FUN_80065070(piVar3,pfVar8);
  if (uVar4 != 0) {
    if (piVar3[0x7d] == 0) {
      iVar9 = piVar3[0x97];
      local_188[0] = DAT_80572a18;
      local_188[1] = DAT_80572a1c;
      uVar1 = (&DAT_8049b000)[iVar9 * 0x1c];
      uVar2 = *(ushort *)(&DAT_8049b002 + iVar9 * 0x38);
      switch(iVar9) {
      case 1:
        if ((1 < uVar1) || (1 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 2:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 1;
        break;
      case 3:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 4:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 5:
        if ((5 < uVar1) || (5 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 6:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 7:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 8:
        if ((5 < uVar1) || (5 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 9:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 10:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 0xb:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 0xc:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 0xd;
        break;
      case 0xd:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 0xc;
        break;
      case 0xe:
        if (3 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0xf:
        if (3 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x10:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 3;
        break;
      case 0x11:
        if (4 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x12:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x13:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x14:
        if (4 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x15:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x16:
        if (7 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 2;
        break;
      case 0x17:
        local_188[0] = 6;
        break;
      case 0x19:
        local_188[0] = 6;
        if (7 < uVar1) {
          local_188[1] = 0;
        }
        break;
      case 0x1a:
        if (5 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 0x1b;
      }
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      uVar4 = 0;
      dVar15 = (double)FLOAT_80572a20;
      local_15c = *pfVar5;
      dVar17 = (double)FLOAT_80572a28;
      local_158 = pfVar5[1];
      dVar16 = (double)FLOAT_80572a24;
      local_154 = pfVar5[2];
      iVar9 = 0;
      local_160 = FLOAT_80572a20;
      local_164 = FLOAT_80572a20;
      local_168 = FLOAT_80572a20;
      do {
        piVar10 = DAT_804863d8;
        iVar13 = *(int *)((int)local_188 + iVar9);
        if (iVar13 != -1) {
          if (iVar13 == 0) {
            pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
            local_174 = *pfVar6;
            local_170 = pfVar6[1];
            local_16c = pfVar6[2];
            FUN_802343a4(&local_174,pfVar5,&local_174);
            local_170 = (float)dVar15;
            dVar14 = FUN_80234428(&local_174);
            if (dVar14 < dVar16) {
              local_d8 = (float)dVar15;
              local_dc = (float)dVar15;
              local_e0 = (float)dVar15;
              local_a0 = (float)dVar15;
              local_a4 = (float)dVar15;
              local_a8 = (float)dVar15;
              local_e8 = 0;
              local_d4 = DAT_804890c8;
              local_d0 = DAT_804890cc;
              local_cc = DAT_804890d0;
              local_b4 = DAT_804890c8;
              local_b0 = DAT_804890cc;
              local_ac = DAT_804890d0;
              local_84 = 0;
              local_8c = 0;
              local_88 = 0;
              local_e4 = (float)dVar17;
              local_90 = (float)dVar15;
              local_94 = (float)dVar15;
              local_98 = (float)dVar15;
              local_9c = (float)dVar15;
              local_bc = (float)dVar15;
              local_c0 = (float)dVar15;
              local_c4 = (float)dVar15;
              local_c8 = (float)dVar15;
              pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
              local_168 = *pfVar5;
              local_160 = pfVar5[2];
              local_164 = local_158;
              iVar13 = FUN_8008c458(&DAT_8046d8c8,&local_e8,&local_15c,&local_168,piVar3[0x2f],2);
              if (iVar13 == 0) {
                pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                *pfVar8 = *pfVar5;
                pfVar8[1] = pfVar5[1];
                pfVar8[2] = pfVar5[2];
                break;
              }
            }
          }
          else {
            puVar12 = DAT_8046b7e4;
            while (puVar12 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)*puVar12;
              piVar10 = (int *)puVar12[2];
              puVar12 = puVar11;
              if (iVar13 == piVar10[0x97]) {
                pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                pfVar6 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
                local_180 = *pfVar6;
                local_17c = pfVar6[1];
                local_178 = pfVar6[2];
                FUN_802343a4(&local_180,pfVar5,&local_180);
                local_17c = (float)dVar15;
                dVar14 = FUN_80234428(&local_180);
                if (dVar14 < dVar16) {
                  local_140 = (float)dVar15;
                  local_144 = (float)dVar15;
                  local_148 = (float)dVar15;
                  local_108 = (float)dVar15;
                  local_10c = (float)dVar15;
                  local_110 = (float)dVar15;
                  local_150 = 0;
                  local_13c = DAT_804890c8;
                  local_138 = DAT_804890cc;
                  local_134 = DAT_804890d0;
                  local_11c = DAT_804890c8;
                  local_118 = DAT_804890cc;
                  local_114 = DAT_804890d0;
                  local_ec = 0;
                  local_f4 = 0;
                  local_f0 = 0;
                  local_14c = (float)dVar17;
                  local_f8 = (float)dVar15;
                  local_fc = (float)dVar15;
                  local_100 = (float)dVar15;
                  local_104 = (float)dVar15;
                  local_124 = (float)dVar15;
                  local_128 = (float)dVar15;
                  local_12c = (float)dVar15;
                  local_130 = (float)dVar15;
                  pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                  local_168 = *pfVar5;
                  local_160 = pfVar5[2];
                  local_164 = local_158;
                  iVar7 = FUN_8008c458(&DAT_8046d8c8,&local_150,&local_15c,&local_168,piVar3[0x2f],2
                                      );
                  if (iVar7 == 0) {
                    pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                    *pfVar8 = *pfVar5;
                    pfVar8[1] = pfVar5[1];
                    pfVar8[2] = pfVar5[2];
                    goto LAB_80094834;
                  }
                }
              }
            }
          }
        }
        uVar4 = uVar4 + 1;
        iVar9 = iVar9 + 4;
      } while (uVar4 < 2);
    }
    else {
      *pfVar8 = (float)piVar3[0x7e];
      pfVar8[1] = (float)piVar3[0x7f];
      pfVar8[2] = (float)piVar3[0x80];
    }
  }
LAB_80094834:
  FUN_80255a24();
  return;
}



// ===== 80094864 FUN_80094864 =====

undefined4 FUN_80094864(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)(&DAT_8049f1b6)[(param_2 + -0x287) * 0x10];
  iVar1 = FUN_800f31d8(param_1,param_1 + uVar3 * 0xac + 0x26c,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x25c);
    *(int *)(&DAT_8049b004 + iVar1 * 0x38 + uVar3 * 4) = param_2;
    (&DAT_8049b034)[iVar1 * 0x38] = (char)param_3;
    if ((iVar1 == 0x1e) || (iVar1 == 0x1f)) {
      (&DAT_80499218)[uVar3] = (char)param_3;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80094938 FUN_80094938 =====

void FUN_80094938(int param_1,int param_2)

{
  int iVar1;
  
  FUN_800f33a0(param_1,(int *)(param_1 + param_2 * 0xac + 0x26c));
  iVar1 = *(int *)(param_1 + 0x25c);
  *(undefined4 *)(&DAT_8049b004 + iVar1 * 0x38 + param_2 * 4) = 0x2e8;
  (&DAT_8049b034)[iVar1 * 0x38] = 0xff;
  if ((iVar1 == 0x1e) || (iVar1 == 0x1f)) {
    (&DAT_80499218)[param_2] = 0xff;
  }
  return;
}



// ===== 800949d0 FUN_800949d0 =====

void FUN_800949d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 800949e4 FUN_800949e4 =====

int FUN_800949e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80094a24 FUN_80094a24 =====

void FUN_80094a24(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  return;
}



// ===== 80094a38 FUN_80094a38 =====

undefined4 FUN_80094a38(void)

{
  return 0;
}



// ===== 80094a40 FUN_80094a40 =====

void FUN_80094a40(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  FUN_80094a38();
  return;
}



// ===== 80094a50 FUN_80094a50 =====

void FUN_80094a50(double param_1,double param_2,double param_3,int param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9,
                 undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  
  fVar10 = FLOAT_80572a30;
  uVar1 = *param_8;
  uVar2 = param_8[1];
  uVar3 = param_8[2];
  uVar4 = *param_7;
  uVar5 = param_7[1];
  uVar6 = param_7[2];
  uVar7 = *param_6;
  uVar8 = param_6[1];
  uVar9 = param_6[2];
  *(float *)(param_4 + 0x108) = (float)param_2;
  *(undefined4 *)(param_4 + 0xfc) = uVar1;
  *(undefined4 *)(param_4 + 0x100) = uVar2;
  *(undefined4 *)(param_4 + 0x104) = uVar3;
  *(undefined4 *)(param_4 + 0xf0) = uVar4;
  *(undefined4 *)(param_4 + 0xf4) = uVar5;
  *(undefined4 *)(param_4 + 0xf8) = uVar6;
  *(undefined4 *)(param_4 + 0xe4) = uVar7;
  *(undefined4 *)(param_4 + 0xe8) = uVar8;
  *(undefined4 *)(param_4 + 0xec) = uVar9;
  *(undefined4 *)(param_4 + 0x10c) = param_11;
  *(float *)(param_4 + 0x110) = fVar10;
  FUN_8006f570(param_1,param_3,param_4,1,param_6,param_5,param_9,param_10);
  FUN_8006ff58(param_4);
  *(undefined4 *)(param_4 + 0x40) = 2;
  return;
}



// ===== 80094b00 FUN_80094b00 =====

void FUN_80094b00(int param_1)

{
  double dVar1;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_80234380((float *)(param_1 + 0xf0),(float *)(param_1 + 0xfc),(float *)(param_1 + 0xf0));
  FUN_80234380((float *)(param_1 + 8),(float *)(param_1 + 0xf0),(float *)(param_1 + 8));
  local_18 = *(float *)(param_1 + 8);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(undefined4 *)(param_1 + 0x10);
  FUN_802343a4(&local_18,(float *)(param_1 + 0xe4),&local_18);
  dVar1 = FUN_80234428(&local_18);
  if ((double)(*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108)) < dVar1) {
    FUN_80094ba8(param_1);
  }
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) + FLOAT_80572a34;
  FUN_8006f778();
  return;
}



// ===== 80094ba8 FUN_80094ba8 =====

void FUN_80094ba8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))(piVar1,param_1);
  }
  FUN_8006ff00(param_1);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x34) == 1) {
      FUN_80157f30(piVar1);
    }
    else if (*(int *)(param_1 + 0x34) == 4) {
      FUN_80157f30(piVar1);
    }
    else {
      FUN_80157e6c(piVar1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



// ===== 80094c38 FUN_80094c38 =====

void FUN_80094c38(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    FUN_800d783c(0x19,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (*(int *)(param_1 + 0x34) == 4) {
    FUN_800d783c(0x57,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}



// ===== 80094c8c FUN_80094c8c =====

void FUN_80094c8c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    FUN_800d783c(0x19,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (*(int *)(param_1 + 0x34) == 4) {
    FUN_800d783c(0x57,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}



// ===== 80094ce4 FUN_80094ce4 =====

int FUN_80094ce4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  do {
    uVar4 = iVar2 + *(int *)(iVar2 + 8) * 0x10 + 0x20;
    iVar1 = param_2 * ((int)(param_2 + ((int)uVar4 >> 4) +
                                       (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0) + -1) / param_2)
            * 0x10;
    uVar4 = iVar1 - uVar4;
    if (param_3 <=
        (int)((*(int *)(iVar2 + 0xc) -
              (((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0))) + -1)) {
      *(int *)(iVar1 + -0x10) = iVar2;
      iVar3 = iVar1 + -0x10;
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar1 + -0xc) = iVar3;
      *(int *)(iVar1 + -8) = param_3;
      uVar4 = *(int *)(iVar1 + -0xc) - iVar3;
      *(uint *)(iVar1 + -4) =
           ((((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0)) - param_3) + -1;
      uVar4 = *(int *)(iVar2 + 4) - iVar2;
      *(uint *)(iVar2 + 0xc) =
           ((((int)uVar4 >> 4) + (uint)((int)uVar4 < 0 && (uVar4 & 0xf) != 0)) - *(int *)(iVar2 + 8)
           ) + -1;
      *(int *)(param_1 + 0x10) = iVar3;
      return iVar3;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != *(int *)(param_1 + 0x10));
  return 0;
}



// ===== 80094db4 FUN_80094db4 =====

void FUN_80094db4(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_2;
  param_1[3] = param_2 + param_3 * 0x10 + -0x10;
  FUN_80094dd4((int)param_1);
  return;
}



// ===== 80094dd4 FUN_80094dd4 =====

void FUN_80094dd4(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  piVar3 = *(int **)(param_1 + 0xc);
  puVar2[1] = piVar3;
  uVar1 = (int)piVar3 - (int)puVar2;
  *puVar2 = piVar3;
  puVar2[2] = 0;
  puVar2[3] = ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0) + -1;
  piVar3[1] = (int)puVar2;
  *piVar3 = (int)puVar2;
  piVar3[2] = 0;
  piVar3[3] = 0;
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  return;
}



// ===== 80094e18 FUN_80094e18 =====

int FUN_80094e18(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(*(int *)(param_1 + 8) + 4); iVar1 != *(int *)(param_1 + 0xc);
      iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// ===== 80094e44 FUN_80094e44 =====

int FUN_80094e44(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  for (iVar2 = *(int *)(*(int *)(param_1 + 8) + 4); iVar2 != *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(iVar2 + 4)) {
    if (iVar1 < *(int *)(iVar2 + 0xc)) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
  }
  return iVar1;
}



// ===== 80094e80 FUN_80094e80 =====

int FUN_80094e80(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_80094ce4(param_1,param_2 >> 4,param_3 + 0xfU >> 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}



// ===== 80094ec0 FUN_80094ec0 =====

void FUN_80094ec0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + -0x10);
  *(undefined4 *)(*(int *)(param_2 + -0x10) + 4) = *(undefined4 *)(param_2 + -0xc);
  **(undefined4 **)(param_2 + -0xc) = *(undefined4 *)(param_2 + -0x10);
  iVar2 = *(int *)(param_2 + -0x10);
  uVar1 = *(int *)(iVar2 + 4) - iVar2;
  *(uint *)(iVar2 + 0xc) =
       ((((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0)) - *(int *)(iVar2 + 8)) +
       -1;
  return;
}



// ===== 80094f08 FUN_80094f08 =====

int FUN_80094f08(int param_1)

{
  FUN_8007ae0c((undefined4 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  return param_1;
}



// ===== 80094f54 FUN_80094f54 =====

int FUN_80094f54(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((undefined4 *)(param_1 + 0xd8) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0xd8),0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80095014 FUN_80095014 =====

void FUN_80095014(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  
  uVar33 = FUN_802559d8();
  puVar17 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
  puVar18 = (undefined4 *)uVar33;
  local_4c = puVar18[0x12];
  bVar1 = *(byte *)(puVar18 + 0x13);
  local_14c = (uint)bVar1;
  puVar17[0x10] = puVar18[0x10];
  bVar2 = *(byte *)((int)puVar18 + 0x4d);
  local_148 = (uint)bVar2;
  puVar17[0x12] = local_4c;
  bVar3 = *(byte *)((int)puVar18 + 0x4e);
  local_144 = (uint)bVar3;
  *(byte *)(puVar17 + 0x13) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x4f);
  local_140 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x4d) = bVar2;
  bVar2 = *(byte *)(puVar18 + 0x14);
  local_13c = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x4e) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x51);
  local_138 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x4f) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x52);
  local_134 = (uint)bVar1;
  *(byte *)(puVar17 + 0x14) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x53);
  local_130 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x51) = bVar3;
  bVar3 = *(byte *)(puVar18 + 0x15);
  local_12c = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x52) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x55);
  local_128 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x53) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x56);
  local_124 = (uint)bVar2;
  *(byte *)(puVar17 + 0x15) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x57);
  local_120 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x55) = bVar1;
  bVar1 = *(byte *)(puVar18 + 0x16);
  local_11c = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x56) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x59);
  local_118 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x57) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x5a);
  local_114 = (uint)bVar3;
  *(byte *)(puVar17 + 0x16) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x5b);
  local_110 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x59) = bVar2;
  bVar2 = *(byte *)(puVar18 + 0x17);
  local_10c = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x5a) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x5d);
  local_108 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x5b) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x5e);
  local_104 = (uint)bVar1;
  *(byte *)(puVar17 + 0x17) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x5f);
  local_100 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x5d) = bVar3;
  bVar3 = *(byte *)(puVar18 + 0x18);
  local_fc = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x5e) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x61);
  local_f8 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x5f) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x62);
  local_f4 = (uint)bVar2;
  *(byte *)(puVar17 + 0x18) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 99);
  local_f0 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x61) = bVar1;
  bVar1 = *(byte *)(puVar18 + 0x19);
  local_ec = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x62) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x65);
  local_e8 = (uint)bVar2;
  *(byte *)((int)puVar17 + 99) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x66);
  local_e4 = (uint)bVar3;
  *(byte *)(puVar17 + 0x19) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x67);
  local_e0 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x65) = bVar2;
  bVar2 = *(byte *)(puVar18 + 0x1a);
  local_dc = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x66) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x69);
  local_d8 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x67) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x6a);
  local_d4 = (uint)bVar1;
  *(byte *)(puVar17 + 0x1a) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x6b);
  local_d0 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x69) = bVar3;
  bVar3 = *(byte *)(puVar18 + 0x1b);
  local_cc = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x6a) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x6d);
  local_c8 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x6b) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x6e);
  local_c4 = (uint)bVar2;
  *(byte *)(puVar17 + 0x1b) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x6f);
  local_c0 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x6d) = bVar1;
  bVar1 = *(byte *)(puVar18 + 0x1c);
  local_bc = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x6e) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x71);
  local_b8 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x6f) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x72);
  local_b4 = (uint)bVar3;
  *(byte *)(puVar17 + 0x1c) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x73);
  local_b0 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x71) = bVar2;
  bVar2 = *(byte *)(puVar18 + 0x1d);
  local_ac = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x72) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x75);
  local_a8 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x73) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x76);
  local_a4 = (uint)bVar1;
  *(byte *)(puVar17 + 0x1d) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x77);
  local_a0 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x75) = bVar3;
  bVar3 = *(byte *)(puVar18 + 0x1e);
  local_9c = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x76) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x79);
  local_98 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x77) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x7a);
  local_94 = (uint)bVar2;
  *(byte *)(puVar17 + 0x1e) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x7b);
  local_90 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x79) = bVar1;
  bVar1 = *(byte *)(puVar18 + 0x1f);
  local_8c = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x7a) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x7d);
  local_88 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x7b) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x7e);
  local_84 = (uint)bVar3;
  *(byte *)(puVar17 + 0x1f) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x7f);
  local_80 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x7d) = bVar2;
  bVar2 = *(byte *)(puVar18 + 0x20);
  local_7c = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x7e) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x81);
  local_78 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x7f) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x82);
  local_74 = (uint)bVar1;
  *(byte *)(puVar17 + 0x20) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x83);
  local_70 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x81) = bVar3;
  bVar3 = *(byte *)(puVar18 + 0x21);
  local_6c = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x82) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x85);
  local_68 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x83) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x86);
  local_64 = (uint)bVar2;
  *(byte *)(puVar17 + 0x21) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x87);
  local_60 = (uint)bVar3;
  *(byte *)((int)puVar17 + 0x85) = bVar1;
  bVar1 = *(byte *)(puVar18 + 0x22);
  local_5c = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x86) = bVar2;
  bVar2 = *(byte *)((int)puVar18 + 0x89);
  local_58 = (uint)bVar2;
  *(byte *)((int)puVar17 + 0x87) = bVar3;
  bVar3 = *(byte *)((int)puVar18 + 0x8a);
  local_54 = (uint)bVar3;
  *(byte *)(puVar17 + 0x22) = bVar1;
  bVar1 = *(byte *)((int)puVar18 + 0x8b);
  local_50 = (uint)bVar1;
  *(byte *)((int)puVar17 + 0x89) = bVar2;
  uVar28 = *puVar18;
  uVar4 = *(undefined1 *)(puVar18 + 1);
  uVar5 = *(undefined1 *)((int)puVar18 + 5);
  uVar6 = *(undefined1 *)((int)puVar18 + 6);
  uVar7 = *(undefined1 *)((int)puVar18 + 7);
  uVar8 = *(undefined1 *)(puVar18 + 2);
  uVar9 = *(undefined1 *)((int)puVar18 + 9);
  uVar10 = *(undefined1 *)((int)puVar18 + 10);
  uVar11 = *(undefined1 *)((int)puVar18 + 0xb);
  uVar12 = *(undefined1 *)(puVar18 + 3);
  uVar29 = puVar18[4];
  uVar30 = puVar18[5];
  uVar31 = puVar18[6];
  uVar32 = puVar18[7];
  uVar26 = puVar18[8];
  uVar25 = puVar18[9];
  uVar24 = puVar18[10];
  uVar23 = puVar18[0xb];
  uVar22 = puVar18[0xc];
  uVar21 = puVar18[0xd];
  uVar20 = puVar18[0xe];
  uVar19 = puVar18[0xf];
  uVar27 = puVar18[0x11];
  *(byte *)((int)puVar17 + 0x8a) = bVar3;
  puVar17[0x42] = 0;
  *puVar17 = uVar28;
  *(undefined1 *)(puVar17 + 1) = uVar4;
  *(undefined1 *)((int)puVar17 + 5) = uVar5;
  *(undefined1 *)((int)puVar17 + 6) = uVar6;
  *(undefined1 *)((int)puVar17 + 7) = uVar7;
  *(undefined1 *)(puVar17 + 2) = uVar8;
  *(undefined1 *)((int)puVar17 + 9) = uVar9;
  *(undefined1 *)((int)puVar17 + 10) = uVar10;
  *(undefined1 *)((int)puVar17 + 0xb) = uVar11;
  *(undefined1 *)(puVar17 + 3) = uVar12;
  puVar17[4] = uVar29;
  puVar17[5] = uVar30;
  puVar17[6] = uVar31;
  puVar17[7] = uVar32;
  puVar17[8] = uVar26;
  puVar17[9] = uVar25;
  puVar17[10] = uVar24;
  puVar17[0xb] = uVar23;
  puVar17[0xc] = uVar22;
  puVar17[0xd] = uVar21;
  puVar17[0xe] = uVar20;
  puVar17[0xf] = uVar19;
  puVar17[0x11] = uVar27;
  *(byte *)((int)puVar17 + 0x8b) = bVar1;
  uVar32 = puVar18[0x24];
  uVar31 = puVar18[0x25];
  uVar30 = puVar18[0x26];
  uVar29 = puVar18[0x27];
  uVar28 = puVar18[0x28];
  uVar27 = puVar18[0x29];
  uVar26 = puVar18[0x2a];
  uVar25 = puVar18[0x2b];
  uVar24 = puVar18[0x2c];
  uVar23 = puVar18[0x2d];
  uVar22 = puVar18[0x2e];
  uVar15 = *(undefined2 *)(puVar18 + 0x2f);
  uVar16 = *(undefined2 *)((int)puVar18 + 0xbe);
  uVar13 = *(undefined2 *)(puVar18 + 0x30);
  uVar14 = *(undefined2 *)((int)puVar18 + 0xc2);
  uVar19 = puVar18[0x31];
  uVar20 = puVar18[0x32];
  uVar21 = puVar18[0x33];
  puVar17[0x23] = puVar18[0x23];
  puVar17[0x24] = uVar32;
  puVar17[0x25] = uVar31;
  puVar17[0x26] = uVar30;
  puVar17[0x27] = uVar29;
  puVar17[0x28] = uVar28;
  puVar17[0x29] = uVar27;
  puVar17[0x2a] = uVar26;
  puVar17[0x2b] = uVar25;
  puVar17[0x2c] = uVar24;
  puVar17[0x2d] = uVar23;
  puVar17[0x2e] = uVar22;
  *(undefined2 *)(puVar17 + 0x2f) = uVar15;
  *(undefined2 *)((int)puVar17 + 0xbe) = uVar16;
  *(undefined2 *)(puVar17 + 0x30) = uVar13;
  *(undefined2 *)((int)puVar17 + 0xc2) = uVar14;
  puVar17[0x31] = uVar19;
  puVar17[0x32] = uVar20;
  puVar17[0x33] = uVar21;
  FUN_8009561c((int)puVar17);
  *(undefined2 *)(puVar17 + 0x40) = 5;
  *(short *)((int)puVar17 + 0x102) = *(short *)(puVar17 + 0x30) * 100;
  if (puVar17[0x44] == -1) {
    local_150 = puVar18[0x33];
    local_154 = puVar18[0x32];
    local_158 = (float)puVar18[0x31];
    uVar19 = FUN_8010a814(-0x7fb46260,0x2b04,&local_158);
    puVar17[0x44] = uVar19;
  }
  puVar17[0x43] = 0;
  FUN_80096640((int)puVar17);
  FUN_80255a24();
  return;
}



// ===== 8009561c FUN_8009561c =====

void FUN_8009561c(int param_1)

{
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  FUN_8000443c(param_1 + 0xd4,0,4);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_8007ae84((undefined4 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}



// ===== 8009569c FUN_8009569c =====

void FUN_8009569c(int param_1)

{
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  return;
}



// ===== 800956e8 FUN_800956e8 =====

void FUN_800956e8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_805706e8 == *(byte *)(param_1 + 4)) &&
     (uVar2 = *(uint *)(param_1 + 0xd4) & 0xbfffffff, *(uint *)(param_1 + 0xd4) = uVar2,
     (int)uVar2 < 0)) {
    if (FLOAT_80572a38 < *(float *)(param_1 + 0x104)) {
      *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0x104) - FLOAT_80572a3c;
    }
    else {
      FUN_80096620(param_1,0);
    }
    if (FLOAT_80572a40 <
        (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x100)) - DOUBLE_80572a48))
    {
      *(ushort *)(param_1 + 0x100) = *(ushort *)(param_1 + 0x100) - 1;
    }
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 == 2) {
      if (*(int *)(param_1 + 0xf8) == 0) {
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        uVar2 = FUN_8009580c(param_1);
        if (uVar2 != 0) {
          FUN_800958f0(param_1);
        }
      }
      else if (-1 < iVar1) {
        uVar2 = FUN_80095854(param_1);
        if (uVar2 == 0) {
          FUN_800958f0(param_1);
        }
        else {
          FUN_800958dc(param_1);
        }
      }
    }
  }
  return;
}



// ===== 8009580c FUN_8009580c =====

uint FUN_8009580c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xd4) < 0) {
    uVar1 = FUN_800960b0(param_1,DAT_804863d8);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80095854 FUN_80095854 =====

uint FUN_80095854(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xd4) < 0) {
    if ((DAT_8057118c & 0x20000) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_800960b0(param_1,DAT_804863d8);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = (*(uint *)(param_1 + 0xf8) | ~(uint)*(byte *)(param_1 + 6)) -
                (*(uint *)(param_1 + 0xf8) - (uint)*(byte *)(param_1 + 6) >> 1) >> 0x1f;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800958dc FUN_800958dc =====

void FUN_800958dc(int param_1)

{
  *(undefined4 *)(param_1 + 0xd0) = 2;
  *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0xbe);
  return;
}



// ===== 800958f0 FUN_800958f0 =====

void FUN_800958f0(int param_1)

{
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  uint uStack_14;
  
  *(undefined4 *)(param_1 + 0xd0) = 1;
  if ((DAT_8057118c & 0x20000) != 0) {
    uStack_14 = (uint)*(ushort *)(param_1 + 0x100);
    if (uStack_14 == 0) {
      FUN_800959e0();
    }
    else {
      local_18 = 0x43300000;
      if (FLOAT_80572a40 == (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80572a48)) {
        local_20 = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
        local_28 = *(undefined4 *)(param_1 + 0xc4);
        local_24 = *(float *)(param_1 + 200) + FLOAT_80572a54;
        FUN_800d783c(0x70,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if ((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x100)) - DOUBLE_80572a48)
          <= FLOAT_80572a40) {
        *(ushort *)(param_1 + 0x100) = *(ushort *)(param_1 + 0x100) - 1;
      }
    }
  }
  return;
}



// ===== 800959e0 FUN_800959e0 =====

/* WARNING: Removing unreachable block (ram,0x80095f38) */
/* WARNING: Removing unreachable block (ram,0x80095f30) */
/* WARNING: Removing unreachable block (ram,0x80095f28) */
/* WARNING: Removing unreachable block (ram,0x80095f20) */
/* WARNING: Removing unreachable block (ram,0x80095f18) */
/* WARNING: Removing unreachable block (ram,0x80095f10) */
/* WARNING: Removing unreachable block (ram,0x80095f08) */
/* WARNING: Removing unreachable block (ram,0x80095f00) */
/* WARNING: Removing unreachable block (ram,0x80095ef8) */
/* WARNING: Removing unreachable block (ram,0x80095a30) */
/* WARNING: Removing unreachable block (ram,0x80095a28) */
/* WARNING: Removing unreachable block (ram,0x80095a20) */
/* WARNING: Removing unreachable block (ram,0x80095a18) */
/* WARNING: Removing unreachable block (ram,0x80095a10) */
/* WARNING: Removing unreachable block (ram,0x80095a08) */
/* WARNING: Removing unreachable block (ram,0x80095a00) */
/* WARNING: Removing unreachable block (ram,0x800959f8) */
/* WARNING: Removing unreachable block (ram,0x800959f0) */

void FUN_800959e0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_f23;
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
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined1 local_cb;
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
  *(undefined2 *)(iVar3 + 0x100) = *(undefined2 *)(iVar3 + 0xbe);
  uVar4 = FUN_80095f58(iVar3);
  if (uVar4 == 0) {
    dVar14 = (double)FLOAT_80572a38;
    dVar15 = (double)FLOAT_80572a58;
    dVar16 = (double)FLOAT_80572a5c;
    dVar17 = (double)FLOAT_80572a60;
    iVar10 = 0;
    dVar18 = (double)FLOAT_80572a50;
    dVar19 = (double)FLOAT_80572a6c;
    dVar20 = (double)FLOAT_80572a68;
    dVar21 = (double)FLOAT_80572a64;
    for (uVar4 = 0; uVar4 < *(byte *)(iVar3 + 6); uVar4 = uVar4 + 1) {
      local_e0 = (float)dVar14;
      local_dc = (float)dVar14;
      local_d8 = (float)dVar14;
      local_d4 = (float)dVar14;
      local_d0 = 0;
      local_cc = 0;
      local_cb = 0;
      iVar5 = FUN_80095ff0(iVar3,&local_e0,uVar4);
      if ((iVar5 == 0) ||
         (piVar6 = FUN_800eb4f0((int)*(char *)(iVar3 + (uint)*(byte *)((uint)*(byte *)(iVar3 + 5) *
                                                                       0x10 + iVar10 + iVar3 + 0x4c)
                                              + 7),*(undefined4 *)(iVar3 + 0xf8),&local_e0,iVar3),
         piVar6 == (int *)0x0)) break;
      FUN_80095f84(iVar3,(int)piVar6);
      piVar6[0x5b] = (int)(float)((double)(float)piVar6[0x5b] + dVar15);
      if (piVar6[0x52] < 0) {
        piVar6[0x96] = 0;
      }
      else {
        piVar6[0x33] = 1;
        piVar6[0x94] = (int)(float)dVar16;
        piVar6[0x34] = (int)(float)dVar16;
      }
      piVar6[0x52] = piVar6[0x52] | 0x2000000;
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
      local_ec = *puVar7;
      local_e8 = (float)((double)(float)piVar6[0x2d] * dVar17 + (double)(float)puVar7[1]);
      local_e4 = (float)((double)(float)puVar7[2] + dVar18);
      FUN_800d783c(0x74,&local_ec,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int *)(iVar3 + 0xf8) = *(int *)(iVar3 + 0xf8) + 1;
      cVar1 = *(char *)(iVar3 + (uint)*(byte *)((uint)*(byte *)(iVar3 + 5) * 0x10 + iVar10 + iVar3 +
                                               0x4c) + 7);
      (&DAT_8048645c)[cVar1] = (&DAT_8048645c)[cVar1] | 1;
      piVar2 = DAT_804863d8;
      if (-1 < piVar6[0x52]) {
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
        pfVar9 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        local_f8 = *pfVar9;
        local_f4 = pfVar9[1];
        local_f0 = pfVar9[2];
        FUN_802343a4(&local_f8,pfVar8,&local_f8);
        dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
        if ((double)(float)dVar12 <= dVar21) {
          dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
          if (dVar19 < (double)(float)dVar12) {
            dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
            dVar12 = (double)(float)dVar12;
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
            dVar12 = (double)(float)(dVar20 + (double)(float)dVar12);
          }
        }
        else {
          dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
          dVar12 = (double)(float)((double)(float)dVar12 - dVar20);
        }
        dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
        if ((double)(float)dVar13 <= dVar21) {
          dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
          if (dVar19 < (double)(float)dVar13) {
            dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
            dVar13 = (double)(float)dVar13;
          }
          else {
            dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
            dVar13 = (double)(float)(dVar20 + (double)(float)dVar13);
          }
        }
        else {
          dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
          dVar13 = (double)(float)((double)(float)dVar13 - dVar20);
        }
        if (dVar12 <= dVar21) {
          if (dVar19 < dVar12) {
            dVar11 = dVar12;
          }
          else {
            dVar11 = (double)(float)(dVar20 + dVar12);
          }
        }
        else {
          dVar11 = (double)(float)(dVar12 - dVar20);
        }
        dVar11 = (double)(float)(dVar11 - dVar13);
        if (dVar11 <= dVar21) {
          if (dVar11 < dVar19) {
            dVar11 = (double)(float)(dVar11 + dVar20);
          }
        }
        else {
          dVar11 = (double)(float)(dVar11 - dVar20);
        }
        if (dVar11 <= dVar21) {
          if (dVar12 <= dVar21) {
            if (dVar19 < dVar12) {
              dVar11 = dVar12;
            }
            else {
              dVar11 = (double)(float)(dVar20 + dVar12);
            }
          }
          else {
            dVar11 = (double)(float)(dVar12 - dVar20);
          }
          dVar11 = (double)(float)(dVar11 - dVar13);
          if (dVar11 <= dVar21) {
            if (dVar11 < dVar19) {
              dVar11 = (double)(float)(dVar11 + dVar20);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - dVar20);
          }
          if (dVar19 < dVar11) {
            if (dVar12 <= dVar21) {
              if (dVar12 <= dVar19) {
                dVar12 = (double)(float)(dVar20 + dVar12);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar12 - dVar13);
            if (dVar12 <= dVar21) {
              if (dVar12 < dVar19) {
                dVar12 = (double)(float)(dVar12 + dVar20);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
          }
          else {
            if (dVar12 <= dVar21) {
              if (dVar12 <= dVar19) {
                dVar12 = (double)(float)(dVar20 + dVar12);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar12 - dVar13);
            if (dVar12 <= dVar21) {
              if (dVar12 < dVar19) {
                dVar12 = (double)(float)(dVar12 + dVar20);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar20 + dVar12);
          }
        }
        else {
          if (dVar12 <= dVar21) {
            if (dVar12 <= dVar19) {
              dVar12 = (double)(float)(dVar20 + dVar12);
            }
          }
          else {
            dVar12 = (double)(float)(dVar12 - dVar20);
          }
          dVar12 = (double)(float)(dVar12 - dVar13);
          if (dVar12 <= dVar21) {
            if (dVar12 < dVar19) {
              dVar12 = (double)(float)(dVar12 + dVar20);
            }
          }
          else {
            dVar12 = (double)(float)(dVar12 - dVar20);
          }
          dVar12 = (double)(float)(dVar12 - dVar20);
        }
        (**(code **)(*piVar6 + 0x24))(dVar12,piVar6);
      }
      iVar10 = iVar10 + 4;
      DAT_805711b8 = DAT_805711b8 + 1;
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80095f58 FUN_80095f58 =====

uint FUN_80095f58(int param_1)

{
  return (*(uint *)(param_1 + 0xfc) | ~(uint)*(ushort *)(param_1 + 0xbc)) -
         (*(uint *)(param_1 + 0xfc) - (uint)*(ushort *)(param_1 + 0xbc) >> 1) >> 0x1f;
}



// ===== 80095f78 FUN_80095f78 =====

void FUN_80095f78(int param_1)

{
  *(undefined2 *)(param_1 + 0x100) = 0xb4;
  return;
}



// ===== 80095f84 FUN_80095f84 =====

void FUN_80095f84(int param_1,int param_2)

{
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  FUN_8007b03c((int *)(param_1 + 0xd8),param_2);
  *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0xdc);
  FUN_8007b03c(&DAT_8046ad74,param_2);
  *(undefined4 *)(param_2 + 0x15c) = DAT_8046ad78;
  return;
}



// ===== 80095ff0 FUN_80095ff0 =====

undefined4 FUN_80095ff0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80572a38;
  iVar1 = param_3 * 4;
  iVar3 = param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4d) *
                    0xc;
  *param_2 = *(undefined4 *)(iVar3 + 0x8c);
  param_2[1] = *(undefined4 *)(iVar3 + 0x90);
  param_2[2] = *(undefined4 *)(iVar3 + 0x94);
  param_2[3] = fVar2;
  *(undefined1 *)(param_2 + 5) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4e);
  *(undefined1 *)((int)param_2 + 0x15) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4f);
  if (DAT_805711b8 < 0x5f5e101) {
    param_2[4] = 99999999;
  }
  else {
    param_2[4] = DAT_805711b8;
  }
  return 1;
}



// ===== 8009608c FUN_8009608c =====

void FUN_8009608c(int param_1)

{
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  if (*(int *)(param_1 + 0xf8) == 0) {
    return;
  }
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
  return;
}



// ===== 800960b0 FUN_800960b0 =====

/* WARNING: Removing unreachable block (ram,0x80096248) */
/* WARNING: Removing unreachable block (ram,0x80096240) */
/* WARNING: Removing unreachable block (ram,0x800960c8) */
/* WARNING: Removing unreachable block (ram,0x800960c0) */

undefined4 FUN_800960b0(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  
  dVar5 = (double)FLOAT_80572a38;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_2 + 0x28))(param_2);
        dVar4 = (double)(*(float *)(param_1 + 0x18) - *(float *)(iVar1 + 8));
        pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        local_48 = *(float *)(param_1 + 0x14) - *pfVar2;
        local_44 = (float)dVar5;
        local_40 = (float)dVar4;
        dVar4 = FUN_80234428(&local_48);
        if (dVar4 <= (double)(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c))) {
          return 1;
        }
      }
      else if ((((iVar1 == 1) &&
                (pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2),
                *(float *)(param_1 + 0x14) <= *pfVar2)) &&
               (pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2),
               *pfVar2 <= *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x20))) &&
              ((iVar1 = (**(code **)(*param_2 + 0x28))(param_2),
               *(float *)(param_1 + 0x18) <= *(float *)(iVar1 + 8) &&
               (iVar1 = (**(code **)(*param_2 + 0x28))(param_2),
               *(float *)(iVar1 + 8) <= *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x1c)))))
      {
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 0x14;
    if (2 < uVar3) {
      return 0;
    }
  } while( true );
}



// ===== 8009626c thunk_FUN_8009561c =====

void thunk_FUN_8009561c(int param_1)

{
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  FUN_8000443c(param_1 + 0xd4,0,4);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_8007ae84((undefined4 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}



// ===== 80096270 FUN_80096270 =====

void FUN_80096270(int param_1)

{
  undefined4 uVar1;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x110) == -1) {
    local_10 = *(undefined4 *)(param_1 + 0xcc);
    local_14 = *(undefined4 *)(param_1 + 200);
    local_18 = *(float *)(param_1 + 0xc4);
    uVar1 = FUN_8010a814(-0x7fb46260,0x2b04,&local_18);
    *(undefined4 *)(param_1 + 0x110) = uVar1;
  }
  return;
}



// ===== 800962d4 FUN_800962d4 =====

void FUN_800962d4(int param_1)

{
  undefined4 local_18;
  float local_14;
  float local_10;
  
  *(undefined4 *)(param_1 + 0xd0) = 3;
  FUN_8007b03c((int *)&DAT_8046d89c,param_1);
  local_10 = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
  local_18 = *(undefined4 *)(param_1 + 0xc4);
  local_14 = *(float *)(param_1 + 200) + FLOAT_80572a70;
  FUN_800d783c(0x72,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  return;
}



// ===== 80096380 FUN_80096380 =====

/* WARNING: Removing unreachable block (ram,0x800964b8) */
/* WARNING: Removing unreachable block (ram,0x800964ac) */

void FUN_80096380(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  double in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((((param_2 != 0) && (uVar3 = *(uint *)(param_1 + 0xd4), (int)uVar3 < 0)) &&
       (-1 < (int)(uVar3 << 2 | uVar3 >> 0x1e))) && (*(int *)(param_1 + 0xd0) != 3)) &&
     (((piVar1 = *(int **)(param_2 + 0x2c), piVar1 == (int *)0x0 || (piVar1[0x2e] == 0)) ||
      ((piVar1[0x2e] != 2 || (iVar2 = (**(code **)(*piVar1 + 0x140))(), iVar2 != 0)))))) {
    local_2c = 0;
    local_2b = 0;
    local_2a = 0;
    local_29 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = FLOAT_80572a38;
    local_1c = DAT_804890c8;
    local_18 = DAT_804890cc;
    local_14 = DAT_804890d0;
    local_26 = *(undefined2 *)(param_1 + 0xc2);
    uVar3 = FUN_8006ebd8(param_2);
    local_3c = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
    local_40 = (float)((double)*(float *)(param_1 + 200) + (double)FLOAT_80572a74);
    local_44 = *(float *)(param_1 + 0xc4);
    local_38 = local_44;
    local_34 = local_40;
    local_30 = local_3c;
    FUN_800d7d2c((double)FLOAT_80572a3c,(double)local_44,(double)*(float *)(param_1 + 200),in_f4,
                 in_f5,in_f6,in_f7,in_f8,(uVar3 & 0xffff) / 100,&local_44,0);
    iVar2 = FUN_8007f0c4(param_2,0);
    if ((&DAT_8035616c)[iVar2] == 0) {
      piVar1 = FUN_800d783c(iVar2,param_3,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar1 = FUN_800d7768(iVar2,param_3,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    iVar2 = FUN_8007f03c(param_2,0);
    if ((piVar1 != (int *)0x0) && (iVar2 != -1)) {
      iVar2 = FUN_8010b43c(&DAT_804b9da0,iVar2);
      piVar1[8] = iVar2;
      piVar1[9] = 0;
    }
    iVar2 = (int)*(short *)(param_1 + 0xc0) + (int)(short)-(short)((uVar3 & 0xffff) / 100);
    if (iVar2 < *(short *)(param_1 + 0x102)) {
      *(ushort *)(param_1 + 0xc0) = (ushort)iVar2 & ~(ushort)(iVar2 >> 0x1f);
    }
    else {
      *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0x102);
    }
    if (*(short *)(param_1 + 0xc0) < 1) {
      FUN_800962d4(param_1);
      *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) & 0x7fffffff;
    }
  }
  return;
}



// ===== 80096620 FUN_80096620 =====

void FUN_80096620(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xd4) = (param_2 & 1) << 0x1d | *(uint *)(param_1 + 0xd4) & 0xdfffffff;
  if (param_2 == 0) {
    return;
  }
  *(float *)(param_1 + 0x104) = FLOAT_80572a78;
  return;
}



// ===== 80096640 FUN_80096640 =====

void FUN_80096640(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28 [5];
  
  iVar4 = -1;
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1) {
    iVar2 = (int)*(char *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 5) * 0x10 +
                                                     iVar5 + param_1 + 0x4c) + 7);
    local_28[0] = iVar2;
    iVar1 = FUN_80149544(local_28);
    if (iVar4 < iVar1) {
      *(int *)(param_1 + 0x114) = iVar2;
      iVar4 = iVar1;
    }
    iVar5 = iVar5 + 4;
  }
  return;
}



// ===== 800966c8 FUN_800966c8 =====

undefined4 FUN_800966c8(int param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  local_8[0] = *(int *)(param_1 + 0x114);
  if (local_8[0] == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80149544(local_8);
  }
  return uVar1;
}



// ===== 80096704 FUN_80096704 =====

/* WARNING: Removing unreachable block (ram,0x800968a0) */
/* WARNING: Removing unreachable block (ram,0x80096714) */

void FUN_80096704(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int *param_5,
                 undefined4 param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = *param_4;
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  *(float *)(iVar6 + 0xe4) = *param_3;
  local_5c = *param_3;
  *(float *)(iVar6 + 0xe8) = fVar1;
  local_58 = param_3[1];
  *(float *)(iVar6 + 0xec) = fVar2;
  local_54 = param_3[2];
  *(float *)(iVar6 + 0xf0) = fVar3;
  *(float *)(iVar6 + 0xf4) = fVar4;
  *(float *)(iVar6 + 0xf8) = fVar5;
  dVar9 = extraout_f1;
  FUN_80234380(&local_5c,param_4,&local_5c);
  local_44 = local_5c;
  local_40 = local_58;
  local_3c = local_54;
  FUN_802343c8((double)FLOAT_80572a80,&local_44,&local_44);
  local_68 = *param_4;
  local_64 = param_4[1];
  local_60 = param_4[2];
  FUN_802343a4(&local_68,param_3,&local_68);
  local_50 = local_68;
  local_4c = local_64;
  local_48 = local_60;
  FUN_802343c8((double)FLOAT_80572a80,&local_50,&local_50);
  dVar8 = (double)ABS(local_50);
  if (dVar8 <= (double)ABS(local_48)) {
    dVar8 = (double)ABS(local_48);
  }
  dVar7 = (double)ABS(local_4c);
  if (dVar7 <= dVar8) {
    dVar7 = (double)ABS(local_50);
    if (dVar7 <= (double)ABS(local_48)) {
      dVar7 = (double)ABS(local_48);
    }
  }
  FUN_8006f570(dVar7,dVar9,iVar6,(int)uVar10,&local_44,param_5,param_7,param_6);
  *(undefined4 *)(iVar6 + 0x38) = 1;
  FUN_80255a50();
  return;
}



// ===== 800968c0 FUN_800968c0 =====

/* WARNING: Removing unreachable block (ram,0x80096b80) */
/* WARNING: Removing unreachable block (ram,0x80096b78) */
/* WARNING: Removing unreachable block (ram,0x80096b70) */
/* WARNING: Removing unreachable block (ram,0x800968e0) */
/* WARNING: Removing unreachable block (ram,0x800968d8) */
/* WARNING: Removing unreachable block (ram,0x800968d0) */

undefined4
FUN_800968c0(double param_1,double param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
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
  
  uVar4 = 0;
  if (param_3 != (float *)0x0) {
    fVar1 = param_6[1];
    fVar2 = param_6[2];
    *param_3 = *param_6;
    param_3[1] = fVar1;
    param_3[2] = fVar2;
  }
  local_58 = *param_6;
  local_54 = param_6[1];
  local_50 = param_6[2];
  FUN_802343a4(&local_58,param_4,&local_58);
  if (((float)(param_1 * param_1) < local_58 * local_58 + local_50 * local_50) ||
     ((float)(param_2 * param_2) < local_54 * local_54)) {
    local_88 = *param_6;
    local_84 = param_6[1];
    local_80 = param_6[2];
    FUN_802343a4(&local_88,param_5,&local_88);
    local_58 = local_88;
    local_54 = local_84;
    local_50 = local_80;
    if (((float)(param_1 * param_1) < local_88 * local_88 + local_80 * local_80) ||
       ((float)(param_2 * param_2) < local_84 * local_84)) {
      local_64 = *param_5;
      local_60 = param_5[1];
      local_5c = param_5[2];
      FUN_802343a4(&local_64,param_4,&local_64);
      dVar5 = FUN_80234440(&local_64);
      if ((double)FLOAT_80572a84 < dVar5) {
        bVar3 = false;
        if (((FLOAT_80572a88 == local_64) && (FLOAT_80572a88 == local_60)) &&
           (FLOAT_80572a88 == local_5c)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_64,&local_64);
        }
        local_70 = *param_6;
        local_6c = param_6[1];
        local_68 = param_6[2];
        FUN_802343a4(&local_70,param_4,&local_70);
        dVar6 = (double)(local_5c * local_68 + local_64 * local_70 + local_60 * local_6c);
        if (dVar5 < dVar6) {
          return 0;
        }
        if (dVar6 < (double)FLOAT_80572a88) {
          return 0;
        }
        FUN_802343c8(dVar6,&local_64,&local_64);
        local_7c = local_70;
        local_78 = local_6c;
        local_74 = local_68;
        FUN_802343a4(&local_7c,&local_64,&local_7c);
        if ((local_7c * local_7c + local_74 * local_74 <= (float)(param_1 * param_1)) &&
           (local_78 * local_78 <= (float)(param_2 * param_2))) {
          uVar4 = 1;
        }
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80096bc0 FUN_80096bc0 =====

int FUN_80096bc0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  undefined4 local_4;
  
  local_8 = param_9;
  local_4 = param_10;
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ebd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),-2,&local_8,(int *)0x2,param_13,param_14,
                       param_15,param_16);
  return (int)(char)uVar2;
}



// ===== 80096c00 FUN_80096c00 =====

int FUN_80096c00(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,char param_10,undefined4 param_11,undefined4 param_12,
                undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  uint uVar2;
  uint local_8 [2];
  
  local_8[0] = (uint)param_10;
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ebd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),-3,local_8,(int *)0x1,param_13,param_14,
                       param_15,param_16);
  return (int)(char)uVar2;
}



// ===== 80096c40 FUN_80096c40 =====

bool FUN_80096c40(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  uint uVar2;
  uint local_18 [5];
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ec48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),local_18,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (uVar2 != 0) {
    *param_9 = local_18[0];
  }
  return uVar2 != 0;
}



// ===== 80096c94 FUN_80096c94 =====

int FUN_80096c94(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ebd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),param_9,(uint *)0x0,(int *)0x1,in_r7,in_r8,
                       in_r9,in_r10);
  uVar2 = countLeadingZeros(uVar2);
  return (int)(char)(uVar2 >> 5);
}



// ===== 80096ce0 FUN_80096ce0 =====

int FUN_80096ce0(uint param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = FUN_800a7488();
  if (((iVar1 == 0x14) && (param_1 == 0xc)) && (param_2 == 1)) {
    iVar3 = 0x16;
  }
  else if (((iVar1 == 0x16) && (param_1 == 0xc)) && (param_2 == 3)) {
    iVar3 = 0x15;
  }
  else if (((iVar1 == 0x26) && (param_1 == 0x15)) && (param_2 == 0)) {
    iVar3 = 0x25;
  }
  else {
    iVar1 = 0x51;
    pbVar2 = &DAT_803517a2;
    iVar4 = 0x29;
    do {
      if ((param_1 == *pbVar2) && (iVar3 = iVar1, param_2 == pbVar2[1])) {
        return iVar1;
      }
      if ((param_1 == pbVar2[-2]) && (iVar3 = iVar1 + -1, param_2 == pbVar2[-1])) {
        return iVar1 + -1;
      }
      pbVar2 = pbVar2 + -4;
      iVar1 = iVar1 + -2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}



// ===== 80096df0 FUN_80096df0 =====

undefined1 FUN_80096df0(int param_1)

{
  return (&DAT_80351700)[param_1 * 2];
}



// ===== 80096e04 FUN_80096e04 =====

undefined1 FUN_80096e04(int param_1)

{
  return (&DAT_80351701)[param_1 * 2];
}



// ===== 80096e1c FUN_80096e1c =====

uint FUN_80096e1c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800efcb0();
  if (iVar1 == 0) {
    uVar2 = countLeadingZeros(*(int *)(*(int *)(param_1 + 0x4c) + 0xc) + -1);
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80096e6c FUN_80096e6c =====

/* WARNING: Removing unreachable block (ram,0x80096f40) */
/* WARNING: Removing unreachable block (ram,0x80096e7c) */

void FUN_80096e6c(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar5;
  double dVar6;
  
  uVar5 = FUN_800ab964(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint **)(param_9 + 0x4c),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8010c5a8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  dVar6 = (double)FLOAT_80571118;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_802558e4((double)(float)((double)FLOAT_80572a90 / dVar6));
  FUN_800a2b38((undefined4 *)*puVar2,uVar3);
  if (*(int *)(*(int *)(param_9 + 0x4c) + 0x4c) != 0) {
    FUN_800efbd4();
  }
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    piVar4 = FUN_801567a0();
    uVar5 = (**(code **)(*piVar4 + 0x10))();
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0xc) == 3) {
      FUN_80215018(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15
                   ,param_16);
    }
  }
  uVar5 = FUN_80113740(*(undefined4 **)(param_9 + 0x24));
  uVar5 = FUN_80096f60(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800abb40(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x4c),extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80096f60 FUN_80096f60 =====

void FUN_80096f60(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0) && ((DAT_8057118c & 0x1000) != 0)) {
    puVar1 = (undefined4 *)FUN_80097da4();
    iVar2 = FUN_800a35f8((undefined4 *)*puVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_800ae5d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (((*(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0) &&
          (uVar3 = FUN_800ac5dc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                *(int *)(param_9 + 0x4c)),
          *(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0)) &&
         (uVar3 = FUN_801115d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
         *(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0)) {
        FUN_8011bd78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x2c));
      }
    }
  }
  return;
}



// ===== 80097010 FUN_80097010 =====

void FUN_80097010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar2;
  undefined4 extraout_r4_02;
  undefined8 uVar3;
  
  FUN_8004ca7c(1);
  iVar1 = FUN_800ae038(*(int *)(param_9 + 0x48));
  if (iVar1 == 1) {
    FUN_800ae138(*(int *)(param_9 + 0x48));
  }
  FUN_801f95b4(*(int *)(param_9 + 0x68));
  uVar3 = FUN_8015a1a0(*(int *)(param_9 + 0x40),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8015d908(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x30),extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_802151fc();
  uVar2 = extraout_r4_01;
  iVar1 = FUN_800ae038(*(int *)(param_9 + 0x48));
  if (iVar1 == 0) {
    FUN_800ae138(*(int *)(param_9 + 0x48));
    uVar2 = extraout_r4_02;
  }
  FUN_8015d910(*(int *)(param_9 + 0x30),uVar2,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  FUN_8004ca7c(0);
  FUN_80114e8c();
  return;
}



// ===== 800970a8 FUN_800970a8 =====

void FUN_800970a8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  iVar2 = FUN_800a2cf0((undefined4 *)*puVar1,1,param_2);
  if (iVar2 != 0) {
    FUN_800ac4c0(*(int *)(param_1 + 0x4c),1);
  }
  return;
}



// ===== 80097104 FUN_80097104 =====

void FUN_80097104(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  iVar2 = FUN_800a2cf0((undefined4 *)*puVar1,1,param_2);
  if (iVar2 != 0) {
    FUN_800ac4c0(*(int *)(param_1 + 0x4c),2);
    iVar2 = FUN_800a7854();
    if (*(int *)(iVar2 + 0xa48) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)*(byte *)(*(int *)(iVar2 + 0xa48) + 0x78);
    }
    iVar2 = FUN_800a7854();
    if (*(int *)(iVar2 + 0xa48) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(*(int *)(iVar2 + 0xa48) + 0x79);
    }
    FUN_8010f218(*(int *)(param_1 + 0x20),param_3,uVar3,uVar4);
  }
  return;
}



// ===== 800971b4 FUN_800971b4 =====

undefined4 FUN_800971b4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2[1];
  if (((int)uVar3 < 0) || (iVar1 = FUN_80097da4(), uVar3 == *(uint *)(*(int *)(iVar1 + 0x4c) + 4)))
  {
    if (((int)*param_2 < 0) || (iVar1 = FUN_8014d8ac(*param_2), iVar1 != 0)) {
      uVar2 = 0x7fffffff;
    }
    else {
      uVar2 = 0x80000000;
    }
  }
  else {
    uVar2 = 0x80000000;
  }
  return uVar2;
}



// ===== 80097234 FUN_80097234 =====

void FUN_80097234(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffe8;
  
  FUN_8009a64c(param_9,1);
  uVar4 = FUN_80096ce0(param_10,param_11);
  iVar7 = DAT_80571184;
  if (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) != 0) {
    bVar1 = DAT_80571184 == 0;
    *(int *)(*(int *)(param_9 + 0x4c) + 0x3c) = DAT_80571184;
    if ((bVar1) || (iVar7 == 1)) {
      uVar4 = 0x28;
    }
    else if (iVar7 == 2) {
      if (DAT_80492834 == '\0') {
        uVar4 = 9;
      }
      else {
        uVar4 = 10;
      }
    }
  }
  uVar10 = *(uint *)(*(int *)(param_9 + 0x4c) + 0x50);
  if (-1 < (int)uVar10) {
    *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x50) = 0xffffffff;
    uVar4 = uVar10;
  }
  puVar5 = (undefined4 *)FUN_80097da4();
  iVar6 = FUN_800a2d2c((undefined4 *)*puVar5,uVar4);
  if (iVar6 != 0) {
    uVar11 = FUN_800abce0(*(undefined4 **)(param_9 + 0x4c));
    uVar11 = FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0);
    FUN_80114d9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 **)(param_9 + 0x24));
    uVar11 = FUN_80141d20(*(int *)(param_9 + 0x38));
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) != 0) {
      DAT_804b9e08 = 1;
      if ((iVar7 == 0) || (iVar7 == 1)) {
        uVar11 = FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x43)
        ;
        FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x43);
      }
      else if (iVar7 == 2) {
        FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x56);
      }
    }
    iVar7 = FUN_800ae1d0(*(int *)(param_9 + 8));
    if (iVar7 == 0) {
      FUN_80213858(*(char **)(param_9 + 0x60));
    }
    piVar8 = FUN_801567a0();
    (**(code **)(*piVar8 + 0x18))();
    uVar3 = uRam80571144;
    uVar2 = DAT_805706e8;
    piVar8 = FUN_801567a0();
    uVar11 = (**(code **)(*piVar8 + 0x38))(piVar8,uVar2,uVar3);
    cVar9 = FUN_8010c944(*(int *)(param_9 + 0x58));
    if (cVar9 != '\0') {
      uVar11 = FUN_8010c8b8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(param_9 + 0x58),0);
    }
    piVar8 = (int *)FUN_80097da4();
    uVar4 = FUN_800a3460(*piVar8);
    if ((uVar4 == 0) && (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) == 0)) {
      FUN_800a7228(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x51,
                   FUN_800971b4,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    FUN_800abd80(*(int *)(param_9 + 0x4c));
    *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 0;
    FUN_8009a64c(param_9,0);
  }
  return;
}



// ===== 80097480 FUN_80097480 =====

void FUN_80097480(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  FUN_8019f198(*(int *)(param_9 + 100));
  FUN_8009a64c(param_9,1);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  FUN_80159b14(*(int *)(param_9 + 0x40));
  uVar6 = FUN_800ae1d0(*(int *)(param_9 + 8));
  if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
    FUN_802138dc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x60),(int)uVar6,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  piVar1 = FUN_801567a0();
  (**(code **)(*piVar1 + 0x1c))();
  uVar6 = FUN_8014da48(2);
  FUN_800a730c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,1);
  FUN_8011b138(*(int *)(param_9 + 0x28));
  iVar2 = FUN_8009a63c();
  for (iVar3 = 1; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    FUN_80213504(*(int *)(param_9 + 0x60),iVar3,1);
  }
  FUN_80114dec(*(int **)(param_9 + 0x24));
  thunk_FUN_80141f50(*(int *)(param_9 + 0x38));
  FUN_800abddc(*(int *)(param_9 + 0x4c));
  puVar5 = DAT_8046ad74;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar1 = (int *)puVar5[2];
    iVar2 = (**(code **)(*piVar1 + 0x13c))(piVar1);
    puVar5 = puVar4;
    if ((iVar2 != 0) && (piVar1[0x6c] != 0)) {
      FUN_80074de4(piVar1);
    }
  }
  FUN_80074c4c();
  FUN_8009a64c(param_9,0);
  return;
}



// ===== 800975d0 FUN_800975d0 =====

void FUN_800975d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8010f430(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x20),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 800975d8 FUN_800975d8 =====

void FUN_800975d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80112110(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800975e0 FUN_800975e0 =====

void FUN_800975e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8013dac0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x33,
               *(int *)(DAT_804863d8 + 0xa48));
  return;
}



// ===== 800975f4 FUN_800975f4 =====

void FUN_800975f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80112d60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800975fc FUN_800975fc =====

/* WARNING: Removing unreachable block (ram,0x80097738) */
/* WARNING: Removing unreachable block (ram,0x80097730) */
/* WARNING: Removing unreachable block (ram,0x80097728) */
/* WARNING: Removing unreachable block (ram,0x80097720) */
/* WARNING: Removing unreachable block (ram,0x80097718) */
/* WARNING: Removing unreachable block (ram,0x8009762c) */
/* WARNING: Removing unreachable block (ram,0x80097624) */
/* WARNING: Removing unreachable block (ram,0x8009761c) */
/* WARNING: Removing unreachable block (ram,0x80097614) */
/* WARNING: Removing unreachable block (ram,0x8009760c) */

void FUN_800975fc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  FUN_80255a0c();
  uVar1 = FUN_800a51f8(0x23,0xffffffff);
  if ((-1 < (int)uVar1) && (uVar1 == 0x11)) {
    dVar7 = (double)FLOAT_80572a9c;
    dVar8 = (double)FLOAT_80572a98;
    iVar2 = 1;
    dVar9 = (double)FLOAT_80572aa0;
    iVar3 = 0x38;
    dVar6 = DOUBLE_80572aa8;
    do {
      uVar1 = FUN_8014da9c(iVar2,0xb);
      FUN_8014dadc(iVar2,10,uVar1);
      FUN_8014dadc(iVar2,0xc,1);
      if (uVar1 == 2) {
        dVar5 = (double)(FLOAT_80572a94 +
                        (float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         (uint)*(
                                                  ushort *)((int)&DAT_8049b000 + iVar3)) - dVar6) /
                                                  dVar7)));
        dVar4 = FUN_80040a00();
        if ((double)(float)(dVar9 * dVar4) <= dVar5) {
          FUN_8014dadc(iVar2,0xc,2);
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x38;
    } while (iVar2 < 0x21);
  }
  FUN_80255a58();
  return;
}



// ===== 80097758 FUN_80097758 =====

uint FUN_80097758(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  if ((int)*param_2 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_8014d8ac(*param_2);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 80097798 FUN_80097798 =====

void FUN_80097798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_8009a64c(param_9,1);
  FUN_80213958(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  piVar1 = FUN_801567a0();
  (**(code **)(*piVar1 + 0xc))();
  FUN_800abcb4(*(int *)(param_9 + 0x4c));
  iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar2 == 7) {
    iVar2 = 1;
    do {
      iVar3 = FUN_800a4500(iVar2);
      if (iVar3 != 0) {
        FUN_800a4490(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x21);
  }
  *(undefined4 *)(*(int *)(param_9 + 0x2c) + 0x50) = 0;
  uVar6 = FUN_8011bbf0(*(int *)(param_9 + 0x2c));
  uVar5 = (uint)DAT_8049912a;
  if (uVar5 != 0x21) {
    puVar4 = (undefined4 *)FUN_80097da4();
    uVar6 = FUN_800a2d20((undefined4 *)*puVar4,uVar5);
  }
  uVar6 = FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x19,
                       FUN_80097758,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  uVar6 = FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x19,
                       FUN_80097758,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  if (uVar5 != 0x21) {
    FUN_800a70b0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x19,FUN_80097758,0
                 ,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 0;
  FUN_8009a64c(param_9,0);
  return;
}



// ===== 800978dc FUN_800978dc =====

void FUN_800978dc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_800abcc8(*(int *)(param_9 + 0x4c));
  FUN_8009a64c(param_9,1);
  DAT_804b9e08 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  piVar1 = FUN_801567a0();
  uVar6 = (**(code **)(*piVar1 + 0x28))();
  FUN_802139d8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x60) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x2c) + 0x50) = 1;
  FUN_800975fc();
  uVar6 = FUN_800a7aa8(1);
  FUN_800a730c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x1a);
  FUN_800a7aa8(0);
  FUN_8014da48(1);
  FUN_8014da48(2);
  FUN_8014da48(3);
  FUN_8014da48(4);
  FUN_8014da48(5);
  FUN_8014da48(6);
  iVar5 = 1;
  do {
    iVar2 = FUN_8014da9c(iVar5,7);
    FUN_8014dadc(iVar5,7,iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f));
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x21);
  uVar3 = FUN_800ac3f8();
  uVar4 = FUN_800ac3d4();
  iVar5 = FUN_800a74e4(uVar4,uVar3);
  if (-1 < iVar5) {
    uVar3 = FUN_8014db4c(iVar5,2);
    FUN_8014db70(iVar5,3,uVar3);
    uVar3 = FUN_8014db4c(iVar5,1);
    FUN_8014db70(iVar5,2,uVar3);
    FUN_8014db70(iVar5,1,0x21);
  }
  if (iVar5 == 7) {
    iVar5 = 1;
    do {
      iVar2 = FUN_800a4500(iVar5);
      if (iVar2 != 0) {
        FUN_800f33f0(iVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x21);
  }
  FUN_8014d9dc(0x44,0);
  FUN_8009a64c(param_9,0);
  return;
}



// ===== 80097aac FUN_80097aac =====

void FUN_80097aac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_8009a64c(param_9,1);
  iVar1 = 0;
  do {
    FUN_8014db70(iVar1,1,0x21);
    FUN_8014db70(iVar1,2,0x21);
    FUN_8014db70(iVar1,3,0x21);
    uVar2 = FUN_8014db70(iVar1,4,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_800a730c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x22);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  FUN_8009a64c(param_9,0);
  return;
}



// ===== 80097b64 FUN_80097b64 =====

void FUN_80097b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  FUN_8009a64c(param_9,1);
  uVar1 = FUN_802135a0(*(byte **)(param_9 + 0x60));
  FUN_800a730c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x23);
  FUN_8009a64c(param_9,0);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x10) = 0;
  return;
}



// ===== 80097bc0 FUN_80097bc0 =====

void FUN_80097bc0(int param_1)

{
  FUN_80213710(*(byte **)(param_1 + 0x60));
  return;
}



// ===== 80097bc8 FUN_80097bc8 =====

void FUN_80097bc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800a6dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x37,param_10,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80097bd8 FUN_80097bd8 =====

void FUN_80097bd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = FUN_800a730c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x3c);
  FUN_800a730c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3c);
  return;
}



// ===== 80097c0c FUN_80097c0c =====

void FUN_80097c0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_80113250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80097c14 FUN_80097c14 =====

void FUN_80097c14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (uVar1 == 0) {
    FUN_800a6dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x4a,param_10,
                 param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80097c5c FUN_80097c5c =====

uint FUN_80097c5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  short sVar4;
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar5;
  
  sVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x54),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (sVar4 == 0) {
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0x58) == 0) {
      iVar2 = FUN_8015b86c(*(int *)(param_9 + 0x40));
      if (iVar2 == 0) {
        piVar3 = (int *)FUN_80097da4();
        uVar1 = FUN_800a3460(*piVar3);
        if (uVar1 == 0) {
          uVar1 = FUN_80096e1c(param_9);
          if (uVar1 == 0) {
            if (*(int *)(*(int *)(param_9 + 0x44) + 0x490) == 0) {
              bVar5 = FUN_800ad9b8(*(int *)(param_9 + 8));
              if (bVar5) {
                uVar1 = 1;
              }
              else {
                uVar1 = FUN_800eef38(*(int *)(param_9 + 0xc));
                uVar1 = (-uVar1 | uVar1) >> 0x1f;
              }
            }
            else {
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80097d44 FUN_80097d44 =====

void FUN_80097d44(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  DAT_805711c0 = param_1;
  return;
}



// ===== 80097da4 FUN_80097da4 =====

undefined4 FUN_80097da4(void)

{
  return DAT_805711c0;
}



// ===== 80097dac FUN_80097dac =====

undefined4 * FUN_80097dac(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_800996e4(param_1);
    DAT_805711c0 = 0;
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 80097e5c FUN_80097e5c =====

undefined * FUN_80097e5c(void)

{
  return &DAT_80468c48;
}



// ===== 80097e68 FUN_80097e68 =====

uint FUN_80097e68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80118b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  bVar1 = FUN_80097ea8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return -(uint)bVar1 >> 0x1f;
}



// ===== 80097ea8 FUN_80097ea8 =====

bool FUN_80097ea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_800a3310(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)*param_9,FUN_80096bc0,FUN_80096c00,FUN_80096c40,FUN_80096c94);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)param_9[1];
    iVar2 = thunk_FUN_80118be8(2);
    iVar3 = thunk_FUN_80118c38(2);
    FUN_8009abd8(puVar4,iVar3,iVar2);
    iVar2 = FUN_80118c88(10);
    iVar3 = FUN_80118c38(10);
    FUN_801a62c4((int *)param_9[6],iVar3,iVar2);
  }
  return iVar1 != 0;
}



// ===== 80097f68 FUN_80097f68 =====

void FUN_80097f68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 extraout_f1_08;
  undefined8 extraout_f1_09;
  undefined8 extraout_f1_10;
  undefined8 extraout_f1_11;
  undefined8 extraout_f1_12;
  undefined8 extraout_f1_13;
  undefined8 extraout_f1_14;
  undefined8 extraout_f1_15;
  undefined8 extraout_f1_16;
  undefined8 extraout_f1_17;
  undefined8 extraout_f1_18;
  undefined8 extraout_f1_19;
  undefined8 extraout_f1_20;
  undefined8 extraout_f1_21;
  undefined8 extraout_f1_22;
  undefined8 extraout_f1_23;
  undefined8 extraout_f1_24;
  undefined8 extraout_f1_25;
  undefined8 extraout_f1_26;
  undefined8 extraout_f1_27;
  undefined8 extraout_f1_28;
  undefined8 extraout_f1_29;
  undefined8 extraout_f1_30;
  undefined8 extraout_f1_31;
  undefined8 extraout_f1_32;
  undefined8 extraout_f1_33;
  undefined8 extraout_f1_34;
  undefined8 extraout_f1_35;
  undefined8 extraout_f1_36;
  undefined8 extraout_f1_37;
  undefined8 extraout_f1_38;
  undefined8 extraout_f1_39;
  undefined8 extraout_f1_40;
  undefined8 extraout_f1_41;
  undefined8 extraout_f1_42;
  undefined8 extraout_f1_43;
  undefined8 extraout_f1_44;
  
  FUN_800996e4(param_9);
  FUN_800efb40();
  piVar1 = FUN_801567a0();
  uVar7 = (**(code **)(*piVar1 + 8))();
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x84,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_00;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x84);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x84,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_800ab784(puVar2);
  }
  param_9[0x13] = puVar2;
  puVar2[4] = 1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,200,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_02;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,200);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,200,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_01;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800ac720(puVar2);
  }
  param_9[2] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x333c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_04;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x333c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x333c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_03;
  }
  if (piVar1 != (int *)0x0) {
    FUN_800a29d0(piVar1);
  }
  *param_9 = piVar1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_06;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_05;
  }
  param_9[1] = iVar3;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x44);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800ed1c0(puVar2);
  }
  param_9[3] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80109b9c(puVar2);
  }
  param_9[4] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x38c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80116e88(puVar2);
  }
  param_9[5] = puVar2;
  puVar2 = (undefined4 *)FUN_801a619c(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_801a62b8(puVar2);
  }
  param_9[6] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x880,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_08;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x880);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x880,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_07;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801598a0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2);
  }
  param_9[0x10] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x4a4,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_10;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x4a4);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x4a4,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_09;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800c9698(puVar2);
  }
  param_9[0x11] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar4 = (undefined2 *)FUN_80040cd8(*piVar1,0x1c0,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_12;
    }
    else {
      puVar4 = (undefined2 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c0);
    }
  }
  else {
    puVar4 = (undefined2 *)FUN_80040db8(*piVar1,0x1c0,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_11;
  }
  if (puVar4 != (undefined2 *)0x0) {
    FUN_800cdeb4(puVar4);
  }
  param_9[0x14] = puVar4;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_14;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_13;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010b9ac(puVar2);
  }
  param_9[7] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_16;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_15;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010f154(puVar2);
  }
  param_9[8] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,8,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_18;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,8,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_17;
  }
  if (piVar1 != (int *)0x0) {
    FUN_80114a04(piVar1);
  }
  param_9[9] = piVar1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1810,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_20;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1810);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1810,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_19;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010c300(puVar2);
  }
  param_9[0x15] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x480,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_22;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x480);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x480,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_21;
  }
  if (iVar3 != 0) {
    uVar7 = FUN_8010c838(iVar3);
  }
  param_9[0x16] = iVar3;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x80,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_24;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x80);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x80,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_23;
  }
  if (iVar3 != 0) {
    FUN_8010ec7c(iVar3);
  }
  param_9[0x17] = iVar3;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_26;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_25;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011b0e4(puVar2);
  }
  param_9[10] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x60,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_28;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x60);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x60,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_27;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011bb64(puVar2);
  }
  param_9[0xb] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x4bc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_30;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x4bc);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x4bc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_29;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8015c610(puVar2);
  }
  param_9[0xc] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80121540(puVar2);
  }
  param_9[0xf] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0xc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_32;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0xc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_31;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8013c8d8(puVar2);
  }
  param_9[0xd] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x110,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_34;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x110);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x110,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_33;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80141400(puVar2);
  }
  param_9[0xe] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800adcb8(puVar2);
  }
  param_9[0x12] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar5 = (undefined1 *)FUN_80040cd8(*piVar1,0x9cc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_36;
    }
    else {
      puVar5 = (undefined1 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x9cc);
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_80040db8(*piVar1,0x9cc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_35;
  }
  if (puVar5 != (undefined1 *)0x0) {
    FUN_802125bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,param_9);
  }
  param_9[0x18] = puVar5;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x28c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_38;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x28c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x28c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_37;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8019e328(puVar2);
  }
  param_9[0x19] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_40;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_39;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f9134(puVar2);
  }
  param_9[0x1a] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x174,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_42;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x174);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x174,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_41;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8020e97c(puVar2);
  }
  param_9[0x1b] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x74c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_44;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x74c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x74c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_43;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80221fe8(puVar2);
  }
  param_9[0x1c] = puVar2;
  uVar6 = FUN_80097e68(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (uVar6 != 0) {
    FUN_800ed290(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3]);
  }
  return;
}



// ===== 80098b8c FUN_80098b8c =====

void FUN_80098b8c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098c10 FUN_80098c10 =====

void FUN_80098c10(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098c94 FUN_80098c94 =====

void FUN_80098c94(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098d18 FUN_80098d18 =====

void FUN_80098d18(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098d9c FUN_80098d9c =====

void FUN_80098d9c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098e20 FUN_80098e20 =====

void FUN_80098e20(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098ea4 FUN_80098ea4 =====

void FUN_80098ea4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098f28 FUN_80098f28 =====

void FUN_80098f28(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80098fac FUN_80098fac =====

void FUN_80098fac(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099030 FUN_80099030 =====

void FUN_80099030(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800990b4 FUN_800990b4 =====

void FUN_800990b4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099138 FUN_80099138 =====

void FUN_80099138(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800991bc FUN_800991bc =====

void FUN_800991bc(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099240 FUN_80099240 =====

void FUN_80099240(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800992c4 FUN_800992c4 =====

void FUN_800992c4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099348 FUN_80099348 =====

void FUN_80099348(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800993cc FUN_800993cc =====

void FUN_800993cc(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099450 FUN_80099450 =====

void FUN_80099450(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800994d4 FUN_800994d4 =====

void FUN_800994d4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099558 FUN_80099558 =====

void FUN_80099558(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800995dc FUN_800995dc =====

void FUN_800995dc(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80099660 FUN_80099660 =====

void FUN_80099660(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800996e4 FUN_800996e4 =====

void FUN_800996e4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    FUN_800a2a1c((int *)*param_1,1);
    *param_1 = 0;
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    FUN_801a6234(param_1[6]);
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x10] = 0;
  }
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x11] = 0;
  }
  iVar2 = param_1[0x14];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[0x14] = 0;
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[7] = 0;
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[8] = 0;
  }
  if ((int *)param_1[9] != (int *)0x0) {
    FUN_80114c70((int *)param_1[9],1);
    param_1[9] = 0;
  }
  iVar2 = param_1[0x15];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[0x15] = 0;
  }
  iVar2 = param_1[0x16];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[0x16] = 0;
  }
  iVar2 = param_1[0x17];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[0x17] = 0;
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[10] = 0;
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0xb] = 0;
  }
  piVar1 = (int *)param_1[0xc];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0xc] = 0;
  }
  iVar2 = param_1[0x13];
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    param_1[0x13] = 0;
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0xf] = 0;
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0xd] = 0;
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0xe] = 0;
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x12] = 0;
  }
  if (param_1[0x18] != 0) {
    FUN_8021271c(param_1[0x18],1);
    param_1[0x18] = 0;
  }
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x19] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x1a] = 0;
  }
  piVar1 = (int *)param_1[0x1b];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x1b] = 0;
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,1);
    param_1[0x1c] = 0;
  }
  FUN_80118a08();
  return;
}



// ===== 80099d6c FUN_80099d6c =====

undefined4 * FUN_80099d6c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    FUN_800efa58((int)param_1);
  }
  return param_1;
}



// ===== 80099dc4 FUN_80099dc4 =====

undefined4 * FUN_80099dc4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_8025571c((int)(param_1 + 7),FUN_80099e38,0x58,10);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}



// ===== 80099e38 FUN_80099e38 =====

int FUN_80099e38(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 4),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80099e94 FUN_80099e94 =====

undefined4 * FUN_80099e94(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80099f40 FUN_80099f40 =====

undefined4 * FUN_80099f40(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80099fec FUN_80099fec =====

undefined4 * FUN_80099fec(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a098 FUN_8009a098 =====

undefined4 * FUN_8009a098(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a144 FUN_8009a144 =====

undefined4 * FUN_8009a144(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a1f0 FUN_8009a1f0 =====

undefined4 * FUN_8009a1f0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_8015c878(param_1 + 3,-1);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 8009a2ac FUN_8009a2ac =====

undefined4 * FUN_8009a2ac(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    FUN_800efa58((int)param_1);
  }
  return param_1;
}



// ===== 8009a304 FUN_8009a304 =====

undefined4 * FUN_8009a304(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a3b0 FUN_8009a3b0 =====

undefined4 * FUN_8009a3b0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a45c FUN_8009a45c =====

undefined4 * FUN_8009a45c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    FUN_800efa58((int)param_1);
  }
  return param_1;
}



// ===== 8009a4b4 FUN_8009a4b4 =====

undefined4 * FUN_8009a4b4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a560 FUN_8009a560 =====

undefined4 * FUN_8009a560(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800efd7c(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8009a60c FUN_8009a60c =====

void FUN_8009a60c(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3578(*piVar1);
  return;
}



// ===== 8009a634 FUN_8009a634 =====

undefined4 FUN_8009a634(void)

{
  return 0x52;
}



// ===== 8009a63c FUN_8009a63c =====

undefined4 FUN_8009a63c(void)

{
  return 0x21;
}



// ===== 8009a644 FUN_8009a644 =====

void FUN_8009a644(int param_1,int param_2)

{
  FUN_80115058(*(undefined4 *)(param_1 + 0x24),param_2);
  return;
}



// ===== 8009a64c FUN_8009a64c =====

void FUN_8009a64c(int param_1,undefined4 param_2)

{
  FUN_8010c9f0(*(int *)(param_1 + 0x54),param_2);
  return;
}



// ===== 8009a654 FUN_8009a654 =====

void FUN_8009a654(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_3 + -0x8d) / DAT_80570708;
  iVar1 = iVar2 * DAT_80570708;
  *param_1 = iVar2;
  *param_2 = (param_3 + -0x8d) - iVar1;
  return;
}



// ===== 8009a674 FUN_8009a674 =====

uint FUN_8009a674(int param_1)

{
  uint uVar1;
  int local_8;
  uint local_4;
  
  FUN_8009a654((int *)&local_4,&local_8,param_1);
  switch(local_8) {
  case 0:
    uVar1 = FUN_800a51f8(1,local_4);
    break;
  case 1:
    uVar1 = FUN_800a51f8(2,local_4);
    break;
  case 2:
    uVar1 = FUN_800a51f8(3,local_4);
    break;
  case 3:
    uVar1 = FUN_800a51f8(4,local_4);
    break;
  case 4:
    uVar1 = FUN_800a51f8(5,local_4);
    break;
  case 5:
    uVar1 = FUN_800a51f8(6,local_4);
    break;
  case 6:
    uVar1 = FUN_800a51f8(7,local_4);
    break;
  case 7:
    uVar1 = FUN_800a51f8(8,local_4);
    break;
  case 8:
    uVar1 = FUN_800a51f8(9,local_4);
    break;
  case 9:
    uVar1 = FUN_800a51f8(10,local_4);
    break;
  case 10:
    uVar1 = FUN_800a51f8(0xb,local_4);
    break;
  case 0xb:
    uVar1 = FUN_800a51f8(0xc,local_4);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8009a788 FUN_8009a788 =====

void FUN_8009a788(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  undefined8 uVar1;
  int local_18;
  int local_14 [4];
  
  uVar1 = FUN_8009a654(local_14,&local_18,param_3);
  switch(local_18) {
  case 0:
    FUN_800a4914(uVar1,param_2,1,param_4,local_14[0]);
    break;
  case 1:
    FUN_800a4914(uVar1,param_2,2,param_4,local_14[0]);
    break;
  case 2:
    FUN_800a4914(uVar1,param_2,3,param_4,local_14[0]);
    break;
  case 3:
    FUN_800a4914(uVar1,param_2,4,param_4,local_14[0]);
    break;
  case 4:
    FUN_800a4914(uVar1,param_2,5,param_4,local_14[0]);
    break;
  case 5:
    FUN_800a4914(uVar1,param_2,6,param_4,local_14[0]);
    break;
  case 6:
    FUN_800a4914(uVar1,param_2,7,param_4,local_14[0]);
    break;
  case 7:
    FUN_800a4914(uVar1,param_2,8,param_4,local_14[0]);
    break;
  case 8:
    FUN_800a4914(uVar1,param_2,9,param_4,local_14[0]);
    break;
  case 9:
    FUN_800a4914(uVar1,param_2,10,param_4,local_14[0]);
    break;
  case 10:
    FUN_800a4914(uVar1,param_2,0xb,param_4,local_14[0]);
    break;
  case 0xb:
    FUN_800a4914(uVar1,param_2,0xc,param_4,local_14[0]);
  }
  return;
}



// ===== 8009a8d0 FUN_8009a8d0 =====

undefined4 FUN_8009a8d0(undefined1 *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  *param_1 = 0;
  if (param_3 == 0x21a) {
    uVar1 = FUN_80040b64();
    *param_2 = uVar1 % 100;
    return 1;
  }
  if ((int)param_3 < 0x21a) {
    if (param_3 == 3) {
      uVar1 = FUN_800a7460();
      uVar1 = FUN_800a51f8(3,uVar1);
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 3) {
      if (param_3 == 1) {
        uVar1 = FUN_800a7460();
        uVar1 = FUN_800a51f8(1,uVar1);
        *param_2 = uVar1;
        return 1;
      }
      if (0 < (int)param_3) {
        uVar1 = FUN_800a7460();
        uVar1 = FUN_800a51f8(2,uVar1);
        *param_2 = uVar1;
        return 1;
      }
    }
    else if ((int)param_3 < 5) {
      uVar1 = FUN_800a7460();
      uVar1 = FUN_800a51f8(4,uVar1);
      *param_2 = uVar1;
      return 1;
    }
  }
  else {
    if (param_3 == 0x21d) {
      uVar1 = FUN_800a7488();
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 0x21d) {
      if ((int)param_3 < 0x21c) {
        uVar1 = FUN_800a7460();
        *param_2 = uVar1;
        return 1;
      }
      uVar1 = FUN_800a74bc();
      *param_2 = uVar1;
      return 1;
    }
    if ((int)param_3 < 0x21f) {
      return 1;
    }
  }
  if ((param_3 < 0x8d) || (0x218 < param_3)) {
    uVar1 = FUN_800a51f8(param_3,0xffffffff);
    *param_2 = uVar1;
  }
  else {
    uVar1 = FUN_8009a674(param_3);
    *param_2 = uVar1;
  }
  return 1;
}



// ===== 8009aa58 FUN_8009aa58 =====

undefined4
FUN_8009aa58(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,uint param_6)

{
  uint uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  if (param_3 == 3) {
    uVar1 = FUN_800a7460();
    FUN_800a4914(extraout_f1_01,param_2,3,uVar1,param_6);
    return 1;
  }
  if ((int)param_3 < 3) {
    if (param_3 == 1) {
      uVar1 = FUN_800a7460();
      FUN_800a4914(extraout_f1,param_2,1,uVar1,param_6);
      return 1;
    }
    if (0 < (int)param_3) {
      uVar1 = FUN_800a7460();
      FUN_800a4914(extraout_f1_00,param_2,2,uVar1,param_6);
      return 1;
    }
  }
  else if ((int)param_3 < 5) {
    uVar1 = FUN_800a7460();
    FUN_800a4914(extraout_f1_02,param_2,4,uVar1,param_6);
    return 1;
  }
  if ((param_3 < 0x8d) || (0x218 < param_3)) {
    FUN_800a4914(param_1,param_2,param_3,param_6,-1);
  }
  else {
    FUN_8009a788(param_1,param_2,param_3,param_6);
  }
  return 1;
}



// ===== 8009ab48 FUN_8009ab48 =====

int FUN_8009ab48(uint *param_1,char param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800a6adc(param_1,param_3,param_4,param_2);
  return (int)(char)uVar1;
}



// ===== 8009ab7c FUN_8009ab7c =====

int FUN_8009ab7c(uint param_1,int param_2,char param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = FUN_800a6ce0(param_4,param_1,param_2,param_3);
  return (int)cVar1;
}



// ===== 8009abbc FUN_8009abbc =====

uint FUN_8009abbc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (param_2 + -1) * 0x2000 + param_1;
  if (param_3 == 0) {
    return uVar1;
  }
  return uVar1 | 0x20000;
}



// ===== 8009abd8 FUN_8009abd8 =====

void FUN_8009abd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  param_1[5] = param_2;
  param_1[6] = param_3;
  *param_1 = FUN_8009a8d0;
  param_1[1] = FUN_8009aa58;
  param_1[2] = FUN_8009ab48;
  param_1[3] = FUN_8009ab7c;
  puVar1 = FUN_800a3a04();
  param_1[4] = puVar1;
  return;
}



// ===== 8009ac70 FUN_8009ac70 =====

undefined4 FUN_8009ac70(undefined1 *param_1)

{
  return CONCAT31(CONCAT21(CONCAT11(param_1[3],param_1[2]),param_1[1]),*param_1);
}



// ===== 8009ac9c FUN_8009ac9c =====

undefined4 FUN_8009ac9c(undefined4 *param_1)

{
  return *param_1;
}



// ===== 8009acc8 FUN_8009acc8 =====

int FUN_8009acc8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (uVar2 = ~param_1; (uVar2 & 1) != 0; uVar2 = uVar2 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



// ===== 8009ace8 FUN_8009ace8 =====

void FUN_8009ace8(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  
  if (1 < param_5) {
    iVar1 = param_3 - (param_3 / param_5) * param_5;
    param_3 = param_3 - iVar1;
    param_4 = param_4 + iVar1;
  }
  if ((1 < param_6) && (iVar1 = param_4 - (param_4 / param_6) * param_6, iVar1 != 0)) {
    param_4 = param_4 + (param_6 - iVar1);
  }
  *param_1 = param_3;
  *param_2 = param_4;
  return;
}



// ===== 8009ad30 FUN_8009ad30 =====

undefined4 FUN_8009ad30(undefined4 *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((*param_2 == 'M') && (param_2[1] == 'Y')) && (param_2[2] == 'C')) && (param_2[3] == 'F')) {
    iVar1 = FUN_8009ac70(param_2 + 4);
    if (iVar1 == 0) {
      *param_1 = &LAB_8009ac40;
      param_1[1] = FUN_8009ac70;
    }
    else {
      *param_1 = &LAB_8009ac58;
      param_1[1] = FUN_8009ac9c;
    }
    iVar1 = (*(code *)param_1[1])(param_2 + 8);
    if (iVar1 == 0x10001) {
      uVar4 = (*(code *)param_1[1])(param_2 + 0xc);
      param_1[0x18] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x10);
      param_1[0x19] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x3c);
      param_1[0x1a] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x14);
      param_1[0x1b] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x18);
      param_1[0x1c] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x30);
      param_1[0x1d] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x40);
      param_1[0x1e] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x1c);
      param_1[0x1f] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x20);
      param_1[0x20] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x34);
      param_1[0x21] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x44);
      param_1[0x22] = uVar4;
      uVar2 = (*(code *)param_1[1])(param_2 + 0x24);
      param_1[0x23] = uVar2;
      iVar1 = FUN_8009acc8(uVar2);
      param_1[0x24] = iVar1;
      uVar2 = (*(code *)param_1[1])(param_2 + 0x28);
      param_1[0x25] = uVar2;
      iVar1 = FUN_8009acc8(uVar2);
      param_1[0x26] = iVar1;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x2c);
      param_1[0x27] = uVar4;
      uVar3 = (*(code *)param_1[1])(param_2 + 0x38);
      uVar4 = 1;
      param_1[0x28] = uVar3;
      param_1[0x14] = param_1[0x14] | 2;
    }
  }
  return uVar4;
}



// ===== 8009af50 FUN_8009af50 =====

undefined4
FUN_8009af50(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_28;
  uint local_24 [4];
  
  uVar4 = 0;
  if (param_4 == 1) {
    iVar3 = *(int *)(param_1 + 0x70);
    uVar1 = *(uint *)(param_1 + 0x6c);
  }
  else {
    if (param_4 != 2) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x80);
    uVar1 = *(uint *)(param_1 + 0x7c);
  }
  if (param_5 < uVar1) {
    uVar1 = iVar3 + param_5 * 8;
    FUN_8009ace8(&local_28,local_24,uVar1,8,*(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar3 = *(int *)(param_1 + 0xa4) + (uVar1 - local_28);
    cVar2 = (**(code **)(param_1 + 0x10))
                      (*(int *)(param_1 + 0xa4),uVar1,local_24[0],*(undefined4 *)(param_1 + 0x48));
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(param_1 + 4))(iVar3);
      *param_2 = uVar4;
      uVar4 = (**(code **)(param_1 + 4))(iVar3 + 4);
      *param_3 = uVar4;
      uVar4 = 1;
    }
  }
  return uVar4;
}



// ===== 8009b034 FUN_8009b034 =====

void FUN_8009b034(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  param_1[4] = param_2[2];
  param_1[5] = param_2[3];
  param_1[6] = param_2[4];
  param_1[7] = param_2[5];
  param_1[8] = param_2[6];
  param_1[9] = param_2[7];
  param_1[10] = param_2[8];
  param_1[0xb] = param_2[9];
  param_1[0xc] = param_2[10];
  param_1[0xd] = param_2[0xb];
  param_1[0xe] = param_2[0xc];
  param_1[0xf] = param_2[0xd];
  iVar1 = param_2[0xe];
  param_1[0x10] = iVar1;
  param_1[0x11] = param_2[0xf];
  param_1[0x12] = param_2[0x10];
  if (iVar1 == 0) {
    param_1[0x10] = 1;
  }
  if (param_1[0x11] == 0) {
    param_1[0x11] = 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_1 + 0x33;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return;
}



// ===== 8009b174 FUN_8009b174 =====

undefined4 FUN_8009b174(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint local_18;
  uint auStack_14 [2];
  
  uVar3 = 0;
  FUN_8009ace8(auStack_14,&local_18,0,0x4c,*(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
  iVar1 = FUN_8009c050(param_1,local_18);
  if ((iVar1 != 0) &&
     (cVar2 = (**(code **)(param_1 + 0x14))
                        (param_1 + 0x54,iVar1,0,local_18,*(undefined4 *)(param_1 + 0x48)),
     cVar2 != '\0')) {
    uVar3 = 1;
    *(int *)(param_1 + 0x58) = iVar1;
    *(int *)(param_1 + 0x5c) = iVar1;
    iVar1 = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 5;
  }
  if (iVar1 != 0) {
    FUN_8009c068(param_1,iVar1);
  }
  return uVar3;
}



// ===== 8009b240 FUN_8009b240 =====

undefined4 FUN_8009b240(undefined4 *param_1)

{
  char cVar2;
  undefined4 uVar1;
  
  if ((param_1[0x14] & 1) != 0) {
    cVar2 = (*(code *)param_1[6])(param_1[0x15],param_1[0x12]);
    if (cVar2 != '\0') {
      (*(code *)param_1[7])(param_1[0x15],param_1[0x12]);
      param_1[0x15] = 0;
      param_1[0x14] = param_1[0x14] & 0xfffffffe;
      uVar1 = FUN_8009ad30(param_1,(char *)param_1[0x17]);
      if ((char)uVar1 != '\0') {
        FUN_8009c068((int)param_1,param_1[0x17]);
        param_1[0x16] = 0;
        param_1[0x14] = param_1[0x14] & 0xfffffffb;
        param_1[0x17] = 0;
      }
    }
  }
  return 1;
}



// ===== 8009b2f8 FUN_8009b2f8 =====

bool FUN_8009b2f8(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint local_18;
  uint local_14 [3];
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x20) != 0) {
    return true;
  }
  if ((uVar3 & 8) == 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      *(uint *)(param_1 + 0x50) = uVar3 | 0x20;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      return true;
    }
    FUN_8009ace8(local_14,&local_18,*(uint *)(param_1 + 0x70),*(int *)(param_1 + 0x6c) << 3,
                 *(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar1 = FUN_8009c050(param_1,local_18);
    *(int *)(param_1 + 0xac) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    cVar2 = (**(code **)(param_1 + 0x14))
                      (param_1 + 0xa8,iVar1,local_14[0],local_18,*(undefined4 *)(param_1 + 0x48));
    if (cVar2 == '\0') {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xac));
      return false;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x88;
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac) + (*(int *)(param_1 + 0x70) - local_14[0]);
  }
  cVar2 = (**(code **)(param_1 + 0x18))
                    (*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48));
  if (cVar2 != '\0') {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff7 | 0x20;
  }
  return cVar2 != '\0';
}



// ===== 8009b450 FUN_8009b450 =====

bool FUN_8009b450(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint local_18;
  uint local_14 [3];
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x40) != 0) {
    return true;
  }
  if ((uVar3 & 0x10) == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(uint *)(param_1 + 0x50) = uVar3 | 0x40;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      return true;
    }
    FUN_8009ace8(local_14,&local_18,*(uint *)(param_1 + 0x80),*(int *)(param_1 + 0x7c) << 3,
                 *(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar1 = FUN_8009c050(param_1,local_18);
    *(int *)(param_1 + 0xb8) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    cVar2 = (**(code **)(param_1 + 0x14))
                      (param_1 + 0xb4,iVar1,local_14[0],local_18,*(undefined4 *)(param_1 + 0x48));
    if (cVar2 == '\0') {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xbc));
      return false;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x110;
    *(uint *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8) + (*(int *)(param_1 + 0x80) - local_14[0]);
  }
  cVar2 = (**(code **)(param_1 + 0x18))
                    (*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48));
  if (cVar2 != '\0') {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef | 0x40;
  }
  return cVar2 != '\0';
}



// ===== 8009b5a8 FUN_8009b5a8 =====

undefined4 FUN_8009b5a8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((*(uint *)(param_1 + 0x50) & 2) != 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
      piVar1 = FUN_8009f16c(param_1,0,*(int *)(param_1 + 100),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 0xc0) = piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x200;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x400) == 0) {
      piVar1 = FUN_8009f16c(param_1,1,*(int *)(param_1 + 0x74),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 0xc4) = piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x400;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x800) == 0) {
      piVar1 = FUN_8009f16c(param_1,2,*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 200) = piVar1;
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x800;
      }
    }
  }
  return uVar2;
}



// ===== 8009b6b0 FUN_8009b6b0 =====

undefined4 * FUN_8009b6b0(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  bVar1 = false;
  if ((((((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) && (param_1[1] != 0))
       && (((param_1[3] != 0 && (param_1[4] != 0)) &&
           ((param_1[5] != 0 && ((param_1[6] != 0 && (param_1[7] != 0)))))))) && (param_1[8] != 0))
     && ((((param_1[9] != 0 && (param_1[10] != 0)) && (param_1[0xb] != 0)) && (param_1[0xc] != 0))))
  {
    puVar3 = (undefined4 *)(*(code *)*param_1)(0xcc,param_1[0x10]);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8009b034(puVar3,param_1);
      uVar2 = FUN_8009b174((int)puVar3);
      if ((char)uVar2 != '\0') {
        bVar1 = true;
        puVar3[0x14] = puVar3[0x14] | 0x80000000;
      }
    }
  }
  if ((!bVar1) && (puVar3 != (undefined4 *)0x0)) {
    FUN_8009b7ec((int)puVar3);
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}



// ===== 8009b7ec FUN_8009b7ec =====

void FUN_8009b7ec(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    while (*(int *)(param_1 + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 0;
      FUN_8009bd68(*(int **)(param_1 + 0x4c));
    }
    uVar1 = 0;
    iVar2 = param_1;
    do {
      if (*(int **)(iVar2 + 0xc0) != (int *)0x0) {
        FUN_8009f220(*(int **)(iVar2 + 0xc0));
        *(undefined4 *)(iVar2 + 0xc0) = 0;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar1 < 3);
    if ((*(uint *)(param_1 + 0x50) & 8) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff7;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x10) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xac));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffff7f;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x100) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xb8));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffeff;
    }
    if ((*(uint *)(param_1 + 0x50) & 1) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffe;
    }
    if ((*(uint *)(param_1 + 0x50) & 4) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0x58));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffb;
    }
    FUN_8009c068(param_1,param_1);
  }
  return;
}



// ===== 8009b980 FUN_8009b980 =====

bool FUN_8009b980(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = false;
  if (((param_1 != 0) && (((param_2 == 0 || (param_2 == 1)) || (param_2 == 2)))) &&
     (piVar1 = *(int **)(param_1 + param_2 * 4 + 0xc0), piVar1 != (int *)0x0)) {
    bVar2 = FUN_8009f238(piVar1,param_3);
  }
  return bVar2;
}



// ===== 8009b9e4 FUN_8009b9e4 =====

undefined4 FUN_8009b9e4(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((param_1 != 0) && (((param_2 == 0 || (param_2 == 1)) || (param_2 == 2)))) {
    iVar4 = param_1 + param_2 * 4;
    iVar1 = *(int *)(iVar4 + 0xc0);
    if (((iVar1 != 0) && (bVar2 = FUN_8009f2cc(iVar1), bVar2 != 0)) &&
       (iVar1 = FUN_8009f2dc(*(int *)(iVar4 + 0xc0)), param_3 == iVar1)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 8009ba78 FUN_8009ba78 =====

undefined4 FUN_8009ba78(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar3;
  byte bVar4;
  int iVar2;
  uint uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = param_1[0x14];
    uVar6 = 1;
    if (((((uVar5 & 2) != 0) ||
         ((uVar1 = FUN_8009b240(param_1), (char)uVar1 != '\0' &&
          (uVar5 = param_1[0x14], (uVar5 & 2) != 0)))) &&
        (((uVar5 & 0x80000000) == 0 ||
         ((bVar3 = FUN_8009b2f8((int)param_1), bVar3 && (bVar3 = FUN_8009b450((int)param_1), bVar3))
         )))) && (uVar1 = FUN_8009b5a8((int)param_1), (char)uVar1 != '\0')) {
      bVar4 = FUN_8009f2cc(param_1[0x30]);
      if (bVar4 == 0) {
        iVar2 = FUN_8009f2dc(param_1[0x30]);
        if ((iVar2 != 0) && (bVar3 = FUN_8009f238((int *)param_1[0x30],0), !bVar3)) {
          return 1;
        }
        FUN_8009f2e4((int *)param_1[0x30]);
        bVar4 = FUN_8009f2cc(param_1[0x30]);
        if (bVar4 == 0) {
          return 1;
        }
      }
      else {
        FUN_8009f2e4((int *)param_1[0x30]);
      }
      FUN_8009f2e4((int *)param_1[0x31]);
      FUN_8009f2e4((int *)param_1[0x32]);
      for (iVar2 = param_1[0x13]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        FUN_8009f3a4(iVar2,param_2);
      }
    }
  }
  return uVar6;
}



// ===== 8009bbbc FUN_8009bbbc =====

int * FUN_8009bbbc(int param_1,uint param_2,uint param_3,char param_4,char param_5,char param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x50) & 2) == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    if (param_2 == 0) {
      if (param_4 != '\0') {
        if (*(uint *)(param_1 + 0x68) != 0) {
          param_2 = *(uint *)(param_1 + 0x68);
        }
      }
      if (param_5 != '\0') {
        if (param_2 < *(uint *)(param_1 + 0x78)) {
          param_2 = *(uint *)(param_1 + 0x78);
        }
      }
      if ((param_6 != '\0') && (param_2 < *(uint *)(param_1 + 0x88))) {
        param_2 = *(uint *)(param_1 + 0x88);
      }
    }
    piVar2 = (int *)FUN_8009c050(param_1,(param_2 & 0xfffffffc) + 0x74);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x4c);
      iVar4 = 0;
      while ((iVar3 = iVar1, iVar3 != 0 && (*(uint *)(iVar3 + 8) <= param_3))) {
        iVar4 = iVar3;
        iVar1 = *(int *)(iVar3 + 4);
      }
      *piVar2 = iVar4;
      if (iVar4 == 0) {
        piVar2[1] = *(int *)(param_1 + 0x4c);
        *(int **)(param_1 + 0x4c) = piVar2;
      }
      else {
        piVar2[1] = *(int *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar2;
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = (int)piVar2;
      }
      piVar2[2] = param_3;
      piVar2[3] = param_1;
      piVar2[4] = 0;
      piVar2[5] = (int)(piVar2 + 0x1d);
      piVar2[6] = param_2 >> 2;
      piVar2[7] = 0;
      piVar2[8] = 3;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0;
      piVar2[0x14] = 0;
      piVar2[0x15] = 0;
      piVar2[0x16] = 1;
      piVar2[0x17] = 0;
      piVar2[0x18] = 0;
      piVar2[0x19] = -1;
      *(undefined1 *)(piVar2 + 0x1a) = 0;
      piVar2[0x1b] = 0;
      *(char *)(piVar2 + 0x1c) = param_4;
      *(char *)((int)piVar2 + 0x71) = param_5;
      *(char *)((int)piVar2 + 0x72) = param_6;
    }
  }
  return piVar2;
}



// ===== 8009bd68 FUN_8009bd68 =====

undefined4 FUN_8009bd68(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) ||
     (((iVar1 = param_1[0x16], iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 5)))) {
    uVar2 = 0;
  }
  else {
    if (*param_1 == 0) {
      *(int *)(param_1[3] + 0x4c) = param_1[1];
    }
    else {
      *(int *)(*param_1 + 4) = param_1[1];
    }
    if ((int *)param_1[1] != (int *)0x0) {
      *(int *)param_1[1] = *param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_8009c068(param_1[3],param_1);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8009be04 FUN_8009be04 =====

undefined4 FUN_8009be04(int param_1,int param_2,uint param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    if ((param_2 != 0) || (*(char *)(param_1 + 0x70) != '\0')) {
      if ((param_2 != 1) || (*(char *)(param_1 + 0x71) != '\0')) {
        if (((param_2 != 2) || (*(char *)(param_1 + 0x72) != '\0')) &&
           (*(int *)(param_1 + 0xc) != 0)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4 + 0xc0);
          if ((iVar1 != 0) && (uVar2 = FUN_8009f2f4(iVar1), param_3 < uVar2)) {
            if (*(int *)(param_1 + 0x58) == 1) {
              *(undefined4 *)(param_1 + 0x10) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4 + 0xc0);
              *(undefined4 *)(param_1 + 0x1c) = 0;
              *(uint *)(param_1 + 0x24) = param_3;
              *(undefined4 *)(param_1 + 0x50) = 0;
              *(undefined4 *)(param_1 + 0x54) = 0;
              *(undefined4 *)(param_1 + 0x58) = 4;
              *(undefined4 *)(param_1 + 0x5c) = 0;
              *(undefined4 *)(param_1 + 0x60) = 0;
              if (param_4 != '\0') {
                FUN_8009f3a4(param_1,0);
              }
              uVar3 = 1;
            }
          }
        }
      }
    }
  }
  return uVar3;
}



// ===== 8009bf04 FUN_8009bf04 =====

undefined4 FUN_8009bf04(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (9 < param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *(undefined4 *)(param_1 + param_2 * 4 + 0x28) = param_3;
  }
  return uVar1;
}



// ===== 8009bf34 FUN_8009bf34 =====

undefined4 FUN_8009bf34(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (9 < param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *param_2 = *(undefined4 *)(param_1 + param_3 * 4 + 0x28);
  }
  return uVar1;
}



// ===== 8009bf68 FUN_8009bf68 =====

undefined4 FUN_8009bf68(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x58) != 1)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8009bf8c FUN_8009bf8c =====

void FUN_8009bf8c(int param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + param_2 * 4 + 0xc0);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (*(uint *)(param_1 + 0xa0) <= param_3) {
    return;
  }
  if (param_4 == (undefined *)0x0) {
    return;
  }
  FUN_8009f318(puVar1,param_3,param_4,param_5);
  return;
}



// ===== 8009bfd4 FUN_8009bfd4 =====

undefined4 FUN_8009bfd4(int param_1,uint *param_2,int *param_3,undefined1 *param_4,uint param_5)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (param_5 & *(uint *)(param_1 + 0x8c)) >> *(int *)(param_1 + 0x90);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = ((param_5 & *(uint *)(param_1 + 0x94)) >> *(int *)(param_1 + 0x98)) + 1;
  }
  if (param_4 != (undefined1 *)0x0) {
    if ((param_5 & *(uint *)(param_1 + 0x9c)) == 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
    }
  }
  return 1;
}



// ===== 8009c050 FUN_8009c050 =====

void FUN_8009c050(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x8009c064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c068 FUN_8009c068 =====

void FUN_8009c068(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x8009c07c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_2,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c080 FUN_8009c080 =====

int FUN_8009c080(int param_1,int *param_2,int param_3,uint *param_4,int param_5,uint param_6)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c [2];
  
  iVar3 = 0;
  if (param_5 == 0) {
    local_1c[0] = *(uint *)(param_1 + 0x60);
    iVar3 = 1;
    local_20 = *(uint *)(param_1 + 100);
  }
  else if ((-1 < param_5) && (param_5 < 3)) {
    uVar1 = FUN_8009af50(param_1,local_1c,&local_20,param_5,param_6);
    if ((char)uVar1 != '\0') {
      iVar3 = 1;
    }
  }
  FUN_8009ace8(&local_24,&local_28,local_1c[0],local_20,*(uint *)(param_1 + 0x40),
               *(uint *)(param_1 + 0x44));
  if (iVar3 != 0) {
    cVar2 = (**(code **)(param_1 + 0x10))(param_3,local_24,local_28,*(undefined4 *)(param_1 + 0x48))
    ;
    if (cVar2 == '\0') {
      iVar3 = 0;
    }
    else {
      *param_2 = param_3 + (local_1c[0] - local_24);
      *param_4 = local_20;
    }
  }
  return iVar3;
}



// ===== 8009c178 FUN_8009c178 =====

int FUN_8009c178(int param_1,undefined4 param_2,int *param_3,int param_4,uint *param_5,int param_6,
                uint param_7)

{
  char cVar1;
  uint unaff_r24;
  uint unaff_r25;
  int iVar2;
  uint local_28;
  uint local_24;
  
  iVar2 = 0;
  if (param_6 == 1) {
    if (((*(uint *)(param_1 + 0x50) & 0x20) != 0) && (param_7 < *(uint *)(param_1 + 0x6c))) {
      unaff_r25 = (**(code **)(param_1 + 4))(*(int *)(param_1 + 0xb0) + param_7 * 8);
      unaff_r24 = (**(code **)(param_1 + 4))(param_7 * 8 + *(int *)(param_1 + 0xb0) + 4);
      iVar2 = 1;
    }
  }
  else if (param_6 < 1) {
    if ((-1 < param_6) && ((*(uint *)(param_1 + 0x50) & 2) != 0)) {
      unaff_r25 = *(uint *)(param_1 + 0x60);
      iVar2 = 1;
      unaff_r24 = *(uint *)(param_1 + 100);
    }
  }
  else if (((param_6 < 3) && ((*(uint *)(param_1 + 0x50) & 0x40) != 0)) &&
          (param_7 < *(uint *)(param_1 + 0x7c))) {
    unaff_r25 = (**(code **)(param_1 + 4))(*(int *)(param_1 + 0xbc) + param_7 * 8);
    unaff_r24 = (**(code **)(param_1 + 4))(param_7 * 8 + *(int *)(param_1 + 0xbc) + 4);
    iVar2 = 1;
  }
  if (iVar2 != 0) {
    FUN_8009ace8(&local_24,&local_28,unaff_r25,unaff_r24,*(uint *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44));
    cVar1 = (**(code **)(param_1 + 0x14))
                      (param_2,param_4,local_24,local_28,*(undefined4 *)(param_1 + 0x48));
    if (cVar1 == '\0') {
      iVar2 = 0;
    }
    else {
      *param_3 = param_4 + (unaff_r25 - local_24);
      *param_5 = unaff_r24;
    }
  }
  return iVar2;
}



// ===== 8009c30c FUN_8009c30c =====

byte FUN_8009c30c(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(param_1 + 0x18))(param_2,*(undefined4 *)(param_1 + 0x48));
  return (byte)((byte)((uint)-(int)cVar1 >> 0x18) | cVar1 >> 7) >> 7;
}



// ===== 8009c354 FUN_8009c354 =====

void FUN_8009c354(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x8009c368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1c))(param_2,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c36c FUN_8009c36c =====

void FUN_8009c36c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x8009c388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c38c FUN_8009c38c =====

void FUN_8009c38c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x8009c3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x24))(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c3ac FUN_8009c3ac =====

void FUN_8009c3ac(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x8009c3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))(param_2,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c3c4 FUN_8009c3c4 =====

void FUN_8009c3c4(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x8009c3dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c))(param_2,param_3,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c3e0 FUN_8009c3e0 =====

void FUN_8009c3e0(int param_1,undefined4 param_2,char param_3)

{
                    /* WARNING: Could not recover jumptable at 0x8009c3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x30))(param_2,(int)param_3,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c3fc FUN_8009c3fc =====

void FUN_8009c3fc(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x8009c410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x34))(param_3,param_2,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c414 FUN_8009c414 =====

void FUN_8009c414(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x8009c42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x38))(param_2,param_3,*(undefined4 *)(param_1 + 0x48));
  return;
}



// ===== 8009c430 FUN_8009c430 =====

undefined4 FUN_8009c430(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = *(uint *)(param_1 + 0x1c);
      if ((uVar1 <= *(uint *)(param_1 + 0x18)) && (uVar1 + 1 <= *(uint *)(param_1 + 0x18))) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar1 * 4) = param_2;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        return 1;
      }
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    }
    *(undefined4 *)(param_1 + 0x58) = 5;
    *(undefined4 *)(param_1 + 0x5c) = 1;
  }
  return 0;
}



// ===== 8009c4e4 FUN_8009c4e4 =====

undefined4 FUN_8009c4e4(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      }
      *(undefined4 *)(param_1 + 0x58) = 5;
      *(undefined4 *)(param_1 + 0x5c) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1c) + -1;
      *(int *)(param_1 + 0x1c) = iVar1;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 8009c594 FUN_8009c594 =====

undefined4 FUN_8009c594(int param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (((*(int *)(param_1 + 0x14) == 0) || (*(uint *)(param_1 + 0x18) < uVar1)) ||
       (*(uint *)(param_1 + 0x18) - uVar1 < param_2)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      }
    }
    else {
      uVar3 = 1;
      *(uint *)(param_1 + 0x1c) = uVar1 + param_2;
    }
  }
  return uVar3;
}



// ===== 8009c624 FUN_8009c624 =====

byte FUN_8009c624(int param_1)

{
  return (byte)((uint)*(undefined4 *)(param_1 + 0x50) >> 0x1f);
}



// ===== 8009c634 FUN_8009c634 =====

undefined4 FUN_8009c634(undefined4 *param_1)

{
  undefined4 uVar1;
  bool bVar3;
  byte bVar4;
  int iVar2;
  uint uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = param_1[0x14];
    uVar6 = 1;
    if (((((uVar5 & 2) != 0) ||
         ((uVar1 = FUN_8009b240(param_1), (char)uVar1 != '\0' &&
          (uVar5 = param_1[0x14], (uVar5 & 2) != 0)))) &&
        (((uVar5 & 0x80000000) == 0 ||
         ((bVar3 = FUN_8009b2f8((int)param_1), bVar3 && (bVar3 = FUN_8009b450((int)param_1), bVar3))
         )))) && (uVar1 = FUN_8009b5a8((int)param_1), (char)uVar1 != '\0')) {
      bVar4 = FUN_8009f2cc(param_1[0x30]);
      if (bVar4 == 0) {
        iVar2 = FUN_8009f2dc(param_1[0x30]);
        if ((iVar2 != 0) && (bVar3 = FUN_8009f238((int *)param_1[0x30],0), !bVar3)) {
          return 1;
        }
        FUN_8009f2e4((int *)param_1[0x30]);
        bVar4 = FUN_8009f2cc(param_1[0x30]);
        if (bVar4 == 0) {
          return 1;
        }
      }
      else {
        FUN_8009f2e4((int *)param_1[0x30]);
      }
      FUN_8009f2e4((int *)param_1[0x31]);
      FUN_8009f2e4((int *)param_1[0x32]);
    }
  }
  return uVar6;
}



// ===== 8009c758 FUN_8009c758 =====

int FUN_8009c758(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = (**(code **)*param_1)((param_2 & 0x3fff) * 4 + param_1[4] + 2);
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar2 = (**(code **)*param_1)(param_1[4] + ((uVar1 & 0xffff) + iVar3 & 0xffff));
      iVar3 = iVar3 + 4 + (uVar2 & 0xffff) * 4 + (uVar2 & 0xffff);
    }
  }
  return iVar3 + (uVar1 & 0xffff);
}



// ===== 8009c814 FUN_8009c814 =====

bool FUN_8009c814(undefined4 *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = (param_1[7] & 1) != 0;
  if (bVar1) {
    uVar2 = (**(code **)*param_1)(param_1[4] + (param_3 & 0x3fff) * 4);
    *param_2 = uVar2 & 0xffff;
  }
  return bVar1;
}



// ===== 8009c878 FUN_8009c878 =====

bool FUN_8009c878(undefined4 *param_1,uint *param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = (param_1[7] & 1) != 0;
  if (bVar1) {
    uVar2 = FUN_8009c758(param_1,param_3,param_4);
    uVar2 = (**(code **)*param_1)(param_1[4] + (uVar2 & 0xffff));
    *param_2 = uVar2 & 0xffff;
  }
  return bVar1;
}



// ===== 8009c8f4 FUN_8009c8f4 =====

undefined4
FUN_8009c8f4(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,int param_5,
            uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1[7] & 1U) == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_8009c758(param_1,param_4,param_5);
    uVar1 = (uVar1 & 0xffff) +
            (((param_6 & 0xffff) * 4 + (param_6 & 0xffff) + 2 & 0xffff) + 2 & 0xffff);
    switch(*(undefined1 *)(param_1[4] + (uVar1 & 0xffff))) {
    default:
      *param_2 = 0;
      break;
    case 2:
      *param_2 = 1;
      break;
    case 3:
      *param_2 = 2;
      break;
    case 4:
      *param_2 = 3;
      break;
    case 0x11:
      *param_2 = 4;
      break;
    case 0x12:
      *param_2 = 5;
      break;
    case 0x13:
      *param_2 = 6;
    }
    uVar2 = (**(code **)(*param_1 + 4))(param_1[4] + ((uVar1 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar2;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8009ca2c FUN_8009ca2c =====

bool FUN_8009ca2c(undefined4 *param_1,uint *param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = (param_1[7] & 1) != 0;
  if (bVar1) {
    uVar2 = FUN_8009c758(param_1,param_3,param_4);
    uVar2 = (**(code **)*param_1)(param_1[4] + ((uVar2 & 0xffff) + 2 & 0xffff));
    *param_2 = uVar2 & 0xffff;
  }
  return bVar1;
}



// ===== 8009cab0 FUN_8009cab0 =====

void FUN_8009cab0(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  int local_24;
  uint local_20 [5];
  
  switch(*param_3) {
  default:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 0;
    break;
  case 1:
    *param_2 = *param_3;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    break;
  case 2:
    *param_2 = 1;
    uVar1 = FUN_8009bfd4(*(int *)(param_1 + 0xc),local_20,&local_24,local_28,*(uint *)(param_3 + 4))
    ;
    if (((char)uVar1 == '\0') ||
       (cVar2 = FUN_8009c36c(*(int *)(param_1 + 0xc),param_2 + 4,local_20[0],local_24),
       cVar2 == '\0')) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else if (local_28[0] != '\0') {
      if ((*(uint *)(param_2 + 4) & 1 << local_24 + -1) != 0) {
        *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | -1 << local_24 + -1;
      }
    }
    break;
  case 6:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_4 + (*(int *)(param_3 + 4) + 1) * -4);
    break;
  case 7:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x28);
    break;
  case 8:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x2c);
    break;
  case 9:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x30);
    break;
  case 10:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x34);
    break;
  case 0xb:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x38);
    break;
  case 0xc:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x3c);
    break;
  case 0xd:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x40);
    break;
  case 0xe:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x44);
    break;
  case 0xf:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x48);
    break;
  case 0x10:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}



// ===== 8009ccac FUN_8009ccac =====

void FUN_8009ccac(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  int local_14;
  uint local_10 [2];
  
  switch(*param_2) {
  case 1:
    *param_2 = *param_3;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    break;
  case 2:
    uVar1 = FUN_8009bfd4(*(int *)(param_1 + 0xc),local_10,&local_14,auStack_18,
                         *(uint *)(param_2 + 4));
    if ((char)uVar1 != '\0') {
      FUN_8009c38c(*(int *)(param_1 + 0xc),local_10[0],local_14,*(undefined4 *)(param_3 + 4));
    }
    break;
  case 6:
    *(undefined4 *)(param_4 + (*(int *)(param_2 + 4) + 1) * -4) = *(undefined4 *)(param_3 + 4);
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 4);
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 4);
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 4);
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xf:
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 4);
    break;
  case 0x10:
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_3 + 4);
  }
  return;
}



// ===== 8009cde4 FUN_8009cde4 =====

undefined4 FUN_8009cde4(int param_1,undefined1 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  
  switch(*(undefined1 *)*param_3) {
  default:
    uVar1 = 0;
    break;
  case 1:
    *param_2 = 1;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(*param_3 + 1);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = 1;
    *param_3 = *param_3 + 5;
    break;
  case 2:
    *param_2 = 2;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(*param_3 + 1);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = 1;
    *param_3 = *param_3 + 5;
    break;
  case 6:
    *param_2 = 6;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_4 + (uVar2 & 0xffff) * 4);
    *param_3 = *param_3 + 3;
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    *param_2 = *(undefined1 *)*param_3;
    uVar1 = 1;
    *param_3 = *param_3 + 1;
    break;
  case 0x14:
    *param_2 = 1;
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = 0;
    *param_3 = *param_3 + 1;
    break;
  case 0x15:
    *param_2 = 1;
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    *param_3 = *param_3 + 1;
    break;
  case 0x16:
    uVar1 = 1;
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 1;
    *param_3 = *param_3 + 1;
    break;
  case 0x17:
    uVar1 = 1;
    *param_2 = 1;
    *(uint *)(param_2 + 4) = (uint)*(byte *)(*param_3 + 1);
    *param_3 = *param_3 + 2;
    break;
  case 0x18:
    uVar1 = 1;
    *param_2 = 1;
    *(int *)(param_2 + 4) = (int)*(char *)(*param_3 + 1);
    *param_3 = *param_3 + 2;
    break;
  case 0x19:
    *param_2 = 1;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(uint *)(param_2 + 4) = uVar2 & 0xffff;
    *param_3 = *param_3 + 3;
    break;
  case 0x1a:
    *param_2 = 1;
    sVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(int *)(param_2 + 4) = (int)sVar3;
    *param_3 = *param_3 + 3;
  }
  return uVar1;
}



// ===== 8009d04c FUN_8009d04c =====

void FUN_8009d04c(int param_1,int param_2,int param_3,uint *param_4,byte *param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *local_48 [2];
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  
  bVar1 = false;
  iVar6 = 0;
  bVar2 = false;
  local_38[0] = 0;
  local_34 = 0;
  local_48[0] = param_5;
  do {
    uVar3 = FUN_8009cde4(param_1,local_40,(int *)local_48,param_3);
    if ((char)uVar3 == '\0') {
      if (*local_48[0] == 0) {
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        *param_4 = local_34;
        return;
      }
      switch(*local_48[0]) {
      case 0x80:
        local_48[0] = local_48[0] + 1;
        break;
      case 0x81:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        local_34 = -local_34;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x82:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        local_34 = (uint)(local_34 == 0);
        local_48[0] = local_48[0] + 1;
        break;
      case 0x83:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_34 = local_34 * local_3c;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x84:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if (local_34 == 0) {
          if ((int)local_3c < 1) {
            if (local_3c == 0) {
              local_34 = 0;
            }
            else {
              local_34 = 0x80000000;
            }
          }
          else {
            local_34 = 0x7fffffff;
          }
        }
        else {
          local_34 = (int)local_3c / (int)local_34;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x85:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if (local_34 == 0) {
          local_34 = 0;
        }
        else {
          local_34 = local_3c - ((int)local_3c / (int)local_34) * local_34;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x86:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        local_34 = local_34 + local_3c;
        break;
      case 0x87:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        local_34 = local_3c - local_34;
        break;
      case 0x88:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_3c < (int)local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x89:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_34 < (int)local_3c);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8a:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_3c <= (int)local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8b:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)((int)local_34 <= (int)local_3c);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8c:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)(local_3c == local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8d:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        local_34 = (uint)(local_3c != local_34);
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8e:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if ((local_3c == 0) || (local_34 == 0)) {
          local_34 = 0;
        }
        else {
          local_34 = 1;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x8f:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009cab0(param_1,local_40,(undefined1 *)(param_2 + (iVar6 + -1) * 8),param_3);
        if ((local_3c == 0) && (local_34 == 0)) {
          local_34 = 0;
        }
        else {
          local_34 = 1;
        }
        iVar6 = iVar6 + -1;
        local_48[0] = local_48[0] + 1;
        break;
      case 0x90:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        FUN_8009ccac(param_1,(undefined1 *)(param_2 + (iVar6 + -1) * 8),local_38,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x91:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c * local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x92:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if (local_34 == 0) {
          if ((int)local_3c < 1) {
            if (local_3c == 0) {
              local_3c = 0;
            }
            else {
              local_3c = 0x80000000;
            }
          }
          else {
            local_3c = 0x7fffffff;
          }
        }
        else {
          local_3c = (int)local_3c / (int)local_34;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x93:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if (local_34 == 0) {
          local_3c = 0;
        }
        else {
          local_3c = local_3c - ((int)local_3c / (int)local_34) * local_34;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x94:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c + local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x95:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        local_3c = local_3c - local_34;
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x96:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if ((local_3c == 0) || (local_34 == 0)) {
          local_3c = 0;
        }
        else {
          local_3c = 1;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      case 0x97:
        FUN_8009cab0(param_1,local_38,local_38,param_3);
        puVar5 = (undefined1 *)(param_2 + (iVar6 + -1) * 8);
        FUN_8009cab0(param_1,local_40,puVar5,param_3);
        if ((local_3c == 0) && (local_34 == 0)) {
          local_3c = 0;
        }
        else {
          local_3c = 1;
        }
        FUN_8009ccac(param_1,puVar5,local_40,param_3);
        iVar4 = param_2 + iVar6 * 8;
        iVar6 = iVar6 + -1;
        local_38[0] = *(undefined1 *)(iVar4 + -8);
        local_48[0] = local_48[0] + 1;
        local_34 = *(uint *)(iVar4 + -4);
        break;
      default:
        bVar2 = true;
      }
    }
    else {
      if (bVar1) {
        iVar4 = iVar6 * 8;
        iVar6 = iVar6 + 1;
        puVar5 = (undefined1 *)(iVar4 + param_2);
        *puVar5 = local_38[0];
        *(uint *)(puVar5 + 4) = local_34;
      }
      bVar1 = true;
      local_38[0] = local_40[0];
      local_34 = local_3c;
    }
  } while (!bVar2);
  return;
}



// ===== 8009db3c FUN_8009db3c =====

void FUN_8009db3c(int param_1,undefined4 *param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
  switch(*(undefined1 *)(param_4 + iVar2)) {
  default:
    *param_2 = 0xffffffff;
    *param_3 = 0;
    break;
  case 1:
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    *param_2 = 0;
    FUN_8009d04c(param_1,*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x54) + param_5) * 4,
                 *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c) * 4,param_3,
                 (byte *)(param_4 + iVar2));
    break;
  case 3:
    *param_2 = 2;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1;
    break;
  case 4:
    *param_2 = 3;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1;
    break;
  case 5:
    *param_2 = 7;
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1 & 0xffff;
    break;
  case 0x11:
    *param_2 = 4;
    *param_3 = 0;
    break;
  case 0x12:
    *param_2 = 5;
    *param_3 = 0;
    break;
  case 0x13:
    *param_2 = 6;
    *param_3 = 0;
  }
  return;
}



// ===== 8009dcac FUN_8009dcac =====

void FUN_8009dcac(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  else {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x54);
    uVar1 = FUN_8009c4e4(param_1,(undefined4 *)(param_1 + 0x24));
    if ((char)uVar1 != '\0') {
      FUN_8009c4e4(param_1,(undefined4 *)(param_1 + 0x54));
    }
  }
  return;
}



// ===== 8009dd10 FUN_8009dd10 =====

void FUN_8009dd10(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) + ((uVar3 & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  uVar2 = FUN_8009c430(param_1,*(undefined4 *)(param_1 + 0x54));
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_8009c430(param_1,uVar3 + 4);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x1c);
    }
  }
  return;
}



// ===== 8009dda8 FUN_8009dda8 =====

void FUN_8009dda8(int param_1)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  if (local_18 == 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  }
  else {
    FUN_8009dcac(param_1);
  }
  return;
}



// ===== 8009de38 FUN_8009de38 =====

bool FUN_8009de38(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  cVar2 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar1,param_2);
  if (cVar2 != '\0') {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 6;
  }
  return cVar2 == '\0';
}



// ===== 8009dec8 FUN_8009dec8 =====

void FUN_8009dec8(int param_1)

{
  uint uVar1;
  uint uStack_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  FUN_8009db3c(param_1,auStack_14,&uStack_18,uVar1 & 0xffff,0);
  return;
}



// ===== 8009df40 FUN_8009df40 =====

void FUN_8009df40(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  return;
}



// ===== 8009df9c FUN_8009df9c =====

void FUN_8009df9c(int param_1)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  if (local_18 == 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 6;
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((*(uint *)(param_1 + 0x24) & 0xffff) + 4 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
}



// ===== 8009e058 FUN_8009e058 =====

void FUN_8009e058(int param_1)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  if (local_18 == 0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((*(uint *)(param_1 + 0x24) & 0xffff) + 4 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 6;
  }
  return;
}



// ===== 8009e114 FUN_8009e114 =====

void FUN_8009e114(int param_1,char param_2)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [3];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 4 & 0xffff));
  if (local_18 < (uVar1 & 0xffff)) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                        0xffff) + (local_18 & 0x7fff) * 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  else if (param_2 == '\0') {
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((uVar1 & 0x7fff) * 2 + 6 & 0xffff);
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                        0xffff) + (((uVar1 & 0xffff) - 1) * 2 & 0xfffe) & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
}



// ===== 8009e294 FUN_8009e294 =====

/* WARNING: Removing unreachable block (ram,0x8009e300) */

undefined4 FUN_8009e294(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  uint local_18 [3];
  
  uVar6 = 1;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  bVar1 = *(byte *)(param_1 + 0x68);
  uVar3 = uVar3 & 0xffff;
  if (bVar1 == 2) {
    uVar4 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                      ((*(uint *)(param_1 + 0x6c) & 0xffff) * 4 +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                        uVar3 * 2 & 0xffff));
    cVar5 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar4,0);
    if (cVar5 != '\0') {
      uVar2 = *(int *)(param_1 + 0x6c) + 1;
      *(uint *)(param_1 + 0x6c) = uVar2;
      if (uVar3 <= uVar2) {
        *(undefined1 *)(param_1 + 0x68) = 3;
      }
      uVar6 = 0;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    cVar5 = FUN_8009c3e0(*(int *)(param_1 + 0xc),uVar3,'\0');
    if (cVar5 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 2;
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  else if ((bVar1 < 4) &&
          (cVar5 = FUN_8009c3fc(*(int *)(param_1 + 0xc),uVar3,local_18), cVar5 != '\0')) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((local_18[0] & 0xffff) * 2 +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar3 & 0xffff;
  }
  return uVar6;
}



// ===== 8009e458 FUN_8009e458 =====

/* WARNING: Removing unreachable block (ram,0x8009e4c4) */

undefined4 FUN_8009e458(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  uint uVar5;
  undefined4 uVar6;
  uint local_18 [3];
  
  uVar6 = 1;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  bVar1 = *(byte *)(param_1 + 0x68);
  uVar5 = uVar2 & 0xffff;
  if (bVar1 == 2) {
    uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                         0xffff) + (uVar2 & 0x7fff) * 2 & 0xffff) +
                        (*(uint *)(param_1 + 0x6c) & 0x3fff) * 4 & 0xffff));
    cVar4 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar3,0);
    if (cVar4 != '\0') {
      uVar2 = *(int *)(param_1 + 0x6c) + 1;
      *(uint *)(param_1 + 0x6c) = uVar2;
      if (uVar5 <= uVar2) {
        *(undefined1 *)(param_1 + 0x68) = 3;
      }
      uVar6 = 0;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    cVar4 = FUN_8009c3e0(*(int *)(param_1 + 0xc),uVar5,'\x01');
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 2;
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  else if ((bVar1 < 4) &&
          (cVar4 = FUN_8009c3fc(*(int *)(param_1 + 0xc),uVar5,local_18), cVar4 != '\0')) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    if ((int)local_18[0] < 0) {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                         (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
      *(uint *)(param_1 + 0x24) = uVar2 & 0xffff;
    }
    else {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                         (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                          0xffff) + (local_18[0] & 0x7fff) * 2 & 0xffff));
      *(uint *)(param_1 + 0x24) = uVar2 & 0xffff;
    }
  }
  return uVar6;
}



// ===== 8009e67c FUN_8009e67c =====

void FUN_8009e67c(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  if ((uVar1 & 0xffff) < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8009c3ac(*(int *)(param_1 + 0xc),(uVar1 & 0xffff) - 1);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    ((uVar1 & 0x7fff) * 2 +
                     *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  return;
}



// ===== 8009e734 FUN_8009e734 =====

void FUN_8009e734(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_28;
  undefined4 auStack_24 [2];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  uVar7 = uVar1 & 0xffff;
  iVar6 = 0;
  for (uVar5 = 0; uVar5 < uVar7; uVar5 = uVar5 + 1) {
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                         (uVar1 & 0x7fff) * 2 & 0xffff) + (uVar5 & 0x7fff) * 2 & 0xffff));
    FUN_8009db3c(param_1,auStack_24,&local_28,uVar3 & 0xffff,0);
    uVar2 = FUN_8009c430(param_1,local_28);
    if ((char)uVar2 == '\0') goto LAB_8009e810;
    iVar6 = iVar6 + local_28;
  }
LAB_8009e830:
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar3 = 0;
    uVar5 = 0;
    uVar1 = FUN_8009c3ac(*(int *)(param_1 + 0xc),iVar6 + -1);
    for (uVar4 = 0; uVar4 < uVar7; uVar4 = uVar4 + 1) {
      local_28 = 0;
      FUN_8009c4e4(param_1,&local_28);
      if (((local_28 != 0) && (uVar5 <= uVar1)) && (uVar1 < uVar5 + local_28)) {
        uVar3 = (uVar7 - uVar4) - 1;
      }
      uVar5 = uVar5 + local_28;
    }
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                        (uVar3 & 0x7fff) * 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
LAB_8009e810:
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    FUN_8009c4e4(param_1,&local_28);
  }
  goto LAB_8009e830;
}



// ===== 8009e904 FUN_8009e904 =====

void FUN_8009e904(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    ((*(uint *)(param_1 + 0x24) & 0xffff) +
                     *(int *)(*(int *)(param_1 + 0x10) + 0x10) + 2);
  uVar2 = FUN_8009c594(param_1,uVar1 & 0xffff);
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x58) = 5;
    *(undefined4 *)(param_1 + 0x5c) = 1;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  }
  return;
}



// ===== 8009e990 FUN_8009e990 =====

undefined4 FUN_8009e990(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_18;
  undefined4 local_14;
  
  uVar4 = 0;
  iVar3 = param_2;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((iVar3 * 2 & 0xfffeU) +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
    FUN_8009db3c(param_1,&local_14,&local_18,uVar1 & 0xffff,0);
    uVar2 = FUN_8009c430(param_1,local_18);
    if ((char)uVar2 == '\0') break;
    uVar2 = FUN_8009c430(param_1,local_14);
  } while ((char)uVar2 != '\0');
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar2 = FUN_8009c430(param_1,param_2);
    if ((char)uVar2 != '\0') {
      uVar4 = 1;
    }
  }
  return uVar4;
}



// ===== 8009ea90 FUN_8009ea90 =====

undefined4 FUN_8009ea90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10 [2];
  
  uVar2 = 0;
  uVar1 = FUN_8009c4e4(param_1,local_10);
  if ((char)uVar1 != '\0') {
    while (((local_10[0] != 0 && (uVar1 = FUN_8009c4e4(param_1,&uStack_14), (char)uVar1 != '\0')) &&
           (uVar1 = FUN_8009c4e4(param_1,&uStack_18), (char)uVar1 != '\0'))) {
      local_10[0] = local_10[0] + -1;
    }
    if (local_10[0] == 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8009eb2c FUN_8009eb2c =====

undefined4 FUN_8009eb2c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (*(uint *)(param_1 + 0x24) & 0xffff));
    uVar1 = uVar1 & 0xffff;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((*(uint *)(param_1 + 0x24) & 0xffff) +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) + 2);
    FUN_8009e990(param_1,uVar2 & 0xffff);
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((uVar2 & 0x7fff) * 2 + 4 & 0xffff);
  }
  else {
    uVar1 = *(uint *)(param_1 + 100);
  }
  uVar3 = FUN_8009c414(*(int *)(param_1 + 0xc),uVar1,param_1);
  if ((char)uVar3 == '\0') {
    FUN_8009ea90(param_1);
  }
  return uVar3;
}



// ===== 8009ec18 FUN_8009ec18 =====

uint FUN_8009ec18(int param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (*(uint *)(param_1 + 0x24) & 0xffff));
  }
  else {
    uVar1 = *(uint *)(param_1 + 100) & 0xffff;
  }
  uVar3 = 0;
  if ((uVar1 & 0xffff) < 0xfff1) {
    uVar3 = FUN_8009eb2c(param_1);
  }
  else {
    switch(uVar1 & 0xffff) {
    case 0xfff1:
      FUN_8009e904(param_1);
      break;
    case 0xfff2:
      FUN_8009e734(param_1);
      break;
    case 0xfff3:
      FUN_8009e67c(param_1);
      break;
    case 0xfff4:
      uVar3 = FUN_8009e458(param_1);
      break;
    case 0xfff5:
      uVar3 = FUN_8009e294(param_1);
      break;
    case 0xfff6:
      FUN_8009e114(param_1,'\x01');
      break;
    case 0xfff7:
      FUN_8009e114(param_1,'\0');
      break;
    case 0xfff8:
      FUN_8009e058(param_1);
      break;
    case 0xfff9:
      FUN_8009df9c(param_1);
      break;
    case 0xfffa:
      FUN_8009df40(param_1);
      break;
    case 0xfffb:
      FUN_8009dec8(param_1);
      break;
    case 0xfffc:
      if (*(int *)(param_1 + 0x58) == 4) {
        param_2 = 0;
      }
      bVar2 = FUN_8009de38(param_1,param_2);
      uVar3 = (uint)bVar2;
      break;
    case 0xfffd:
      FUN_8009dda8(param_1);
      break;
    case 0xfffe:
      FUN_8009dd10(param_1);
      break;
    case 0xffff:
      FUN_8009dcac(param_1);
    }
  }
  if ((char)uVar3 == '\0') {
    if (*(int *)(param_1 + 0x58) == 3) {
      *(undefined4 *)(param_1 + 0x58) = 4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x58) = 3;
    *(uint *)(param_1 + 100) = uVar1 & 0xffff;
  }
  return uVar3;
}



// ===== 8009edf0 FUN_8009edf0 =====

bool FUN_8009edf0(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  if ((param_1[7] & 2U) != 0) {
    if (param_1[2] == param_2) {
      return true;
    }
    FUN_8009c354(*param_1,param_1[3]);
    param_1[7] = param_1[7] & 0xfffffffd;
  }
  if ((param_1[7] & 1U) != 0) {
    if (param_1[2] == param_2) {
      return true;
    }
    param_1[7] = param_1[7] & 0xfffffffa;
  }
  iVar2 = FUN_8009c178(*param_1,param_1 + 3,param_1 + 4,param_1[5],(uint *)(param_1 + 6),param_1[1],
                       param_2);
  bVar1 = (char)iVar2 != '\0';
  if (bVar1) {
    param_1[2] = param_2;
    param_1[7] = param_1[7] | 2;
  }
  return bVar1;
}



// ===== 8009eec8 FUN_8009eec8 =====

undefined4 FUN_8009eec8(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((param_1[7] & 4U) == 0) {
    uVar2 = 0;
    if (((param_1[7] & 2U) != 0) && (bVar1 = FUN_8009c30c(*param_1,param_1[3]), bVar1 != 0)) {
      FUN_8009c354(*param_1,param_1[3]);
      param_1[3] = 0;
      uVar2 = 1;
      param_1[7] = param_1[7] & 0xfffffffdU | 5;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8009ef58 FUN_8009ef58 =====

uint FUN_8009ef58(undefined4 *param_1)

{
  bool bVar1;
  uint local_8 [2];
  
  if ((param_1 == (undefined4 *)0x0) ||
     (bVar1 = FUN_8009c878((undefined4 *)*param_1,local_8,param_1[1],param_1[2]), !bVar1)) {
    local_8[0] = 0;
  }
  return local_8[0];
}



// ===== 8009efa8 FUN_8009efa8 =====

undefined4 FUN_8009efa8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (uVar1 = FUN_8009c8f4((int *)*param_1,param_2,param_3,param_1[1],param_1[2],param_4),
     (char)uVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 8009eff8 FUN_8009eff8 =====

undefined4 FUN_8009eff8(undefined4 *param_1,uint *param_2)

{
  bool bVar2;
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (bVar2 = FUN_8009ca2c((undefined4 *)*param_1,param_2,param_1[1],param_1[2]), !bVar2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8009f044 FUN_8009f044 =====

undefined4 FUN_8009f044(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 == 0)) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + (uVar2 - 1) * 4), uVar2 < iVar1 * 2 + 1U)) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  return 1;
}



// ===== 8009f094 FUN_8009f094 =====

undefined4 FUN_8009f094(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 != 0)) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + (uVar2 - 1) * 4);
    if ((uVar1 * 2 + 1 <= uVar2) && (param_3 < uVar1)) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + (uVar2 - (param_3 * 2 + 2)) * 4);
      }
      return 1;
    }
  }
  return 0;
}



// ===== 8009f100 FUN_8009f100 =====

undefined4 FUN_8009f100(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 != 0)) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + (uVar2 - 1) * 4);
    if ((uVar1 * 2 + 1 <= uVar2) && (param_3 < uVar1)) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + (uVar2 - (param_3 * 2 + 3)) * 4);
      }
      return 1;
    }
  }
  return 0;
}



// ===== 8009f16c FUN_8009f16c =====

int * FUN_8009f16c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  bVar1 = false;
  if ((param_1 != 0) &&
     (piVar2 = (int *)FUN_8009c050(param_1,param_3 + param_4 + param_5 + 0x20), piVar2 != (int *)0x0
     )) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    bVar1 = true;
    piVar2[2] = -1;
    piVar2[5] = (int)(piVar2 + 8);
    piVar2[4] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  if ((!bVar1) && (piVar2 != (int *)0x0)) {
    FUN_8009f220(piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}



// ===== 8009f220 FUN_8009f220 =====

void FUN_8009f220(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  FUN_8009c068(*param_1,param_1);
  return;
}



// ===== 8009f238 FUN_8009f238 =====

bool FUN_8009f238(int *param_1,uint param_2)

{
  byte bVar2;
  bool bVar3;
  int iVar1;
  
  bVar2 = FUN_8009c624(*param_1);
  if (bVar2 == 0) {
    iVar1 = FUN_8009c080(*param_1,param_1 + 4,param_1[5],(uint *)(param_1 + 6),param_1[1],param_2);
    if ((char)iVar1 == '\0') {
      bVar3 = false;
    }
    else {
      bVar3 = true;
      param_1[2] = param_2;
      param_1[7] = param_1[7] | 5;
    }
  }
  else {
    bVar3 = FUN_8009edf0(param_1,param_2);
  }
  return bVar3;
}



// ===== 8009f2cc FUN_8009f2cc =====

byte FUN_8009f2cc(int param_1)

{
  return (byte)(*(uint *)(param_1 + 0x1c) >> 2) & 1;
}



// ===== 8009f2dc FUN_8009f2dc =====

undefined4 FUN_8009f2dc(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 8009f2e4 FUN_8009f2e4 =====

void FUN_8009f2e4(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  FUN_8009eec8(param_1);
  return;
}



// ===== 8009f2f4 FUN_8009f2f4 =====

undefined4 FUN_8009f2f4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x1c) & 1) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}



// ===== 8009f318 FUN_8009f318 =====

void FUN_8009f318(undefined4 *param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  
  bVar1 = FUN_8009c814(param_1,&local_28,param_2);
  if (bVar1) {
    local_24 = param_1;
    local_20 = param_2;
    for (uVar3 = 0; uVar3 < local_28; uVar3 = uVar3 + 1) {
      local_1c = uVar3;
      cVar2 = (*(code *)param_3)(*param_1,&local_24,param_4);
      if (cVar2 != '\0') {
        return;
      }
    }
  }
  return;
}



// ===== 8009f3a4 FUN_8009f3a4 =====

/* WARNING: Removing unreachable block (ram,0x8009f420) */

void FUN_8009f3a4(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x58);
      bVar1 = false;
      if (iVar2 == 3) {
        uVar3 = FUN_8009ec18(param_1,param_2);
        if ((char)uVar3 == '\0') {
          *(undefined4 *)(param_1 + 0x58) = 4;
          bVar1 = true;
        }
      }
      else if (iVar2 < 3) {
        if (1 < iVar2) {
          uVar3 = *(uint *)(param_1 + 0x60);
          if (uVar3 == 0) {
            *(undefined4 *)(param_1 + 0x58) = 4;
            bVar1 = true;
          }
          else if (param_2 < uVar3) {
            *(uint *)(param_1 + 0x60) = uVar3 - param_2;
          }
          else {
            bVar1 = false;
            *(undefined4 *)(param_1 + 0x60) = 0;
          }
        }
      }
      else if (((iVar2 != 5) && (iVar2 < 5)) &&
              (uVar3 = FUN_8009ec18(param_1,param_2), (char)uVar3 == '\0')) {
        bVar1 = true;
      }
    } while ((*(int *)(param_1 + 0x58) != 1) && (bVar1));
  }
  return;
}



// ===== 8009f49c FUN_8009f49c =====

undefined4 FUN_8009f49c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 auStack_28 [2];
  code *local_20;
  
  uVar6 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    if (0x13 < *(uint *)(param_2 + 0x18)) {
      uVar2 = FUN_8009f7ac(auStack_28,param_2);
      if ((((char)uVar2 != '\0') &&
          (iVar3 = FUN_8009f92c(param_2,param_1,(int)auStack_28), iVar3 != 0)) &&
         (iVar4 = (*local_20)(iVar3 + 4), iVar4 != 0)) {
        iVar1 = *(int *)(param_2 + 0x14);
        uVar5 = (*local_20)(iVar3);
        uVar6 = FUN_8009fc60((undefined4 *)param_2,auStack_28,iVar1 + iVar4,uVar5);
      }
    }
  }
  return uVar6;
}



// ===== 8009f574 FUN_8009f574 =====

undefined4 FUN_8009f574(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 auStack_28 [2];
  code *local_20;
  
  uVar6 = 0;
  if ((param_2 != (undefined4 *)0x0) && (param_2[5] != 0)) {
    if (0x13 < (uint)param_2[6]) {
      uVar2 = FUN_8009f7ac(auStack_28,(int)param_2);
      if ((((char)uVar2 != '\0') &&
          (iVar3 = FUN_8009f92c((int)param_2,param_1,(int)auStack_28), iVar3 != 0)) &&
         (iVar4 = (*local_20)(iVar3 + 0xc), iVar4 != 0)) {
        iVar1 = param_2[5];
        uVar5 = (*local_20)(iVar3 + 8);
        uVar6 = FUN_8009fc60(param_2,auStack_28,iVar1 + iVar4,uVar5);
      }
    }
  }
  return uVar6;
}



// ===== 8009f64c FUN_8009f64c =====

void FUN_8009f64c(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  code *local_10;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    if (0x13 < *(uint *)(param_2 + 0x18)) {
      uVar1 = FUN_8009f7ac(auStack_18,param_2);
      if ((((char)uVar1 != '\0') &&
          (iVar2 = FUN_8009f92c(param_2,param_1,(int)auStack_18), iVar2 != 0)) &&
         (iVar2 = (*local_10)(iVar2 + 0x10), iVar2 != 0)) {
        FUN_800a03c8((undefined4 *)param_2,auStack_18,*(int *)(param_2 + 0x14) + iVar2,'\x01');
      }
    }
  }
  return;
}



// ===== 8009f6fc FUN_8009f6fc =====

void FUN_8009f6fc(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  code *local_10;
  
  if ((param_2 != (undefined4 *)0x0) && (param_2[5] != 0)) {
    if (0x13 < (uint)param_2[6]) {
      uVar1 = FUN_8009f7ac(auStack_18,(int)param_2);
      if ((((char)uVar1 != '\0') &&
          (iVar2 = FUN_8009f92c((int)param_2,param_1,(int)auStack_18), iVar2 != 0)) &&
         (iVar2 = (*local_10)(iVar2 + 0x14), iVar2 != 0)) {
        FUN_800a03c8(param_2,auStack_18,param_2[5] + iVar2,'\0');
      }
    }
  }
  return;
}



// ===== 8009f7ac FUN_8009f7ac =====

undefined4 FUN_8009f7ac(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_2 + 0x14);
  iVar1 = FUN_8009f89c((undefined1 *)puVar3);
  if (iVar1 == 0x5f464d45) {
    uVar2 = 1;
    *param_1 = &LAB_8009f864;
    param_1[1] = &LAB_8009f87c;
    param_1[2] = FUN_8009f89c;
  }
  else {
    iVar1 = FUN_8009f900(puVar3);
    if (iVar1 == 0x5f464d45) {
      uVar2 = 1;
      *param_1 = &LAB_8009f8c8;
      param_1[1] = &LAB_8009f8e0;
      param_1[2] = FUN_8009f900;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 8009f89c FUN_8009f89c =====

undefined4 FUN_8009f89c(undefined1 *param_1)

{
  return CONCAT31(CONCAT21(CONCAT11(param_1[3],param_1[2]),param_1[1]),*param_1);
}



// ===== 8009f900 FUN_8009f900 =====

undefined4 FUN_8009f900(undefined4 *param_1)

{
  return *param_1;
}



// ===== 8009f92c FUN_8009f92c =====

int FUN_8009f92c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = (**(code **)(param_3 + 8))(iVar2 + 0xc);
  if ((param_2 < uVar1) && (iVar2 = (**(code **)(param_3 + 8))(iVar2 + 0x10), iVar2 != 0)) {
    iVar3 = param_2 * 0x18 + *(int *)(param_1 + 0x14) + iVar2;
  }
  return iVar3;
}



// ===== 8009f9a8 FUN_8009f9a8 =====

int FUN_8009f9a8(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  iVar1 = 1;
  if (param_2 == 2) {
    pbVar2 = pbVar2 + 2;
  }
  else {
    if (param_2 < 2) {
      if (-1 < param_2) {
        pbVar2 = pbVar2 + 4;
        goto LAB_8009fa00;
      }
    }
    else if (param_2 < 4) {
      pbVar2 = pbVar2 + (*pbVar2 >> 5 & 3) + 2;
      goto LAB_8009fa00;
    }
    iVar1 = 0;
  }
LAB_8009fa00:
  if (iVar1 != 0) {
    *param_1 = pbVar2;
  }
  return iVar1;
}



// ===== 8009fa14 FUN_8009fa14 =====

int FUN_8009fa14(undefined4 *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,
                byte *param_5,int param_6,char param_7)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  uint uVar4;
  char cVar6;
  int iVar7;
  byte local_28 [4];
  undefined4 local_24 [4];
  
  iVar7 = 1;
  if (param_6 == 2) {
    uVar5 = (*(code *)*param_4)(param_5);
    cVar6 = (*(code *)*param_3)(local_28,local_24,uVar5,(int)param_7,param_3[4]);
    if (cVar6 == '\0') {
      return 0;
    }
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      if (local_28[0] == 0) {
        *param_2 = '\x01';
      }
      else {
        *param_2 = -1;
      }
    }
    else if (cVar6 < '\x01') {
      if ((cVar6 < '\0') && (local_28[0] == 0)) {
        iVar7 = 0;
      }
    }
    else if (local_28[0] != 0) {
      iVar7 = 0;
    }
    if (iVar7 == 0) {
      return 0;
    }
    *param_1 = local_24[0];
    return iVar7;
  }
  if (param_6 < 2) {
    if (param_6 < 0) {
      return 1;
    }
    uVar3 = (*(code *)param_4[2])(param_5);
    *param_1 = uVar3;
    return 1;
  }
  if (3 < param_6) {
    return 1;
  }
  bVar1 = *param_5;
  uVar4 = bVar1 >> 5 & 3;
  local_28[0] = bVar1 >> 7;
  uVar2 = uVar4 + 1;
  if (uVar2 == 3) {
    uVar2 = (*(code *)param_4[1])(param_5 + 1);
  }
  else {
    if (uVar2 < 3) {
      if ((uVar2 != 1) && (uVar4 != 0xffffffff)) {
        uVar2 = (*(code *)*param_4)(param_5 + 1);
        uVar2 = uVar2 & 0xffff;
        goto LAB_8009fba4;
      }
    }
    else if (uVar2 < 5) {
      uVar2 = (*(code *)param_4[2])(param_5 + 1);
      goto LAB_8009fba4;
    }
    uVar2 = (uint)param_5[1];
  }
LAB_8009fba4:
  cVar6 = (*(code *)param_3[2])(local_24,(int)(char)local_28[0],uVar2,(bVar1 & 0x1f) + 1,param_3[4])
  ;
  if (cVar6 == '\0') {
    iVar7 = 0;
  }
  else {
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      if (local_28[0] == 0) {
        *param_2 = '\x01';
      }
      else {
        *param_2 = -1;
      }
    }
    else if (cVar6 < '\x01') {
      if ((cVar6 < '\0') && (local_28[0] == 0)) {
        iVar7 = 0;
      }
    }
    else if (local_28[0] != 0) {
      iVar7 = 0;
    }
    if (iVar7 != 0) {
      *param_1 = local_24[0];
    }
  }
  return iVar7;
}



// ===== 8009fc60 FUN_8009fc60 =====

undefined4 FUN_8009fc60(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_4 <= uVar2) {
      return 0;
    }
    uVar1 = FUN_8009fcd4(param_1,param_2,param_3);
    if ((char)uVar1 != '\0') break;
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 8;
  }
  return 1;
}



// ===== 8009fcd4 FUN_8009fcd4 =====

undefined4 FUN_8009fcd4(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *local_28 [5];
  
  iVar3 = (*(code *)param_2[2])(param_3);
  iVar4 = (*(code *)param_2[2])(param_3 + 4);
  if (iVar4 != 0) {
    local_28[0] = (byte *)(param_1[5] + iVar4);
LAB_8009fdd0:
    if (iVar3 != 0) {
      uVar2 = countLeadingZeros((*local_28[0] & 0x80) - 0x80);
      cVar1 = (char)(uVar2 >> 5);
      uVar5 = FUN_8009fdf0(param_1,param_2,local_28);
      if ((char)uVar5 == '\0') {
        if (cVar1 == '\0') {
          return 0;
        }
        iVar3 = iVar3 + -1;
      }
      else if (cVar1 == '\0') {
        iVar3 = iVar3 + -1;
      }
      else {
        do {
          if (iVar3 == 0) break;
          uVar2 = countLeadingZeros((*local_28[0] & 0x80) - 0x80);
          FUN_8009fdf0(param_1,param_2,local_28);
          iVar3 = iVar3 + -1;
        } while ((char)(uVar2 >> 5) != '\0');
      }
      goto LAB_8009fdd0;
    }
  }
  return 1;
}



// ===== 8009fdf0 FUN_8009fdf0 =====

undefined4 FUN_8009fdf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar3;
  undefined4 uVar2;
  byte *local_18 [5];
  
  local_18[0] = (byte *)*param_3;
  bVar1 = *local_18[0];
  if ((bVar1 & 0x7f) < 10) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(bVar1 & 0x7f) {
    case 0:
      local_18[0] = local_18[0] + 1;
      uVar2 = 1;
      break;
    case 1:
      local_18[0] = local_18[0] + 1;
      uVar2 = 0;
      break;
    case 2:
      uVar2 = FUN_8009ffa4((int)param_1,param_2,(int *)local_18);
      break;
    case 3:
      uVar2 = FUN_800a0008((int)param_1,(int)param_2,(int *)local_18);
      break;
    case 4:
      cVar3 = FUN_8009ffa4((int)param_1,param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 5:
      cVar3 = FUN_800a0008((int)param_1,(int)param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 6:
      uVar2 = FUN_800a0068(param_1,param_2,(int *)local_18);
      break;
    case 7:
      uVar2 = FUN_800a00cc(param_1,(int)param_2,(int *)local_18);
      break;
    case 8:
      cVar3 = FUN_800a0068(param_1,param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 9:
      cVar3 = FUN_800a00cc(param_1,(int)param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    bVar1 = bVar1 & 0x70;
    if (bVar1 == 0x30) {
      uVar2 = FUN_800a02d8(param_1,param_2,local_18);
    }
    else {
      if (bVar1 < 0x30) {
        if (bVar1 == 0x20) {
          uVar2 = FUN_800a0284(param_1,param_2,local_18);
          if ((char)uVar2 == '\0') {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
          goto LAB_8009ff88;
        }
        if ((bVar1 < 0x20) && (bVar1 == 0x10)) {
          uVar2 = FUN_800a0284(param_1,param_2,local_18);
          goto LAB_8009ff88;
        }
      }
      else if (bVar1 == 0x40) {
        uVar2 = FUN_800a0350(param_1,param_2,local_18);
        goto LAB_8009ff88;
      }
      local_18[0] = local_18[0] + 1;
      uVar2 = 0;
    }
  }
LAB_8009ff88:
  *param_3 = local_18[0];
  return uVar2;
}



// ===== 8009ffa4 FUN_8009ffa4 =====

void FUN_8009ffa4(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (*(code *)*param_2)(iVar2 + 1);
  FUN_8009f49c(uVar1 & 0xffff,param_1);
  *param_3 = iVar2 + 3;
  return;
}



// ===== 800a0008 FUN_800a0008 =====

void FUN_800a0008(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (**(code **)(param_2 + 8))(iVar2 + 1);
  FUN_8009f49c(uVar1,param_1);
  *param_3 = iVar2 + 5;
  return;
}



// ===== 800a0068 FUN_800a0068 =====

void FUN_800a0068(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (*(code *)*param_2)(iVar2 + 1);
  FUN_8009f574(uVar1 & 0xffff,param_1);
  *param_3 = iVar2 + 3;
  return;
}



// ===== 800a00cc FUN_800a00cc =====

void FUN_800a00cc(undefined4 *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (**(code **)(param_2 + 8))(iVar2 + 1);
  FUN_8009f574(uVar1,param_1);
  *param_3 = iVar2 + 5;
  return;
}



// ===== 800a012c FUN_800a012c =====

undefined4 FUN_800a012c(byte *param_1,byte *param_2,uint param_3)

{
  *param_1 = (byte)(param_3 >> 2) & 3;
  *param_2 = (byte)param_3 & 3;
  return 1;
}



// ===== 800a0144 FUN_800a0144 =====

undefined4
FUN_800a0144(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  char local_48;
  byte local_47;
  byte local_46 [2];
  undefined4 local_44;
  undefined4 local_40;
  byte *local_3c;
  byte *local_38 [5];
  
  uVar5 = 0;
  local_38[0] = (byte *)*param_6 + 1;
  uVar2 = FUN_800a012c(local_46,&local_47,(uint)*(byte *)*param_6);
  pbVar1 = local_38[0];
  if ((char)uVar2 == '\0') goto LAB_800a0264;
  local_3c = local_38[0];
  iVar3 = FUN_8009f9a8(&local_3c,(uint)local_46[0]);
  if ((char)iVar3 == '\0') goto LAB_800a0264;
  local_38[0] = local_3c;
  iVar3 = FUN_8009f9a8(local_38,(uint)local_47);
  if ((char)iVar3 == '\0') goto LAB_800a0264;
  if (local_46[0] == 1) {
LAB_800a01e8:
    cVar4 = '\x01';
  }
  else {
    if (local_47 == 1) goto LAB_800a01e8;
    cVar4 = '\0';
  }
  local_48 = '\0';
  iVar3 = FUN_8009fa14(&local_40,&local_48,param_4,param_5,pbVar1,(uint)local_46[0],cVar4);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_8009fa14(&local_44,&local_48,param_4,param_5,local_3c,(uint)local_47,cVar4);
    if ((char)iVar3 != '\0') {
      uVar5 = 1;
      *param_1 = local_48;
      *param_2 = local_40;
      *param_3 = local_44;
    }
  }
LAB_800a0264:
  *param_6 = local_38[0];
  return uVar5;
}



// ===== 800a0284 FUN_800a0284 =====

undefined4 FUN_800a0284(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char acStack_18 [4];
  int local_14;
  int local_10 [4];
  
  uVar1 = FUN_800a0144(acStack_18,local_10,&local_14,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_10[0] != local_14)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800a02d8 FUN_800a02d8 =====

undefined4 FUN_800a02d8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char local_18 [4];
  uint local_14;
  uint local_10 [4];
  
  uVar1 = FUN_800a0144(local_18,local_10,&local_14,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18[0] < '\x01') {
      if (local_10[0] <= local_14) {
        uVar1 = 0;
      }
    }
    else if ((int)local_10[0] <= (int)local_14) {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 800a0350 FUN_800a0350 =====

undefined4 FUN_800a0350(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char local_18 [4];
  uint local_14;
  uint local_10 [4];
  
  uVar1 = FUN_800a0144(local_18,local_10,&local_14,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18[0] < '\x01') {
      if (local_10[0] < local_14) {
        uVar1 = 0;
      }
    }
    else if ((int)local_10[0] < (int)local_14) {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 800a03c8 FUN_800a03c8 =====

void FUN_800a03c8(undefined4 *param_1,undefined4 *param_2,int param_3,char param_4)

{
  int iVar1;
  int local_28 [5];
  
  iVar1 = (*(code *)param_2[2])(param_3);
  local_28[0] = (*(code *)param_2[2])(param_3 + 4);
  if (local_28[0] != 0) {
    local_28[0] = param_1[5] + local_28[0];
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_800a0458(param_1,param_2,local_28,param_4);
    }
  }
  return;
}



// ===== 800a0458 FUN_800a0458 =====

void FUN_800a0458(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  byte bVar1;
  byte *local_18 [5];
  
  local_18[0] = (byte *)*param_3;
  bVar1 = *local_18[0] & 0xf0;
  if (bVar1 == 0x80) {
    FUN_800a0ea0(param_1,param_2,local_18);
  }
  else if (bVar1 < 0x80) {
    if (bVar1 == 0x40) {
      FUN_800a0a84(param_1,param_2,local_18);
    }
    else if (bVar1 < 0x40) {
      if (bVar1 == 0x20) {
        FUN_800a08e8(param_1,param_2,local_18);
      }
      else if (bVar1 < 0x20) {
        if (bVar1 == 0x10) {
          FUN_800a06a0((int)param_1,(int)param_2,(int *)local_18,param_4);
        }
        else if ((bVar1 < 0x10) && ((*local_18[0] & 0xf0) == 0)) {
          FUN_800a061c((int)param_1,param_2,(int *)local_18,param_4);
        }
      }
      else if (bVar1 == 0x30) {
        FUN_800a0980(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0x60) {
      FUN_800a0c8c(param_1,param_2,local_18);
    }
    else if (bVar1 < 0x60) {
      if (bVar1 == 0x50) {
        FUN_800a0b88(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0x70) {
      FUN_800a0d90(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xc0) {
    FUN_800a131c(param_1,param_2,local_18);
  }
  else if (bVar1 < 0xc0) {
    if (bVar1 == 0xa0) {
      FUN_800a10d0(param_1,param_2,local_18);
    }
    else if (bVar1 < 0xa0) {
      if (bVar1 == 0x90) {
        FUN_800a0fb0(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0xb0) {
      FUN_800a11f0(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xe0) {
    FUN_800a1588(param_1,param_2,local_18);
  }
  else if (bVar1 < 0xe0) {
    if (bVar1 == 0xd0) {
      FUN_800a1460(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xf0) {
    FUN_800a16c8(param_1,param_2,local_18);
  }
  *param_3 = local_18[0];
  return;
}



// ===== 800a061c FUN_800a061c =====

void FUN_800a061c(int param_1,undefined4 *param_2,int *param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (*(code *)*param_2)(iVar2 + 1);
  if (param_4 == '\0') {
    FUN_8009f6fc(uVar1 & 0xffff,(undefined4 *)param_1);
  }
  else {
    FUN_8009f64c(uVar1 & 0xffff,param_1);
  }
  *param_3 = iVar2 + 3;
  return;
}



// ===== 800a06a0 FUN_800a06a0 =====

void FUN_800a06a0(int param_1,int param_2,int *param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (**(code **)(param_2 + 8))(iVar2 + 1);
  if (param_4 == '\0') {
    FUN_8009f6fc(uVar1,(undefined4 *)param_1);
  }
  else {
    FUN_8009f64c(uVar1,param_1);
  }
  *param_3 = iVar2 + 5;
  return;
}



// ===== 800a0720 FUN_800a0720 =====

undefined4 FUN_800a0720(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int unaff_r23;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  char local_38 [4];
  undefined4 local_34;
  byte *local_30;
  byte *local_2c [2];
  
  uVar9 = 0;
  pbVar6 = (byte *)*param_4;
  pbVar10 = pbVar6 + 1;
  uVar7 = *pbVar6 >> 2 & 3;
  uVar8 = *pbVar6 & 3;
  local_30 = pbVar10;
  local_2c[0] = pbVar10;
  iVar3 = FUN_8009f9a8(&local_30,uVar7);
  if ((char)iVar3 == '\0') goto LAB_800a08c8;
  local_2c[0] = local_30;
  iVar3 = FUN_8009f9a8(local_2c,uVar8);
  if ((char)iVar3 == '\0') goto LAB_800a08c8;
  if (uVar7 == 3) {
    bVar2 = *pbVar10;
    bVar1 = (bVar2 & 0x80) == 0;
    if (bVar1) {
      local_38[0] = '\x01';
    }
    else {
      local_38[0] = -1;
    }
    uVar7 = (uint)!bVar1;
    uVar5 = bVar2 >> 5 & 3;
    uVar4 = uVar5 + 1;
    if (uVar4 == 3) {
      pbVar10 = (byte *)(*(code *)param_3[1])(pbVar6 + 2);
    }
    else if (uVar4 < 3) {
      if ((uVar4 == 1) || (uVar5 == 0xffffffff)) {
LAB_800a082c:
        pbVar10 = (byte *)(uint)pbVar6[2];
      }
      else {
        uVar4 = (*(code *)*param_3)(pbVar6 + 2);
        pbVar10 = (byte *)(uVar4 & 0xffff);
      }
    }
    else {
      if (4 < uVar4) goto LAB_800a082c;
      pbVar10 = (byte *)(*(code *)param_3[2])(pbVar6 + 2);
    }
    unaff_r23 = (bVar2 & 0x1f) + 1;
  }
  else if ((uVar7 < 3) && (1 < uVar7)) {
    local_38[0] = -1;
    uVar7 = 1;
    uVar4 = (*(code *)*param_3)(pbVar10);
    pbVar10 = (byte *)(uVar4 & 0xffff);
    unaff_r23 = 0;
  }
  iVar3 = FUN_8009fa14(&local_34,local_38,param_2,param_3,local_30,uVar8,'\0');
  if ((char)iVar3 != '\0') {
    uVar9 = 1;
    *param_1 = local_38[0];
    param_1[1] = (char)uVar7;
    *(byte **)(param_1 + 4) = pbVar10;
    *(int *)(param_1 + 8) = unaff_r23;
    *(undefined4 *)(param_1 + 0xc) = local_34;
  }
LAB_800a08c8:
  *param_4 = local_2c[0];
  return uVar9;
}



// ===== 800a08e8 FUN_800a08e8 =====

void FUN_800a08e8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      (*(code *)param_1[1])(local_14,0,1,local_c,param_1[4]);
    }
    else {
      (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
    }
  }
  return;
}



// ===== 800a0980 FUN_800a0980 =====

void FUN_800a0980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 + local_14;
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        local_14 = local_14 + local_24;
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0a84 FUN_800a0a84 =====

void FUN_800a0a84(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 - local_14;
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        local_14 = local_24 - local_14;
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0b88 FUN_800a0b88 =====

void FUN_800a0b88(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 * local_14;
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        local_14 = local_14 * local_24;
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0c8c FUN_800a0c8c =====

void FUN_800a0c8c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_c * local_24;
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        local_c = local_c * local_20[0];
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0d90 FUN_800a0d90 =====

void FUN_800a0d90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_14 != 0)) {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 / local_14;
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        local_14 = local_24 / local_14;
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0ea0 FUN_800a0ea0 =====

void FUN_800a0ea0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_c != 0)) {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 / local_c;
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        local_c = local_20[0] / local_c;
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a0fb0 FUN_800a0fb0 =====

void FUN_800a0fb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_14 != 0)) {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 - (local_24 / local_14) * local_14;
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        local_14 = local_24 - (local_24 / local_14) * local_14;
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a10d0 FUN_800a10d0 =====

void FUN_800a10d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_c != 0)) {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 - (local_24 / local_c) * local_c;
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        local_c = local_20[0] - (local_20[0] / local_c) * local_c;
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a11f0 FUN_800a11f0 =====

void FUN_800a11f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        if ((local_24 < local_14) && ((local_28[0] != '\0' || (-1 < local_24)))) {
          local_24 = local_14;
        }
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        if (local_14 <= local_24) {
          local_14 = local_24;
        }
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a131c FUN_800a131c =====

void FUN_800a131c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        if (local_28[0] == '\0') {
          if (local_24 < local_c) {
            local_24 = local_c;
          }
        }
        else if (((int)local_24 < 0) || (local_24 < local_c)) {
          local_24 = local_c;
        }
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        if (local_c <= local_20[0]) {
          local_c = local_20[0];
        }
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a1460 FUN_800a1460 =====

void FUN_800a1460(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        if ((local_14 < local_24) && ((local_28[0] != '\0' || (-1 < local_24)))) {
          local_24 = local_14;
        }
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        if (local_24 < local_14) {
          local_14 = local_24;
        }
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a1588 FUN_800a1588 =====

void FUN_800a1588(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        if (local_28[0] == '\0') {
          if (local_c < local_24) {
            local_24 = local_c;
          }
        }
        else if ((0 < (int)local_24) && (local_c < local_24)) {
          local_24 = local_c;
        }
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        if (local_20[0] < local_c) {
          local_c = local_20[0];
        }
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}



// ===== 800a16c8 FUN_800a16c8 =====

void FUN_800a16c8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      local_c = (uint)(local_c == 0);
      (*(code *)param_1[1])(local_14,0,0,local_c,param_1[4]);
    }
    else {
      local_c = (uint)(local_c == 0);
      (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
    }
  }
  return;
}



// ===== 800a17a4 FUN_800a17a4 =====

undefined4 * FUN_800a17a4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_80572ab0;
  param_1[0x3b] = FLOAT_80572ab0;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x3e] = fVar1;
  param_1[0x3d] = fVar1;
  param_1[0x3c] = fVar1;
  *param_1 = &DAT_80351a98;
  param_1[0x41] = fVar1;
  param_1[0x40] = fVar1;
  param_1[0x3f] = fVar1;
  param_1[0x44] = fVar1;
  param_1[0x43] = fVar1;
  param_1[0x42] = fVar1;
  param_1[0x4a] = fVar1;
  param_1[0x49] = fVar1;
  param_1[0x48] = fVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  return param_1;
}



// ===== 800a182c FUN_800a182c =====

int FUN_800a182c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 800a18e4 FUN_800a18e4 =====

void FUN_800a18e4(int param_1)

{
  uint uVar1;
  
  FUN_8006f50c(param_1);
  uVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x130) != (int *)0x0) {
      FUN_80157e6c(*(int **)(param_1 + 0x130));
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 4;
  } while (uVar1 < 2);
  return;
}



// ===== 800a194c FUN_800a194c =====

void FUN_800a194c(int param_1)

{
  uint uVar1;
  
  FUN_8006f4c8(param_1);
  uVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x130) != (int *)0x0) {
      FUN_80157e6c(*(int **)(param_1 + 0x130));
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 4;
  } while (uVar1 < 2);
  return;
}



// ===== 800a19b4 FUN_800a19b4 =====

/* WARNING: Removing unreachable block (ram,0x800a1cec) */
/* WARNING: Removing unreachable block (ram,0x800a19c4) */

void FUN_800a19b4(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,float *param_6,float *param_7,int param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar9;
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
  undefined4 local_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  fVar1 = param_7[1];
  *(float *)(iVar6 + 0x108) = *param_7;
  fVar2 = *param_6;
  *(float *)(iVar6 + 0x10c) = fVar1;
  fVar1 = param_6[1];
  fVar3 = param_6[2];
  fVar4 = param_7[2];
  *(float *)(iVar6 + 0xfc) = fVar2;
  local_3c = *(float *)(iVar6 + 0x108);
  *(float *)(iVar6 + 0x100) = fVar1;
  local_38 = *(undefined4 *)(iVar6 + 0x10c);
  *(float *)(iVar6 + 0x104) = fVar3;
  *(float *)(iVar6 + 0x110) = fVar4;
  *(float *)(iVar6 + 0x118) = (float)param_2;
  *(float *)(iVar6 + 0x11c) = (float)param_2;
  *(float *)(iVar6 + 0x114) = (float)param_3;
  local_34 = *(undefined4 *)(iVar6 + 0x110);
  FUN_802343a4(&local_3c,(float *)(iVar6 + 0xfc),&local_3c);
  local_48 = *param_6;
  local_44 = param_6[1];
  local_40 = param_6[2];
  dVar8 = FUN_80234440(&local_3c);
  if ((double)FLOAT_80572ab0 <= dVar8) {
    FUN_802343c8((double)(float)((double)*(float *)(iVar6 + 0x118) / dVar8),&local_3c,&local_3c);
    FUN_80234380(&local_48,&local_3c,&local_48);
  }
  else {
    FUN_80234380(&local_48,(float *)&DAT_804890d4,&local_48);
  }
  FUN_80096704(iVar6,2,param_6,&local_48,(int *)uVar9,param_9 | 0x20,param_8);
  *(uint *)(iVar6 + 100) = *(uint *)(iVar6 + 100) | 0x80000000;
  FUN_8006ff58(iVar6);
  local_54 = *param_7;
  local_50 = param_7[1];
  local_4c = param_7[2];
  FUN_802343a4(&local_54,param_6,&local_54);
  bVar5 = false;
  local_50 = FLOAT_80572ab0;
  if ((FLOAT_80572ab0 == local_54) && (FLOAT_80572ab0 == local_4c)) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_54,&local_54);
  }
  local_70 = FLOAT_80572ab0;
  local_74 = FLOAT_80572ab0;
  local_78 = FLOAT_80572ab0;
  FUN_802343e4(&local_54,&local_78);
  dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
  if ((float)dVar8 <= FLOAT_80572ab8) {
    dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
    if (FLOAT_80572ac0 < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
      local_5c = (float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
      local_5c = FLOAT_80572abc + (float)dVar8;
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
    local_5c = (float)dVar8 - FLOAT_80572abc;
  }
  local_60 = FLOAT_80572ab0;
  local_58 = FLOAT_80572ab0;
  if (*(int *)(iVar6 + 0x34) == 3) {
    piVar7 = FUN_800d7768(0x101,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(iVar6 + 0x3c) = piVar7;
    if (*(int *)(iVar6 + 0x130) == 0) {
      piVar7 = FUN_800d7768(0x102,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar6 + 0x130) = piVar7;
    }
    if (*(int *)(iVar6 + 0x134) == 0) {
      piVar7 = FUN_800d7768(0x102,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar6 + 0x134) = piVar7;
    }
  }
  if (*(int *)(iVar6 + 0x3c) != 0) {
    local_6c = local_60;
    local_68 = local_5c;
    local_64 = local_58;
    FUN_801582b4(*(int **)(iVar6 + 0x3c),&local_6c);
  }
  *(undefined4 *)(iVar6 + 300) = 0;
  *(undefined4 *)(iVar6 + 0x120) = DAT_804890c8;
  *(undefined4 *)(iVar6 + 0x124) = DAT_804890cc;
  *(undefined4 *)(iVar6 + 0x128) = DAT_804890d0;
  FUN_80255a54();
  return;
}



// ===== 800a1d0c FUN_800a1d0c =====

void FUN_800a1d0c(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_80 = *(float *)(param_1 + 0x108);
  local_7c = *(float *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x11c);
  local_78 = *(float *)(param_1 + 0x110);
  FUN_802343a4(&local_80,(float *)(param_1 + 0xfc),&local_80);
  bVar1 = false;
  if (((FLOAT_80572ab0 == local_80) && (FLOAT_80572ab0 == local_7c)) && (FLOAT_80572ab0 == local_78)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_80,&local_80);
  }
  FUN_802343c8((double)*(float *)(param_1 + 0x118),&local_80,&local_80);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xfc);
  local_a4 = *(float *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x100);
  local_a0 = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x104);
  local_9c = *(undefined4 *)(param_1 + 0x104);
  FUN_80234380(&local_a4,&local_80,&local_a4);
  *(float *)(param_1 + 0xf0) = local_a4;
  *(undefined4 *)(param_1 + 0xf4) = local_a0;
  *(undefined4 *)(param_1 + 0xf8) = local_9c;
  *(float *)(param_1 + 8) = local_a4;
  *(undefined4 *)(param_1 + 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x10) = local_9c;
  fVar2 = ABS(local_80);
  if (fVar2 <= ABS(local_78)) {
    fVar2 = ABS(local_78);
  }
  fVar3 = ABS(local_7c);
  if (fVar3 <= fVar2) {
    fVar3 = ABS(local_80);
    if (fVar3 <= ABS(local_78)) {
      fVar3 = ABS(local_78);
    }
  }
  *(float *)(param_1 + 0x20) = fVar3;
  if (*(float *)(param_1 + 0x118) <= *(float *)(param_1 + 0x114)) {
    if (*(int *)(param_1 + 300) == 0) {
      dVar5 = (double)FUN_8008a2fc((double)*(float *)(param_1 + 0xf0),
                                   (double)*(float *)(param_1 + 0xf8),
                                   (double)(*(float *)(param_1 + 0xf4) + fVar3),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      *(uint *)(param_1 + 300) = (uint)((double)*(float *)(param_1 + 0xf4) <= dVar5);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xf8);
    }
    else if ((*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x44) / 5) * 5) &&
            (*(int *)(param_1 + 0x34) == 3)) {
      FUN_800d783c(0x6b,(undefined4 *)(param_1 + 0x120),&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    local_60 = FLOAT_80572ab0;
    local_64 = FLOAT_80572ab0;
    local_68 = FLOAT_80572ab0;
    local_28 = FLOAT_80572ab0;
    local_2c = FLOAT_80572ab0;
    local_30 = FLOAT_80572ab0;
    local_70 = 0;
    local_5c = DAT_804890c8;
    local_58 = DAT_804890cc;
    local_54 = DAT_804890d0;
    local_3c = DAT_804890c8;
    local_38 = DAT_804890cc;
    local_34 = DAT_804890d0;
    local_c = 0;
    local_14 = 0;
    local_10 = 0;
    local_6c = FLOAT_80572ac4;
    local_18 = FLOAT_80572ab0;
    local_1c = FLOAT_80572ab0;
    local_20 = FLOAT_80572ab0;
    local_24 = FLOAT_80572ab0;
    local_44 = FLOAT_80572ab0;
    local_48 = FLOAT_80572ab0;
    local_4c = FLOAT_80572ab0;
    local_50 = FLOAT_80572ab0;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2c) + 0xbc);
    }
    iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_70,(float *)(param_1 + 0xe4),(float *)(param_1 + 0xf0)
                         ,iVar4,2);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x130) != 0) {
        local_bc = *(undefined4 *)(param_1 + 0xf0);
        local_b8 = *(undefined4 *)(param_1 + 0xf4);
        local_b4 = *(undefined4 *)(param_1 + 0xf8);
        FUN_8015811c(*(int **)(param_1 + 0x130),&local_bc);
      }
    }
    else {
      local_88 = *(float *)(param_1 + 0xe8);
      local_8c = local_68;
      local_84 = local_60;
      local_64 = local_88;
      FUN_802343a4(&local_8c,(float *)(param_1 + 0xe4),&local_8c);
      dVar5 = FUN_80234440(&local_8c);
      *(float *)(param_1 + 0x118) = (float)dVar5;
      bVar1 = false;
      if (((FLOAT_80572ab0 == local_80) && (FLOAT_80572ab0 == local_7c)) &&
         (FLOAT_80572ab0 == local_78)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_80,&local_80);
      }
      FUN_802343c8((double)*(float *)(param_1 + 0x118),&local_80,&local_80);
      local_b0 = *(float *)(param_1 + 0xfc);
      local_ac = *(undefined4 *)(param_1 + 0x100);
      local_a8 = *(undefined4 *)(param_1 + 0x104);
      FUN_80234380(&local_b0,&local_80,&local_b0);
      *(float *)(param_1 + 0xf0) = local_b0;
      *(undefined4 *)(param_1 + 0xf4) = local_ac;
      *(undefined4 *)(param_1 + 0xf8) = local_a8;
      *(float *)(param_1 + 8) = local_b0;
      *(undefined4 *)(param_1 + 0xc) = local_ac;
      *(undefined4 *)(param_1 + 0x10) = local_a8;
      if (((*(uint *)(param_1 + 0x44) & 7) == 0) && (*(int *)(param_1 + 0x34) == 3)) {
        FUN_800d783c(0x6b,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if (*(int **)(param_1 + 0x130) != (int *)0x0) {
        FUN_80157e6c(*(int **)(param_1 + 0x130));
        *(undefined4 *)(param_1 + 0x130) = 0;
      }
    }
    fVar2 = (*(float *)(param_1 + 0x118) / FLOAT_80572ac8) / FLOAT_80572ac8;
    if (*(int *)(param_1 + 0x3c) != 0) {
      local_98 = FLOAT_80572ab4;
      local_90 = FLOAT_80572ac8;
      local_c8 = FLOAT_80572ab4;
      local_c0 = FLOAT_80572ac8;
      local_c4 = fVar2;
      local_94 = fVar2;
      FUN_80158040(*(int **)(param_1 + 0x3c),&local_c8);
    }
  }
  else {
    FUN_800a21f4(param_1);
  }
  FUN_8006f778();
  return;
}



// ===== 800a21f4 FUN_800a21f4 =====

void FUN_800a21f4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int **)(iVar2 + 0x130) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar2 + 0x130));
      *(undefined4 *)(iVar2 + 0x130) = 0;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 2);
  FUN_8006ff00(param_1);
  return;
}



// ===== 800a2270 FUN_800a2270 =====

void FUN_800a2270(undefined4 *param_1)

{
  param_1[3] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 800a228c FUN_800a228c =====

int FUN_800a228c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800a22cc FUN_800a22cc =====

/* WARNING: Removing unreachable block (ram,0x800a2428) */
/* WARNING: Removing unreachable block (ram,0x800a22dc) */

void FUN_800a22cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  *puVar1 = (int)uVar7;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  piVar2 = (int *)FUN_800545e4();
  iVar4 = param_4 * 0xe4 + 0x10;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,iVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
  }
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8007d670,FUN_80066970,0xe4,param_4);
  }
  puVar1[1] = piVar3;
  dVar6 = (double)FLOAT_80572ad0;
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < (int)puVar1[3]; iVar5 = iVar5 + 1) {
    local_30 = (float)dVar6;
    local_34 = (float)dVar6;
    local_38 = (float)dVar6;
    (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1,&local_38,*param_3,param_3 + 1);
    FUN_8006e674((double)(float)param_3[4],(double)FLOAT_80572ad0,puVar1[1] + iVar4,0,&local_38,
                 (int *)*puVar1,6,5);
    param_3 = param_3 + 5;
    iVar4 = iVar4 + 0xe4;
  }
  puVar1[4] = 0;
  FUN_80255a58();
  return;
}



// ===== 800a2448 FUN_800a2448 =====

void FUN_800a2448(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 800a24d4 FUN_800a24d4 =====

void FUN_800a24d4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_80255794(*(int *)(param_1 + 4),FUN_8006f3ec,FUN_800a2448,0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 800a2560 FUN_800a2560 =====

void FUN_800a2560(double param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 < param_2[3]) {
    iVar2 = param_2[1] + param_3 * 0xe4;
  }
  else {
    iVar2 = param_2[1];
  }
  if (*(int *)(iVar2 + 0x48) == 0) {
    *(float *)(iVar2 + 0x24) = (float)param_1;
    puVar1 = (undefined4 *)(param_2[2] + param_3 * 0x14);
    FUN_80070170(iVar2,*(int *)(*param_2 + 0x70),(char *)*puVar1,puVar1 + 1);
    FUN_8006ff58(iVar2);
  }
  return;
}



// ===== 800a25e4 FUN_800a25e4 =====

void FUN_800a25e4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 4) + param_2 * 0xe4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    *(float *)(iVar1 + 0x24) = FLOAT_80572ad0;
    FUN_8007020c(iVar1);
    FUN_8006ff00(iVar1);
  }
  return;
}



// ===== 800a264c FUN_800a264c =====

void FUN_800a264c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    if (iVar1 < *(int *)(param_1 + 0xc)) {
      iVar3 = *(int *)(param_1 + 4) + iVar2;
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      FUN_8007020c(iVar3);
      FUN_8006ff00(iVar3);
    }
    iVar2 = iVar2 + 0xe4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_800a26f4(param_1);
  }
  return;
}



// ===== 800a26f4 FUN_800a26f4 =====

void FUN_800a26f4(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  FUN_800a21f4(*(int *)(param_1 + 0x10));
  return;
}



// ===== 800a2708 thunk_FUN_80097e5c =====

undefined * thunk_FUN_80097e5c(void)

{
  return &DAT_80468c48;
}



// ===== 800a270c FUN_800a270c =====

int FUN_800a270c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)thunk_FUN_80097e5c();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,param_1,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,param_1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,param_1,piVar1[3],piVar1 + 6);
  }
  return iVar2;
}



// ===== 800a27a4 FUN_800a27a4 =====

void FUN_800a27a4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 800a2830 FUN_800a2830 =====

int FUN_800a2830(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800a6a24(param_1,param_2,param_3);
  return (int)(char)uVar1;
}



// ===== 800a2854 FUN_800a2854 =====

int FUN_800a2854(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800a6b80(param_3,param_1,param_2);
  return (int)(char)uVar1;
}



// ===== 800a288c FUN_800a288c =====

int FUN_800a288c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80040b64();
  return uVar1 - (uVar1 / (param_1 + 1U)) * (param_1 + 1U);
}



// ===== 800a28c8 FUN_800a28c8 =====

bool FUN_800a28c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined1 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  uVar2 = FUN_800a3218(param_13);
  bVar1 = (uint)(param_11 + param_12) <= uVar2;
  if (bVar1) {
    *(undefined4 *)(param_13 + 0x3338) = 1;
    local_28 = &LAB_800a35ec;
    local_24 = param_13;
    local_20 = param_11;
    local_1c = param_12;
    FUN_80050e08(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0x393,0,
                 &local_28,&LAB_800a35ec,param_14,param_15,param_16);
  }
  return bVar1;
}



// ===== 800a2988 FUN_800a2988 =====

bool FUN_800a2988(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 != 0) {
    *param_3 = iVar1 + -1;
  }
  else {
    FUN_8009eff8(param_2,(uint *)(param_3 + 1));
  }
  return iVar1 == 0;
}



// ===== 800a29d0 FUN_800a29d0 =====

int * FUN_800a29d0(int *param_1)

{
  FUN_800a3490(param_1 + 3);
  FUN_800a5f50(param_1 + 0xcc9);
  *param_1 = 0;
  FUN_800a2ad0(param_1);
  return param_1;
}



// ===== 800a2a1c FUN_800a2a1c =====

int * FUN_800a2a1c(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_800a2ad0(param_1);
    FUN_800a5f8c(param_1 + 0xcc9,-1);
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 800a2ad0 FUN_800a2ad0 =====

void FUN_800a2ad0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_800a2d38(param_1);
    FUN_8009b7ec(iVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xcc5] = 0;
  param_1[0xcc6] = -1;
  param_1[0xcc7] = -1;
  param_1[0xcce] = 0;
  FUN_800a62cc(param_1 + 0xcc9);
  return;
}



// ===== 800a2b38 FUN_800a2b38 =====

void FUN_800a2b38(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800a2d38(param_1);
  FUN_8009ba78(puVar1,param_2);
  return;
}



// ===== 800a2b6c FUN_800a2b6c =====

bool FUN_800a2b6c(int param_1,uint param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_800a34a4((int *)(param_1 + 0xc),param_2,param_3);
  return bVar1;
}



// ===== 800a2b74 FUN_800a2b74 =====

void FUN_800a2b74(undefined4 *param_1,int param_2,uint param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_800a2d40((int)param_1);
    FUN_8009be04(iVar2,param_2,param_3,param_4);
  }
  return;
}



// ===== 800a2be4 FUN_800a2be4 =====

undefined4 FUN_800a2be4(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar4;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 1) {
    if (param_1[0xcc6] == param_3) {
      return 1;
    }
    param_1[0xcc6] = param_3;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      return 1;
    }
  }
  else if (param_2 < 3) {
    if (param_1[0xcc7] == param_3) {
      return 1;
    }
    param_1[0xcc7] = param_3;
  }
  iVar1 = FUN_800a2d38(param_1);
  bVar4 = FUN_8009b980(iVar1,param_2,param_3);
  if (bVar4) {
    if (param_4 != 0) {
      while (iVar1 = FUN_800a35f8(param_1), iVar1 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_1);
        FUN_8009c634(puVar3);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a2ce8 FUN_800a2ce8 =====

void FUN_800a2ce8(undefined4 *param_1,int param_2,uint param_3)

{
  FUN_800a2be4(param_1,param_2,param_3,1);
  return;
}



// ===== 800a2cf0 FUN_800a2cf0 =====

void FUN_800a2cf0(undefined4 *param_1,int param_2,uint param_3)

{
  FUN_800a2be4(param_1,param_2,param_3,0);
  return;
}



// ===== 800a2cf8 FUN_800a2cf8 =====

undefined4 FUN_800a2cf8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 2) {
    uVar1 = FUN_800a3578(param_1);
    return uVar1;
  }
  if ((param_2 < 2) && (0 < param_2)) {
    uVar1 = FUN_800a3570(param_1);
    return uVar1;
  }
  return 0;
}



// ===== 800a2d20 FUN_800a2d20 =====

void FUN_800a2d20(undefined4 *param_1,uint param_2)

{
  FUN_800a2ce8(param_1,1,param_2);
  return;
}



// ===== 800a2d2c FUN_800a2d2c =====

void FUN_800a2d2c(undefined4 *param_1,uint param_2)

{
  FUN_800a2ce8(param_1,2,param_2);
  return;
}



// ===== 800a2d38 FUN_800a2d38 =====

undefined4 FUN_800a2d38(undefined4 *param_1)

{
  return *param_1;
}



// ===== 800a2d40 FUN_800a2d40 =====

undefined4 FUN_800a2d40(int param_1)

{
  return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}



// ===== 800a2d68 FUN_800a2d68 =====

undefined4 FUN_800a2d68(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8009ef58(param_2);
  if ((int)*param_3 < (int)uVar1) {
    *param_3 = uVar1;
  }
  return 0;
}



// ===== 800a2dac FUN_800a2dac =====

undefined4 FUN_800a2dac(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 auStack_28 [5];
  
  puVar3 = (undefined4 *)*param_3;
  uVar1 = FUN_8009ef58(param_2);
  for (uVar2 = 0; (int)uVar2 < (int)uVar1; uVar2 = uVar2 + 1) {
    FUN_8009efa8(param_2,auStack_28,puVar3,uVar2);
    puVar3 = puVar3 + 1;
  }
  FUN_8009eff8(param_2,(uint *)(*param_3 + 0x84));
  *(uint *)(*param_3 + 0x80) = uVar1;
  *param_3 = *param_3 + 0x88;
  return 0;
}



// ===== 800a2e3c FUN_800a2e3c =====

undefined4 * FUN_800a2e3c(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r30;
  undefined4 *local_28;
  int local_24;
  int local_20 [2];
  
  local_20[0] = 0;
  iVar1 = FUN_800a2d38(param_1);
  uVar2 = FUN_800a36d0(param_1);
  if (uVar2 != 0) {
    FUN_8009bf8c(iVar1,param_2,param_3,&LAB_800a2d54,local_20);
    if (local_20[0] < 0x61) {
      param_1[0xcc4] = local_20[0];
      local_24 = 0;
      FUN_8009bf8c(iVar1,param_2,param_3,FUN_800a2d68,&local_24);
      if (local_24 < 0x21) {
        local_28 = param_1 + 4;
        FUN_8009bf8c(iVar1,param_2,param_3,FUN_800a2dac,&local_28);
      }
      else {
        param_1[0xcc4] = 0;
      }
    }
    else {
      param_1[0xcc4] = 0;
    }
  }
  return unaff_r30;
}



// ===== 800a2f2c FUN_800a2f2c =====

undefined4 FUN_800a2f2c(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_28 [5];
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800a2d40((int)param_1);
    uVar2 = FUN_8009f044(iVar3,(int *)(param_3 + 0x10));
    if ((char)uVar2 == '\0') {
      uVar2 = 0;
    }
    else {
      puVar4 = param_3;
      puVar5 = param_3;
      for (uVar1 = 0; uVar1 < param_3[0x10]; uVar1 = uVar1 + 1) {
        iVar3 = FUN_800a2d40((int)param_1);
        uVar2 = FUN_8009f094(iVar3,local_28,uVar1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        iVar3 = FUN_800a2d40((int)param_1);
        uVar2 = FUN_8009f100(iVar3,puVar4,uVar1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
        if (3 < local_28[0]) {
          *puVar5 = local_28[0];
        }
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 800a3008 FUN_800a3008 =====

undefined4 FUN_800a3008(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18 [3];
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    local_18[0] = 0;
  }
  else {
    local_18[0] = 0;
    FUN_800a2d38(param_1);
    iVar2 = FUN_800a2d38(param_1);
    FUN_8009bf8c(iVar2,param_2,param_3,&LAB_800a2d54,local_18);
  }
  return local_18[0];
}



// ===== 800a3090 FUN_800a3090 =====

uint FUN_800a3090(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  uint local_14;
  
  uVar1 = FUN_800a36d0(param_1);
  if (uVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0;
    local_18 = param_4;
    iVar2 = FUN_800a2d38(param_1);
    FUN_8009bf8c(iVar2,param_2,param_3,FUN_800a2988,&local_18);
    local_14 = local_14 & (int)(-local_14 | local_14) >> 0x1f;
  }
  return local_14;
}



// ===== 800a3130 FUN_800a3130 =====

void FUN_800a3130(undefined4 param_1,uint *param_2,uint *param_3,int *param_4,byte *param_5)

{
  *param_5 = (byte)(*param_2 >> 0x11) & 1;
  *param_4 = (*param_2 >> 0xd & 0xf) + 1;
  *param_3 = *param_2 & 0xfffc1fff;
  *param_2 = *param_2 & 0xfffc1fff;
  return;
}



// ===== 800a3168 FUN_800a3168 =====

uint FUN_800a3168(undefined4 param_1,uint param_2)

{
  uint local_18;
  byte local_14 [4];
  uint local_10;
  int local_c;
  uint local_8 [2];
  
  local_10 = 0;
  local_18 = param_2;
  FUN_800a3130(param_1,&local_18,local_8,&local_c,local_14);
  FUN_800a6adc(&local_10,local_8[0],local_c,local_14[0]);
  return local_10;
}



// ===== 800a31c0 FUN_800a31c0 =====

void FUN_800a31c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint local_18;
  byte local_14 [4];
  int local_10;
  uint local_c [2];
  
  local_18 = param_2;
  FUN_800a3130(param_1,&local_18,local_c,&local_10,local_14);
  FUN_800a6ce0(param_3,local_c[0],local_10,local_14[0]);
  return;
}



// ===== 800a3218 FUN_800a3218 =====

undefined4 FUN_800a3218(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3320);
}



// ===== 800a3220 FUN_800a3220 =====

void FUN_800a3220(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_800a2d40(param_1);
  FUN_8009bf04(iVar1,param_3,param_2);
  return;
}



// ===== 800a3264 FUN_800a3264 =====

undefined4 FUN_800a3264(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_18 [5];
  
  iVar1 = FUN_800a2d40(param_1);
  FUN_8009bf34(iVar1,local_18,param_2);
  return local_18[0];
}



// ===== 800a32a0 FUN_800a32a0 =====

bool FUN_800a32a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = thunk_FUN_80037178(0x393);
  *(uint *)(param_9 + 0x3320) = uVar1;
  piVar2 = (int *)FUN_80097e5c();
  iVar3 = FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x3324),piVar2,0x394);
  if (iVar3 != 0) {
    iVar4 = FUN_800a63d4(param_9 + 0x3324);
    FUN_800a349c((undefined4 *)(param_9 + 0xc),iVar4);
  }
  return iVar3 != 0;
}



// ===== 800a3310 FUN_800a3310 =====

undefined4
FUN_800a3310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined4 *puVar1;
  bool bVar6;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_6c;
  undefined4 local_68 [9];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_28;
  
  uVar11 = FUN_800a2ad0(param_9);
  bVar6 = FUN_800a32a0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  if (bVar6) {
    iVar10 = 8;
    puVar3 = (undefined4 *)0x80337b44;
    puVar1 = &uStack_6c;
    do {
      puVar8 = puVar1;
      puVar7 = puVar3;
      uVar2 = puVar7[2];
      puVar8[1] = puVar7[1];
      puVar8[2] = uVar2;
      iVar10 = iVar10 + -1;
      puVar3 = puVar7 + 2;
      puVar1 = puVar8 + 2;
    } while (iVar10 != 0);
    puVar8[3] = puVar7[3];
    local_44 = param_10;
    local_40 = param_11;
    local_3c = param_12;
    local_38 = param_13;
    local_28 = param_9;
    puVar3 = FUN_8009b6b0(local_68);
    *param_9 = (int)puVar3;
    iVar10 = FUN_800a2d38(param_9);
    if (iVar10 == 0) {
      uVar2 = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_800a2d38(param_9);
      FUN_8009ba78(puVar3,0);
      while (iVar10 = FUN_800a35f8(param_9), iVar10 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_9);
        FUN_8009ba78(puVar3,0);
      }
      iVar10 = 0;
      piVar9 = param_9;
      do {
        iVar4 = FUN_800a2d38(param_9);
        piVar5 = FUN_8009bbbc(iVar4,0x400,0,'\x01','\x01','\x01');
        piVar9[1] = (int)piVar5;
        if (piVar5 == (int *)0x0) {
          return 0;
        }
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar10 < 2);
      FUN_800a3580((int)param_9,0);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a3460 FUN_800a3460 =====

uint FUN_800a3460(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_800a2d40(param_1);
  uVar3 = FUN_8009bf68(iVar2);
  uVar1 = countLeadingZeros((int)(char)uVar3);
  return uVar1 >> 5;
}



// ===== 800a3490 FUN_800a3490 =====

void FUN_800a3490(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 800a349c FUN_800a349c =====

void FUN_800a349c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 800a34a4 FUN_800a34a4 =====

bool FUN_800a34a4(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_800a3520(param_1,param_2);
  if (uVar1 != 0) {
    iVar2 = FUN_800a355c(param_1,param_2);
    *param_3 = *param_1 + iVar2;
  }
  return uVar1 != 0;
}



// ===== 800a3514 FUN_800a3514 =====

undefined4 FUN_800a3514(int *param_1)

{
  return *(undefined4 *)(*param_1 + 4);
}



// ===== 800a3520 FUN_800a3520 =====

uint FUN_800a3520(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_800a3514(param_1);
  iVar1 = countLeadingZeros(uVar2 ^ param_2);
  return (uVar2 << iVar1) >> 0x1f;
}



// ===== 800a355c FUN_800a355c =====

undefined4 FUN_800a355c(int *param_1,int param_2)

{
  return *(undefined4 *)(param_2 * 8 + *param_1 + 0xc);
}



// ===== 800a3570 FUN_800a3570 =====

undefined4 FUN_800a3570(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3318);
}



// ===== 800a3578 FUN_800a3578 =====

undefined4 FUN_800a3578(int param_1)

{
  return *(undefined4 *)(param_1 + 0x331c);
}



// ===== 800a3580 FUN_800a3580 =====

void FUN_800a3580(int param_1,int param_2)

{
  if (param_2 < 2) {
    *(int *)(param_1 + 0x3314) = param_2;
    return;
  }
  return;
}



// ===== 800a3590 FUN_800a3590 =====

undefined4 FUN_800a3590(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3314);
}



// ===== 800a3598 FUN_800a3598 =====

void FUN_800a3598(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_800a2d40(param_1);
    FUN_8009bf04(iVar1,uVar2,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}



// ===== 800a35f8 FUN_800a35f8 =====

undefined4 FUN_800a35f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xcce] == 0) {
    iVar2 = FUN_800a2d38(param_1);
    uVar1 = FUN_8009b9e4(iVar2,0,0);
    if ((char)uVar1 == '\0') {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_800a3570((int)param_1);
      if (iVar2 != -1) {
        iVar3 = FUN_800a2d38(param_1);
        uVar1 = FUN_8009b9e4(iVar3,1,iVar2);
        if ((char)uVar1 == '\0') {
          return 0;
        }
      }
      iVar2 = FUN_800a3578((int)param_1);
      if (iVar2 != -1) {
        iVar3 = FUN_800a2d38(param_1);
        uVar1 = FUN_8009b9e4(iVar3,2,iVar2);
        if ((char)uVar1 == '\0') {
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800a36d0 FUN_800a36d0 =====

uint FUN_800a36d0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800a35f8(param_1);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800a36fc FUN_800a36fc =====

/* WARNING: Removing unreachable block (ram,0x800a3754) */
/* WARNING: Removing unreachable block (ram,0x800a374c) */
/* WARNING: Removing unreachable block (ram,0x800a3714) */
/* WARNING: Removing unreachable block (ram,0x800a370c) */

void FUN_800a36fc(double param_1,double param_2,double param_3,double param_4)

{
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float afStack_58 [16];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80233c84(param_1,param_2,(double)FLOAT_80572ad8,afStack_58);
  FUN_80042120(param_3,param_4,(double)FLOAT_80572adc,afStack_58);
  FUN_8004cb58(0,afStack_58);
  return;
}



// ===== 800a376c FUN_800a376c =====

/* WARNING: Removing unreachable block (ram,0x800a390c) */
/* WARNING: Removing unreachable block (ram,0x800a3904) */
/* WARNING: Removing unreachable block (ram,0x800a38fc) */
/* WARNING: Removing unreachable block (ram,0x800a38f4) */
/* WARNING: Removing unreachable block (ram,0x800a3794) */
/* WARNING: Removing unreachable block (ram,0x800a378c) */
/* WARNING: Removing unreachable block (ram,0x800a3784) */
/* WARNING: Removing unreachable block (ram,0x800a377c) */

void FUN_800a376c(double param_1,double param_2,double param_3,double param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  FUN_8004ca7c(1);
  FUN_80044da4(1);
  FUN_8003d05c(0,0,9);
  FUN_8004cd5c(9);
  FUN_8004b358(0,(float *)0x0,0);
  FUN_80044e3c(0,0,3);
  FUN_800a36fc(param_1,param_2,param_3,param_4);
  FUN_80250b74(0x80,7,4);
  uVar1 = *param_5;
  DAT_cc008000 = FLOAT_80572ad8;
  uVar2 = param_5[1];
  DAT_cc008000 = FLOAT_80572ad8;
  uVar3 = param_5[2];
  DAT_cc008000 = FLOAT_80572ad8;
  uVar4 = param_5[3];
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  FUN_8004cb58(0,(float *)0x0);
  FUN_80044e3c(1,1,3);
  FUN_8004ca7c(0);
  return;
}



// ===== 800a3928 FUN_800a3928 =====

void FUN_800a3928(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8)

{
  double dVar1;
  undefined4 local_28;
  undefined4 local_24;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  longlong local_8;
  
  dVar1 = (double)FLOAT_80572ae0;
  local_20 = (longlong)(int)(dVar1 * param_5);
  local_18 = (longlong)(int)(dVar1 * param_6);
  local_10 = (longlong)(int)(dVar1 * param_7);
  local_8 = (longlong)(int)(dVar1 * param_8);
  local_28 = CONCAT31(CONCAT21(CONCAT11((char)(int)(dVar1 * param_5),(char)(int)(dVar1 * param_6)),
                               (char)(int)(dVar1 * param_7)),(char)(int)(dVar1 * param_8));
  local_24 = local_28;
  FUN_800a376c(param_1,param_2,param_3,param_4,(undefined1 *)&local_28);
  return;
}



// ===== 800a39a8 FUN_800a39a8 =====

void FUN_800a39a8(undefined1 *param_1)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_8 = *param_1;
  local_7 = param_1[1];
  local_6 = param_1[2];
  local_5 = param_1[3];
  FUN_800a376c((double)FLOAT_80572ad8,(double)FLOAT_80572ad8,(double)FLOAT_80572ae4,
               (double)FLOAT_80572ae8,&local_8);
  return;
}



// ===== 800a39fc FUN_800a39fc =====

undefined4 FUN_800a39fc(void)

{
  return 0x1800;
}



// ===== 800a3a04 FUN_800a3a04 =====

undefined * FUN_800a3a04(void)

{
  return &DAT_8049287e;
}



// ===== 800a3a14 FUN_800a3a14 =====

void FUN_800a3a14(void)

{
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = FLOAT_80572aec;
  DAT_cc008000 = FLOAT_80572aec;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572af0;
  DAT_cc008000 = FLOAT_80572aec;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572aec;
  DAT_cc008000 = FLOAT_80572af0;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572af0;
  DAT_cc008000 = FLOAT_80572af0;
  DAT_cc008000 = FLOAT_80572ad8;
  DAT_cc008000 = FLOAT_80572adc;
  DAT_cc008000 = FLOAT_80572adc;
  return;
}



// ===== 800a3ae4 FUN_800a3ae4 =====

/* WARNING: Removing unreachable block (ram,0x800a3d78) */
/* WARNING: Removing unreachable block (ram,0x800a3d70) */
/* WARNING: Removing unreachable block (ram,0x800a3afc) */
/* WARNING: Removing unreachable block (ram,0x800a3af4) */

void FUN_800a3ae4(double param_1,double param_2,double param_3,double param_4,undefined1 param_5)

{
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined1 local_135;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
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
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (DAT_80571100 == 1) {
    param_3 = (double)(float)(param_3 * (double)FLOAT_80572af8);
  }
  local_ec = (float)param_1;
  local_dc = (float)param_2;
  local_58 = FLOAT_80572ad8;
  local_68 = FLOAT_80572adc;
  local_48 = FLOAT_80572ad8;
  local_64 = FLOAT_80572ad8;
  local_54 = FLOAT_80572adc;
  local_44 = FLOAT_80572ad8;
  local_60 = FLOAT_80572ad8;
  local_50 = FLOAT_80572ad8;
  local_40 = FLOAT_80572adc;
  local_5c = FLOAT_80572ad8;
  local_4c = FLOAT_80572ad8;
  local_3c = FLOAT_80572ad8;
  local_98 = FLOAT_80572adc;
  local_88 = FLOAT_80572ad8;
  local_78 = FLOAT_80572ad8;
  local_94 = FLOAT_80572ad8;
  local_84 = FLOAT_80572adc;
  local_74 = FLOAT_80572ad8;
  local_90 = FLOAT_80572ad8;
  local_80 = FLOAT_80572ad8;
  local_70 = FLOAT_80572adc;
  local_8c = FLOAT_80572ad8;
  local_7c = FLOAT_80572ad8;
  local_6c = FLOAT_80572ad8;
  local_134 = (float)param_1;
  local_130 = (float)param_2;
  local_12c = FLOAT_80572ad8;
  local_f8 = FLOAT_80572adc;
  local_e8 = FLOAT_80572ad8;
  local_d8 = FLOAT_80572ad8;
  local_f4 = FLOAT_80572ad8;
  local_e4 = FLOAT_80572adc;
  local_d4 = FLOAT_80572ad8;
  local_f0 = FLOAT_80572ad8;
  local_e0 = FLOAT_80572ad8;
  local_d0 = FLOAT_80572adc;
  local_cc = FLOAT_80572ad8;
  FUN_802337a0(&local_f8,&local_68,&local_68);
  local_118 = FLOAT_80572ad8;
  local_108 = FLOAT_80572ad8;
  local_124 = FLOAT_80572ad8;
  local_104 = FLOAT_80572ad8;
  local_120 = FLOAT_80572ad8;
  local_110 = FLOAT_80572ad8;
  local_11c = FLOAT_80572ad8;
  local_10c = FLOAT_80572ad8;
  local_fc = FLOAT_80572ad8;
  local_128 = (float)param_3;
  local_114 = (float)param_4;
  local_100 = FLOAT_80572adc;
  FUN_802337a0(&local_128,&local_98,&local_98);
  local_b8 = FLOAT_80572ad8;
  local_c8 = FLOAT_80572adc;
  local_a8 = FLOAT_80572ad8;
  local_c4 = FLOAT_80572ad8;
  local_b4 = FLOAT_80572adc;
  local_a4 = FLOAT_80572ad8;
  local_c0 = FLOAT_80572ad8;
  local_b0 = FLOAT_80572ad8;
  local_a0 = FLOAT_80572adc;
  local_bc = FLOAT_80572ad8;
  local_ac = FLOAT_80572ad8;
  local_9c = FLOAT_80572ad8;
  FUN_802337a0(&local_68,&local_98,&local_c8);
  local_68 = local_c8;
  local_64 = local_c4;
  local_60 = local_c0;
  local_5c = local_bc;
  local_58 = local_b8;
  local_54 = local_b4;
  local_50 = local_b0;
  local_4c = local_ac;
  local_48 = local_a8;
  local_44 = local_a4;
  local_40 = local_a0;
  local_3c = local_9c;
  FUN_8004ca7c(1);
  FUN_80044da4(1);
  FUN_8004cb58(0,&local_68);
  thunk_FUN_80250e3c(0);
  FUN_80044e3c(0,0,3);
  FUN_8004cd5c(0x101);
  local_138 = DAT_80572af4;
  local_137 = DAT_80572af5;
  local_136 = DAT_80572af6;
  local_135 = param_5;
  FUN_8003d05c(&local_138,&local_138,0x101);
  FUN_800a3a14();
  thunk_FUN_80250e3c(2);
  FUN_8004cb58(0,(float *)0x0);
  FUN_80044e3c(1,1,3);
  FUN_8004ca7c(0);
  return;
}



// ===== 800a3d9c FUN_800a3d9c =====

/* WARNING: Removing unreachable block (ram,0x800a401c) */
/* WARNING: Removing unreachable block (ram,0x800a4014) */
/* WARNING: Removing unreachable block (ram,0x800a3db4) */
/* WARNING: Removing unreachable block (ram,0x800a3dac) */

void FUN_800a3d9c(double param_1,double param_2,double param_3,double param_4,undefined1 param_5)

{
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined1 local_135;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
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
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  local_ec = (float)param_1;
  local_dc = (float)param_2;
  local_68 = FLOAT_80572adc;
  local_58 = FLOAT_80572ad8;
  local_48 = FLOAT_80572ad8;
  local_64 = FLOAT_80572ad8;
  local_54 = FLOAT_80572adc;
  local_44 = FLOAT_80572ad8;
  local_60 = FLOAT_80572ad8;
  local_50 = FLOAT_80572ad8;
  local_40 = FLOAT_80572adc;
  local_5c = FLOAT_80572ad8;
  local_4c = FLOAT_80572ad8;
  local_3c = FLOAT_80572ad8;
  local_98 = FLOAT_80572adc;
  local_88 = FLOAT_80572ad8;
  local_78 = FLOAT_80572ad8;
  local_94 = FLOAT_80572ad8;
  local_84 = FLOAT_80572adc;
  local_74 = FLOAT_80572ad8;
  local_90 = FLOAT_80572ad8;
  local_80 = FLOAT_80572ad8;
  local_70 = FLOAT_80572adc;
  local_8c = FLOAT_80572ad8;
  local_7c = FLOAT_80572ad8;
  local_6c = FLOAT_80572ad8;
  local_134 = (float)param_1;
  local_130 = (float)param_2;
  local_12c = FLOAT_80572ad8;
  local_f8 = FLOAT_80572adc;
  local_e8 = FLOAT_80572ad8;
  local_d8 = FLOAT_80572ad8;
  local_f4 = FLOAT_80572ad8;
  local_e4 = FLOAT_80572adc;
  local_d4 = FLOAT_80572ad8;
  local_f0 = FLOAT_80572ad8;
  local_e0 = FLOAT_80572ad8;
  local_d0 = FLOAT_80572adc;
  local_cc = FLOAT_80572ad8;
  FUN_802337a0(&local_f8,&local_68,&local_68);
  local_118 = FLOAT_80572ad8;
  local_108 = FLOAT_80572ad8;
  local_124 = FLOAT_80572ad8;
  local_104 = FLOAT_80572ad8;
  local_120 = FLOAT_80572ad8;
  local_110 = FLOAT_80572ad8;
  local_11c = FLOAT_80572ad8;
  local_10c = FLOAT_80572ad8;
  local_fc = FLOAT_80572ad8;
  local_128 = (float)param_3;
  local_114 = (float)param_4;
  local_100 = FLOAT_80572adc;
  FUN_802337a0(&local_128,&local_98,&local_98);
  local_b8 = FLOAT_80572ad8;
  local_c8 = FLOAT_80572adc;
  local_a8 = FLOAT_80572ad8;
  local_c4 = FLOAT_80572ad8;
  local_b4 = FLOAT_80572adc;
  local_a4 = FLOAT_80572ad8;
  local_c0 = FLOAT_80572ad8;
  local_b0 = FLOAT_80572ad8;
  local_a0 = FLOAT_80572adc;
  local_bc = FLOAT_80572ad8;
  local_ac = FLOAT_80572ad8;
  local_9c = FLOAT_80572ad8;
  FUN_802337a0(&local_68,&local_98,&local_c8);
  local_68 = local_c8;
  local_64 = local_c4;
  local_60 = local_c0;
  local_5c = local_bc;
  local_58 = local_b8;
  local_54 = local_b4;
  local_50 = local_b0;
  local_4c = local_ac;
  local_48 = local_a8;
  local_44 = local_a4;
  local_40 = local_a0;
  local_3c = local_9c;
  FUN_8004ca7c(1);
  FUN_80044da4(1);
  FUN_8004cb58(0,&local_68);
  thunk_FUN_80250e3c(0);
  FUN_80044e3c(0,0,3);
  FUN_8004cd5c(0x101);
  local_138 = DAT_80572afc;
  local_137 = DAT_80572afd;
  local_136 = DAT_80572afe;
  local_135 = param_5;
  FUN_8003d05c(&local_138,&local_138,0x101);
  FUN_800a3a14();
  thunk_FUN_80250e3c(2);
  FUN_8004cb58(0,(float *)0x0);
  FUN_80044e3c(1,1,3);
  FUN_8004ca7c(0);
  return;
}



// ===== 800a4040 FUN_800a4040 =====

void FUN_800a4040(void)

{
  FUN_80118c38(4);
  return;
}



// ===== 800a4048 FUN_800a4048 =====

void FUN_800a4048(void)

{
  FUN_80118c38(3);
  return;
}



