// ===== 8031982c FUN_8031982c =====

/* WARNING: Removing unreachable block (ram,0x80319dbc) */
/* WARNING: Removing unreachable block (ram,0x80319b80) */
/* WARNING: Removing unreachable block (ram,0x80319b6c) */
/* WARNING: Removing unreachable block (ram,0x80319b68) */
/* WARNING: Removing unreachable block (ram,0x80319b60) */
/* WARNING: Removing unreachable block (ram,0x80319b50) */
/* WARNING: Removing unreachable block (ram,0x80319b4c) */
/* WARNING: Removing unreachable block (ram,0x80319ab8) */
/* WARNING: Removing unreachable block (ram,0x80319aa4) */
/* WARNING: Removing unreachable block (ram,0x80319aa0) */
/* WARNING: Removing unreachable block (ram,0x80319a98) */
/* WARNING: Removing unreachable block (ram,0x80319a88) */
/* WARNING: Removing unreachable block (ram,0x80319a84) */
/* WARNING: Removing unreachable block (ram,0x80319d44) */
/* WARNING: Removing unreachable block (ram,0x80319d30) */
/* WARNING: Removing unreachable block (ram,0x80319d2c) */
/* WARNING: Removing unreachable block (ram,0x80319d24) */
/* WARNING: Removing unreachable block (ram,0x80319d14) */
/* WARNING: Removing unreachable block (ram,0x80319d10) */
/* WARNING: Removing unreachable block (ram,0x80319c7c) */
/* WARNING: Removing unreachable block (ram,0x80319c68) */
/* WARNING: Removing unreachable block (ram,0x80319c64) */
/* WARNING: Removing unreachable block (ram,0x80319c5c) */
/* WARNING: Removing unreachable block (ram,0x80319c4c) */
/* WARNING: Removing unreachable block (ram,0x80319c48) */
/* WARNING: Removing unreachable block (ram,0x8031985c) */
/* WARNING: Removing unreachable block (ram,0x803199bc) */
/* WARNING: Removing unreachable block (ram,0x803199a8) */
/* WARNING: Removing unreachable block (ram,0x803199a4) */
/* WARNING: Removing unreachable block (ram,0x8031999c) */
/* WARNING: Removing unreachable block (ram,0x8031998c) */
/* WARNING: Removing unreachable block (ram,0x80319988) */
/* WARNING: Removing unreachable block (ram,0x803198f4) */
/* WARNING: Removing unreachable block (ram,0x803198e0) */
/* WARNING: Removing unreachable block (ram,0x803198dc) */
/* WARNING: Removing unreachable block (ram,0x803198d4) */
/* WARNING: Removing unreachable block (ram,0x803198c4) */
/* WARNING: Removing unreachable block (ram,0x803198c0) */
/* WARNING: Removing unreachable block (ram,0x8031983c) */

double FUN_8031982c(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  fVar7 = FLOAT_805778f4;
  fVar6 = FLOAT_805778f0;
  bVar1 = *(byte *)(param_2 + 0x2a);
  if (bVar1 == 1) {
    if ((FLOAT_805778f0 <= ABS(param_4[2])) || (FLOAT_805778f0 <= ABS(param_3[2]))) {
      if ((param_4[2] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[2])) {
        if ((FLOAT_805778e8 <= param_4[2]) || (param_3[2] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[2] / param_6[2]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[1]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[2] = param_7[2] * FLOAT_805778e0;
              param_6[2] = param_6[2] * fVar2;
              param_8[2] = param_8[2] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[2] / param_6[2]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[1]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[2] = param_7[2] * FLOAT_805778e0;
            param_6[2] = param_6[2] * fVar2;
            param_8[2] = param_8[2] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 == 0) {
    if ((FLOAT_805778f0 <= ABS(param_4[1])) || (FLOAT_805778f0 <= ABS(param_3[1]))) {
      if ((param_4[1] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[1])) {
        if ((FLOAT_805778e8 <= param_4[1]) || (param_3[1] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[1] / param_6[1]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[2]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar2;
              param_8[1] = param_8[1] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[1] / param_6[1]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[2]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar2;
            param_8[1] = param_8[1] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 < 3) {
    if ((FLOAT_805778f0 <= ABS(*param_4)) || (FLOAT_805778f0 <= ABS(*param_3))) {
      if ((*param_4 <= FLOAT_805778e8) || (FLOAT_805778f0 <= *param_3)) {
        if ((FLOAT_805778e8 <= *param_4) || (*param_3 <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-*param_4 / *param_6);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(param_8[1])) || (fVar7 <= ABS(param_8[2]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              *param_7 = *param_7 * FLOAT_805778e0;
              *param_6 = *param_6 * fVar2;
              *param_8 = *param_8 - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-*param_4 / *param_6);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(param_8[1])) || (fVar7 <= ABS(param_8[2]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            *param_7 = *param_7 * FLOAT_805778e0;
            *param_6 = *param_6 * fVar2;
            *param_8 = *param_8 + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else {
    dVar8 = (double)FLOAT_805778ec;
  }
  return dVar8;
}
