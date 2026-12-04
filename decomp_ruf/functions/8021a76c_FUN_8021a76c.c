// ===== 8021a76c FUN_8021a76c =====

int FUN_8021a76c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(short *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 0xc);
    }
  }
  return iVar2;
}
