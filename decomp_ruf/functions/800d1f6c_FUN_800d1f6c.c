// ===== 800d1f6c FUN_800d1f6c =====

void FUN_800d1f6c(void)

{
  bool bVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  bVar1 = false;
  if (piVar2[iVar6 * 9 + 0x15] != 0) {
    if ((piVar2[0xc] & 1U) != 0) {
      pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
        if (bVar5) {
          bVar1 = true;
        }
      }
      piVar9 = DAT_80571140;
      if (((!bVar1) && (DAT_80571140 != (int *)0x0)) && (DAT_80571140[0x27] < 0)) {
        pfVar3 = (float *)(**(code **)(*DAT_80571140 + 0x28))(DAT_80571140);
        iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        if (iVar4 != 0) {
          iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
          bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
          if (bVar5) {
            bVar1 = true;
          }
        }
      }
    }
    if ((!bVar1) && ((piVar2[0xc] & 2U) != 0)) {
      puVar8 = DAT_8046ad74;
      do {
        do {
          do {
            if (puVar8 == (undefined4 *)0x0) goto LAB_800d2138;
            puVar7 = (undefined4 *)*puVar8;
            piVar9 = (int *)puVar8[2];
            puVar8 = puVar7;
          } while ((-1 < piVar9[0x27]) ||
                  (iVar4 = (**(code **)(*piVar9 + 0x140))(piVar9), iVar4 == 0));
          pfVar3 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
          iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        } while (iVar4 == 0);
        iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
      } while (!bVar5);
      bVar1 = true;
    }
LAB_800d2138:
    if ((!bVar1) && ((piVar2[0xc] & 4U) != 0)) {
      puVar8 = DAT_8046b7e4;
      do {
        do {
          do {
            if (puVar8 == (undefined4 *)0x0) goto LAB_800d21e0;
            puVar7 = (undefined4 *)*puVar8;
            piVar9 = (int *)puVar8[2];
            puVar8 = puVar7;
          } while ((piVar9[0x98] & piVar9[0x27] >> 0x1f) == 0);
          pfVar3 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
          iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        } while (iVar4 == 0);
        iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
      } while (!bVar5);
      bVar1 = true;
    }
LAB_800d21e0:
    if (bVar1) {
      if (iVar6 == 0) {
        piVar2[0xb] = 0;
      }
      else {
        piVar2[0xb] = 1;
      }
    }
  }
  FUN_80255a50();
  return;
}
