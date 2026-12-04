// ===== 801eb888 FUN_801eb888 =====

undefined4 FUN_801eb888(undefined4 *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = (wchar_t *)0x0;
  iVar1 = *(int *)(DAT_80571398 + 0x1b8);
  if (iVar1 == 1) {
    pwVar2 = FUN_801412f8(0x19,*(uint *)(DAT_80571398 + 0x1bc),(int *)0x0);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      pwVar2 = FUN_801412f8(0xd,0x5f,(int *)0x0);
    }
  }
  else if (iVar1 < 3) {
    pwVar2 = FUN_801412f8(0x18,*(uint *)(DAT_80571398 + 0x1bc),(int *)0x0);
  }
  if (pwVar2 != (wchar_t *)0x0) {
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}
