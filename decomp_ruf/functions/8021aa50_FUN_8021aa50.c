// ===== 8021aa50 FUN_8021aa50 =====

int FUN_8021aa50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + param_2 * 4;
  iVar4 = *(int *)(iVar3 + 0x58);
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != -1)) {
    iVar4 = iVar4 + iVar3 * 8;
    iVar3 = (int)*(short *)(iVar4 + 0x14);
    if (iVar3 != -1) {
      iVar1 = FUN_80218678(param_1);
      iVar1 = *(int *)(iVar1 + 0x3e4) + iVar3 * 0x10;
      iVar3 = (int)*(char *)(iVar1 + 0xf);
      if ((iVar3 != -1) && (iVar4 = (int)*(short *)(iVar4 + 0x12), iVar4 != -1)) {
        iVar2 = FUN_80218678(param_1);
        iVar4 = iVar4 * 4;
        if (iVar3 < **(int **)(iVar2 + iVar4 + 0x290)) {
          iVar1 = FUN_80218678(param_1);
          return (int)*(float *)(*(int *)(iVar1 + iVar4 + 0x290) + iVar3 * 0x14 + 0x10);
        }
      }
      return (int)*(short *)(iVar1 + 8);
    }
  }
  return 0;
}
