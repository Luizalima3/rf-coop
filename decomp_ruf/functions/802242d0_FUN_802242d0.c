// ===== 802242d0 FUN_802242d0 =====

/* WARNING: Removing unreachable block (ram,0x802246a4) */
/* WARNING: Removing unreachable block (ram,0x8022469c) */
/* WARNING: Removing unreachable block (ram,0x80224694) */
/* WARNING: Removing unreachable block (ram,0x8022468c) */
/* WARNING: Removing unreachable block (ram,0x80224684) */
/* WARNING: Removing unreachable block (ram,0x8022467c) */
/* WARNING: Removing unreachable block (ram,0x80224674) */
/* WARNING: Removing unreachable block (ram,0x80224324) */
/* WARNING: Removing unreachable block (ram,0x80224308) */
/* WARNING: Removing unreachable block (ram,0x80224300) */
/* WARNING: Removing unreachable block (ram,0x802242f8) */
/* WARNING: Removing unreachable block (ram,0x802242f0) */
/* WARNING: Removing unreachable block (ram,0x802242e8) */
/* WARNING: Removing unreachable block (ram,0x802242e0) */
/* WARNING: Removing unreachable block (ram,0x802242d8) */

undefined4 FUN_802242d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar8 = DOUBLE_80576ab0;
  if (*(char *)(param_1 + 0x373) == '\x01') {
    dVar12 = (double)*(float *)(param_1 + 0x78);
    dVar10 = (double)*(float *)(param_1 + 0x378);
    dVar9 = DOUBLE_80576ab0 - dVar10;
    dVar11 = (double)FLOAT_80576aac;
    fVar2 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x8c));
    fVar3 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x1bc));
    fVar4 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x11c));
    fVar5 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x2dc));
    fVar6 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x24c));
    fVar1 = (float)(dVar12 + (double)fVar2);
    fVar7 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x36c));
    *(float *)(param_1 + 0x8c) = fVar2;
    *(float *)(param_1 + 4) = fVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x11c) = fVar4;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar4;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x1bc) = fVar3;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar3;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    *(float *)(param_1 + 0x24c) = fVar6;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar6;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    *(float *)(param_1 + 0x2dc) = fVar5;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar5;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    *(float *)(param_1 + 0x36c) = fVar7;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar7;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    if ((float)(dVar12 + (double)(float)(-dVar12 * dVar9)) < fVar1) {
      fVar1 = (float)(dVar9 * -(double)*(float *)(param_1 + 0x78));
      *(float *)(param_1 + 0x8c) = fVar1;
      *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x108));
      *(float *)(param_1 + 0x11c) = fVar1;
      *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x1a8));
      *(float *)(param_1 + 0x1bc) = fVar1;
      *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar1;
      *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x238));
      *(float *)(param_1 + 0x24c) = fVar1;
      *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar1;
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x2c8));
      *(float *)(param_1 + 0x2dc) = fVar1;
      *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar1;
      *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x358));
      *(float *)(param_1 + 0x36c) = fVar1;
      *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar1;
      *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
      *(undefined1 *)(param_1 + 0x373) = 2;
      return 0;
    }
  }
  else if (*(char *)(param_1 + 0x373) == '\0') {
    dVar9 = (double)*(float *)(param_1 + 0x378);
    fVar2 = -(float)((double)*(float *)(param_1 + 0x84) * dVar9 +
                    (double)(float)((double)*(float *)(param_1 + 0x114) * dVar9));
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    fVar1 = *(float *)(param_1 + 0x8c) + fVar2;
    fVar2 = *(float *)(param_1 + 0x11c) + fVar2;
    *(float *)(param_1 + 0x8c) = fVar1;
    *(float *)(param_1 + 0x11c) = fVar2;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar2;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    fVar2 = (float)((dVar8 - dVar9) * -(double)*(float *)(param_1 + 0x1a8)) + fVar1;
    *(float *)(param_1 + 0x1bc) = fVar2;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar2;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    fVar2 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x238)) + fVar1;
    *(float *)(param_1 + 0x24c) = fVar2;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar2;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    fVar2 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x2c8)) + fVar1;
    *(float *)(param_1 + 0x2dc) = fVar2;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar2;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x358)) + fVar1;
    *(float *)(param_1 + 0x36c) = fVar1;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar1;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    *(undefined1 *)(param_1 + 0x373) = 1;
  }
  return 1;
}
