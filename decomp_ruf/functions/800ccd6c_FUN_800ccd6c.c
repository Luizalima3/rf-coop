// ===== 800ccd6c FUN_800ccd6c =====

undefined4 FUN_800ccd6c(undefined4 param_1,ushort *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      iVar2 = FUN_800ccd30(param_1,(uint)*param_2);
      if (iVar2 < 0) {
        return 0;
      }
      iVar3 = iVar3 * 10 + iVar2;
    }
    uVar1 = 1;
    *param_3 = (float)((double)CONCAT44(0x43300000,iVar3) - DOUBLE_80572f98);
  }
  return uVar1;
}
