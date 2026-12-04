// ===== 80192d00 FUN_80192d00 =====

undefined4 FUN_80192d00(int *param_1)

{
  int iVar1;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc5),2);
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xe8);
  if (iVar1 != 0) {
    FUN_800f8a84(*(int *)(iVar1 + 8),asStack_18,2);
    local_14 = 0;
    thunk_FUN_801006a4(param_1,asStack_18,0);
  }
  return 1;
}
