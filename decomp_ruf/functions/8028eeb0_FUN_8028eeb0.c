// ===== 8028eeb0 FUN_8028eeb0 =====

void FUN_8028eeb0(int param_1)

{
  int *piVar1;
  
  FUN_8028d78c((int *)&DAT_8053d5d0);
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d592);
    FUN_8025bdf4((int)piVar1 + 0xe,param_1 + 4,0x20);
    *(undefined2 *)piVar1 = 0x204;
    FUN_8028d750((int)piVar1);
  }
  return;
}
