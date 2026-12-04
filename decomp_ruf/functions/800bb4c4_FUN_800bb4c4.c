// ===== 800bb4c4 FUN_800bb4c4 =====

void FUN_800bb4c4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_80571140;
  uVar1 = FUN_800b1048(DAT_80571140,0);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0xf80);
    *(undefined4 *)(param_1 + 0xfa8) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,1);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x1010);
    *(undefined4 *)(param_1 + 0x1038) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,2);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x10a0);
    *(undefined4 *)(param_1 + 0x10c8) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,4);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x1130);
    *(undefined4 *)(param_1 + 0x1158) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,5);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x11c0);
    *(undefined4 *)(param_1 + 0x11e8) = 1;
  }
  iVar2 = FUN_800b3880();
  if (iVar2 != 0) {
    FUN_8005250c(param_1 + 0x1250);
    *(undefined4 *)(param_1 + 0x1278) = 1;
  }
  return;
}
