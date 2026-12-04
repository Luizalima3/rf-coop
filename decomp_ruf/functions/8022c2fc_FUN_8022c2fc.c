// ===== 8022c2fc FUN_8022c2fc =====

undefined4 FUN_8022c2fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_805714e8 + param_1 * 4);
  *(undefined4 *)(DAT_805714e8 + param_1 * 4) = param_2;
  return uVar1;
}
