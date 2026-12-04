// ===== 8016502c FUN_8016502c =====

void FUN_8016502c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  iVar1 = param_1[0x3e];
  iVar2 = 1;
  if (iVar1 == 5) {
    iVar2 = 2;
  }
  else if (iVar1 < 5) {
    if (iVar1 == 3) {
      iVar2 = 0;
    }
    else if (2 < iVar1) {
      iVar2 = 1;
    }
  }
  else if (iVar1 == 7) {
    iVar2 = 4;
  }
  else if (iVar1 < 7) {
    iVar2 = 3;
  }
  local_18 = 0x2e8;
  local_16 = 1;
  local_15 = 1;
  FUN_8016dd80(iVar2,param_1[0x53],&local_18);
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar3,(uint)local_15,(uint)local_16);
  return;
}
