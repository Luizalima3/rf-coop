// ===== 802894b4 FUN_802894b4 =====

undefined2 FUN_802894b4(char param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_8022c2b0();
  iVar1 = (int)param_1;
  if ((iVar1 < 0) || (0xf < iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_80511068)[iVar1];
  }
  FUN_8022c2d8();
  return uVar2;
}
