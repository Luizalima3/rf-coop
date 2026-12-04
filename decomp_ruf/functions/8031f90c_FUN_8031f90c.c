// ===== 8031f90c FUN_8031f90c =====

void FUN_8031f90c(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar2 = (byte *)((int)param_1 + *param_1);
  pbVar4 = pbVar2;
  for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(pbVar2 + 4); iVar5 = iVar5 + 1) {
    pbVar3 = pbVar4 + 10;
    pbVar4 = pbVar3 + *(ushort *)(pbVar4 + 8);
    iVar1 = (uint)*(ushort *)(pbVar4 + 2) + (uint)*pbVar4 * 0x1000000 + (uint)pbVar4[1] * 0x10000;
    *(byte **)(pbVar2 + iVar1) = pbVar3;
    *(byte **)(pbVar2 + iVar1 + 0x18) = pbVar2 + iVar1 + 0x20;
    *(byte **)(pbVar2 + iVar1 + 0x1c) = pbVar2 + iVar1 + 0x20 + *(int *)(pbVar2 + iVar1 + 8);
  }
  return;
}
