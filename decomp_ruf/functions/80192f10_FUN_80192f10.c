// ===== 80192f10 FUN_80192f10 =====

undefined4 FUN_80192f10(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800cd6cc((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c),
                       (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f));
  FUN_80100bb4(param_1,0,uVar1 & 0xffff);
  return 1;
}
