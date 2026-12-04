// ===== 80191550 FUN_80191550 =====

undefined4 FUN_80191550(undefined4 *param_1)

{
  ushort *puVar1;
  uint uVar2;
  byte bVar4;
  wchar_t *pwVar3;
  
  puVar1 = (ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  if ((puVar1 != (ushort *)0x0) && (uVar2 = (uint)*puVar1, uVar2 != 0x2e8)) {
    bVar4 = FUN_800cd6e4(uVar2);
    pwVar3 = FUN_801412f8(0xd,(uint)bVar4,(int *)0x0);
    FUN_801006a4(param_1,pwVar3,0);
  }
  return 1;
}
