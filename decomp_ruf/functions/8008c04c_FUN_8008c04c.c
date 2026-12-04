// ===== 8008c04c FUN_8008c04c =====

void FUN_8008c04c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (((DAT_8057118c & 1) == 0) || (iVar1 = FUN_8008c1b0(param_1), iVar1 == 0)) {
    bVar2 = FUN_8008c318(param_1);
    if (bVar2) {
      DAT_80571168 = 1;
    }
  }
  else {
    DAT_80571160 = 1;
  }
  return;
}
