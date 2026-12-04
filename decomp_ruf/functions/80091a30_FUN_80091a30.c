// ===== 80091a30 FUN_80091a30 =====

int FUN_80091a30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8009218c(param_1,param_2);
  if (iVar1 < 0x19) {
    iVar1 = FUN_800bf01c(iVar1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
