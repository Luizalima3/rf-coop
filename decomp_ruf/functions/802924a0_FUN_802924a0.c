// ===== 802924a0 FUN_802924a0 =====

void FUN_802924a0(undefined1 param_1,int param_2)

{
  int *piVar1;
  
  FUN_8028b6cc();
  FUN_8028d73c(0x17,&DAT_80577368);
  FUN_8028b6d0();
  piVar1 = FUN_8028a0d4(0x34);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x34);
    *(undefined2 *)piVar1 = 0x170c;
    piVar1[0xc] = param_2;
    *(undefined1 *)(piVar1 + 2) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}
