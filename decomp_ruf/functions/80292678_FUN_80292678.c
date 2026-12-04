// ===== 80292678 FUN_80292678 =====

void FUN_80292678(undefined2 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x14);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x14);
    *(undefined2 *)piVar1 = 0x1708;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    *(undefined1 *)(piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 3) = 0;
    *(undefined1 *)((int)piVar1 + 9) = 2;
    piVar1[4] = param_2;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8028d750((int)piVar1);
  }
  return;
}
