// ===== 8020e46c FUN_8020e46c =====

void FUN_8020e46c(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = &DAT_804df9e0;
  uVar2 = 0;
  do {
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) && (piVar1[0x1d] != 0)) {
      (**(code **)(*piVar1 + 0xc))();
      FUN_8020d058(*piVar3);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 0x21);
  return;
}
