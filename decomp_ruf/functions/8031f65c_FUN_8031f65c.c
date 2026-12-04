// ===== 8031f65c FUN_8031f65c =====

void FUN_8031f65c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar6 = (byte *)((int)param_1 + *param_1);
  pbVar8 = pbVar6;
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(pbVar6 + 4); iVar9 = iVar9 + 1) {
    pbVar7 = pbVar8 + 10;
    pbVar8 = pbVar7 + *(ushort *)(pbVar8 + 8);
    iVar2 = (uint)*(ushort *)(pbVar8 + 2) + (uint)*pbVar8 * 0x1000000 + (uint)pbVar8[1] * 0x10000;
    *(byte **)(pbVar6 + iVar2) = pbVar7;
    iVar3 = *(int *)(pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + 8 + iVar2) +
            *(int *)(pbVar6 + iVar2 + 4) + 8 + iVar2;
    pbVar11 = pbVar6 + iVar3 + 8;
    iVar1 = (uint)*(ushort *)(pbVar6 + iVar3 + 4) * 8 + iVar3 + 4;
    pbVar7 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar3 + 4) * 4 + iVar3 + 4;
    pbVar5 = pbVar6 + iVar1 + 8;
    pbVar10 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar1 + 4) * 4 + iVar1 + 4;
    pbVar4 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar1 + 4) * 8 + iVar1 + 4 + 4;
    for (iVar3 = 0; pbVar7 = pbVar7 + 4,
        iVar3 < (int)(uint)*(ushort *)
                            (pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8 +
                            *(int *)(pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8) + 4);
        iVar3 = iVar3 + 1) {
      *(byte **)pbVar11 = pbVar4;
      pbVar11 = pbVar11 + 4;
      pbVar4 = pbVar4 + *(int *)pbVar7;
    }
    for (iVar3 = 0; pbVar10 = pbVar10 + 4,
        pbVar7 = pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8,
        iVar3 < (int)(uint)*(ushort *)
                            ((int)(pbVar7 + *(int *)pbVar7 + 4) +
                            ((uint)*(ushort *)(pbVar7 + *(int *)pbVar7 + 4) * 4 + 2) * 2);
        iVar3 = iVar3 + 1) {
      *(byte **)pbVar5 = pbVar4;
      pbVar5 = pbVar5 + 4;
      pbVar4 = pbVar4 + *(int *)pbVar10;
    }
  }
  return;
}
