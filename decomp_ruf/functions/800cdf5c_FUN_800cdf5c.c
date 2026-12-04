// ===== 800cdf5c FUN_800cdf5c =====

void FUN_800cdf5c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffff;
  iVar2 = 0;
  do {
    iVar1 = FUN_8025e84c(param_2,param_1);
    if (iVar1 == 0) {
      iVar5 = param_1;
      break;
    }
    if (*(uint *)(param_1 + 0x30) < (*(uint *)(param_1 + 0x34) < uVar3) + uVar4) {
      uVar3 = *(uint *)(param_1 + 0x34);
      uVar4 = *(uint *)(param_1 + 0x30);
      iVar5 = param_1;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x38;
  } while (iVar2 < 8);
  FUN_800cde0c(iVar5,param_2,param_3);
  return;
}
