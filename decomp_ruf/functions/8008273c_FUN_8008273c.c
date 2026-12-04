// ===== 8008273c FUN_8008273c =====

void FUN_8008273c(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = DAT_80571194 & ~(param_1 & 0xf7);
  if (param_2 != 0) {
    uVar1 = DAT_80571194 | param_1 & 0xf7;
  }
  DAT_80571194 = uVar1;
  return;
}
