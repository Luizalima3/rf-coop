// ===== 8026a16c FUN_8026a16c =====

int FUN_8026a16c(int param_1,uint param_2)

{
  int iVar1;
  int local_8 [2];
  
  local_8[0] = 4;
  iVar1 = FUN_8026a1b8(param_1,param_2,local_8,0,1);
  if ((iVar1 == 0) && (local_8[0] != 4)) {
    iVar1 = 0x700;
  }
  return iVar1;
}
