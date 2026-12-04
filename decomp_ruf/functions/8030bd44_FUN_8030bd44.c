// ===== 8030bd44 FUN_8030bd44 =====

void FUN_8030bd44(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_58 [22];
  
  uVar15 = FUN_802559ec();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  if (iVar13 < 3) {
    iVar14 = 1;
    if (0 < iVar13) {
      iVar14 = iVar13;
    }
  }
  else {
    iVar14 = 2;
  }
  if (param_3 < 5) {
    iVar13 = 1;
    if (0 < param_3) {
      iVar13 = param_3;
    }
  }
  else {
    iVar13 = 4;
  }
  FUN_8022c2b0();
  iVar11 = 0x10;
  if (param_4 == 0xff) {
    iVar11 = 0x1f;
  }
  piVar5 = local_58;
  iVar8 = 0;
  do {
    if (iVar14 * iVar13 <= iVar8) {
      piVar5 = local_58;
      iVar8 = iVar6;
      for (iVar10 = 0; iVar10 < iVar14; iVar10 = iVar10 + 1) {
        iVar9 = iVar8;
        for (iVar12 = 0; iVar12 < iVar13; iVar12 = iVar12 + 1) {
          FUN_802f2650((undefined4 *)*piVar5,iVar11);
          iVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          *(int *)(iVar9 + 0xc) = iVar1;
          iVar9 = iVar9 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
      FUN_8030b728(iVar6,iVar14,iVar13,param_5,param_6);
      *(undefined1 *)(iVar6 + 0x9c) = 1;
      FUN_8022c2d8();
LAB_8030bf68:
      FUN_80255a38();
      return;
    }
    puVar2 = FUN_802f46b8();
    iVar10 = FUN_802f4890(puVar2,iVar11,FUN_8030cea8,iVar6);
    if (iVar10 == 0) {
      iVar10 = iVar14 * iVar13 - iVar8;
      puVar3 = FUN_8030de70();
      for (puVar2 = *(undefined4 **)(puVar3 + 8); puVar2 != (undefined4 *)(puVar3 + 8);
          puVar2 = (undefined4 *)*puVar2) {
        if ((param_4 < (int)puVar2[-0x1c]) ||
           (iVar10 = iVar10 - puVar2[-0x22] * puVar2[-0x21], iVar10 < 1)) break;
      }
      if (0 < iVar10) {
        piVar5 = local_58;
        for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
          piVar4 = FUN_802f46b8();
          FUN_802f4b60(piVar4,(undefined4 *)*piVar5);
          piVar5 = piVar5 + 1;
        }
        FUN_8022c2d8();
        goto LAB_8030bf68;
      }
      uVar7 = 0x11;
      if (iVar11 == 0x1f) {
        uVar7 = 0x1f;
      }
      puVar2 = FUN_802f46b8();
      iVar10 = FUN_802f4890(puVar2,uVar7,FUN_8030cea8,iVar6);
    }
    if (iVar10 == 0) {
      piVar5 = local_58;
      for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
        piVar4 = FUN_802f46b8();
        FUN_802f4b60(piVar4,(undefined4 *)*piVar5);
        piVar5 = piVar5 + 1;
      }
      FUN_8022c2d8();
      goto LAB_8030bf68;
    }
    *piVar5 = iVar10;
    piVar5 = piVar5 + 1;
    iVar8 = iVar8 + 1;
  } while( true );
}
