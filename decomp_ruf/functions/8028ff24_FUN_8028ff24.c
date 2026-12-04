// ===== 8028ff24 FUN_8028ff24 =====

void FUN_8028ff24(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x200;
    FUN_80004338((uint)(piVar1 + 2),param_1,10);
    piVar1[5] = param_2;
    piVar1[6] = param_3;
    FUN_8028d750((int)piVar1);
  }
  return;
}
