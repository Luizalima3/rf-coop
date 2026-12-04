// ===== 802f3e20 FUN_802f3e20 =====

void FUN_802f3e20(int *param_1)

{
  int iVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar4 = -1;
    *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)(param_1 + 2);
    uVar5 = (uint)*(ushort *)((int)param_1 + 0xe);
    iVar1 = (int)(uVar5 - *(ushort *)(param_1 + 2)) / 0x60 +
            ((int)(uVar5 - *(ushort *)(param_1 + 2)) >> 0x1f);
    sVar3 = (short)iVar1 - (short)(iVar1 >> 0x1f);
    uVar6 = (uint)sVar3;
    if (uVar6 != (int)(-uVar6 & ~uVar6) >> 0x1f) {
      iVar4 = 1;
    }
    iVar1 = uVar5 - ((uint)*(ushort *)(param_1 + 2) + iVar4 * 0x60);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = uVar5 - ((uint)*(ushort *)(param_1 + 2) + uVar6 * 0x60);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < iVar1) {
      *(short *)(*param_1 + 0x94) = sVar3;
    }
    else {
      *(short *)(*param_1 + 0x94) = (short)iVar4;
    }
    iVar4 = *param_1;
    iVar1 = (uint)*(ushort *)(param_1 + 2) + *(short *)(iVar4 + 0x94) * 0x60;
    if (iVar1 < 0) {
      iVar1 = (int)-(uint)*(ushort *)(param_1 + 2) / 0x60 +
              ((int)-(uint)*(ushort *)(param_1 + 2) >> 0x1f);
      *(short *)(iVar4 + 0x94) = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    else if (0x7fff < iVar1) {
      iVar1 = (int)(0x7fff - (uint)*(ushort *)(param_1 + 2)) / 0x60 +
              ((int)(0x7fff - (uint)*(ushort *)(param_1 + 2)) >> 0x1f);
      *(short *)(iVar4 + 0x94) = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    if ((*(short *)(*param_1 + 0x94) == 0) && (*(short *)((int)param_1 + 10) == 0)) {
      *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)((int)param_1 + 0xe);
    }
    iVar1 = *param_1;
    uVar5 = param_1[1] & 0xfffffdffU | 0x100;
    param_1[1] = uVar5;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar1 + 0x92);
    *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(iVar1 + 0x94);
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | uVar5;
    param_1[1] = 0;
    FUN_8022c2d8();
  }
  return;
}
