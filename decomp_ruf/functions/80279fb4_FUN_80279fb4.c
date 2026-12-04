// ===== 80279fb4 FUN_80279fb4 =====

void FUN_80279fb4(int param_1,int param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  if (param_3 != (short *)0x0) {
    if (param_2 == 1) {
      *param_3 = *(short *)(iVar1 + 0x894) - *(short *)(iVar1 + 0x88e);
      param_3[1] = *(short *)(iVar1 + 0x896) - *(short *)(iVar1 + 0x890);
      param_3[2] = *(short *)(iVar1 + 0x898) - *(short *)(iVar1 + 0x892);
    }
    else if ((param_2 < 1) && (-1 < param_2)) {
      *param_3 = *(short *)(iVar1 + 0x87a) - *(short *)(iVar1 + 0x874);
      param_3[1] = *(short *)(iVar1 + 0x87c) - *(short *)(iVar1 + 0x876);
      param_3[2] = *(short *)(iVar1 + 0x87e) - *(short *)(iVar1 + 0x878);
    }
  }
  FUN_8022c2d8();
  return;
}
