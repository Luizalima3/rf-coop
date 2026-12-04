// ===== 8020798c FUN_8020798c =====

undefined4 FUN_8020798c(undefined4 *param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(DAT_80571398 + 0xe4);
  if (uVar2 != 0x21) {
    pwVar1 = FUN_801412f8(8,uVar2,(int *)0x0);
    if (uVar2 == DAT_8049912e) {
      pwVar1 = (wchar_t *)&DAT_80499110;
    }
    FUN_801006a4(param_1,pwVar1,0);
  }
  return 1;
}
