// ===== 8020ab10 FUN_8020ab10 =====

undefined4 FUN_8020ab10(undefined4 *param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = FUN_801412f8(0x16,*(uint *)(DAT_80571398 +
                                       (*(int *)(DAT_80571398 + 0x194) +
                                       *(int *)(DAT_80571398 + 0x198)) * 4 + 0x120),(int *)0x0);
  FUN_801006a4(param_1,pwVar1,0);
  return 1;
}
