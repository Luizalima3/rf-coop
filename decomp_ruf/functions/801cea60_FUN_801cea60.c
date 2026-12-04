// ===== 801cea60 FUN_801cea60 =====

/* WARNING: Removing unreachable block (ram,0x801cebd0) */
/* WARNING: Removing unreachable block (ram,0x801cebc8) */
/* WARNING: Removing unreachable block (ram,0x801cea78) */
/* WARNING: Removing unreachable block (ram,0x801cea70) */

void FUN_801cea60(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  
  bVar4 = false;
  uVar2 = FUN_801cfa98(param_1);
  if (uVar2 != 0) {
    dVar6 = (double)*(float *)(param_1 + 0x2dc);
    fVar1 = FLOAT_80575e9c *
            (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80575ec0) *
            FLOAT_80575ee0 + FLOAT_80575e9c;
    if ((FLOAT_80575eac * *(float *)(param_1 + 0xd64)) / FLOAT_80575ee8 <= (float)ABS(dVar6)) {
      if (dVar6 <= (double)FLOAT_80575ea8) {
        *(float *)(param_1 + 0xd14) =
             -((FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8);
      }
      else {
        *(float *)(param_1 + 0xd14) =
             (FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8;
      }
      bVar4 = true;
    }
    if (bVar4) {
      dVar5 = (double)FLOAT_80575ea8;
      uVar2 = 2;
      do {
        bVar4 = dVar5 < dVar6;
        uVar3 = FUN_80040b64();
        FUN_801ce368(param_1,uVar2,4,(uVar3 % 6) * 0x80000 | (uint)(byte)(bVar4 << 2) << 6 | 1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
    }
    else {
      uVar2 = 2;
      do {
        FUN_801ce368(param_1,uVar2,1,0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
    }
  }
  return;
}
