// ===== 80118fd8 FUN_80118fd8 =====

undefined4 FUN_80118fd8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_80118fc4(param_1,param_2);
  iVar2 = FUN_80118fc4(param_3,param_4);
  iVar3 = FUN_80118fc4(param_5,param_5);
  if (iVar2 < iVar1) {
    if (iVar3 <= iVar2) {
      iVar4 = FUN_80118fd0(iVar3);
      iVar3 = iVar3 + iVar4;
    }
    iVar4 = FUN_80118fd0(iVar2);
    iVar2 = iVar2 + iVar4;
  }
  uVar5 = 0;
  if ((iVar1 <= iVar3) && (iVar3 <= iVar2)) {
    uVar5 = 1;
  }
  return uVar5;
}
