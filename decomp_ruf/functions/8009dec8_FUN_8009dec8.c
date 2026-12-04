// ===== 8009dec8 FUN_8009dec8 =====

void FUN_8009dec8(int param_1)

{
  uint uVar1;
  uint uStack_18;
  undefined4 auStack_14 [4];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
  FUN_8009db3c(param_1,auStack_14,&uStack_18,uVar1 & 0xffff,0);
  return;
}
