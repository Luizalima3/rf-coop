// ===== 80163598 FUN_80163598 =====

void FUN_80163598(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x4c);
  if ((int)uVar2 < 0) {
    return;
  }
  iVar1 = (int)uVar2 >> 0x1f;
  iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) & ~(1 << (iVar1 * 0x20 | uVar2 * 0x8000000 + iVar1 >> 0x1b) - iVar1);
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  FUN_8004f7b0(2);
  return;
}
