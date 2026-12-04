// ===== 8018b7e0 FUN_8018b7e0 =====

void FUN_8018b7e0(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(int *)(param_1 + 0x204) != 0) || (*(int *)(param_1 + 0x15c) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_800cdc78((double)FLOAT_805752c4,(double)FLOAT_805752c8,(double)FLOAT_805752cc,
                 (double)*(float *)(param_1 + 0x24),param_1 + 0x114,(undefined4 *)(param_2 + 8),
                 *(uint *)(param_1 + 0x30) & 0xffefffff,0,*(int **)(param_1 + 0x2c));
    FUN_800d783c(0x1d,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_80094c8c(param_1,param_2);
  return;
}
