// ===== 8009e114 FUN_8009e114 =====

void FUN_8009e114(int param_1,char param_2)

{
  uint uVar1;
  uint local_18;
  undefined4 auStack_14 [3];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  FUN_8009db3c(param_1,auStack_14,&local_18,uVar1 & 0xffff,0);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 4 & 0xffff));
  if (local_18 < (uVar1 & 0xffff)) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                        0xffff) + (local_18 & 0x7fff) * 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  else if (param_2 == '\0') {
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((uVar1 & 0x7fff) * 2 + 6 & 0xffff);
  }
  else {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) + 2 &
                        0xffff) + (((uVar1 & 0xffff) - 1) * 2 & 0xfffe) & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
}
