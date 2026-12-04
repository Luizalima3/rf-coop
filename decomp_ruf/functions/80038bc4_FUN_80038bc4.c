// ===== 80038bc4 FUN_80038bc4 =====

void FUN_80038bc4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  iVar1 = param_1;
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_1 + 0x19); iVar4 = iVar4 + 1) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2 + *(int *)(iVar1 + 0x38);
    }
    *(int *)(iVar1 + 0x38) = iVar3;
    iVar1 = iVar1 + 0x10;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  iVar1 = 0;
  for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2c) + iVar1;
    if (*(int *)(iVar3 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *(int *)(iVar3 + 4);
    }
    *(int *)(iVar3 + 4) = iVar2;
    if (*(int *)(iVar3 + 8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *(int *)(iVar3 + 8);
    }
    *(int *)(iVar3 + 8) = iVar2;
    iVar1 = iVar1 + 0x10;
  }
  return;
}
