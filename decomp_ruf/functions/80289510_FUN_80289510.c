// ===== 80289510 FUN_80289510 =====

undefined2 FUN_80289510(char param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_8022c2b0();
  iVar1 = (int)param_1;
  if ((iVar1 < 0) || (0xf < iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_80511088)[iVar1];
  }
  FUN_8022c2d8();
  return uVar2;
}
