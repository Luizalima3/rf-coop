// ===== 802fde84 FUN_802fde84 =====

void FUN_802fde84(void)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  bVar1 = false;
  iVar6 = 0;
  iVar7 = iVar2;
  do {
    if (iVar6 < 0x10) {
      piVar8 = *(int **)(iVar7 + 0x11c);
    }
    else {
      piVar8 = (int *)0x0;
    }
    if (piVar8 != (int *)0x0) {
      FUN_802ff208((int)piVar8);
      iVar4 = FUN_802ff2d8(piVar8,(int)uVar9);
      if (iVar4 < 0) {
        puVar3 = FUN_80306860();
        FUN_8022d56c((int *)(puVar3 + 0x354));
        if (iVar6 < 0x10) {
          iVar4 = *(int *)(iVar7 + 0x11c);
        }
        else {
          iVar4 = 0;
        }
        if (iVar4 == 0) {
          puVar3 = FUN_80306860();
          FUN_8022d648((int *)(puVar3 + 0x354));
        }
        else {
          FUN_802ff138(iVar4);
          piVar5 = *(int **)(iVar2 + 0x110);
          (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(iVar7 + 0x11c));
          *(undefined4 *)(iVar7 + 0x11c) = 0;
          puVar3 = FUN_80306860();
          FUN_8022d648((int *)(puVar3 + 0x354));
        }
      }
      if (*(char *)((int)piVar8 + 5) != '\0') {
        bVar1 = true;
      }
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar6 < 0x10);
  if (bVar1) {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  else {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  FUN_80255a50();
  return;
}
