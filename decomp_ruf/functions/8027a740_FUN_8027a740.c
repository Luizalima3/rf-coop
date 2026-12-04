// ===== 8027a740 FUN_8027a740 =====

void FUN_8027a740(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (*(int *)(iVar1 + 0x8bc) == -1) {
    FUN_8022c2d8();
  }
  else if ((DAT_80571afc == 0) && ((param_2 != 0 || (*(int *)(iVar1 + 0x8d4) != 1)))) {
    FUN_8022c2d8();
  }
  else if (((param_2 == 0) && (*(int *)(iVar1 + 0x8d4) == 0)) ||
          ((param_2 == 1 && (*(int *)(iVar1 + 0x8d4) == 1)))) {
    FUN_8022c2d8();
  }
  else {
    *(uint *)(iVar1 + 0x8d4) = (-param_2 | param_2) >> 0x1f;
    *(undefined4 *)(iVar1 + 0x8d0) = 1;
    FUN_8022c2d8();
  }
  return;
}
