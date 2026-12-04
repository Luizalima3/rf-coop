// ===== 800efadc FUN_800efadc =====

undefined4 FUN_800efadc(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    iVar1 = FUN_802de9f0((undefined4 *)&DAT_804b8960,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  } while (iVar1 != param_1);
  return 1;
}
