// ===== 80266cb8 FUN_80266cb8 =====

void FUN_80266cb8(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    FUN_8000446c(param_1 + 0x10,0,0x880);
  }
  return;
}
