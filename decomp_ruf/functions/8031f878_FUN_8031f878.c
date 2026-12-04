// ===== 8031f878 FUN_8031f878 =====

byte * FUN_8031f878(int *param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar2 = (byte *)((int)param_1 + *param_1);
  uVar1 = (uint)*(ushort *)(pbVar2 + 4);
  if (uVar1 <= param_2) {
    return (byte *)0x0;
  }
  uVar4 = 0;
  pbVar3 = pbVar2;
  while( true ) {
    if (uVar1 == 0) {
      return (byte *)0x0;
    }
    pbVar3 = pbVar3 + *(ushort *)(pbVar3 + 8) + 10;
    if (uVar4 == param_2) break;
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 - 1;
  }
  return pbVar2 + (uint)*(ushort *)(pbVar3 + 2) +
                  (uint)*pbVar3 * 0x1000000 + (uint)pbVar3[1] * 0x10000;
}
