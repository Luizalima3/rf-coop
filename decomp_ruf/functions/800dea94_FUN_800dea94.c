// ===== 800dea94 FUN_800dea94 =====

void FUN_800dea94(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar5 = 0;
    iVar2 = 0;
    iVar6 = 0x14;
    do {
      if (iVar4 == 0) {
        uVar3 = 0;
        if (iVar5 == 2) {
          uVar3 = countLeadingZeros(DAT_80492833 - 3);
          uVar3 = uVar3 >> 5;
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            uVar3 = countLeadingZeros(DAT_80492833 - 1);
            uVar3 = uVar3 >> 5;
          }
          else if (-1 < iVar5) {
            uVar3 = countLeadingZeros(DAT_80492833 - 2);
            uVar3 = uVar3 >> 5;
          }
        }
        else if (iVar5 < 4) {
          uVar3 = 1;
        }
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x2a8) = 0;
        }
        else {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x2a8) = 1;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xa0;
  } while (iVar4 < 2);
  return;
}
