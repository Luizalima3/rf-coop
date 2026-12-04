// ===== 8021e044 FUN_8021e044 =====

void FUN_8021e044(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x14d8),-0x7fcc36cc);
  FUN_801f10b8(iVar1 + 0x14d8,0);
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36c6);
  FUN_801f10b8(iVar1 + 0x1588,0);
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36c6);
  FUN_801f10b8(iVar1 + 0x1530,0);
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x44,1);
  return;
}
