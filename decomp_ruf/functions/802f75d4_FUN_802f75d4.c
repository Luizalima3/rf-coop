// ===== 802f75d4 FUN_802f75d4 =====

void FUN_802f75d4(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  FUN_8022c2b0();
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_802faa98(param_1,param_2,param_3,0xfc);
    param_1[5] = uVar1;
    param_1[6] = param_2;
    param_1[7] = param_3;
    *(undefined1 *)(param_1 + 4) = 1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return;
}
