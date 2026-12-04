// ===== 802e55a4 FUN_802e55a4 =====

void FUN_802e55a4(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_802559fc();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == &DAT_80571d50) {
        bVar1 = true;
        goto LAB_802e5600;
      }
    }
    bVar1 = false;
LAB_802e5600:
    if (bVar1) {
      piVar7 = piVar2;
      goto LAB_802e5614;
    }
  }
  piVar7 = (int *)0x0;
LAB_802e5614:
  if (piVar7 != (int *)0x0) {
    piVar7[0x3e] = iVar4;
  }
  piVar7 = (int *)piVar2[5];
  do {
    if (piVar7 == piVar2 + 5) {
      FUN_80255a48();
      return;
    }
    piVar6 = piVar7 + -1;
    if (piVar6 == (int *)0x0) {
LAB_802e5684:
      piVar6 = (int *)0x0;
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == &DAT_80571d50) {
          bVar1 = true;
          goto LAB_802e5674;
        }
      }
      bVar1 = false;
LAB_802e5674:
      if (!bVar1) goto LAB_802e5684;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[0x3e] = iVar4;
    }
    piVar6 = (int *)piVar7[4];
    for (; piVar6 != piVar7 + 4; piVar6 = (int *)*piVar6) {
      piVar5 = piVar6 + -1;
      if (piVar5 == (int *)0x0) {
LAB_802e56f0:
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0xc))(piVar5);
            puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
          if (puVar3 == &DAT_80571d50) {
            bVar1 = true;
            goto LAB_802e56e0;
          }
        }
        bVar1 = false;
LAB_802e56e0:
        if (!bVar1) goto LAB_802e56f0;
      }
      if (piVar5 != (int *)0x0) {
        piVar5[0x3e] = iVar4;
      }
      for (piVar5 = (int *)piVar6[4]; piVar5 != piVar6 + 4; piVar5 = (int *)*piVar5) {
        FUN_802e55a4();
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
