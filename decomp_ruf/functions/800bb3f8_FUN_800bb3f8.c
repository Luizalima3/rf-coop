// ===== 800bb3f8 FUN_800bb3f8 =====

void FUN_800bb3f8(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_80499094;
  if ((DAT_80499094 & 1) != 0) {
    FUN_8005250c(param_1 + 0xc20);
    *(undefined4 *)(param_1 + 0xc48) = 1;
  }
  if ((uVar1 & 2) != 0) {
    FUN_8005250c(param_1 + 0xcb0);
    *(undefined4 *)(param_1 + 0xcd8) = 1;
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_8005250c(param_1 + 0xd40);
    *(undefined4 *)(param_1 + 0xd68) = 1;
  }
  if ((uVar1 & 8) != 0) {
    FUN_8005250c(param_1 + 0xdd0);
    *(undefined4 *)(param_1 + 0xdf8) = 1;
  }
  if ((uVar1 & 4) != 0) {
    FUN_8005250c(param_1 + 0xe60);
    *(undefined4 *)(param_1 + 0xe88) = 1;
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_8005250c(param_1 + 0xef0);
    *(undefined4 *)(param_1 + 0xf18) = 1;
  }
  return;
}
