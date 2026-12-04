// ===== 802fdb20 FUN_802fdb20 =====

void FUN_802fdb20(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0xe8) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    if (param_2 == 1) {
      *(float *)(param_1 + 0xfc) =
           *(float *)(param_1 + 0xfc) +
           (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805776b8);
    }
    else if ((param_2 < 1) && (-1 < param_2)) {
      *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + param_3;
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}
