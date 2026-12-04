// ===== 8029281c FUN_8029281c =====

void FUN_8029281c(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,8);
    *(undefined2 *)piVar1 = 0x170e;
    FUN_8028d750((int)piVar1);
  }
  return;
}
