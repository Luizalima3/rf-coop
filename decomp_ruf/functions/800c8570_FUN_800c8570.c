// ===== 800c8570 FUN_800c8570 =====

void FUN_800c8570(int param_1,int param_2)

{
  FUN_8000443c(param_1 + param_2 * 0x60 + 0x20,0,0x60);
  *(undefined4 *)(param_1 + param_2 * 0x60 + 0x20) = 0xffffffff;
  return;
}
