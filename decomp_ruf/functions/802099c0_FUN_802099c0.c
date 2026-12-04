// ===== 802099c0 FUN_802099c0 =====

undefined4 FUN_802099c0(int *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  short asStack_38 [22];
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  iVar1 = FUN_800f8ebc((short *)(iVar1 * 0x54 + -0x7fb62036),asStack_38,-1);
  asStack_38[iVar1] = 0x20;
  pwVar2 = FUN_801412f8(0xd,0x5d,(int *)0x0);
  iVar3 = FUN_800f8ebc(pwVar2,asStack_38 + iVar1 + 1,-1);
  asStack_38[iVar1 + iVar3 + 1] = 0;
  thunk_FUN_801006a4(param_1,asStack_38,0);
  return 1;
}
