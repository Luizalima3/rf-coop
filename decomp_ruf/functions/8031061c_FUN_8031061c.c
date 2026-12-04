// ===== 8031061c FUN_8031061c =====

int FUN_8031061c(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = ((int)(uint)*(ushort *)(param_1 + 0x22) >> 4) * 4;
  iVar1 = ((int)*(short *)(param_1 + 0x24) * (int)*(short *)(param_1 + iVar1) +
           (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + iVar1 + 2) +
           ((int)(short)(param_2 << 0xc) >> 1) *
           (int)(short)(1 << (*(ushort *)(param_1 + 0x22) & 0xf)) >> 10) + 1 >> 1;
  if (iVar1 < 0x8000) {
    if (iVar1 < -0x8000) {
      iVar1 = -0x8000;
    }
  }
  else {
    iVar1 = 0x7fff;
  }
  *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x24);
  *(short *)(param_1 + 0x24) = (short)iVar1;
  return iVar1;
}
