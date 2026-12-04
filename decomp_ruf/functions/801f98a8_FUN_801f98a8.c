// ===== 801f98a8 FUN_801f98a8 =====

undefined4 FUN_801f98a8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;
  
  pwVar3 = (wchar_t *)0x0;
  iVar1 = *(int *)(DAT_80571398 + 0x1b4);
  uVar2 = *(uint *)(DAT_80571398 + 0x1b0);
  if (iVar1 == 1) {
    pwVar3 = FUN_801412f8(8,uVar2,(int *)0x0);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      pwVar3 = FUN_801412f8(0xd,uVar2,(int *)0x0);
    }
  }
  else if (iVar1 < 3) {
    pwVar3 = (wchar_t *)FUN_8013f4fc(uVar2);
  }
  FUN_801006a4(param_1,pwVar3,0);
  return 1;
}
