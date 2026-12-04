// ===== 8010ecb8 FUN_8010ecb8 =====

void FUN_8010ecb8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x10) {
    puVar1 = (undefined4 *)(param_1 + param_2 * 8);
    puVar1[1] = 1;
    *puVar1 = param_3;
    return;
  }
  return;
}
