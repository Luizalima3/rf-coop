// ===== 8009e67c FUN_8009e67c =====

void FUN_8009e67c(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  if ((uVar1 & 0xffff) < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8009c3ac(*(int *)(param_1 + 0xc),(uVar1 & 0xffff) - 1);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    ((uVar1 & 0x7fff) * 2 +
                     *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  return;
}
