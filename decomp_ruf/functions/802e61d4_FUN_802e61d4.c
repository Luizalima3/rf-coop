// ===== 802e61d4 FUN_802e61d4 =====

void FUN_802e61d4(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_802559fc();
  iVar3 = (int)uVar8;
  piVar4 = *(int **)((int)((ulonglong)uVar8 >> 0x20) + 0x10);
  if (piVar4 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0xc))(piVar4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == &DAT_80571d50) {
        bVar1 = true;
        goto LAB_802e6234;
      }
    }
    bVar1 = false;
LAB_802e6234:
    if (bVar1) {
      piVar7 = piVar4;
      goto LAB_802e6248;
    }
  }
  piVar7 = (int *)0x0;
LAB_802e6248:
  if (piVar7 != (int *)0x0) {
    piVar7[0x3e] = iVar3;
  }
  piVar7 = (int *)piVar4[5];
  do {
    if (piVar7 == piVar4 + 5) {
      FUN_80255a48();
      return;
    }
    piVar6 = piVar7 + -1;
    if (piVar6 == (int *)0x0) {
LAB_802e62b8:
      piVar6 = (int *)0x0;
    }
    else {
      for (puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        if (puVar2 == &DAT_80571d50) {
          bVar1 = true;
          goto LAB_802e62a8;
        }
      }
      bVar1 = false;
LAB_802e62a8:
      if (!bVar1) goto LAB_802e62b8;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[0x3e] = iVar3;
    }
    piVar6 = (int *)piVar7[4];
    for (; piVar6 != piVar7 + 4; piVar6 = (int *)*piVar6) {
      piVar5 = piVar6 + -1;
      if (piVar5 == (int *)0x0) {
LAB_802e6324:
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0xc))(piVar5);
            puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          if (puVar2 == &DAT_80571d50) {
            bVar1 = true;
            goto LAB_802e6314;
          }
        }
        bVar1 = false;
LAB_802e6314:
        if (!bVar1) goto LAB_802e6324;
      }
      if (piVar5 != (int *)0x0) {
        piVar5[0x3e] = iVar3;
      }
      for (piVar5 = (int *)piVar6[4]; piVar5 != piVar6 + 4; piVar5 = (int *)*piVar5) {
        FUN_802e55a4();
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
