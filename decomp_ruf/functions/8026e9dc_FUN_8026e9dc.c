// ===== 8026e9dc FUN_8026e9dc =====

int FUN_8026e9dc(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || ((param_2 & 0x1f) != 0)) {
    return -0x65;
  }
  iVar1 = FUN_8026f980(param_1,param_2,param_3);
  return iVar1;
}
