// ===== 8031f0f0 FUN_8031f0f0 =====

void FUN_8031f0f0(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x38); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42) + 4)) {
    if ((*(int *)(iVar1 + 0xc) == 1) && (*(int *)(iVar1 + 0xd8) == 3)) {
      *(undefined4 *)(iVar1 + 0xd8) = 1;
    }
  }
  return;
}
