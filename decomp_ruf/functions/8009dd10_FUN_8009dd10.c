// ===== 8009dd10 FUN_8009dd10 =====

void FUN_8009dd10(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) + ((uVar3 & 0xffff) + 2 & 0xffff));
  *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  uVar2 = FUN_8009c430(param_1,*(undefined4 *)(param_1 + 0x54));
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_8009c430(param_1,uVar3 + 4);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x1c);
    }
  }
  return;
}
