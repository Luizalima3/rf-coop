// ===== 8020b384 FUN_8020b384 =====

void FUN_8020b384(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_80571400;
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[0xf];
    FUN_8020accc(piVar1);
    piVar1 = piVar2;
  }
  return;
}
