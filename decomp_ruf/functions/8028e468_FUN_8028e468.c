// ===== 8028e468 FUN_8028e468 =====

void FUN_8028e468(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x207;
    FUN_8028d750((int)piVar1);
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  (*DAT_8053d578)(2,param_1 + 8);
  return;
}
