// ===== 80163d70 FUN_80163d70 =====

undefined4 FUN_80163d70(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_8004f248();
  if (iVar1 != 0) {
    return 1;
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 0x48);
  iVar1 = (int)uVar3 >> 0x1f;
  iVar2 = *(int *)(param_1 + 0x24) +
          (((int)uVar3 >> 5) + (uint)((int)uVar3 < 0 && (uVar3 & 0x1f) != 0)) * 4;
  *(uint *)(iVar2 + 0x54) =
       *(uint *)(iVar2 + 0x54) | 1 << (iVar1 * 0x20 | uVar3 * 0x8000000 + iVar1 >> 0x1b) - iVar1;
  if ((int)uVar3 < 0x65) {
    if (uVar3 != 0x2a) goto LAB_80163e08;
  }
  else if (0x66 < (int)uVar3) goto LAB_80163e08;
  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = FUN_8004f804(3);
  *(int *)(iVar2 + 0x70) = iVar1;
LAB_80163e08:
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x4c) == 2) {
    *(uint *)(*(int *)(param_1 + 0x24) + 0x4c) = uVar3;
  }
  FUN_8011e5a0((undefined4 *)(*(int *)(param_1 + 0x20) + 8),0);
  return 1;
}
