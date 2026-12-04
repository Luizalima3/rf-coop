// ===== 80218690 FUN_80218690 =====

void FUN_80218690(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_800a7b34(*(int *)(param_1 + 0x68));
    if ((iVar1 != 0) && ((iVar1 = FUN_800a7488(), iVar1 != 8 || (DAT_80492821 != '\x01')))) {
      FUN_800a7c60(*(int *)(param_1 + 0x68),0);
    }
    uVar2 = FUN_80219680(param_1);
    if (uVar2 != 0xffffffff) {
      iVar1 = FUN_8021866c(param_1);
      cVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),uVar2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_805769d0,param_2,cVar3,1,0);
    }
  }
  return;
}
