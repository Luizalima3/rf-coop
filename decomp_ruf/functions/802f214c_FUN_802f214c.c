// ===== 802f214c FUN_802f214c =====

void FUN_802f214c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    puVar3 = FUN_802f08cc();
    uVar4 = FUN_802f0ebc((int)puVar3);
    iVar1 = piVar2[5];
    if (uVar4 != 0) {
      uVar4 = uVar4 + 0x80000000;
    }
    uVar7 = 0;
    if (iVar1 == 2) {
      uVar7 = uVar4;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        uVar7 = uVar4 >> 1;
      }
    }
    else if (iVar1 < 4) {
      uVar7 = uVar4 * 2 + 2;
    }
    if (uVar5 != 0) {
      uVar5 = uVar5 + 0x80000000;
    }
    iVar6 = 0;
    if (iVar1 == 2) {
      iVar6 = uVar5 + param_3 + -1;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        iVar6 = param_3 + (uVar5 >> 1) + -1;
      }
    }
    else if (iVar1 < 4) {
      iVar6 = (param_3 - 1U) % 0xe + uVar5 * 2 +
              ((uint)((ulonglong)(param_3 - 1U) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9a) = (short)(uVar7 >> 0x10);
      *(short *)(*piVar2 + 0x9c) = (short)uVar7;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x1000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9e) = (short)((uint)iVar6 >> 0x10);
      *(short *)(*piVar2 + 0xa0) = (short)iVar6;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x2000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(undefined2 *)(*piVar2 + 0x96) = 0;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x800;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}
