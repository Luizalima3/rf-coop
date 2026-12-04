// ===== 802c0040 FUN_802c0040 =====

void FUN_802c0040(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar5 = 0;
  do {
    if (*(ushort *)(iVar2 + 0x10) <= uVar5) {
      FUN_80255a54();
      return;
    }
    puVar3 = (undefined4 *)FUN_802d7bcc((int *)(iVar2 + 0x18),uVar5 & 0xffff);
    piVar6 = (int *)*puVar3;
    for (puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == &DAT_805474b0) {
        bVar1 = true;
        goto LAB_802c00b8;
      }
    }
    bVar1 = false;
LAB_802c00b8:
    if (!bVar1) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*(int *)puVar3[1] + 0x50))((int *)puVar3[1],(int)uVar7);
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
