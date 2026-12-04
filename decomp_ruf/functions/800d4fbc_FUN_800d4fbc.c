// ===== 800d4fbc FUN_800d4fbc =====

/* WARNING: Removing unreachable block (ram,0x800d5020) */
/* WARNING: Removing unreachable block (ram,0x800d4fcc) */

void FUN_800d4fbc(int param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)*(float *)(param_1 + 0x4e8);
  uVar2 = FUN_8003c9c8();
  fVar1 = (float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                         DOUBLE_80573158));
  dVar4 = (double)fVar1;
  *(float *)(param_1 + 0x4e8) = fVar1;
  dVar3 = FUN_8011c8fc(*(int *)(param_1 + 0x524));
  if (dVar3 <= dVar4) {
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xbfffffff;
  }
  return;
}
