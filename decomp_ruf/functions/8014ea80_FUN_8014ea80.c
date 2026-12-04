// ===== 8014ea80 FUN_8014ea80 =====

undefined4 FUN_8014ea80(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x124) == 2) {
    *(undefined4 *)(param_1 + 0x124) = 5;
    if (*(uint *)(param_1 + 0x250) != 0xffffffff) {
      FUN_8010a74c(-0x7fb46260,*(uint *)(param_1 + 0x250));
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
