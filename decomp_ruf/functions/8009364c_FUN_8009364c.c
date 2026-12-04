// ===== 8009364c FUN_8009364c =====

void FUN_8009364c(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + *(int *)(param_1 + 0xa7c) * 0x24;
  *(undefined4 *)(iVar1 + 0xa80) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(iVar1 + 0xa84) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(iVar1 + 0xa88) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(iVar1 + 0xa8c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar1 + 0xa90) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(iVar1 + 0xa94) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0xa98) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(iVar1 + 0xa9c) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(iVar1 + 0xaa0) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0xa7c) * 4 + 0xb10) =
       *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x54);
  *(int *)(param_1 + 0xa7c) = *(int *)(param_1 + 0xa7c) + 1;
  return;
}
