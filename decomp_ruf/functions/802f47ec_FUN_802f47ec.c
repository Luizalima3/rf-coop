// ===== 802f47ec FUN_802f47ec =====

void FUN_802f47ec(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int local_18 [2];
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar1 = 0;
    *(uint *)(param_1 + 0x28) = param_3 / 0x48;
    if (param_3 / 0x48 != 0) {
      for (; uVar1 < *(uint *)(param_1 + 0x28); uVar1 = uVar1 + 1) {
        local_18[0] = param_1 + 0x10;
        FUN_802deba4((int *)(param_1 + 0xc),local_18,(int *)(param_2 + 0x40));
        param_2 = param_2 + 0x48;
      }
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}
