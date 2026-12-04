// ===== 8016316c thunk_FUN_80163174 =====

void thunk_FUN_80163174(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (0 < *(int *)(param_1 + 0x70)) {
    FUN_8004f874(3);
  }
  iVar11 = 6;
  uVar2 = 0x38;
  do {
    uVar1 = uVar2;
    iVar3 = (int)uVar1 >> 0x1f;
    uVar5 = uVar1 + 1;
    uVar4 = uVar1 + 2;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 3;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar8 = uVar1 + 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    uVar5 = uVar1 + 5;
    iVar7 = (int)uVar2 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar4 = uVar1 + 6;
    iVar3 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar2 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar9 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 7;
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar9 + 0x54) =
         *(uint *)(iVar9 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar8 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = (int)uVar2 >> 0x1f;
  uVar4 = uVar1 + 8;
  uVar1 = uVar1 + 9;
  iVar7 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  iVar3 = (int)uVar4 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  iVar7 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
  iVar11 = (int)uVar1 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) & ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
  iVar3 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar1 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar2) {
    iVar11 = (int)uVar2 >> 0x1f;
    iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    *(uint *)(iVar3 + 0x54) =
         *(uint *)(iVar3 + 0x54) |
         1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  uVar2 = 0x2b;
  iVar11 = 2;
  do {
    iVar3 = (int)uVar2 >> 0x1f;
    uVar8 = uVar2 + 1;
    uVar1 = uVar2 + 2;
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar5 = uVar2 + 3;
    iVar7 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    uVar4 = uVar2 + 4;
    iVar3 = (int)uVar1 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar8 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar1 = uVar2 + 5;
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar7 = (int)uVar1 >> 0x1f;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar2 = uVar2 + 6;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar1 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}
