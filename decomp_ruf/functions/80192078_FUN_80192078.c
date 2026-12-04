// ===== 80192078 FUN_80192078 =====

undefined4 FUN_80192078(int *param_1)

{
  sbyte sVar2;
  uint uVar1;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x38);
  sVar2 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar3 + 0x20c));
  if ((1 << sVar2 & 0x1ffe0U) != 0) {
    uVar1 = FUN_80192120(param_1,(ushort *)(iVar3 + 0x20c));
    iVar3 = (int)(uVar1 + 0x13) / 0x14 + ((int)(uVar1 + 0x13) >> 0x1f);
    FUN_80100bb4(param_1,0,iVar3 - (iVar3 >> 0x1f));
  }
  return 1;
}
