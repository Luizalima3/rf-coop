// ===== 801422dc FUN_801422dc =====

int FUN_801422dc(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_80142318(param_1,param_2,param_3);
  return *(int *)(iVar1 + 4) + param_4 * 8;
}
