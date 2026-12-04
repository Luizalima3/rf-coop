// ===== 802078e4 FUN_802078e4 =====

undefined4 FUN_802078e4(int *param_1)

{
  int iVar1;
  uint uVar2;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc4),2);
  uVar2 = 0;
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xcc);
  if (iVar1 != 0x21) {
    uVar2 = (ushort)(&DAT_8049b000)[iVar1 * 0x1c] / 0x19;
  }
  FUN_800f8a84(uVar2,asStack_18,2);
  local_14 = 0;
  thunk_FUN_801006a4(param_1,asStack_18,0);
  return 1;
}
