// ===== 80199e00 FUN_80199e00 =====

void FUN_80199e00(int param_1)

{
  FUN_80141274(0x15);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  if (*(int *)(param_1 + 0xc0) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x438) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x438));
    *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x48) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  }
  FUN_8019ad04(param_1);
  FUN_8019bd50(param_1);
  return;
}
