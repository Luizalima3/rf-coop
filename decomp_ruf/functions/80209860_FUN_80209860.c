// ===== 80209860 FUN_80209860 =====

undefined4 FUN_80209860(int *param_1)

{
  int iVar1;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  FUN_800f8a84((byte)(&DAT_8049dff4)[iVar1 * 0x54] + 1,asStack_18,2);
  local_14 = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}
