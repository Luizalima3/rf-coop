// ===== 80118c88 FUN_80118c88 =====

undefined4 FUN_80118c88(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_804bc12c)[param_1 * 6];
  }
  return uVar2;
}
