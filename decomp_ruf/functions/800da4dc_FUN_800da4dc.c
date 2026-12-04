// ===== 800da4dc FUN_800da4dc =====

/* WARNING: Removing unreachable block (ram,0x800da58c) */
/* WARNING: Removing unreachable block (ram,0x800da4ec) */

void FUN_800da4dc(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     ((int)(*(uint *)(param_1 + 0x74) << 5 | *(uint *)(param_1 + 0x74) >> 0x1b) < 0)) {
    uVar3 = FUN_8003c9c8();
    dVar5 = (double)((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80573a08) *
                    FLOAT_80573a00);
    iVar4 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    fVar2 = *(float *)(iVar4 + 0x14);
    if (FLOAT_805739e8 < fVar2) {
      fVar1 = (float)((double)*(float *)(param_1 + 0x114) + dVar5);
      *(float *)(param_1 + 0x114) = fVar1;
      if (fVar2 < fVar1) {
        *(float *)(param_1 + 0x114) = fVar1 - fVar2;
      }
    }
    FUN_80040728((double)*(float *)(param_1 + 0x114),*(int *)(param_1 + 0x78));
  }
  return;
}
