// ===== 80286d58 FUN_80286d58 =====

ushort FUN_80286d58(void)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_8050f846 - DAT_8050f844;
  FUN_8022c2d8();
  return uVar1 & 0xff;
}
