// ===== 80118da4 FUN_80118da4 =====

uint FUN_80118da4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80118cf0(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_80118e24(param_1,*(char **)(param_1 + 8),(int)*(char *)(param_1 + 0xc),param_2,
                         param_3);
  }
  else {
    uVar2 = (uint)DAT_8049912e;
  }
  return uVar2;
}
