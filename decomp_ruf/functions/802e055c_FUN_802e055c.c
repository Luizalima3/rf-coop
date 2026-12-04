// ===== 802e055c FUN_802e055c =====

/* WARNING: Removing unreachable block (ram,0x802e057c) */

uint FUN_802e055c(undefined4 param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 1) {
    return (uint)param_2[(param_3 - *param_2) + 6];
  }
  if (uVar1 == 0) {
    return (uint)param_2[6] + (param_3 - *param_2) & 0xffff;
  }
  if (2 < uVar1) {
    return 0xffff;
  }
  puVar5 = param_2 + 7;
  puVar4 = param_2 + (param_2[6] - 1) * 2 + 7;
  while( true ) {
    while( true ) {
      if (puVar4 < puVar5) {
        return 0xffff;
      }
      uVar2 = (int)puVar4 - (int)puVar5;
      iVar3 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
      uVar2 = (iVar3 - (iVar3 >> 0x1f)) * 2 & 0xfffffffc;
      if (param_3 <= *(ushort *)((int)puVar5 + uVar2)) break;
      puVar5 = (ushort *)((int)puVar5 + uVar2 + 4);
    }
    if (*(ushort *)((int)puVar5 + uVar2) <= param_3) break;
    puVar4 = (ushort *)((int)puVar5 + (uVar2 - 4));
  }
  return (uint)*(ushort *)((int)puVar5 + uVar2 + 2);
}
