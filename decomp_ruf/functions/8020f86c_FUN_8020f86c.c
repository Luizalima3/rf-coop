// ===== 8020f86c FUN_8020f86c =====

undefined4 FUN_8020f86c(undefined4 *param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  
  uVar2 = *(int *)(DAT_80571398 + 0x1c0) + 0x60;
  if (*(int *)(DAT_80571398 + 0x1c0) == 4) {
    uVar2 = 200;
  }
  pwVar1 = FUN_801412f8(0xd,uVar2,(int *)0x0);
  FUN_801006a4(param_1,pwVar1,0);
  return 1;
}
