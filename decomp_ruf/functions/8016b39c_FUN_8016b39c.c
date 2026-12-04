// ===== 8016b39c FUN_8016b39c =====

void FUN_8016b39c(undefined4 param_1,int param_2)

{
  FUN_800b2bcc(param_2);
  FUN_800b3354(param_2);
  *(undefined1 *)(param_2 + 0xd80) = 0;
  *(undefined1 *)(param_2 + 0xd81) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  return;
}
