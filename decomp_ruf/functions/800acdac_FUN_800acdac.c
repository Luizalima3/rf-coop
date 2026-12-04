// ===== 800acdac FUN_800acdac =====

void FUN_800acdac(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = param_3 + -1;
  if (0x10 < *param_2 + iVar5) {
    return;
  }
  piVar6 = param_2 + 1;
  piVar4 = (int *)(param_1 + *param_2 * 4 + 0x88);
  iVar7 = 0;
  if (iVar5 < 1) {
    return;
  }
  if (8 < iVar5) {
    bVar2 = false;
    if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
      bVar2 = true;
    }
    if ((bVar2) && (uVar8 = param_3 - 2U >> 3, 0 < param_3 + -9)) {
      do {
        iVar7 = iVar7 + 8;
        *piVar4 = *piVar6;
        piVar4[1] = piVar6[1];
        piVar4[2] = piVar6[2];
        piVar4[3] = piVar6[3];
        piVar4[4] = piVar6[4];
        piVar4[5] = piVar6[5];
        piVar4[6] = piVar6[6];
        piVar1 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        piVar4[7] = *piVar1;
        piVar4 = piVar4 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  iVar3 = iVar5 - iVar7;
  if (iVar5 <= iVar7) {
    return;
  }
  do {
    iVar5 = *piVar6;
    piVar6 = piVar6 + 1;
    *piVar4 = iVar5;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
