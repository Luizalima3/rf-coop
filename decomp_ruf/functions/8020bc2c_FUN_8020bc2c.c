// ===== 8020bc2c FUN_8020bc2c =====

undefined4 FUN_8020bc2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x370 + param_3 * 0x2c + 4);
  }
  return uVar2;
}
