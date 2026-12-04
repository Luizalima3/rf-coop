// ===== 8021e554 FUN_8021e554 =====

void FUN_8021e554(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x14d8),-0x7fcc36ba);
  FUN_801f10b8(iVar1 + 0x14d8,0);
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36b3);
    FUN_801f10b8(iVar1 + 0x1530,0);
    FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36c6);
    FUN_801f10b8(iVar1 + 0x1588,0);
  }
  else {
    FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36c6);
    FUN_801f10b8(iVar1 + 0x1530,0);
    FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36b3);
    FUN_801f10b8(iVar1 + 0x1588,0);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_8011a004(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44,1);
  FUN_8011f4e4(-0x7fb46250,-1);
  return;
}
