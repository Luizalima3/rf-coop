// ===== 8015f148 FUN_8015f148 =====

int FUN_8015f148(int param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = &DAT_80570868;
  if (param_2 != 0x2e8) {
    puVar1 = *(undefined **)(param_1 + param_2 * 0x34 + 0x2858);
  }
  return (int)puVar1;
}
