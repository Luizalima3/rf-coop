// ===== 80319dd4 FUN_80319dd4 =====

/* WARNING: Removing unreachable block (ram,0x8031a34c) */
/* WARNING: Removing unreachable block (ram,0x8031a124) */
/* WARNING: Removing unreachable block (ram,0x8031a108) */
/* WARNING: Removing unreachable block (ram,0x8031a104) */
/* WARNING: Removing unreachable block (ram,0x8031a0fc) */
/* WARNING: Removing unreachable block (ram,0x8031a0ec) */
/* WARNING: Removing unreachable block (ram,0x8031a0e8) */
/* WARNING: Removing unreachable block (ram,0x8031a060) */
/* WARNING: Removing unreachable block (ram,0x8031a044) */
/* WARNING: Removing unreachable block (ram,0x8031a040) */
/* WARNING: Removing unreachable block (ram,0x8031a038) */
/* WARNING: Removing unreachable block (ram,0x8031a028) */
/* WARNING: Removing unreachable block (ram,0x8031a024) */
/* WARNING: Removing unreachable block (ram,0x8031a2d8) */
/* WARNING: Removing unreachable block (ram,0x8031a2c4) */
/* WARNING: Removing unreachable block (ram,0x8031a2c0) */
/* WARNING: Removing unreachable block (ram,0x8031a2b8) */
/* WARNING: Removing unreachable block (ram,0x8031a2a8) */
/* WARNING: Removing unreachable block (ram,0x8031a2a4) */
/* WARNING: Removing unreachable block (ram,0x8031a214) */
/* WARNING: Removing unreachable block (ram,0x8031a200) */
/* WARNING: Removing unreachable block (ram,0x8031a1fc) */
/* WARNING: Removing unreachable block (ram,0x8031a1f4) */
/* WARNING: Removing unreachable block (ram,0x8031a1e4) */
/* WARNING: Removing unreachable block (ram,0x8031a1e0) */
/* WARNING: Removing unreachable block (ram,0x80319e04) */
/* WARNING: Removing unreachable block (ram,0x80319f60) */
/* WARNING: Removing unreachable block (ram,0x80319f4c) */
/* WARNING: Removing unreachable block (ram,0x80319f48) */
/* WARNING: Removing unreachable block (ram,0x80319f40) */
/* WARNING: Removing unreachable block (ram,0x80319f30) */
/* WARNING: Removing unreachable block (ram,0x80319f2c) */
/* WARNING: Removing unreachable block (ram,0x80319e9c) */
/* WARNING: Removing unreachable block (ram,0x80319e88) */
/* WARNING: Removing unreachable block (ram,0x80319e84) */
/* WARNING: Removing unreachable block (ram,0x80319e7c) */
/* WARNING: Removing unreachable block (ram,0x80319e6c) */
/* WARNING: Removing unreachable block (ram,0x80319e68) */
/* WARNING: Removing unreachable block (ram,0x80319de4) */

double FUN_80319dd4(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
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
  
  fVar7 = FLOAT_805778f8;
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
          if (fVar7 <= *param_8 * *param_8 + param_8[1] * param_8[1]) {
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
        if (fVar7 <= *param_8 * *param_8 + param_8[1] * param_8[1]) {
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
          if (fVar7 <= *param_8 * *param_8 + param_8[2] * param_8[2]) {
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
        if (fVar7 <= *param_8 * *param_8 + param_8[2] * param_8[2]) {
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
          if (fVar7 <= param_8[1] * param_8[1] + param_8[2] * param_8[2]) {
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
        if (fVar7 <= param_8[1] * param_8[1] + param_8[2] * param_8[2]) {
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
