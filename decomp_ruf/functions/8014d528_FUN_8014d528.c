// ===== 8014d528 FUN_8014d528 =====

/* WARNING: Removing unreachable block (ram,0x8014d640) */
/* WARNING: Removing unreachable block (ram,0x8014d638) */
/* WARNING: Removing unreachable block (ram,0x8014d540) */
/* WARNING: Removing unreachable block (ram,0x8014d538) */

void FUN_8014d528(int *param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = FUN_803014dc(*param_1,param_1[0x14]);
  dVar3 = (double)(float)param_1[0x1c];
  if (dVar3 <= (double)FLOAT_805746f4) {
    dVar3 = FUN_80262b10(dVar3);
    fVar1 = (float)param_1[0x17] * (float)dVar3;
  }
  else {
    dVar3 = FUN_80262b10(dVar3);
    fVar1 = (float)param_1[0x16] * (float)dVar3;
  }
  dVar3 = (double)(fVar1 + *(float *)(&DAT_80574748 + (uint)((uVar2 & 0x20000) != 0) * 4));
  if ((float)param_1[0x1c] <= FLOAT_805746f4) {
    dVar4 = FUN_80262b10((double)(float)param_1[0x1d]);
    fVar1 = (float)param_1[0x19] * (float)dVar4;
  }
  else {
    dVar4 = FUN_80262b10((double)(float)param_1[0x1d]);
    fVar1 = (float)param_1[0x18] * (float)dVar4;
  }
  if ((uVar2 & 0xff0000) == 0) {
    dVar3 = (double)FLOAT_805746f0;
  }
  if ((uVar2 & 0xff000000) == 0) {
    fVar1 = FLOAT_805746f4;
  }
  dVar4 = (double)fVar1;
  if (param_1[0x12] != 0) {
    FUN_802f7238(dVar3,param_1[0x12]);
    if (param_1[0x12] != 0) {
      FUN_802f7240(dVar4,param_1[0x12]);
    }
  }
  return;
}
