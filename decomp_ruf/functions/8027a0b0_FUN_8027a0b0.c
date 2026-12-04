// ===== 8027a0b0 FUN_8027a0b0 =====

void FUN_8027a0b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8000443c((int)(&DAT_8050f851 + (param_1 + 10) * 0x46),0,0x46);
  DAT_80571af9 = 1;
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  iVar2 = *(int *)(iVar1 + 0x8bc);
  FUN_8022c2d8();
  if (iVar2 != -1) {
    FUN_8022c2b0();
    if (*(char *)(iVar1 + 0x986) == '\0') {
      *(undefined1 *)(iVar1 + 0x986) = 1;
      FUN_8022c2d8();
      FUN_8027a874(param_1,0,&DAT_8027a08c);
    }
    else {
      FUN_8022c2d8();
    }
  }
  return;
}
