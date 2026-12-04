// ===== 8028d7a0 FUN_8028d7a0 =====

void FUN_8028d7a0(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_8053d4b8;
  iVar2 = 0;
  do {
    if ((*piVar3 != 0) && (pcVar1 = *(code **)(*piVar3 + 4), pcVar1 != (code *)0x0)) {
      (*pcVar1)();
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 0x1a);
  return;
}
