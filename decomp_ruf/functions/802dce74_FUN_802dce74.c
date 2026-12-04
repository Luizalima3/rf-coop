// ===== 802dce74 FUN_802dce74 =====

double FUN_802dce74(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  iVar2 = ((int)uVar1 >> 0x10) + (uint)((int)uVar1 < 0 && (uVar1 & 0xffff) != 0);
  iVar3 = iVar2 >> 0x1f;
  if (0 < iVar2) {
    iVar5 = iVar2 / 0x4b0 + iVar3;
    iVar4 = iVar2 + (iVar5 - (iVar5 >> 0x1f)) * -0x4b0;
    iVar4 = iVar4 / 100 + (iVar4 >> 0x1f);
    iVar3 = iVar2 / 100 + iVar3;
    return (double)(*(float *)(&DAT_8039c4d0 + (iVar2 + (iVar3 - (iVar3 >> 0x1f)) * -100) * 4) *
                   *(float *)(&DAT_8039c660 + (iVar5 - (iVar5 >> 0x1f)) * 4) *
                   *(float *)(&DAT_8039c690 + (iVar4 - (iVar4 >> 0x1f)) * 4));
  }
  if (-1 < iVar2) {
    return (double)DAT_80348b38;
  }
  iVar3 = iVar2 / 100 + iVar3;
  iVar4 = iVar3 - (iVar3 >> 0x1f);
  iVar2 = iVar2 + (iVar3 - (iVar3 >> 0x1f)) * -100;
  if (iVar2 != 0) {
    iVar2 = iVar2 + 100;
    iVar4 = iVar4 + -1;
  }
  return (double)(*(float *)(&DAT_8039c6c0 + iVar4 * -4) * *(float *)(&DAT_8039c4d0 + iVar2 * 4));
}
