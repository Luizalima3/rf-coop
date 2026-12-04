// ===== 80162970 FUN_80162970 =====

void FUN_80162970(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_801628b4(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_8004f8d8();
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
