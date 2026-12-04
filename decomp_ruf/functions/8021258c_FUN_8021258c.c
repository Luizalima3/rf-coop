// ===== 8021258c FUN_8021258c =====

int FUN_8021258c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 0x18;
  if (5 < param_1) {
    iVar1 = param_1;
  }
  return iVar1 * 0x708 + param_3 + param_2 * 0x1e;
}
