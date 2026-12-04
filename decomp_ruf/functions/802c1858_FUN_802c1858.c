// ===== 802c1858 FUN_802c1858 =====

void FUN_802c1858(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1ec) != '\0') {
    FUN_8027b0ac(param_2,1,FUN_802c1664);
    iVar1 = param_1 + param_2 * 0x68;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined1 *)(iVar1 + 0x5c) = 1;
    *(undefined1 *)(iVar1 + 0x62) = 0;
  }
  return;
}
