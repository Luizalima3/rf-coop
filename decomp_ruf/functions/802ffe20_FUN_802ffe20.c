// ===== 802ffe20 FUN_802ffe20 =====

void FUN_802ffe20(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined *local_4c;
  int local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  uVar14 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar4 = (uint)uVar14;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  fVar2 = FLOAT_805776d0;
  iVar3 = param_3 * (uint)*(byte *)(iVar5 + 0xb7);
  iVar11 = *(int *)(iVar5 + 0xec);
  piVar10 = (int *)0x0;
  iVar3 = iVar3 / 0x7f + (iVar3 >> 0x1f);
  uVar8 = iVar3 - (iVar3 >> 0x1f);
  if ((param_5 != 0) && (piVar10 = *(int **)(iVar5 + 0xf0), piVar10 != (int *)0x0)) {
    uStack_3c = uVar8 ^ 0x80000000;
    dVar12 = (double)(CONCAT44(local_40,uVar8) ^ 0x80000000) - DOUBLE_805776f0;
    piVar10[0x31] = uVar4 & 0xff;
    fVar2 = (float)dVar12 / fVar2;
    piVar10[0x2b] = (int)(fVar2 * fVar2);
  }
  fVar2 = FLOAT_805776d0;
  if ((*(char *)(iVar5 + 0x5b) != '\0') &&
     (piVar10 = *(int **)(iVar5 + 0xf0), piVar10 != (int *)0x0)) {
    if (*piVar10 == 4) {
      FUN_802f80dc(piVar10);
      piVar10 = (int *)0x0;
    }
    else {
      uStack_34 = uVar8 ^ 0x80000000;
      dVar12 = (double)(CONCAT44(local_38,uVar8) ^ 0x80000000) - DOUBLE_805776f0;
      piVar10[0x31] = uVar4 & 0xff;
      fVar2 = (float)dVar12 / fVar2;
      piVar10[0x2b] = (int)(fVar2 * fVar2);
      piVar10[0x33] = param_4;
    }
  }
  if (piVar10 == (int *)0x0) {
    local_4c = PTR_FUN_80349ecc;
    local_68 = *(undefined4 *)(iVar5 + 0x88);
    local_5c = -1;
    if (param_5 == 0) {
      local_5c = param_4;
    }
    local_58 = (int)*(char *)(iVar5 + 0xba);
    local_54 = (uint)*(byte *)(iVar11 + 0x105) + (uint)*(byte *)(iVar5 + 0xbc);
    local_50 = *(undefined4 *)(*(int *)(iVar5 + 0xec) + 0x100);
    local_64 = uVar4;
    local_60 = uVar8;
    local_48 = iVar5;
    piVar10 = (int *)FUN_802fe608(*(int *)(iVar5 + 0xec),*(undefined4 *)(iVar5 + 0x84),&local_68);
    if (piVar10 == (int *)0x0) {
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80300214;
    }
    if (0 < piVar10[0x36]) {
      for (piVar9 = *(int **)(iVar5 + 0xf0); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[0x3c]) {
        if (piVar9[0x36] == piVar10[0x36]) {
          FUN_802f8000(piVar9);
        }
      }
    }
    puVar6 = FUN_80306860();
    FUN_8022d56c((int *)(puVar6 + 0x354));
    piVar10[0x3c] = *(int *)(iVar5 + 0xf0);
    *(int **)(iVar5 + 0xf0) = piVar10;
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  if (*(byte *)(iVar5 + 0xbf) < 0x80) {
    FUN_802f909c((int)piVar10,(uint)*(byte *)(iVar5 + 0xbf));
  }
  if (*(byte *)(iVar5 + 0xc0) < 0x80) {
    FUN_802f90cc((int)piVar10,(uint)*(byte *)(iVar5 + 0xc0));
  }
  if (*(byte *)(iVar5 + 0xc1) < 0x80) {
    FUN_802f916c((int)piVar10,*(byte *)(iVar5 + 0xc1));
  }
  if (*(byte *)(iVar5 + 0xc2) < 0x80) {
    FUN_802f9174((int)piVar10,(uint)*(byte *)(iVar5 + 0xc2));
  }
  if (*(short *)(iVar5 + 0xc4) < 0x80) {
    FUN_802f90b4((int)piVar10,(int)*(short *)(iVar5 + 0xc4));
  }
  dVar12 = (double)*(float *)(iVar5 + 0xa0);
  if (*(char *)(iVar5 + 0x7f) != '\0') {
    uVar4 = *(byte *)(iVar5 + 0xbd) - uVar4;
    uStack_3c = uVar4 ^ 0x80000000;
    dVar12 = (double)(float)(dVar12 + (double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000
                                                              ) - DOUBLE_805776f0));
  }
  uVar4 = (uint)*(byte *)(iVar5 + 0xbe);
  if (uVar4 == 0) {
    FUN_802f8228(dVar12,(int)piVar10,param_4,0);
  }
  else {
    if (dVar12 < (double)FLOAT_805776cc) {
      dVar13 = -dVar12;
    }
    else {
      dVar13 = dVar12;
    }
    uStack_34 = uVar4 * uVar4 ^ 0x80000000;
    iVar3 = (int)((double)(float)((double)(CONCAT44(local_38,uVar4 * uVar4) ^ 0x80000000) -
                                 DOUBLE_805776f0) * dVar13);
    local_30 = (longlong)iVar3;
    FUN_802f8228(dVar12,(int)piVar10,(iVar3 >> 5) * 5,1);
  }
  *(char *)(iVar5 + 0xbd) = (char)uVar14;
  bVar1 = *(byte *)(iVar5 + 0x7d);
  if ((uint)*(ushort *)(piVar10 + 0x30) < (uint)*(ushort *)((int)piVar10 + 0xbe)) {
    cVar7 = *(byte *)(piVar10 + 0x2f) +
            (char)((int)((uint)*(ushort *)(piVar10 + 0x30) *
                        ((uint)*(byte *)((int)piVar10 + 0xbd) - (uint)*(byte *)(piVar10 + 0x2f))) /
                  (int)(uint)*(ushort *)((int)piVar10 + 0xbe));
  }
  else {
    cVar7 = *(char *)((int)piVar10 + 0xbd);
  }
  *(char *)(piVar10 + 0x2f) = cVar7;
  *(byte *)((int)piVar10 + 0xbd) = ~(byte)((int)-(uint)bVar1 >> 0x1f);
  *(undefined2 *)((int)piVar10 + 0xbe) = 0;
  *(undefined2 *)(piVar10 + 0x30) = 0;
  *(undefined1 *)((int)piVar10 + 0x39) = *(undefined1 *)(*(int *)(iVar5 + 0xec) + 0xeb);
  piVar10[0x34] = *(int *)(*(int *)(iVar5 + 0xec) + 0x28);
  piVar10[0x35] = *(int *)(*(int *)(iVar5 + 0xec) + 0x2c);
  puVar6 = FUN_80306860();
  FUN_8022d648((int *)(puVar6 + 0x354));
LAB_80300214:
  FUN_80255a50();
  return;
}
