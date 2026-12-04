// ===== 800ce080 FUN_800ce080 =====

undefined4 FUN_800ce080(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  uVar1 = countLeadingZeros(*(int *)(DAT_805711cc + 0xfc) + -2);
  iVar2 = FUN_800ce000((int *)&PTR_DAT_803557f8,param_2,param_3);
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = (uVar1 >> 5) + iVar2 * 2;
    if (uVar1 < 0xc) {
      pwVar4 = FUN_801412f8(0xb,*(uint *)(&DAT_80355818 + uVar1 * 4),(int *)0x0);
      *param_1 = pwVar4;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
