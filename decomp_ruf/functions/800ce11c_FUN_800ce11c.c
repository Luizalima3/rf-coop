// ===== 800ce11c FUN_800ce11c =====

bool FUN_800ce11c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_800ce000((int *)&PTR_DAT_80355848,param_2,param_3);
  if (iVar1 == 2) {
    *param_1 = (int)&DAT_80499110;
    return true;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      *param_1 = (int)&DAT_804990cc;
      return true;
    }
    if (-1 < iVar1) {
      *param_1 = (int)&DAT_804990e6;
      return true;
    }
  }
  else if (iVar1 < 4) {
    if (DAT_8049912a == 0x21) {
      *param_1 = (int)&DAT_80570778;
      return true;
    }
    iVar1 = FUN_801655e4(&DAT_804ac83c,(uint)DAT_8049912a);
    *param_1 = iVar1;
    return true;
  }
  iVar1 = FUN_800ce080(param_1,param_2,param_3);
  return iVar1 != 0;
}
