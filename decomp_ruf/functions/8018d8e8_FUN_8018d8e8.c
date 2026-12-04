// ===== 8018d8e8 FUN_8018d8e8 =====

void FUN_8018d8e8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  iVar3 = ((*(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c)) / *(int *)(param_1 + 0x90)) *
          *(int *)(param_1 + 0x8c);
  if (0 < iVar3) {
    if (8 < iVar3) {
      bVar1 = false;
      if ((-1 < iVar3) && (iVar3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar13 = iVar3 - 1U >> 3, iVar2 = param_1, 0 < iVar3 + -8)) {
        do {
          iVar11 = iVar4 + 1;
          iVar12 = iVar4 + 2;
          iVar10 = iVar4 + 3;
          iVar9 = iVar4 + 4;
          iVar8 = iVar4 + 5;
          iVar7 = iVar4 + 6;
          iVar6 = iVar4 + 7;
          iVar5 = iVar4 - (iVar4 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c);
          iVar4 = iVar4 + 8;
          *(int *)(iVar2 + 0x94) = iVar5 + 1;
          *(int *)(iVar2 + 0x98) =
               (iVar11 - (iVar11 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0x9c) =
               (iVar12 - (iVar12 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa0) =
               (iVar10 - (iVar10 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa4) =
               (iVar9 - (iVar9 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xa8) =
               (iVar8 - (iVar8 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xac) =
               (iVar7 - (iVar7 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          *(int *)(iVar2 + 0xb0) =
               (iVar6 - (iVar6 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c)) + 1;
          iVar2 = iVar2 + 0x20;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    iVar2 = iVar3 - iVar4;
    iVar5 = param_1 + iVar4 * 4;
    if (iVar4 < iVar3) {
      do {
        iVar3 = iVar4 - (iVar4 / *(int *)(param_1 + 0x8c)) * *(int *)(param_1 + 0x8c);
        iVar4 = iVar4 + 1;
        *(int *)(iVar5 + 0x94) = iVar3 + 1;
        iVar5 = iVar5 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}
