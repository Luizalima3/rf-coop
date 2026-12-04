// ===== 802927b0 FUN_802927b0 =====

void FUN_802927b0(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x1c);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x1c);
    *(undefined2 *)piVar1 = 0x170a;
    *(undefined2 *)(piVar1 + 4) = 0xc;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}
