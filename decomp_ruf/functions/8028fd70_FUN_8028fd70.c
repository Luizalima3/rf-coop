// ===== 8028fd70 FUN_8028fd70 =====

bool FUN_8028fd70(int param_1)

{
  int *piVar1;
  
  FUN_8000443c(-0x7fac2a0c,0,0x104);
  FUN_8028b6cc();
  FUN_8028d73c(1,&DAT_80577358);
  FUN_8028d73c(2,&DAT_80577360);
  FUN_8028b6d0();
  piVar1 = FUN_8028a0d4(0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x100;
    piVar1[2] = param_1;
    FUN_8028d750((int)piVar1);
  }
  return piVar1 == (int *)0x0;
}
