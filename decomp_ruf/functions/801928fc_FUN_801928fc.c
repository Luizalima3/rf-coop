// ===== 801928fc FUN_801928fc =====

undefined4 FUN_801928fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short asStack_28 [8];
  undefined2 local_18;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if (iVar1 == 99) {
    FUN_80100bb4(param_1,0,*(uint *)(DAT_80571398 + 200));
  }
  else {
    iVar2 = FUN_801c09d4(DAT_80571398,iVar1);
    iVar3 = 0;
    if (iVar2 != 0x2e8) {
      iVar3 = (&DAT_80499880)[iVar2 * 2];
    }
    if (*(int *)(DAT_80571398 + 0xc4) == 8) {
      iVar3 = FUN_801c08e0(DAT_80571398,iVar1 + *(int *)(DAT_80571398 + 0xc0));
    }
    FUN_800f8a84(iVar3,asStack_28,8);
    local_18 = 0;
    thunk_FUN_801006a4(param_1,asStack_28,0);
  }
  return 1;
}
