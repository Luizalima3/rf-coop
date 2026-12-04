// ===== 800bce90 FUN_800bce90 =====

void FUN_800bce90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = param_1;
  do {
    *(undefined4 *)(iVar2 + 0x154c) = 0;
    if (*(int *)(iVar2 + 0x1598) != -1) {
      FUN_8004bc54(*(int *)(iVar2 + 0x1598));
      *(undefined4 *)(iVar2 + 0x1598) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x90;
  } while (iVar1 < 2);
  *(undefined4 *)(param_1 + 0x1670) = 0;
  if (*(int *)(param_1 + 0x16bc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x16bc));
    *(undefined4 *)(param_1 + 0x16bc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1520) = 0;
  return;
}
