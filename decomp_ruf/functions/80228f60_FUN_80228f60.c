// ===== 80228f60 FUN_80228f60 =====

void FUN_80228f60(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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
  uint *puVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  uVar5 = (uint)uVar15;
  FUN_8000443c(iVar4,0,0x2000);
  if (uVar5 == 0) {
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  else {
    puVar14 = (uint *)(iVar4 + 0x2000);
    piVar12 = param_3 + uVar5;
    uVar13 = uVar5;
    while( true ) {
      uVar13 = uVar13 - 1;
      piVar12 = piVar12 + -1;
      if ((int)uVar13 < 0) break;
      if ((int)uVar13 < 2) {
LAB_80228fd0:
        puVar10 = (uint *)*piVar12;
        iVar2 = FUN_802550d4((int)puVar10);
        puVar14 = (uint *)((int)puVar14 - (iVar2 + 1));
        FUN_8025bd34(puVar14,puVar10);
        *piVar12 = (int)puVar14 - iVar4;
      }
      else {
        if ((uVar13 & 1 ^ uVar13 >> 0x1f) != uVar13 >> 0x1f) goto LAB_80228fd0;
        pbVar11 = (byte *)*piVar12;
        iVar2 = FUN_8025e7a4((int)pbVar11);
        puVar14 = (uint *)((int)puVar14 - (iVar2 * 4 + 1));
        FUN_80228e08((char *)puVar14,pbVar11);
        *piVar12 = (int)puVar14 - iVar4;
      }
    }
    uVar13 = uVar5 + 1;
    uVar9 = 0;
    puVar8 = (undefined4 *)(iVar4 + ((int)puVar14 - iVar4 & 0xfffffffcU) + uVar13 * -4);
    if (uVar13 != 0) {
      if ((8 < uVar13) && (uVar13 = uVar5 >> 3, puVar6 = param_3, puVar7 = puVar8, uVar5 != 7)) {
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
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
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
