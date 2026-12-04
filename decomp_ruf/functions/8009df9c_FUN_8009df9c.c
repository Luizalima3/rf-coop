// ===== 8009df9c FUN_8009df9c =====

void FUN_8009df9c(int param_1)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  if (local_18 == 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 6;
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((*(uint *)(param_1 + 0x24) & 0xffff) + 4 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
}
