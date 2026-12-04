// ===== 8020a9d0 FUN_8020a9d0 =====

undefined4 FUN_8020a9d0(int *param_1)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if (iVar1 < 10) {
    iVar2 = FUN_801c0e2c(DAT_80571398,iVar1);
    if (-1 < iVar2) {
      pwVar3 = FUN_801412f8(0x17,*(uint *)(DAT_80571398 +
                                           (*(int *)(DAT_80571398 + 0x194) + iVar1) * 4 + 0x120),
                            (int *)0x0);
      FUN_801006a4(param_1,pwVar3,0);
    }
  }
  else {
    iVar2 = FUN_801c0e2c(DAT_80571398,iVar1 + -10);
    uVar4 = *(uint *)(DAT_80571398 + (iVar1 + *(int *)(DAT_80571398 + 0x194) + -10) * 4 + 0x120);
    if (iVar2 < 0) {
      pwVar3 = FUN_801412f8(0x17,uVar4,(int *)0x0);
      iVar1 = FUN_801c0da0(DAT_80571398,uVar4);
      if (iVar1 == 0) {
        FUN_801006a4(param_1,pwVar3,0);
      }
      else {
        local_18 = DAT_80576768;
        local_17 = DAT_80576769;
        local_16 = DAT_8057676a;
        local_15 = DAT_8057676b;
        FUN_80100728(param_1,pwVar3,&local_18);
      }
    }
  }
  return 1;
}
