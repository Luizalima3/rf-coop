// ===== 80131fa8 FUN_80131fa8 =====

void FUN_80131fa8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x454) + 0xc);
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
    iVar1 = FUN_80131bec(param_1,iVar5);
    if (iVar1 == 0) {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4) + 0xa8) =
           *(int *)(param_1 + 0x454) + 0x1a4;
      FUN_80161d30(iVar5,1);
    }
    else {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4) + 0xa8) =
           *(int *)(param_1 + 0x454) + 0x3c;
      FUN_80161d30(iVar5,0);
    }
    iVar4 = iVar4 + 4;
  }
  return;
}
