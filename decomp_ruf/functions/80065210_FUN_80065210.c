// ===== 80065210 FUN_80065210 =====

void FUN_80065210(int param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0xec) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0xf0) = DAT_804890d0;
  *(uint *)(param_1 + 0x9c) =
       (*(uint *)(param_1 + 0xf4) & 1) << 0x1a | *(uint *)(param_1 + 0x9c) & 0xfbffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}
