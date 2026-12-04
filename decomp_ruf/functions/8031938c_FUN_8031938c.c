// ===== 8031938c FUN_8031938c =====

/* WARNING: Removing unreachable block (ram,0x80319814) */
/* WARNING: Removing unreachable block (ram,0x803195bc) */
/* WARNING: Removing unreachable block (ram,0x803195b0) */
/* WARNING: Removing unreachable block (ram,0x803195ac) */
/* WARNING: Removing unreachable block (ram,0x803195a4) */
/* WARNING: Removing unreachable block (ram,0x80319598) */
/* WARNING: Removing unreachable block (ram,0x80319590) */
/* WARNING: Removing unreachable block (ram,0x80319658) */
/* WARNING: Removing unreachable block (ram,0x8031964c) */
/* WARNING: Removing unreachable block (ram,0x80319648) */
/* WARNING: Removing unreachable block (ram,0x80319640) */
/* WARNING: Removing unreachable block (ram,0x80319634) */
/* WARNING: Removing unreachable block (ram,0x8031962c) */
/* WARNING: Removing unreachable block (ram,0x80319728) */
/* WARNING: Removing unreachable block (ram,0x8031971c) */
/* WARNING: Removing unreachable block (ram,0x80319718) */
/* WARNING: Removing unreachable block (ram,0x80319710) */
/* WARNING: Removing unreachable block (ram,0x80319704) */
/* WARNING: Removing unreachable block (ram,0x803196fc) */
/* WARNING: Removing unreachable block (ram,0x803197c4) */
/* WARNING: Removing unreachable block (ram,0x803197b8) */
/* WARNING: Removing unreachable block (ram,0x803197b4) */
/* WARNING: Removing unreachable block (ram,0x803197ac) */
/* WARNING: Removing unreachable block (ram,0x803197a0) */
/* WARNING: Removing unreachable block (ram,0x80319798) */
/* WARNING: Removing unreachable block (ram,0x803193bc) */
/* WARNING: Removing unreachable block (ram,0x80319450) */
/* WARNING: Removing unreachable block (ram,0x80319444) */
/* WARNING: Removing unreachable block (ram,0x80319440) */
/* WARNING: Removing unreachable block (ram,0x80319438) */
/* WARNING: Removing unreachable block (ram,0x8031942c) */
/* WARNING: Removing unreachable block (ram,0x80319424) */
/* WARNING: Removing unreachable block (ram,0x803194ec) */
/* WARNING: Removing unreachable block (ram,0x803194e0) */
/* WARNING: Removing unreachable block (ram,0x803194dc) */
/* WARNING: Removing unreachable block (ram,0x803194d4) */
/* WARNING: Removing unreachable block (ram,0x803194c8) */
/* WARNING: Removing unreachable block (ram,0x803194c0) */
/* WARNING: Removing unreachable block (ram,0x8031939c) */

double FUN_8031938c(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  fVar7 = FLOAT_805778f0;
  bVar1 = *(byte *)(param_2 + 0x2a);
  if (bVar1 == 1) {
    if ((FLOAT_805778f0 <= ABS(param_4[2])) || (FLOAT_805778f0 <= ABS(param_3[2]))) {
      if ((param_4[2] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[2])) {
        if ((FLOAT_805778e8 <= param_4[2]) || (param_3[2] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-param_4[2] / param_6[2]);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            param_7[2] = param_7[2] * FLOAT_805778e0;
            param_6[2] = param_6[2] * fVar3;
            param_8[2] = param_8[2] - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-param_4[2] / param_6[2]);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          param_7[2] = param_7[2] * FLOAT_805778e0;
          param_6[2] = param_6[2] * fVar3;
          param_8[2] = param_8[2] + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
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
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-param_4[1] / param_6[1]);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar3;
            param_8[1] = param_8[1] - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-param_4[1] / param_6[1]);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          param_7[1] = param_7[1] * FLOAT_805778e0;
          param_6[1] = param_6[1] * fVar3;
          param_8[1] = param_8[1] + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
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
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-*param_4 / *param_6);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            *param_7 = *param_7 * FLOAT_805778e0;
            *param_6 = *param_6 * fVar3;
            *param_8 = *param_8 - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-*param_4 / *param_6);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          *param_7 = *param_7 * FLOAT_805778e0;
          *param_6 = *param_6 * fVar3;
          *param_8 = *param_8 + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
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
