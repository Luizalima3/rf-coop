// ===== 801f2bdc FUN_801f2bdc =====

undefined4 FUN_801f2bdc(undefined4 *param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar3) && (iVar3 < 0x46)) &&
      (uVar1 = FUN_800c8794(-0x7fb63b00,iVar3), -1 < (int)uVar1)) && ((int)uVar1 < 0xab)) {
    pwVar2 = FUN_801412f8(10,uVar1,(int *)0x0);
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}
