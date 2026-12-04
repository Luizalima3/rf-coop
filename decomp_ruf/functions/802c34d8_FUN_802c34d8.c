// ===== 802c34d8 FUN_802c34d8 =====

void FUN_802c34d8(int param_1)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  
  iVar5 = 0;
  iVar6 = 0;
  bVar1 = false;
  iVar4 = 0;
  psVar7 = *(short **)(*(int *)(param_1 + 4) + 8);
  for (psVar3 = psVar7; *psVar3 != 0; psVar3 = psVar3 + 1) {
    if (*psVar3 == 0x22) {
      if (bVar1) {
        bVar1 = false;
      }
      else {
        iVar2 = iVar6 * 0x18;
        iVar6 = iVar6 + 1;
        bVar1 = true;
        *(short **)(iVar2 + iVar4 + param_1 + 0xbc) = psVar7 + iVar5 + 1;
        if (iVar6 == 10) {
          iVar6 = 0;
          iVar4 = iVar4 + 4;
        }
      }
    }
    iVar5 = iVar5 + 1;
  }
  return;
}
