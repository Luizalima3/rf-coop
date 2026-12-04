// ===== 8030a034 FUN_8030a034 =====

void FUN_8030a034(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_803086f4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                       *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x120) = 1;
  }
  return;
}
