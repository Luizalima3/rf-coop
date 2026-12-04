// ===== 80209940 FUN_80209940 =====

undefined4 FUN_80209940(int *param_1)

{
  int iVar1;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  FUN_800f8a84((uint)(byte)(&DAT_8049dff7)[iVar1 * 0x54] +
               (uint)(byte)(&DAT_8049dff6)[iVar1 * 0x54] * 6 + 1,asStack_18,2);
  local_14 = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}
