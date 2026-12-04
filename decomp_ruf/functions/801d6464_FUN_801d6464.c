// ===== 801d6464 FUN_801d6464 =====

void FUN_801d6464(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_801d5a50(param_1);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  iVar4 = param_1;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (iVar3 == 0) {
      iVar2 = FUN_801d5ad0(param_1);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 1;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 0;
    }
    else if (iVar3 == iVar1 + -1) {
      iVar2 = FUN_801d5b5c(param_1,1);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 1;
    }
    else {
      iVar2 = FUN_801d5b5c(param_1,0);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 0;
    }
    iVar4 = iVar4 + 4;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  if (iVar1 == 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x6c) = 1;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x268) + 0x74) + 0xc))();
  *(undefined4 *)(param_1 + 0x294) = 0;
  return;
}
