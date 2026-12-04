// ===== 802f1f88 FUN_802f1f88 =====

void FUN_802f1f88(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar1 = piVar2[5];
    if (uVar3 != 0) {
      uVar3 = uVar3 + 0x80000000;
    }
    iVar4 = 0;
    if (iVar1 == 2) {
      iVar4 = uVar3 + param_3 + -1;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        iVar4 = param_3 + (uVar3 >> 1) + -1;
      }
    }
    else if (iVar1 < 4) {
      iVar4 = (param_3 - 1U) % 0xe + uVar3 * 2 +
              ((uint)((ulonglong)(param_3 - 1U) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9e) = (short)((uint)iVar4 >> 0x10);
      *(short *)(*piVar2 + 0xa0) = (short)iVar4;
      uVar3 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar3 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar3 | 0x2000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
