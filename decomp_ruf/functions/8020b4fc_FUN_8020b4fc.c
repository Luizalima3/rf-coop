// ===== 8020b4fc FUN_8020b4fc =====

undefined4 FUN_8020b4fc(undefined4 *param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(DAT_80571398 + 0x11c);
  if (-1 < (int)uVar3) {
    iVar2 = (int)uVar3 / 0x1e + ((int)uVar3 >> 0x1f);
    iVar2 = FUN_800a7528(iVar2 - (iVar2 >> 0x1f),uVar3 + (iVar2 - (iVar2 >> 0x1f)) * -0x1e + 1);
    if (iVar2 == 0x1e) {
      pwVar1 = FUN_801412f8(0x14,0x78,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
    else if (iVar2 == 0x1f) {
      pwVar1 = FUN_801412f8(0x14,0x79,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
    else if (-1 < (int)uVar3) {
      pwVar1 = FUN_801412f8(0x14,uVar3,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
  }
  return 1;
}
