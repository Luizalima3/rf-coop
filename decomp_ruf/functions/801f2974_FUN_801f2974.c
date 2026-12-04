// ===== 801f2974 FUN_801f2974 =====

undefined4 FUN_801f2974(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    bVar1 = FUN_800c8c58(-0x7fb63b00,iVar2);
    FUN_800f8a84((uint)bVar1,asStack_18,2);
    local_14 = 0;
    thunk_FUN_801006a4(param_1,asStack_18,0);
  }
  return 1;
}
