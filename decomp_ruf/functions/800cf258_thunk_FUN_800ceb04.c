// ===== 800cf258 thunk_FUN_800ceb04 =====

void thunk_FUN_800ceb04(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_800cf7fc();
  puVar3 = DAT_804b14d4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14d4);
  puVar3 = DAT_804b14fc;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14fc);
  while (DAT_804b152c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_804b1524);
    (**(code **)(*piVar1 + 0xc))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84((undefined4 *)&DAT_804b1524);
  DAT_805711e8 = 0;
  DAT_805711ec = 0;
  DAT_804b1590 = 0;
  return;
}
