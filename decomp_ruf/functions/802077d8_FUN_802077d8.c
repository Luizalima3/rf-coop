// ===== 802077d8 FUN_802077d8 =====

undefined4 FUN_802077d8(int *param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  
  uVar1 = FUN_800f89c4((char *)(*param_1 + 0xcd),8);
  if (-1 < (int)uVar1) {
    pwVar2 = FUN_801412f8(0x13,uVar1,(int *)0x0);
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}
