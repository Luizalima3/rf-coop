// ===== 80191500 FUN_80191500 =====

undefined4 FUN_80191500(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800cd6b4((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c),
                       (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f));
  FUN_80100bb4(param_1,0,uVar1 & 0xffff);
  return 1;
}
