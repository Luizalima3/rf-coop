// ===== 8009e904 FUN_8009e904 =====

void FUN_8009e904(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    ((*(uint *)(param_1 + 0x24) & 0xffff) +
                     *(int *)(*(int *)(param_1 + 0x10) + 0x10) + 2);
  uVar2 = FUN_8009c594(param_1,uVar1 & 0xffff);
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x58) = 5;
    *(undefined4 *)(param_1 + 0x5c) = 1;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  }
  return;
}
