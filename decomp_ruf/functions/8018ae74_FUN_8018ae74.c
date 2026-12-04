// ===== 8018ae74 FUN_8018ae74 =====

undefined4 FUN_8018ae74(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + param_2 * 4 + 0x3fc);
  uVar1 = *(uint *)(iVar2 + 0x80);
  if ((int)uVar1 < 0) {
    *(uint *)(iVar2 + 0x80) = uVar1 | 0x40000000;
    return 1;
  }
  return 0;
}
