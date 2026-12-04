// ===== 8009b9e4 FUN_8009b9e4 =====

undefined4 FUN_8009b9e4(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((param_1 != 0) && (((param_2 == 0 || (param_2 == 1)) || (param_2 == 2)))) {
    iVar4 = param_1 + param_2 * 4;
    iVar1 = *(int *)(iVar4 + 0xc0);
    if (((iVar1 != 0) && (bVar2 = FUN_8009f2cc(iVar1), bVar2 != 0)) &&
       (iVar1 = FUN_8009f2dc(*(int *)(iVar4 + 0xc0)), param_3 == iVar1)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
