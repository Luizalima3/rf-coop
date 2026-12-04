// ===== 801635f0 FUN_801635f0 =====

void FUN_801635f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  uVar10 = 0;
  iVar11 = 0;
  iVar12 = 3;
  do {
    iVar4 = iVar11 + 1;
    iVar8 = iVar11 + 5;
    iVar1 = iVar11 + 2;
    iVar5 = iVar11 + 3;
    iVar2 = iVar11 + 4;
    iVar7 = iVar11 + 6;
    iVar3 = iVar11 + 8;
    iVar6 = iVar11 + 7;
    iVar11 = iVar11 + 8;
    uVar10 = uVar10 | 1 << iVar4 | 1 << iVar1 | 1 << iVar5 | 1 << iVar2 | 1 << iVar8 | 1 << iVar7 |
             1 << iVar6 | 1 << iVar3;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  uVar9 = *(uint *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & (uVar10 | 1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (-1 < (int)uVar9) {
    iVar11 = (int)uVar9 >> 0x1f;
    iVar12 = param_1 + (((int)uVar9 >> 5) + (uint)((int)uVar9 < 0 && (uVar9 & 0x1f) != 0)) * 4;
    *(uint *)(iVar12 + 0x54) =
         *(uint *)(iVar12 + 0x54) |
         1 << (iVar11 * 0x20 | uVar9 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  FUN_8004f7b0(3);
  return;
}
