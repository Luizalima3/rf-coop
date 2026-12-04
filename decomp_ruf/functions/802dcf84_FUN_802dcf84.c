// ===== 802dcf84 FUN_802dcf84 =====

void FUN_802dcf84(int param_1)

{
  int iVar1;
  
  *(float *)(param_1 + 0x24) =
       (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(param_1 + 0x18) + 2)) -
              DAT_80348b40) / DAT_80348b3c;
  iVar1 = ((uint)*(byte *)(param_1 + 0xd) - (uint)**(byte **)(param_1 + 0x10)) * 100;
  *(int *)(param_1 + 0x28) = iVar1;
  *(int *)(param_1 + 0x28) = (iVar1 + *(short *)(*(byte **)(param_1 + 0x10) + 2)) * 0x10000;
  return;
}
