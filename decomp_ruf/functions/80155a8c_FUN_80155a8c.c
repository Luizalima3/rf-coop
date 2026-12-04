// ===== 80155a8c FUN_80155a8c =====

undefined4 FUN_80155a8c(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80155788(param_1,(byte *)*param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 3) {
      param_2[0x23] = param_2[0x23] & 0xbfffffff;
    }
    else {
      param_2[0x23] = param_2[0x23] & 0x7fffffff;
    }
    uVar2 = 1;
  }
  return uVar2;
}
