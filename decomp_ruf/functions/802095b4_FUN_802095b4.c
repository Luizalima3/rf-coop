// ===== 802095b4 FUN_802095b4 =====

undefined4 FUN_802095b4(int *param_1)

{
  byte bVar1;
  int iVar2;
  wchar_t *pwVar3;
  short local_28;
  short local_26;
  short local_24;
  wchar_t local_22;
  short local_20 [2];
  undefined2 local_1c;
  
  iVar2 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  pwVar3 = FUN_801412f8(0xd,0x4b,(int *)0x0);
  iVar2 = iVar2 * 0x54;
  bVar1 = (&DAT_8049dffd)[iVar2];
  FUN_800f8a84((uint)(byte)(&DAT_8049dffc)[iVar2] + (uint)(byte)(&DAT_8049dfff)[iVar2] * 100,
               &local_28,3);
  if (local_28 == 0x3000) {
    local_28 = -0xf0;
  }
  if (local_26 == 0x3000) {
    local_26 = -0xf0;
  }
  if (local_24 == 0x3000) {
    local_24 = -0xf0;
  }
  local_22 = *pwVar3;
  FUN_800f8a84((uint)bVar1,local_20,2);
  if (local_20[0] == 0x3000) {
    local_20[0] = -0xf0;
  }
  local_1c = 0;
  thunk_FUN_801006a4(param_1,&local_28,0);
  return 1;
}
