// ===== 8020974c FUN_8020974c =====

undefined4 FUN_8020974c(int *param_1)

{
  byte bVar1;
  int iVar2;
  wchar_t *pwVar3;
  short local_28 [2];
  wchar_t local_24;
  short local_22 [2];
  undefined2 local_1e;
  
  iVar2 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  pwVar3 = FUN_801412f8(0xd,0x4b,(int *)0x0);
  bVar1 = (&DAT_8049dff9)[iVar2 * 0x54];
  FUN_800f8a84((uint)(byte)(&DAT_8049dff8)[iVar2 * 0x54] % 0xc,local_28,2);
  if (local_28[0] == 0x3000) {
    local_28[0] = -0xf0;
  }
  local_24 = *pwVar3;
  FUN_800f8a84((uint)bVar1,local_22,2);
  if (local_22[0] == 0x3000) {
    local_22[0] = -0xf0;
  }
  local_1e = 0;
  thunk_FUN_801006a4(param_1,local_28,0);
  return 1;
}
