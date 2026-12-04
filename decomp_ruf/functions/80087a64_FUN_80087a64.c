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
