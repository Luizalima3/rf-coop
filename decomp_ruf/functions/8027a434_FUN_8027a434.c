// ===== 8027a434 FUN_8027a434 =====

void FUN_8027a434(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  if (*(code **)(iVar1 + 0x988) != (code *)0x0) {
    (**(code **)(iVar1 + 0x988))();
  }
  *(undefined4 *)(iVar1 + 0x988) = 0;
  *(undefined1 *)(iVar1 + 0x98c) = 0;
  return;
}
