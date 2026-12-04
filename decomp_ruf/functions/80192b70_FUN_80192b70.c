// ===== 80192b70 FUN_80192b70 =====

undefined4 FUN_80192b70(int *param_1)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar2 = FUN_801c09d4(DAT_80571398,iVar1);
  if (*(int *)(DAT_80571398 + 0xc4) == 8) {
    pwVar3 = FUN_801412f8(0xd,*(int *)(DAT_80571398 + 0xc0) + iVar1 + 0xc9,(int *)0x0);
  }
  else {
    pwVar3 = (wchar_t *)FUN_800cd694(iVar2);
  }
  FUN_801006a4(param_1,pwVar3,0);
  return 1;
}
