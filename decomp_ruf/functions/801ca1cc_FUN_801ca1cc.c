// ===== 801ca1cc FUN_801ca1cc =====

void FUN_801ca1cc(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((-1 < iVar1) && (iVar2 = FUN_8014db4c(iVar1,4), iVar2 == 0)) {
    iVar1 = -1;
  }
  switch(iVar1) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c0) = 1;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x2b8) = 1;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x2d0) = 1;
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x2c8) = 1;
  }
  return;
}
