// ===== 8027a6a8 FUN_8027a6a8 =====

undefined4 FUN_8027a6a8(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (*(int *)(iVar2 + 0x8bc) == -1) {
    FUN_8022c2d8();
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80289434();
    FUN_8022c2d8();
    if ((char)uVar1 < '\0') {
      uVar1 = 0xffffffff;
    }
    else {
      *param_2 = (char)uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}
