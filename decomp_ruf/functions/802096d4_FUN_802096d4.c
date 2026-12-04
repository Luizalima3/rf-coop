// ===== 802096d4 FUN_802096d4 =====

undefined4 FUN_802096d4(int *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  uint uVar3;
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  uVar3 = 0x49;
  if (0xb < (byte)(&DAT_8049dff8)[iVar1 * 0x54]) {
    uVar3 = 0x4a;
  }
  pwVar2 = FUN_801412f8(0xd,uVar3,(int *)0x0);
  FUN_801006a4(param_1,pwVar2,0);
  return 1;
}
