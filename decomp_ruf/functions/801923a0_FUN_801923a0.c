// ===== 801923a0 FUN_801923a0 =====

undefined4 FUN_801923a0(int *param_1)

{
  sbyte sVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  sVar1 = FUN_8015f2b0(-0x7fb60e50,uVar2);
  if ((1 << sVar1 & 0x1ffe0U) != 0) {
    FUN_80100bb4(param_1,0,(uint)(byte)(&DAT_8049f7cf)[(uVar2 - 0x1f8) * 0x14]);
  }
  return 1;
}
