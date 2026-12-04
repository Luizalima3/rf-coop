// ===== 8014fd24 FUN_8014fd24 =====

undefined4 FUN_8014fd24(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  if (param_3 == 0) {
    param_3 = param_1[0x1c];
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 500))();
  iVar2 = FUN_80031be0(param_3,pcVar1);
  if (iVar2 != 0) {
    if ((param_2 == 0) && ((*(ushort *)(iVar2 + 0x34) & 0x10) != 0)) {
      FUN_8007b16c(iVar2,0);
      return 1;
    }
    if ((param_2 != 0) && ((*(ushort *)(iVar2 + 0x34) & 0x10) == 0)) {
      FUN_8007b16c(iVar2,1);
      return 1;
    }
  }
  return 0;
}
