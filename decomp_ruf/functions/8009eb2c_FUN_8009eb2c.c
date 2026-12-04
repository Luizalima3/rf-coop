// ===== 8009eb2c FUN_8009eb2c =====

undefined4 FUN_8009eb2c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (*(uint *)(param_1 + 0x24) & 0xffff));
    uVar1 = uVar1 & 0xffff;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((*(uint *)(param_1 + 0x24) & 0xffff) +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) + 2);
    FUN_8009e990(param_1,uVar2 & 0xffff);
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((uVar2 & 0x7fff) * 2 + 4 & 0xffff);
  }
  else {
    uVar1 = *(uint *)(param_1 + 100);
  }
  uVar3 = FUN_8009c414(*(int *)(param_1 + 0xc),uVar1,param_1);
  if ((char)uVar3 == '\0') {
    FUN_8009ea90(param_1);
  }
  return uVar3;
}
