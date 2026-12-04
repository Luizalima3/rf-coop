// ===== 802cc8f8 FUN_802cc8f8 =====

void FUN_802cc8f8(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))();
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_802cc950:
      if (bVar1) {
        piVar7 = piVar2;
      }
      else {
        piVar7 = (int *)0x0;
      }
      if (piVar7 != (int *)0x0) {
        piVar7[0x3d] = iVar4;
      }
      piVar7 = (int *)piVar2[5];
      do {
        if (piVar7 == piVar2 + 5) {
          FUN_80255a4c();
          return;
        }
        piVar6 = piVar7 + -1;
        for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6);
            puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
          if (puVar3 == &DAT_805474f8) {
            bVar1 = true;
            goto LAB_802cc9c0;
          }
        }
        bVar1 = false;
LAB_802cc9c0:
        if (!bVar1) {
          piVar6 = (int *)0x0;
        }
        if (piVar6 != (int *)0x0) {
          piVar6[0x3d] = iVar4;
        }
        for (piVar6 = (int *)piVar7[4]; piVar6 != piVar7 + 4; piVar6 = (int *)*piVar6) {
          piVar5 = piVar6 + -1;
          for (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0xc))(piVar5);
              puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
            if (puVar3 == &DAT_805474f8) {
              bVar1 = true;
              goto LAB_802cca28;
            }
          }
          bVar1 = false;
LAB_802cca28:
          if (!bVar1) {
            piVar5 = (int *)0x0;
          }
          if (piVar5 != (int *)0x0) {
            piVar5[0x3d] = iVar4;
          }
          for (piVar5 = (int *)piVar6[4]; piVar5 != piVar6 + 4; piVar5 = (int *)*piVar5) {
            FUN_802cc8f8();
          }
        }
        piVar7 = (int *)*piVar7;
      } while( true );
    }
    if (puVar3 == &DAT_805474f8) {
      bVar1 = true;
      goto LAB_802cc950;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}
