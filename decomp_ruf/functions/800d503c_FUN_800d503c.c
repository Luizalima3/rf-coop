// ===== 800d503c FUN_800d503c =====

/* WARNING: Removing unreachable block (ram,0x800d509c) */
/* WARNING: Removing unreachable block (ram,0x800d504c) */

void FUN_800d503c(int param_1)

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
    FUN_800d3704(param_1);
  }
  return;
}
