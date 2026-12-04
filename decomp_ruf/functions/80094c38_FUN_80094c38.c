// ===== 80094c38 FUN_80094c38 =====

void FUN_80094c38(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    FUN_800d783c(0x19,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  if (*(int *)(param_1 + 0x34) == 4) {
    FUN_800d783c(0x57,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  return;
}
