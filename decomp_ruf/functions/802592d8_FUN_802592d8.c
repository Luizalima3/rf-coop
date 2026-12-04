// ===== 802592d8 FUN_802592d8 =====

undefined4 FUN_802592d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_2 + -1);
  pbVar2 = (byte *)(param_1 + -1);
  iVar1 = param_3 + 1;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return 0;
    }
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (*pbVar2 == *pbVar3);
  if (*pbVar2 < *pbVar3) {
    return 0xffffffff;
  }
  return 1;
}
