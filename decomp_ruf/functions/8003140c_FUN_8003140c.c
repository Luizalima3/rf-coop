// ===== 8003140c FUN_8003140c =====

uint FUN_8003140c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x30);
  }
  iVar2 = 0x90;
  if (param_2 == 1) {
    iVar2 = iVar3 * 0x98 + 0x90;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      iVar2 = iVar3 * 0x68 + 0x90;
    }
  }
  else if (param_2 < 3) {
    iVar2 = iVar3 * 200 + 0x90;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 4);
  }
  return iVar2 + uVar1 * 0x30 + iVar3 * 8 + 0xf & 0xfffffff0;
}
