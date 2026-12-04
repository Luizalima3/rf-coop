// ===== 80094938 FUN_80094938 =====

void FUN_80094938(int param_1,int param_2)

{
  int iVar1;
  
  FUN_800f33a0(param_1,(int *)(param_1 + param_2 * 0xac + 0x26c));
  iVar1 = *(int *)(param_1 + 0x25c);
  *(undefined4 *)(&DAT_8049b004 + iVar1 * 0x38 + param_2 * 4) = 0x2e8;
  (&DAT_8049b034)[iVar1 * 0x38] = 0xff;
  if ((iVar1 == 0x1e) || (iVar1 == 0x1f)) {
    (&DAT_80499218)[param_2] = 0xff;
  }
  return;
}
