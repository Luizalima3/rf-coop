// ===== 8020955c FUN_8020955c =====

undefined4 FUN_8020955c(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  FUN_80100bb4(param_1,0,(uint)(byte)(&DAT_8049dfac)[iVar1 * 0x54]);
  return 1;
}
