// ===== 8021f55c FUN_8021f55c =====

void FUN_8021f55c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_801f100c((int *)(iVar2 + 0x14d8),-0x7fcc367c);
  FUN_801f10b8(iVar2 + 0x14d8,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar2 + 0x44,0,*(int *)(iVar2 + 0x42c));
  *(undefined4 *)(iVar2 + 0x430) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  uVar1 = FUN_801894d8((int *)(iVar2 + 0x1040),0);
  FUN_80119ffc(iVar2 + 0x44,uVar1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_8011f4e4(-0x7fb46250,-1);
  return;
}
