// ===== 80192c04 FUN_80192c04 =====

undefined4 FUN_80192c04(int *param_1)

{
  uint uVar1;
  int iVar2;
  short asStack_18 [3];
  undefined2 local_12;
  
  iVar2 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  iVar2 = FUN_801c09d4(DAT_80571398,iVar2);
  uVar1 = 0;
  if (iVar2 != 0x2e8) {
    uVar1 = (uint)(byte)(&DAT_80499884)[iVar2 * 8];
  }
  FUN_800f8a84(uVar1,asStack_18,2);
  local_12 = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}
