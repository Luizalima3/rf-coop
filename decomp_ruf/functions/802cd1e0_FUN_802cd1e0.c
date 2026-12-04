// ===== 802cd1e0 FUN_802cd1e0 =====

void FUN_802cd1e0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  iVar3 = (int)uVar8;
  piVar4 = *(int **)((int)((ulonglong)uVar8 >> 0x20) + 0x10);
  puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0xc))(piVar4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_802cd23c:
      if (bVar1) {
        piVar7 = piVar4;
      }
      else {
        piVar7 = (int *)0x0;
      }
      if (piVar7 != (int *)0x0) {
        piVar7[0x3d] = iVar3;
      }
      piVar7 = (int *)piVar4[5];
      do {
        if (piVar7 == piVar4 + 5) {
          FUN_80255a4c();
          return;
        }
        piVar6 = piVar7 + -1;
        for (puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6);
            puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          if (puVar2 == &DAT_805474f8) {
            bVar1 = true;
            goto LAB_802cd2ac;
          }
        }
        bVar1 = false;
LAB_802cd2ac:
        if (!bVar1) {
          piVar6 = (int *)0x0;
        }
        if (piVar6 != (int *)0x0) {
          piVar6[0x3d] = iVar3;
        }
        for (piVar6 = (int *)piVar7[4]; piVar6 != piVar7 + 4; piVar6 = (int *)*piVar6) {
          piVar5 = piVar6 + -1;
          for (puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0xc))(piVar5);
              puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
            if (puVar2 == &DAT_805474f8) {
              bVar1 = true;
              goto LAB_802cd314;
            }
          }
          bVar1 = false;
LAB_802cd314:
          if (!bVar1) {
            piVar5 = (int *)0x0;
          }
          if (piVar5 != (int *)0x0) {
            piVar5[0x3d] = iVar3;
          }
          for (piVar5 = (int *)piVar6[4]; piVar5 != piVar6 + 4; piVar5 = (int *)*piVar5) {
            FUN_802cc8f8();
          }
        }
        piVar7 = (int *)*piVar7;
      } while( true );
    }
    if (puVar2 == &DAT_805474f8) {
      bVar1 = true;
      goto LAB_802cd23c;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
