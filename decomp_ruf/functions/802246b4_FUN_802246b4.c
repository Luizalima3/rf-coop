// ===== 802246b4 FUN_802246b4 =====

/* WARNING: Removing unreachable block (ram,0x80224838) */
/* WARNING: Removing unreachable block (ram,0x80224830) */
/* WARNING: Removing unreachable block (ram,0x80224828) */
/* WARNING: Removing unreachable block (ram,0x80224820) */
/* WARNING: Removing unreachable block (ram,0x80224818) */
/* WARNING: Removing unreachable block (ram,0x80224810) */
/* WARNING: Removing unreachable block (ram,0x802246e4) */
/* WARNING: Removing unreachable block (ram,0x802246dc) */
/* WARNING: Removing unreachable block (ram,0x802246d4) */
/* WARNING: Removing unreachable block (ram,0x802246cc) */
/* WARNING: Removing unreachable block (ram,0x802246c4) */
/* WARNING: Removing unreachable block (ram,0x802246bc) */

undefined4 FUN_802246b4(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  
  bVar1 = *(byte *)(param_1 + 0x373);
  if (bVar1 == 1) {
    fVar2 = *(float *)(param_1 + 0x378);
    fVar4 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x11c));
    fVar5 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x8c));
    fVar3 = *(float *)(param_1 + 0x108) + fVar4;
    fVar6 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x1bc));
    fVar7 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x24c));
    fVar8 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x2dc));
    fVar2 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x36c));
    bVar9 = *(float *)(param_1 + 0x114) + fVar3 < FLOAT_80576a70;
    *(float *)(param_1 + 0x8c) = fVar5;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar5;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x11c) = fVar4;
    *(float *)(param_1 + 0x94) = fVar3;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x1bc) = fVar6;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar6;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    *(float *)(param_1 + 0x24c) = fVar7;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar7;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    *(float *)(param_1 + 0x2dc) = fVar8;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar8;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    *(float *)(param_1 + 0x36c) = fVar2;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar2;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    if (bVar9) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      *(undefined1 *)(param_1 + 0x373) = 0;
      return 0;
    }
  }
  else if ((bVar1 != 0) && (bVar1 < 3)) {
    *(undefined1 *)(param_1 + 0x373) = 1;
  }
  return 1;
}
