// ===== 8028fe68 FUN_8028fe68 =====

void FUN_8028fe68(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x102;
    FUN_8025bdf4((int)(piVar1 + 2),param_1,0x20);
    FUN_8028d750((int)piVar1);
  }
  return;
}
