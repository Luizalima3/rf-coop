// ===== 800d8c78 FUN_800d8c78 =====

void FUN_800d8c78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_805710e0 * 0x6d0;
  uVar3 = *(undefined4 *)(&DAT_803d1a00 + iVar1);
  uVar2 = *(undefined4 *)(&DAT_803d1a04 + iVar1);
  *param_1 = *(undefined4 *)(&DAT_803d19fc + iVar1);
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  return;
}
