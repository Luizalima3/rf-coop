// ===== 80247a8c FUN_80247a8c =====

void FUN_80247a8c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5
                 ,int *param_6,int *param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_802559f0();
  piVar1 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  if (piVar2[0xd] == 0) {
    piVar3 = (int *)piVar2[0x12];
    iVar5 = piVar2[10];
    piVar6 = (int *)*piVar1;
    piVar7 = (int *)piVar1[1];
    iVar12 = 0x80 - iVar5;
    piVar18 = (int *)piVar1[2];
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)*piVar3;
      param_3 = (int *)piVar3[1];
      piVar4 = (int *)piVar3[2];
    }
    puVar8 = (undefined4 *)piVar2[0x13];
    if (puVar8 != (undefined4 *)0x0) {
      param_5 = (int *)*puVar8;
      param_6 = (int *)puVar8[1];
      param_7 = (int *)puVar8[2];
    }
    iVar19 = 0x60;
    do {
      iVar15 = piVar2[3] * 4;
      iVar17 = *(int *)(*piVar2 + iVar15);
      iVar16 = *(int *)(piVar2[1] + iVar15);
      iVar15 = *(int *)(piVar2[2] + iVar15);
      if (piVar2[0x12] == 0) {
        iVar13 = iVar12 * *piVar6 + iVar5 * piVar2[7];
        iVar10 = iVar12 * *piVar7 + iVar5 * piVar2[8];
        iVar9 = iVar12 * *piVar18 + iVar5 * piVar2[9];
      }
      else {
        iVar9 = *piVar1;
        piVar1 = piVar1 + 1;
        iVar11 = *piVar4;
        iVar10 = *param_3;
        param_3 = param_3 + 1;
        piVar4 = piVar4 + 1;
        iVar13 = iVar12 * (*piVar6 + iVar9) + iVar5 * piVar2[7];
        iVar10 = iVar12 * (*piVar7 + iVar10) + iVar5 * piVar2[8];
        iVar9 = iVar12 * (*piVar18 + iVar11) + iVar5 * piVar2[9];
      }
      piVar2[7] = iVar13 >> 7;
      piVar2[8] = iVar10 >> 7;
      piVar2[9] = iVar9 >> 7;
      *(int *)(*piVar2 + piVar2[3] * 4) = (iVar13 >> 7) + (iVar17 * piVar2[6] >> 7);
      *(int *)(piVar2[1] + piVar2[3] * 4) = (iVar10 >> 7) + (iVar16 * piVar2[6] >> 7);
      uVar14 = piVar2[3] + 1;
      *(int *)(piVar2[2] + piVar2[3] * 4) = (iVar9 >> 7) + (iVar15 * piVar2[6] >> 7);
      piVar2[3] = uVar14;
      if ((uint)piVar2[4] <= uVar14) {
        piVar2[3] = 0;
      }
      *piVar6 = iVar17 * piVar2[0xb] >> 7;
      piVar6 = piVar6 + 1;
      *piVar7 = iVar16 * piVar2[0xb] >> 7;
      piVar7 = piVar7 + 1;
      *piVar18 = iVar15 * piVar2[0xb] >> 7;
      piVar18 = piVar18 + 1;
      if (piVar2[0x13] != 0) {
        *param_5 = iVar17 * piVar2[0xc] >> 7;
        param_5 = param_5 + 1;
        *param_6 = iVar16 * piVar2[0xc] >> 7;
        param_6 = param_6 + 1;
        *param_7 = iVar15 * piVar2[0xc] >> 7;
        param_7 = param_7 + 1;
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  else {
    piVar2[0xd] = piVar2[0xd] & 0xfffffffd;
  }
  FUN_80255a3c();
  return;
}
