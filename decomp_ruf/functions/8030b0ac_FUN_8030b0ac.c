// ===== 8030b0ac FUN_8030b0ac =====

void FUN_8030b0ac(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int *local_28 [10];
  
  uVar8 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  uVar9 = FUN_8022c2b0();
  if (piVar4 == *(int **)(iVar2 + 0x24)) {
    (**(code **)(*piVar4 + 0x14))(piVar4,(int)uVar9);
    while (piVar4 == *(int **)(iVar2 + 0x24)) {
      FUN_8022ffe4((int *)(iVar2 + 0x34));
    }
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar3 = (int *)(iVar2 + iVar7);
      piVar1 = (int *)piVar3[1];
      do {
        piVar5 = piVar1;
        if (piVar5 == piVar3 + 1) goto LAB_8030b16c;
        piVar1 = (int *)*piVar5;
      } while (piVar5 + -1 != piVar4);
      local_28[0] = piVar5;
      FUN_802deab0(piVar3,local_28);
      *(undefined1 *)(piVar5 + 2) = 0;
      (**(code **)(piVar5[-1] + 0x10))(piVar5 + -1);
LAB_8030b16c:
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < 3);
  }
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}
