// ===== 800b037c FUN_800b037c =====

void FUN_800b037c(int param_1)

{
  *(undefined4 *)(param_1 + 0xd18) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0xd1c) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0xd20) = DAT_804890d0;
  *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | *(uint *)(param_1 + 0xe88) ^ 0x80000000;
  *(undefined4 *)(param_1 + 0xed4) = 0;
  FUN_800b3dc0(param_1);
  return;
}
