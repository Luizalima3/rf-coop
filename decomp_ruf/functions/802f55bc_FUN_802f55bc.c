// ===== 802f55bc FUN_802f55bc =====

/* WARNING: Removing unreachable block (ram,0x802f55f0) */

byte * FUN_802f55bc(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  bVar1 = param_2[1];
  pbVar2 = (byte *)0x0;
  if (bVar1 == 2) {
    pbVar2 = (byte *)FUN_8030e93c((uint)*param_2,*(int *)(param_2 + 4),*(int *)(param_1 + 4) + 8);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = 0;
    while ((int)(uint)pbVar2[iVar3 + 1] < param_3) {
      iVar3 = iVar3 + 1;
      if ((int)(uint)*pbVar2 <= iVar3) {
        return (byte *)0x0;
      }
    }
    pbVar2 = pbVar2 + (*pbVar2 + 4 & 0xfffffffc) + iVar3 * 8;
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      pbVar2 = param_2;
    }
  }
  else if (bVar1 < 4) {
    pbVar2 = (byte *)FUN_8030e93c((uint)*param_2,*(int *)(param_2 + 4),*(int *)(param_1 + 4) + 8);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((param_3 < (int)(uint)*pbVar2) || ((int)(uint)pbVar2[1] < param_3)) {
      return (byte *)0x0;
    }
    pbVar2 = pbVar2 + (param_3 - (uint)*pbVar2) * 8 + 4;
  }
  return pbVar2;
}
