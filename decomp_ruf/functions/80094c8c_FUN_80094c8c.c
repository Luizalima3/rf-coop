// ===== 80094c8c FUN_80094c8c =====

void FUN_80094c8c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    FUN_800d783c(0x19,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (*(int *)(param_1 + 0x34) == 4) {
    FUN_800d783c(0x57,(undefined4 *)(param_2 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}
