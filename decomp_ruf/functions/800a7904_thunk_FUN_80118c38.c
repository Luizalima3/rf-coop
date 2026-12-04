// ===== 800a7904 thunk_FUN_80118c38 =====

int thunk_FUN_80118c38(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800a63d4((int)(&DAT_804bc118 + param_1 * 0x18));
  }
  return iVar2;
}
