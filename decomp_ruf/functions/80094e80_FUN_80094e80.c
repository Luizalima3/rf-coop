// ===== 80094e80 FUN_80094e80 =====

int FUN_80094e80(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_80094ce4(param_1,param_2 >> 4,param_3 + 0xfU >> 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}
