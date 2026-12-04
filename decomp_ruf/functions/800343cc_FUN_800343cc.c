// ===== 800343cc FUN_800343cc =====

/* WARNING: Removing unreachable block (ram,0x800344c4) */
/* WARNING: Removing unreachable block (ram,0x800343dc) */

void FUN_800343cc(double param_1,ushort *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  
  uVar5 = FUN_802558e4(param_1);
  fVar2 = FLOAT_80571e78;
  fVar1 = FLOAT_80571e50;
  puVar7 = *(ushort **)(param_2 + 6);
  iVar8 = 0;
  puVar6 = puVar7;
  uVar9 = (uint)*param_2;
  while( true ) {
    if (uVar9 == 0) {
      *param_3 = *param_2 - 1;
      param_3[1] = 0;
      param_3[6] = (int)fVar1;
      param_3[8] = (int)fVar1;
      param_3[7] = (int)fVar2;
      return;
    }
    if (uVar5 < *puVar6) break;
    puVar6 = puVar6 + 1;
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 - 1;
  }
  *param_3 = iVar8 + -1;
  dVar4 = DOUBLE_80571e80;
  param_3[1] = iVar8;
  fVar3 = FLOAT_80571e4c;
  fVar1 = (float)(param_1 -
                 (double)(float)((double)CONCAT44(0x43300000,puVar7[iVar8 + -1] ^ 0x80000000) -
                                dVar4));
  fVar2 = (float)((double)CONCAT44(0x43300000,
                                   (uint)puVar7[iVar8] - (uint)puVar7[iVar8 + -1] ^ 0x80000000) -
                 dVar4);
  param_3[8] = (int)fVar1;
  fVar1 = fVar1 / fVar2;
  param_3[9] = (int)fVar2;
  param_3[6] = (int)fVar1;
  param_3[7] = (int)(fVar1 - fVar3);
  return;
}
