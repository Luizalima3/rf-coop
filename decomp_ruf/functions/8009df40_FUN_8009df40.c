// ===== 8009df40 FUN_8009df40 =====

void FUN_8009df40(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  return;
}
