// ===== 801f28c4 FUN_801f28c4 =====

undefined4 FUN_801f28c4(undefined4 *param_1)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  short asStack_18 [2];
  undefined2 local_14;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    bVar2 = FUN_800c8ca4(-0x7fb63b00,iVar3);
    if ((bVar2 & 0x10) == 0) {
      uVar1 = 0;
    }
    else {
      bVar2 = FUN_800c8c58(-0x7fb63b00,iVar3);
      uVar1 = (uint)bVar2;
    }
    FUN_800f8a84(uVar1,asStack_18,2);
    local_14 = 0;
    thunk_FUN_801006a4(param_1,asStack_18,0);
  }
  return 1;
}
