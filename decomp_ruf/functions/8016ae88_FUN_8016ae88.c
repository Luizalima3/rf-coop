// ===== 8016ae88 FUN_8016ae88 =====

void FUN_8016ae88(undefined4 param_1,int param_2)

{
  FUN_800b516c(param_2);
  *(undefined4 *)(param_2 + 0x1b0) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xdbffffff;
  return;
}
