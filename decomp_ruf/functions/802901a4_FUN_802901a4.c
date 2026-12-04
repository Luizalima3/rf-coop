// ===== 802901a4 FUN_802901a4 =====

void FUN_802901a4(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x10c;
    FUN_8028d750((int)piVar1);
  }
  return;
}
