// ===== 80253c38 FUN_80253c38 =====

/* WARNING: Removing unreachable block (ram,0x80253d74) */
/* WARNING: Removing unreachable block (ram,0x80253d6c) */
/* WARNING: Removing unreachable block (ram,0x80253d64) */
/* WARNING: Removing unreachable block (ram,0x80253d5c) */
/* WARNING: Removing unreachable block (ram,0x80253d54) */
/* WARNING: Removing unreachable block (ram,0x80253d4c) */
/* WARNING: Removing unreachable block (ram,0x80253c70) */
/* WARNING: Removing unreachable block (ram,0x80253c68) */
/* WARNING: Removing unreachable block (ram,0x80253c60) */
/* WARNING: Removing unreachable block (ram,0x80253c58) */
/* WARNING: Removing unreachable block (ram,0x80253c50) */
/* WARNING: Removing unreachable block (ram,0x80253c48) */

void FUN_80253c38(ushort *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (DOUBLE_80576d38 == (double)param_3[0xf]) {
    fVar1 = param_3[0xb] / (param_3[10] - FLOAT_80576d04);
    dVar5 = (double)(fVar1 / *param_3);
  }
  else {
    dVar5 = (double)(FLOAT_80576d04 / *param_3);
    fVar1 = (float)((double)FLOAT_80576d40 * dVar5);
  }
  dVar8 = (double)(fVar1 * fVar1);
  uVar3 = 0;
  dVar9 = (double)FLOAT_80576d04;
  dVar10 = (double)FLOAT_80576d44;
  dVar6 = (double)(FLOAT_80576d18 / (float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_80576d48))
  ;
  dVar7 = DOUBLE_80576d48;
  do {
    fVar1 = (float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,(uVar3 + 1) * 0x20)
                                                   - dVar7) * dVar6) * dVar5);
    dVar4 = thunk_FUN_80262c78((double)(float)(dVar9 + (double)(float)((double)(fVar1 * fVar1) /
                                                                      dVar8)));
    iVar2 = FUN_802558e4((double)(float)(dVar10 * (double)(float)dVar4));
    uVar3 = uVar3 + 1;
    *param_1 = (ushort)iVar2 & 0xfff;
    param_1 = param_1 + 1;
  } while (uVar3 < 10);
  return;
}
