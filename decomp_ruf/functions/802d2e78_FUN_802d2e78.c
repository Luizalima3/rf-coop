// ===== 802d2e78 FUN_802d2e78 =====

void FUN_802d2e78(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    uVar2 = (param_2 + 1) * 2 & 0xfffe;
    if (*(ushort *)(param_1 + 0x3e) < uVar2) {
      (**(code **)(*param_1 + 0x68))();
      iVar1 = FUN_8026d490(DAT_805474e0);
      param_1[0x35] = iVar1;
      if (iVar1 != 0) {
        *(short *)(param_1 + 0x3e) = (short)uVar2;
      }
    }
  }
  return;
}
