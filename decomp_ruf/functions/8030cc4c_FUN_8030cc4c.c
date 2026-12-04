// ===== 8030cc4c FUN_8030cc4c =====

/* WARNING: Removing unreachable block (ram,0x8030cd1c) */
/* WARNING: Removing unreachable block (ram,0x8030cd14) */
/* WARNING: Removing unreachable block (ram,0x8030cd0c) */
/* WARNING: Removing unreachable block (ram,0x8030cc6c) */
/* WARNING: Removing unreachable block (ram,0x8030cc64) */
/* WARNING: Removing unreachable block (ram,0x8030cc5c) */

void FUN_8030cc4c(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = FUN_80255a08();
  dVar11 = (double)(FLOAT_805777b8 * *(float *)(iVar2 + 0x100));
  puVar3 = FUN_802f08cc();
  dVar9 = FUN_802f0a7c((int)puVar3);
  dVar9 = (double)(float)(dVar11 * dVar9);
  iVar7 = 0;
  iVar8 = iVar2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
    iVar6 = iVar2 + iVar7;
    fVar1 = (float)(dVar9 * (double)*(float *)(iVar8 + 0x2c));
    dVar10 = (double)(fVar1 * *(float *)(iVar2 + 0x108));
    dVar11 = (double)(fVar1 * *(float *)(iVar2 + 0x104));
    for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
      if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
        FUN_802f38e8(dVar10,dVar11,*(int **)(iVar6 + 0xc));
      }
      iVar6 = iVar6 + 0x10;
    }
    iVar8 = iVar8 + 0x18;
    iVar7 = iVar7 + 4;
  }
  FUN_80255a54();
  return;
}
