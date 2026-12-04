// ===== 802f0f88 FUN_802f0f88 =====

void FUN_802f0f88(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (*piVar1 != iVar3) {
    FUN_8022c2b0();
    *piVar1 = iVar3;
    if (iVar3 == 2) {
      FUN_802449b4(2);
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        FUN_802449b4(0);
      }
      else if (-1 < iVar3) {
        FUN_802449b4(1);
      }
    }
    else if (iVar3 < 4) {
      FUN_802449b4(0);
    }
    puVar2 = FUN_8030de70();
    FUN_8030e48c((int)puVar2,0x10);
    piVar5 = piVar1 + 0x2d;
    iVar4 = 0;
    do {
      for (piVar6 = (int *)piVar5[1]; piVar6 != piVar5 + 1; piVar6 = (int *)*piVar6) {
        (**(code **)(piVar6[-1] + 0x18))(piVar6 + -1);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar4 < 3);
    if (iVar3 == 2) {
      piVar1[0x3f] = 0;
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
