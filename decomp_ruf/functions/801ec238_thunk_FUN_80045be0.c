// ===== 801ec238 thunk_FUN_80045be0 =====

int thunk_FUN_80045be0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      FUN_80045b44(*(int *)(param_1 + 8) + iVar1,param_1);
      iVar1 = iVar1 + 0x20;
    }
  }
  return param_1;
}
