// ===== 80317888 FUN_80317888 =====

void FUN_80317888(int param_1,ushort *param_2,int param_3,int param_4,ushort *param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte local_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  
  if (*(byte *)(param_1 + 2) == 0) {
    param_2 = (ushort *)(param_1 + 0xc);
  }
  else {
    iVar3 = param_7 * 0x7b929 + (uint)*(ushort *)(param_1 + 0xc) * 0x371097e7 +
            (int)param_2 * 0x3f81f635 + (uint)*(ushort *)(param_3 + 6) * 0x30a74193 + 0x4bf53;
    bStack_16 = (byte)((uint)iVar3 >> 8);
    bStack_15 = (byte)iVar3;
    bStack_17 = (byte)((uint)iVar3 >> 0x10);
    local_18 = (byte)((uint)iVar3 >> 0x18);
    bStack_17 = bStack_17 ^ bStack_16 ^ bStack_15;
    if ((*(byte *)(param_1 + 2) & 2) != 0) {
      uVar2 = (uint)*param_5;
      if (uVar2 == 0) {
        return;
      }
      uVar1 = (uint)CONCAT11(local_18 ^ bStack_17,bStack_17);
      param_2 = param_5 + (uVar1 - (uVar1 / uVar2) * uVar2) * 6 + 2;
    }
  }
  iVar3 = *(int *)(param_4 + (uint)param_2[5] * 4 + 4);
  if (iVar3 != 0) {
    if (*(char *)(param_2 + 3) == '\0') {
      FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(param_6 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_2,param_6,iVar3,*(undefined2 *)(param_6 + 0xe2),(int *)0x0,(int *)0x0);
    }
    else {
      FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(param_6 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_2,param_6,iVar3,*(undefined2 *)(param_6 + 0xe2),(int *)0x0,(int *)0x0);
    }
  }
  return;
}
