// ===== 802328cc FUN_802328cc =====

void FUN_802328cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  uVar5 = (uint)uVar14;
  FUN_8000443c(iVar4,0,0x2000);
  if (uVar5 == 0) {
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  else {
    puVar11 = (uint *)(iVar4 + 0x2000);
    piVar13 = param_3 + uVar5;
    uVar10 = uVar5;
    while( true ) {
      uVar10 = uVar10 - 1;
      piVar13 = piVar13 + -1;
      if ((int)uVar10 < 0) break;
      puVar12 = (uint *)*piVar13;
      iVar2 = FUN_802550d4((int)puVar12);
      puVar11 = (uint *)((int)puVar11 - (iVar2 + 1));
      FUN_8025bd34(puVar11,puVar12);
      *piVar13 = (int)puVar11 - iVar4;
    }
    uVar10 = uVar5 + 1;
    uVar9 = 0;
    puVar8 = (undefined4 *)(iVar4 + ((int)puVar11 - iVar4 & 0xfffffffcU) + uVar10 * -4);
    if (uVar10 != 0) {
      if ((8 < uVar10) && (uVar10 = uVar5 >> 3, puVar6 = param_3, puVar7 = puVar8, uVar5 != 7)) {
        do {
          uVar9 = uVar9 + 8;
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
          puVar7[2] = puVar6[2];
          puVar7[3] = puVar6[3];
          puVar7[4] = puVar6[4];
          puVar7[5] = puVar6[5];
          puVar7[6] = puVar6[6];
          puVar1 = puVar6 + 7;
          puVar6 = puVar6 + 8;
          puVar7[7] = *puVar1;
          puVar7 = puVar7 + 8;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      iVar2 = (uVar5 + 1) - uVar9;
      puVar6 = param_3 + uVar9;
      puVar7 = puVar8 + uVar9;
      if (uVar9 < uVar5 + 1) {
        do {
          uVar3 = *puVar6;
          puVar6 = puVar6 + 1;
          *puVar7 = uVar3;
          puVar7 = puVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    puVar8[-1] = uVar5;
    *(int *)(iVar4 + 8) = (int)puVar8 + (-4 - iVar4);
  }
  FUN_80255a50();
  return;
}
