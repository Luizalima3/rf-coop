// ===== 802d7f60 FUN_802d7f60 =====

int FUN_802d7f60(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802d7fa0 FUN_802d7fa0 =====

void FUN_802d7fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}



// ===== 802d8088 FUN_802d8088 =====

bool FUN_802d8088(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10);
  do {
    if (puVar3 == (ushort *)0x0) {
      uVar2 = 0xffff;
LAB_802d80ec:
      bVar1 = (uVar2 & 0xffff) != 0xffff;
      if (bVar1) {
        *(short *)(*(int *)(param_1 + 0x14) + 2) = (short)uVar2;
      }
      return bVar1;
    }
    if ((*puVar3 <= param_2) && (param_2 <= puVar3[1])) {
      uVar2 = FUN_802d8314(param_1,puVar3,param_2);
      goto LAB_802d80ec;
    }
    puVar3 = *(ushort **)(puVar3 + 4);
  } while( true );
}



// ===== 802d812c FUN_802d812c =====

int FUN_802d812c(int *param_1)

{
  char extraout_var;
  
  (**(code **)(*param_1 + 0x4c))();
  return (int)extraout_var;
}



// ===== 802d8178 FUN_802d8178 =====

uint FUN_802d8178(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
      puVar2 = *(ushort **)(puVar2 + 4)) {
    if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
      uVar1 = FUN_802d8314(param_1,puVar2,param_2);
      goto LAB_802d81d8;
    }
  }
  uVar1 = 0xffff;
LAB_802d81d8:
  if ((uVar1 & 0xffff) == 0xffff) {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  uVar1 = uVar1 & 0xffff;
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar2 == (ushort *)0x0) {
      puVar2 = (ushort *)(*(int *)(param_1 + 0x14) + 4);
LAB_802d8240:
      return (uint)*(byte *)(puVar2 + 1) << 8 | (uint)*puVar2 << 0x10;
    }
    if ((*puVar2 <= uVar1) && (uVar1 <= puVar2[1])) {
      puVar2 = (ushort *)((int)puVar2 + (uVar1 - *puVar2) * 3 + 8);
      goto LAB_802d8240;
    }
    puVar2 = *(ushort **)(puVar2 + 2);
  } while( true );
}



// ===== 802d8264 FUN_802d8264 =====

void FUN_802d8264(int param_1,int *param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10);
  do {
    if (puVar1 == (ushort *)0x0) {
      uVar2 = 0xffff;
LAB_802d82c8:
      if ((uVar2 & 0xffff) == 0xffff) {
        uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
      }
      FUN_802d83e8(param_1,param_2,uVar2 & 0xffff);
      return;
    }
    if ((*puVar1 <= param_3) && (param_3 <= puVar1[1])) {
      uVar2 = FUN_802d8314(param_1,puVar1,param_3);
      goto LAB_802d82c8;
    }
    puVar1 = *(ushort **)(puVar1 + 4);
  } while( true );
}



// ===== 802d8314 FUN_802d8314 =====

/* WARNING: Removing unreachable block (ram,0x802d8334) */

uint FUN_802d8314(undefined4 param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 1) {
    return (uint)param_2[(param_3 - *param_2) + 6];
  }
  if (uVar1 == 0) {
    return (uint)param_2[6] + (param_3 - *param_2) & 0xffff;
  }
  if (2 < uVar1) {
    return 0xffff;
  }
  puVar5 = param_2 + 7;
  puVar4 = param_2 + (param_2[6] - 1) * 2 + 7;
  while( true ) {
    while( true ) {
      if (puVar4 < puVar5) {
        return 0xffff;
      }
      uVar2 = (int)puVar4 - (int)puVar5;
      iVar3 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
      uVar2 = (iVar3 - (iVar3 >> 0x1f)) * 2 & 0xfffffffc;
      if (param_3 <= *(ushort *)((int)puVar5 + uVar2)) break;
      puVar5 = (ushort *)((int)puVar5 + uVar2 + 4);
    }
    if (*(ushort *)((int)puVar5 + uVar2) <= param_3) break;
    puVar4 = (ushort *)((int)puVar5 + (uVar2 - 4));
  }
  return (uint)*(ushort *)((int)puVar5 + uVar2 + 2);
}



// ===== 802d83e8 FUN_802d83e8 =====

void FUN_802d83e8(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte *pbVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_1 + 0x14);
  pbVar5 = *(byte **)(iVar10 + 8);
  uVar3 = *(ushort *)(pbVar5 + 0xc);
  bVar1 = *pbVar5;
  uVar8 = (uint)uVar3 * (uint)*(ushort *)(pbVar5 + 0xe);
  bVar2 = pbVar5[1];
  uVar9 = param_3 / uVar8;
  uVar8 = param_3 - uVar9 * uVar8;
  sVar4 = (short)(uVar8 / uVar3);
  *param_2 = *(int *)(pbVar5 + 0x14) + uVar9 * *(int *)(pbVar5 + 4);
  puVar6 = *(ushort **)(iVar10 + 0xc);
  do {
    if (puVar6 == (ushort *)0x0) {
      puVar7 = (undefined1 *)(iVar10 + 4);
LAB_802d8494:
      *(undefined1 *)(param_2 + 1) = *puVar7;
      *(undefined1 *)((int)param_2 + 5) = puVar7[1];
      *(undefined1 *)((int)param_2 + 6) = puVar7[2];
      *(byte *)((int)param_2 + 7) = pbVar5[1];
      param_2[2] = (uint)*(ushort *)(pbVar5 + 10);
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(pbVar5 + 0x10);
      *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pbVar5 + 0x12);
      *(ushort *)(param_2 + 4) = ((short)uVar8 - sVar4 * uVar3) * (bVar1 + 1) + 1;
      *(ushort *)((int)param_2 + 0x12) = sVar4 * (bVar2 + 1) + 1;
      return;
    }
    if ((*puVar6 <= param_3) && (param_3 <= puVar6[1])) {
      puVar7 = (undefined1 *)((int)puVar6 + (param_3 - *puVar6) * 3 + 8);
      goto LAB_802d8494;
    }
    puVar6 = *(ushort **)(puVar6 + 2);
  } while( true );
}



// ===== 802d84ec FUN_802d84ec =====

void FUN_802d84ec(undefined4 *param_1)

{
  *param_1 = &PTR_PTR_8039b370;
  return;
}



// ===== 802d84fc FUN_802d84fc =====

int FUN_802d84fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802d853c FUN_802d853c =====

/* WARNING: Removing unreachable block (ram,0x802d8678) */
/* WARNING: Removing unreachable block (ram,0x802d8670) */
/* WARNING: Removing unreachable block (ram,0x802d8554) */
/* WARNING: Removing unreachable block (ram,0x802d854c) */

undefined4 FUN_802d853c(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 == 10) {
    iVar5 = *param_3;
    dVar8 = (double)(float)param_3[2];
    dVar6 = FUN_802d8cbc(iVar5);
    dVar7 = FUN_802d732c(iVar5);
    FUN_802d72e8(dVar8,(double)(float)(dVar7 + dVar6),iVar5);
    uVar3 = 3;
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar5 = *param_3;
    uVar2 = FUN_802d8d48(iVar5);
    if (0 < (int)uVar2) {
      cVar4 = FUN_802d719c(iVar5);
      if (cVar4 == '\0') {
        dVar6 = FUN_802d7070(iVar5);
      }
      else {
        dVar6 = FUN_802d71a4(iVar5);
      }
      dVar7 = FUN_802d7324(iVar5);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar6);
      FUN_802d72f4((double)(float)((double)(float)param_3[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar7 - (
                                                  double)(float)param_3[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar5);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 802d869c FUN_802d869c =====

/* WARNING: Removing unreachable block (ram,0x802d88b4) */
/* WARNING: Removing unreachable block (ram,0x802d88ac) */
/* WARNING: Removing unreachable block (ram,0x802d86b4) */
/* WARNING: Removing unreachable block (ram,0x802d86ac) */

void FUN_802d869c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  float *extraout_r4;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    iVar10 = *param_4;
    dVar13 = (double)(float)param_4[2];
    dVar11 = FUN_802d8cbc(iVar10);
    dVar12 = FUN_802d732c(iVar10);
    FUN_802d72e8(dVar13,(double)(float)(dVar12 + dVar11),iVar10);
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    dVar11 = FUN_802d70d4(*param_4);
    dVar12 = FUN_802d732c(iVar9);
    fVar1 = (float)(dVar12 + dVar11);
    fVar4 = extraout_r4[1];
    fVar2 = *extraout_r4;
    fVar3 = extraout_r4[2];
    fVar5 = fVar4;
    if (fVar1 - fVar4 < 0.0) {
      fVar5 = fVar1;
    }
    fVar6 = fVar3;
    if (fVar3 - fVar2 < 0.0) {
      fVar6 = fVar2;
      fVar2 = fVar3;
    }
    if (fVar1 - fVar4 < 0.0) {
      fVar1 = fVar4;
    }
    extraout_r4[1] = fVar5;
    *extraout_r4 = fVar2;
    extraout_r4[2] = fVar6;
    extraout_r4[3] = fVar1;
  }
  else if ((param_3 < 10) && (8 < param_3)) {
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    iVar10 = *param_4;
    uVar7 = FUN_802d8d48(iVar10);
    if (0 < (int)uVar7) {
      cVar8 = FUN_802d719c(iVar10);
      if (cVar8 == '\0') {
        dVar11 = FUN_802d7070(iVar10);
      }
      else {
        dVar11 = FUN_802d71a4(iVar10);
      }
      dVar12 = FUN_802d7324(iVar10);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar11);
      FUN_802d72f4((double)(float)((double)(float)param_4[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar12 - (
                                                  double)(float)param_4[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar10);
    }
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    dVar12 = FUN_802d70d4(iVar9);
    dVar11 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar12 = (double)(float)(dVar11 + dVar12);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar13 = dVar12;
    if ((float)(dVar12 - dVar11) < 0.0) {
      dVar13 = dVar11;
      dVar11 = dVar12;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar11;
    extraout_r4[3] = (float)dVar13;
  }
  FUN_80255a58();
  return;
}



// ===== 802d88d4 FUN_802d88d4 =====

void FUN_802d88d4(undefined4 *param_1)

{
  *param_1 = &PTR_PTR_8039b328;
  return;
}



// ===== 802d88e4 FUN_802d88e4 =====

int FUN_802d88e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802d8924 FUN_802d8924 =====

/* WARNING: Removing unreachable block (ram,0x802d8a60) */
/* WARNING: Removing unreachable block (ram,0x802d8a58) */
/* WARNING: Removing unreachable block (ram,0x802d893c) */
/* WARNING: Removing unreachable block (ram,0x802d8934) */

undefined4 FUN_802d8924(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 == 10) {
    iVar5 = *param_3;
    dVar8 = (double)(float)param_3[2];
    dVar6 = FUN_802d8e04(iVar5);
    dVar7 = FUN_802d732c(iVar5);
    FUN_802d72e8(dVar8,(double)(float)(dVar7 + dVar6),iVar5);
    uVar3 = 3;
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar5 = *param_3;
    uVar2 = FUN_802d8ea8(iVar5);
    if (0 < (int)uVar2) {
      cVar4 = FUN_802d719c(iVar5);
      if (cVar4 == '\0') {
        dVar6 = FUN_802d7070(iVar5);
      }
      else {
        dVar6 = FUN_802d71a4(iVar5);
      }
      dVar7 = FUN_802d7324(iVar5);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar6);
      FUN_802d72f4((double)(float)((double)(float)param_3[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar7 - (
                                                  double)(float)param_3[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar5);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 802d8a84 FUN_802d8a84 =====

/* WARNING: Removing unreachable block (ram,0x802d8c9c) */
/* WARNING: Removing unreachable block (ram,0x802d8c94) */
/* WARNING: Removing unreachable block (ram,0x802d8a9c) */
/* WARNING: Removing unreachable block (ram,0x802d8a94) */

void FUN_802d8a84(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  float *extraout_r4;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    iVar10 = *param_4;
    dVar13 = (double)(float)param_4[2];
    dVar11 = FUN_802d8e04(iVar10);
    dVar12 = FUN_802d732c(iVar10);
    FUN_802d72e8(dVar13,(double)(float)(dVar12 + dVar11),iVar10);
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    dVar11 = FUN_802d70d4(*param_4);
    dVar12 = FUN_802d732c(iVar9);
    fVar1 = (float)(dVar12 + dVar11);
    fVar4 = extraout_r4[1];
    fVar2 = *extraout_r4;
    fVar3 = extraout_r4[2];
    fVar5 = fVar4;
    if (fVar1 - fVar4 < 0.0) {
      fVar5 = fVar1;
    }
    fVar6 = fVar3;
    if (fVar3 - fVar2 < 0.0) {
      fVar6 = fVar2;
      fVar2 = fVar3;
    }
    if (fVar1 - fVar4 < 0.0) {
      fVar1 = fVar4;
    }
    extraout_r4[1] = fVar5;
    *extraout_r4 = fVar2;
    extraout_r4[2] = fVar6;
    extraout_r4[3] = fVar1;
  }
  else if ((param_3 < 10) && (8 < param_3)) {
    iVar9 = *param_4;
    dVar11 = FUN_802d7324(iVar9);
    *extraout_r4 = (float)dVar11;
    iVar10 = *param_4;
    uVar7 = FUN_802d8ea8(iVar10);
    if (0 < (int)uVar7) {
      cVar8 = FUN_802d719c(iVar10);
      if (cVar8 == '\0') {
        dVar11 = FUN_802d7070(iVar10);
      }
      else {
        dVar11 = FUN_802d71a4(iVar10);
      }
      dVar12 = FUN_802d7324(iVar10);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar11);
      FUN_802d72f4((double)(float)((double)(float)param_4[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar12 - (
                                                  double)(float)param_4[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar10);
    }
    dVar11 = FUN_802d7324(iVar9);
    extraout_r4[2] = (float)dVar11;
    dVar11 = FUN_802d732c(iVar9);
    extraout_r4[1] = (float)dVar11;
    dVar12 = FUN_802d70d4(iVar9);
    dVar11 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar12 = (double)(float)(dVar11 + dVar12);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar13 = dVar12;
    if ((float)(dVar12 - dVar11) < 0.0) {
      dVar13 = dVar11;
      dVar11 = dVar12;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar11;
    extraout_r4[3] = (float)dVar13;
  }
  FUN_80255a58();
  return;
}



// ===== 802d8cbc FUN_802d8cbc =====

double FUN_802d8cbc(int param_1)

{
  int *piVar1;
  uint uVar2;
  double dVar3;
  
  piVar1 = (int *)FUN_802d609c(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))();
  }
  dVar3 = FUN_802d6f98(param_1);
  return (double)(*(float *)(param_1 + 0x50) +
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DAT_80348b08) * dVar3));
}



// ===== 802d8d48 FUN_802d8d48 =====

undefined4 FUN_802d8d48(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// ===== 802d8d50 FUN_802d8d50 =====

undefined4 * FUN_802d8d50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_802d5e28(param_1);
  uVar1 = DAT_80348b00;
  param_1[0x13] = DAT_80348b00;
  param_1[0x14] = uVar1;
  param_1[0x15] = 4;
  param_1[0x16] = 0;
  param_1[0x17] = &DAT_8054754c;
  return param_1;
}



// ===== 802d8dac FUN_802d8dac =====

int FUN_802d8dac(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802d6054(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802d8e04 FUN_802d8e04 =====

double FUN_802d8e04(int param_1)

{
  int *piVar1;
  uint uVar2;
  double dVar3;
  
  piVar1 = (int *)FUN_802d609c(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))();
  }
  dVar3 = FUN_802d6f98(param_1);
  return (double)(*(float *)(param_1 + 0x50) +
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DAT_80348b08) * dVar3));
}



// ===== 802d8e90 FUN_802d8e90 =====

void FUN_802d8e90(double param_1,int param_2)

{
  *(float *)(param_2 + 0x50) = (float)param_1;
  return;
}



// ===== 802d8e98 FUN_802d8e98 =====

void FUN_802d8e98(double param_1,int param_2)

{
  *(float *)(param_2 + 0x4c) = (float)param_1;
  return;
}



// ===== 802d8ea0 FUN_802d8ea0 =====

double FUN_802d8ea0(int param_1)

{
  return (double)*(float *)(param_1 + 0x4c);
}



// ===== 802d8ea8 FUN_802d8ea8 =====

undefined4 FUN_802d8ea8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// ===== 802d8eb0 FUN_802d8eb0 =====

void FUN_802d8eb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}



// ===== 802d8eb8 FUN_802d8eb8 =====

undefined4 FUN_802d8eb8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// ===== 802d8ec0 FUN_802d8ec0 =====

/* WARNING: Removing unreachable block (ram,0x802d90c0) */
/* WARNING: Removing unreachable block (ram,0x802d90b8) */
/* WARNING: Removing unreachable block (ram,0x802d8ed8) */
/* WARNING: Removing unreachable block (ram,0x802d8ed0) */

undefined8 FUN_802d8ec0(undefined1 *param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_88 = *param_1;
  local_87 = param_1[1];
  local_86 = param_1[2];
  local_85 = param_1[3];
  local_84 = param_1[4];
  local_83 = param_1[5];
  local_82 = param_1[6];
  local_81 = param_1[7];
  local_80 = param_1[8];
  local_7f = param_1[9];
  local_7e = param_1[10];
  local_7d = param_1[0xb];
  local_7c = param_1[0xc];
  local_7b = param_1[0xd];
  local_7a = param_1[0xe];
  local_79 = param_1[0xf];
  local_78 = param_1[0x10];
  local_77 = param_1[0x11];
  local_76 = param_1[0x12];
  local_75 = param_1[0x13];
  local_74 = param_1[0x14];
  local_73 = param_1[0x15];
  local_72 = param_1[0x16];
  local_71 = param_1[0x17];
  local_70 = param_1[0x18];
  local_6f = param_1[0x19];
  local_6e = param_1[0x1a];
  local_6d = param_1[0x1b];
  local_6c = param_1[0x1c];
  local_6b = param_1[0x1d];
  local_6a = param_1[0x1e];
  local_69 = param_1[0x1f];
  local_68 = *(undefined4 *)(param_1 + 0x20);
  local_64 = *(undefined4 *)(param_1 + 0x24);
  local_60 = *(undefined4 *)(param_1 + 0x28);
  local_5c = *(undefined4 *)(param_1 + 0x2c);
  local_58 = *(undefined4 *)(param_1 + 0x30);
  local_54 = *(undefined4 *)(param_1 + 0x34);
  local_50 = *(undefined4 *)(param_1 + 0x38);
  local_4c = *(undefined4 *)(param_1 + 0x3c);
  local_48 = param_1[0x40];
  local_47 = param_1[0x41];
  local_46 = param_1[0x42];
  local_45 = param_1[0x43];
  local_44 = *(undefined4 *)(param_1 + 0x44);
  local_40 = *(undefined4 *)(param_1 + 0x48);
  local_3c = *(undefined4 *)(param_1 + 0x4c);
  local_38 = *(undefined4 *)(param_1 + 0x50);
  local_34 = *(undefined4 *)(param_1 + 0x54);
  local_30 = *(undefined4 *)(param_1 + 0x58);
  local_2c = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = FUN_802d9808(&local_88,param_2,param_3);
  dVar2 = FUN_802d732c((int)&local_88);
  dVar3 = FUN_802d7324((int)&local_88);
  FUN_802d72e8(dVar3,dVar2,(int)param_1);
  FUN_802d6054((int)&local_88,0);
  return uVar1;
}



// ===== 802d90dc FUN_802d90dc =====

/* WARNING: Removing unreachable block (ram,0x802d92f4) */
/* WARNING: Removing unreachable block (ram,0x802d92ec) */
/* WARNING: Removing unreachable block (ram,0x802d90f4) */
/* WARNING: Removing unreachable block (ram,0x802d90ec) */

undefined8 FUN_802d90dc(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = FUN_8025e7a4(param_2);
  local_88 = *param_1;
  local_87 = param_1[1];
  local_86 = param_1[2];
  local_85 = param_1[3];
  local_84 = param_1[4];
  local_83 = param_1[5];
  local_82 = param_1[6];
  local_81 = param_1[7];
  local_80 = param_1[8];
  local_7f = param_1[9];
  local_7e = param_1[10];
  local_7d = param_1[0xb];
  local_7c = param_1[0xc];
  local_7b = param_1[0xd];
  local_7a = param_1[0xe];
  local_79 = param_1[0xf];
  local_78 = param_1[0x10];
  local_77 = param_1[0x11];
  local_76 = param_1[0x12];
  local_75 = param_1[0x13];
  local_74 = param_1[0x14];
  local_73 = param_1[0x15];
  local_72 = param_1[0x16];
  local_71 = param_1[0x17];
  local_70 = param_1[0x18];
  local_6f = param_1[0x19];
  local_6e = param_1[0x1a];
  local_6d = param_1[0x1b];
  local_6c = param_1[0x1c];
  local_6b = param_1[0x1d];
  local_6a = param_1[0x1e];
  local_69 = param_1[0x1f];
  local_68 = *(undefined4 *)(param_1 + 0x20);
  local_64 = *(undefined4 *)(param_1 + 0x24);
  local_60 = *(undefined4 *)(param_1 + 0x28);
  local_5c = *(undefined4 *)(param_1 + 0x2c);
  local_58 = *(undefined4 *)(param_1 + 0x30);
  local_54 = *(undefined4 *)(param_1 + 0x34);
  local_50 = *(undefined4 *)(param_1 + 0x38);
  local_4c = *(undefined4 *)(param_1 + 0x3c);
  local_48 = param_1[0x40];
  local_47 = param_1[0x41];
  local_46 = param_1[0x42];
  local_45 = param_1[0x43];
  local_44 = *(undefined4 *)(param_1 + 0x44);
  local_40 = *(undefined4 *)(param_1 + 0x48);
  local_3c = *(undefined4 *)(param_1 + 0x4c);
  local_38 = *(undefined4 *)(param_1 + 0x50);
  local_34 = *(undefined4 *)(param_1 + 0x54);
  local_30 = *(undefined4 *)(param_1 + 0x58);
  local_2c = *(undefined4 *)(param_1 + 0x5c);
  uVar2 = FUN_802d9808(&local_88,param_2,iVar1);
  dVar3 = FUN_802d732c((int)&local_88);
  dVar4 = FUN_802d7324((int)&local_88);
  FUN_802d72e8(dVar4,dVar3,(int)param_1);
  FUN_802d6054((int)&local_88,0);
  return uVar2;
}



// ===== 802d9314 FUN_802d9314 =====

/* WARNING: Removing unreachable block (ram,0x802d96d0) */
/* WARNING: Removing unreachable block (ram,0x802d96c8) */
/* WARNING: Removing unreachable block (ram,0x802d96c0) */
/* WARNING: Removing unreachable block (ram,0x802d96b8) */
/* WARNING: Removing unreachable block (ram,0x802d933c) */
/* WARNING: Removing unreachable block (ram,0x802d9334) */
/* WARNING: Removing unreachable block (ram,0x802d932c) */
/* WARNING: Removing unreachable block (ram,0x802d9324) */

void FUN_802d9314(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar13;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98 [4];
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar14 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  pfVar7 = (float *)uVar14;
  uVar8 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = iVar2;
  local_84 = param_3;
  iVar3 = FUN_802d609c(iVar2);
  dVar13 = (double)DAT_80348b00;
  iVar9 = 0;
  FUN_802d2e40(local_98,iVar3);
  *pfVar7 = (float)dVar13;
  pfVar7[2] = (float)dVar13;
  piVar4 = (int *)FUN_802d609c(iVar2);
  if (piVar4 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar4 + 0x34))();
  }
  dVar10 = FUN_802d6f98(iVar2);
  uStack_6c = uVar8 ^ 0x80000000;
  local_70 = 0x43300000;
  fVar1 = *(float *)(iVar2 + 0x50) +
          (float)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) - DAT_80348b08) * dVar10);
  if (DAT_80348b00 <= fVar1) {
    fVar1 = DAT_80348b00;
  }
  pfVar7[1] = fVar1;
  piVar4 = (int *)FUN_802d609c(iVar2);
  if (piVar4 == (int *)0x0) {
    uStack_64 = 0;
  }
  else {
    uStack_64 = (**(code **)(*piVar4 + 0x34))();
  }
  dVar10 = FUN_802d6f98(iVar2);
  uStack_64 = uStack_64 ^ 0x80000000;
  local_68 = 0x43300000;
  fVar1 = *(float *)(iVar2 + 0x50) +
          (float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) - DAT_80348b08) * dVar10);
  if (fVar1 <= DAT_80348b00) {
    fVar1 = DAT_80348b00;
  }
  pfVar7[3] = fVar1;
  local_98[0] = param_3;
  uVar5 = FUN_802558bc((int)local_98);
  dVar12 = (double)DAT_80348b00;
  dVar10 = DAT_80348b08;
  while ((local_98[0] - param_3) / 2 <= param_4) {
    if (uVar5 < 0x20) {
      local_78 = countLeadingZeros(iVar9);
      local_78 = local_78 >> 5;
      local_a8 = (float)dVar13;
      local_a4 = (float)dVar12;
      local_a0 = (float)dVar12;
      local_9c = (float)dVar12;
      local_84 = local_98[0];
      FUN_802d72f4(dVar13,iVar2);
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))
                        (*(int **)(iVar2 + 0x5c),&local_a8,uVar5,&local_88);
      local_98[0] = local_84;
      fVar1 = local_a8;
      if (*pfVar7 <= local_a8) {
        fVar1 = *pfVar7;
      }
      *pfVar7 = fVar1;
      fVar1 = local_a4;
      if (pfVar7[1] <= local_a4) {
        fVar1 = pfVar7[1];
      }
      pfVar7[1] = fVar1;
      fVar1 = local_a0;
      if (local_a0 <= pfVar7[2]) {
        fVar1 = pfVar7[2];
      }
      pfVar7[2] = fVar1;
      fVar1 = local_9c;
      if (local_9c <= pfVar7[3]) {
        fVar1 = pfVar7[3];
      }
      pfVar7[3] = fVar1;
      dVar13 = FUN_802d7324(iVar2);
      if (iVar3 == 4) break;
      if (iVar3 == 1) {
        iVar9 = 0;
      }
      else if (iVar3 == 2) {
        iVar9 = 1;
      }
      else if (iVar3 == 3) break;
    }
    else {
      if (iVar9 != 0) {
        dVar13 = (double)(float)(dVar13 + (double)*(float *)(iVar2 + 0x4c));
      }
      iVar9 = 1;
      cVar6 = FUN_802d719c(iVar2);
      if (cVar6 == '\0') {
        dVar11 = FUN_802d6f90(iVar2);
        piVar4 = (int *)FUN_802d609c(iVar2);
        uStack_64 = (**(code **)(*piVar4 + 0x48))(piVar4,uVar5);
        uStack_64 = uStack_64 ^ 0x80000000;
        local_68 = 0x43300000;
        dVar13 = dVar13 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                                         dVar10) * dVar11);
      }
      else {
        dVar11 = FUN_802d71a4(iVar2);
        dVar13 = dVar13 + dVar11;
      }
      dVar13 = (double)(float)dVar13;
      dVar11 = (double)*pfVar7;
      if (dVar13 < (double)*pfVar7) {
        dVar11 = dVar13;
      }
      *pfVar7 = (float)dVar11;
      dVar11 = (double)pfVar7[2];
      if ((double)pfVar7[2] < dVar13) {
        dVar11 = dVar13;
      }
      pfVar7[2] = (float)dVar11;
    }
    uVar5 = FUN_802558bc((int)local_98);
  }
  FUN_80255a50();
  return;
}



// ===== 802d96f0 FUN_802d96f0 =====

/* WARNING: Removing unreachable block (ram,0x802d97e8) */
/* WARNING: Removing unreachable block (ram,0x802d9700) */

void FUN_802d96f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar6 = FUN_80255a0c();
  fVar1 = DAT_80348b00;
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  pfVar4 = (float *)uVar6;
  dVar5 = (double)DAT_80348b00;
  *pfVar4 = DAT_80348b00;
  pfVar4[2] = fVar1;
  pfVar4[1] = fVar1;
  pfVar4[3] = fVar1;
  FUN_802d72e8(dVar5,dVar5,iVar2);
  dVar5 = (double)DAT_80348b00;
  do {
    local_38 = (float)dVar5;
    local_34 = (float)dVar5;
    local_30 = (float)dVar5;
    local_2c = (float)dVar5;
    iVar3 = FUN_802d9314(iVar2,&local_38,param_3,param_4);
    param_3 = param_3 + iVar3 * 2;
    param_4 = param_4 - iVar3;
    fVar1 = local_38;
    if (*pfVar4 <= local_38) {
      fVar1 = *pfVar4;
    }
    *pfVar4 = fVar1;
    fVar1 = local_34;
    if (pfVar4[1] <= local_34) {
      fVar1 = pfVar4[1];
    }
    pfVar4[1] = fVar1;
    fVar1 = local_30;
    if (local_30 <= pfVar4[2]) {
      fVar1 = pfVar4[2];
    }
    pfVar4[2] = fVar1;
    fVar1 = local_2c;
    if (local_2c <= pfVar4[3]) {
      fVar1 = pfVar4[3];
    }
    pfVar4[3] = fVar1;
  } while (0 < param_4);
  FUN_80255a58();
  return;
}



// ===== 802d9808 FUN_802d9808 =====

/* WARNING: Removing unreachable block (ram,0x802d9f38) */
/* WARNING: Removing unreachable block (ram,0x802d9f30) */
/* WARNING: Removing unreachable block (ram,0x802d9f28) */
/* WARNING: Removing unreachable block (ram,0x802d9f20) */
/* WARNING: Removing unreachable block (ram,0x802d9f18) */
/* WARNING: Removing unreachable block (ram,0x802d9f10) */
/* WARNING: Removing unreachable block (ram,0x802d9f08) */
/* WARNING: Removing unreachable block (ram,0x802d9f00) */
/* WARNING: Removing unreachable block (ram,0x802d9850) */
/* WARNING: Removing unreachable block (ram,0x802d9848) */
/* WARNING: Removing unreachable block (ram,0x802d9840) */
/* WARNING: Removing unreachable block (ram,0x802d9838) */
/* WARNING: Removing unreachable block (ram,0x802d9830) */
/* WARNING: Removing unreachable block (ram,0x802d9828) */
/* WARNING: Removing unreachable block (ram,0x802d9820) */
/* WARNING: Removing unreachable block (ram,0x802d9818) */

void FUN_802d9808(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  ushort uVar5;
  int iVar3;
  int *piVar4;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double in_f24;
  double in_f25;
  double dVar11;
  double in_f26;
  double dVar12;
  double in_f27;
  double in_f28;
  double dVar13;
  double in_f29;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  int local_190 [4];
  undefined8 local_180;
  float local_178;
  float local_174;
  uint local_170;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  undefined1 local_164;
  undefined1 local_163;
  undefined1 local_162;
  undefined1 local_161;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint uStack_a4;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  uVar16 = FUN_80255a04();
  puVar1 = (undefined1 *)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  dVar8 = FUN_802d7324((int)puVar1);
  local_1b4 = (float)dVar8;
  dVar8 = FUN_802d732c((int)puVar1);
  dVar13 = (double)(float)dVar8;
  local_1b8 = (float)dVar8;
  iVar7 = 0;
  dVar9 = (double)FUN_802d9f58(puVar1,&local_1b4,&local_1b8,iVar6,param_3);
  FUN_802d7324((int)puVar1);
  dVar8 = FUN_802d732c((int)puVar1);
  dVar14 = (double)(float)(dVar13 - dVar8);
  local_170 = 0;
  local_178 = local_1b4;
  local_174 = local_1b8;
  local_180 = uVar16;
  iVar2 = FUN_802d609c((int)puVar1);
  FUN_802d2e40(local_190,iVar2);
  local_190[0] = iVar6;
  uVar5 = FUN_802558bc((int)local_190);
  dVar15 = (double)DAT_80348b00;
  dVar11 = (double)DAT_80348b10;
  dVar8 = DAT_80348b08;
  uVar16 = local_180;
  while( true ) {
    local_180._0_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    local_180._4_4_ = local_190[0];
    if (param_3 < (local_190[0] - iVar6) / 2) break;
    if (uVar5 < 0x20) {
      local_170 = countLeadingZeros(iVar7);
      local_170 = local_170 >> 5;
      iVar3 = (**(code **)(**(int **)(puVar1 + 0x5c) + 0xc))
                        (*(int **)(puVar1 + 0x5c),uVar5,&local_180);
      iVar2 = local_180._4_4_;
      uVar16 = CONCAT44(local_180._0_4_,local_180._4_4_);
      if (iVar3 == 3) {
        if ((*(uint *)(puVar1 + 0x58) & 3) == 1) {
          local_1a0 = (float)dVar15;
          local_19c = (float)dVar15;
          local_198 = (float)dVar15;
          local_194 = (float)dVar15;
          local_108 = *puVar1;
          local_107 = puVar1[1];
          local_106 = puVar1[2];
          local_105 = puVar1[3];
          local_104 = puVar1[4];
          local_103 = puVar1[5];
          local_102 = puVar1[6];
          local_101 = puVar1[7];
          local_100 = puVar1[8];
          local_ff = puVar1[9];
          local_fe = puVar1[10];
          local_fd = puVar1[0xb];
          local_fc = puVar1[0xc];
          local_fb = puVar1[0xd];
          local_fa = puVar1[0xe];
          local_f9 = puVar1[0xf];
          local_f8 = puVar1[0x10];
          local_f7 = puVar1[0x11];
          local_f6 = puVar1[0x12];
          local_f5 = puVar1[0x13];
          local_f4 = puVar1[0x14];
          local_f3 = puVar1[0x15];
          local_f2 = puVar1[0x16];
          local_f1 = puVar1[0x17];
          local_f0 = puVar1[0x18];
          local_ef = puVar1[0x19];
          local_ee = puVar1[0x1a];
          local_ed = puVar1[0x1b];
          local_ec = puVar1[0x1c];
          local_eb = puVar1[0x1d];
          local_ea = puVar1[0x1e];
          local_e9 = puVar1[0x1f];
          local_e8 = *(undefined4 *)(puVar1 + 0x20);
          local_e4 = *(undefined4 *)(puVar1 + 0x24);
          local_e0 = *(undefined4 *)(puVar1 + 0x28);
          local_dc = *(undefined4 *)(puVar1 + 0x2c);
          local_d8 = *(undefined4 *)(puVar1 + 0x30);
          local_d4 = *(undefined4 *)(puVar1 + 0x34);
          local_d0 = *(undefined4 *)(puVar1 + 0x38);
          local_cc = *(undefined4 *)(puVar1 + 0x3c);
          local_c8 = puVar1[0x40];
          local_c7 = puVar1[0x41];
          local_c6 = puVar1[0x42];
          local_c5 = puVar1[0x43];
          local_c4 = *(undefined4 *)(puVar1 + 0x44);
          local_c0 = *(undefined4 *)(puVar1 + 0x48);
          local_bc = *(undefined4 *)(puVar1 + 0x4c);
          local_b8 = *(undefined4 *)(puVar1 + 0x50);
          local_b4 = *(undefined4 *)(puVar1 + 0x54);
          local_b0 = *(undefined4 *)(puVar1 + 0x58);
          local_ac = *(undefined4 *)(puVar1 + 0x5c);
          FUN_802d72e8(dVar15,dVar15,(int)&local_108);
          FUN_802d9314(&local_108,&local_1a0,iVar2,param_3 - (iVar2 - iVar6) / 2);
          dVar12 = (double)(local_198 - local_1a0);
          FUN_802d6054((int)&local_108,0);
          FUN_802d72f4((double)(local_178 + (float)((double)(float)(dVar9 - dVar12) * dVar11)),
                       (int)puVar1);
          dVar12 = dVar9;
        }
        else if ((*(uint *)(puVar1 + 0x58) & 3) == 2) {
          local_1b0 = (float)dVar15;
          local_1ac = (float)dVar15;
          local_1a8 = (float)dVar15;
          local_1a4 = (float)dVar15;
          local_168 = *puVar1;
          local_167 = puVar1[1];
          local_166 = puVar1[2];
          local_165 = puVar1[3];
          local_164 = puVar1[4];
          local_163 = puVar1[5];
          local_162 = puVar1[6];
          local_161 = puVar1[7];
          local_160 = puVar1[8];
          local_15f = puVar1[9];
          local_15e = puVar1[10];
          local_15d = puVar1[0xb];
          local_15c = puVar1[0xc];
          local_15b = puVar1[0xd];
          local_15a = puVar1[0xe];
          local_159 = puVar1[0xf];
          local_158 = puVar1[0x10];
          local_157 = puVar1[0x11];
          local_156 = puVar1[0x12];
          local_155 = puVar1[0x13];
          local_154 = puVar1[0x14];
          local_153 = puVar1[0x15];
          local_152 = puVar1[0x16];
          local_151 = puVar1[0x17];
          local_150 = puVar1[0x18];
          local_14f = puVar1[0x19];
          local_14e = puVar1[0x1a];
          local_14d = puVar1[0x1b];
          local_14c = puVar1[0x1c];
          local_14b = puVar1[0x1d];
          local_14a = puVar1[0x1e];
          local_149 = puVar1[0x1f];
          local_148 = *(undefined4 *)(puVar1 + 0x20);
          local_144 = *(undefined4 *)(puVar1 + 0x24);
          local_140 = *(undefined4 *)(puVar1 + 0x28);
          local_13c = *(undefined4 *)(puVar1 + 0x2c);
          local_138 = *(undefined4 *)(puVar1 + 0x30);
          local_134 = *(undefined4 *)(puVar1 + 0x34);
          local_130 = *(undefined4 *)(puVar1 + 0x38);
          local_12c = *(undefined4 *)(puVar1 + 0x3c);
          local_128 = puVar1[0x40];
          local_127 = puVar1[0x41];
          local_126 = puVar1[0x42];
          local_125 = puVar1[0x43];
          local_124 = *(undefined4 *)(puVar1 + 0x44);
          local_120 = *(undefined4 *)(puVar1 + 0x48);
          local_11c = *(undefined4 *)(puVar1 + 0x4c);
          local_118 = *(undefined4 *)(puVar1 + 0x50);
          local_114 = *(undefined4 *)(puVar1 + 0x54);
          local_110 = *(undefined4 *)(puVar1 + 0x58);
          local_10c = *(undefined4 *)(puVar1 + 0x5c);
          FUN_802d72e8(dVar15,dVar15,(int)&local_168);
          FUN_802d9314(&local_168,&local_1b0,iVar2,param_3 - (iVar2 - iVar6) / 2);
          dVar12 = (double)(local_1a8 - local_1b0);
          FUN_802d6054((int)&local_168,0);
          FUN_802d72f4((double)(local_178 + (float)(dVar9 - dVar12)),(int)puVar1);
          dVar12 = dVar9;
        }
        else {
          dVar12 = FUN_802d7324((int)puVar1);
          dVar12 = (double)(float)(dVar12 - (double)local_178);
          if (dVar12 <= dVar9) {
            dVar12 = dVar9;
          }
          FUN_802d72f4((double)local_178,(int)puVar1);
        }
        iVar7 = 0;
        dVar9 = dVar12;
      }
      else if (iVar3 == 1) {
        iVar7 = 0;
      }
      else if (iVar3 == 2) {
        iVar7 = 1;
      }
      else if (iVar3 == 4) break;
      local_190[0] = local_180._4_4_;
    }
    else {
      local_180 = uVar16;
      dVar12 = FUN_802d732c((int)puVar1);
      if (iVar7 != 0) {
        FUN_802d7304((double)*(float *)(puVar1 + 0x4c),(int)puVar1);
      }
      iVar7 = 1;
      piVar4 = (int *)FUN_802d609c((int)puVar1);
      dVar10 = FUN_802d6f98((int)puVar1);
      iVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      local_a8 = 0x43300000;
      uStack_a4 = -iVar2 ^ 0x80000000;
      FUN_802d7314((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_a4) - dVar8) *
                                  dVar10),(int)puVar1);
      FUN_802d71ac((int)puVar1,(uint)uVar5);
      FUN_802d72fc(dVar12,(int)puVar1);
    }
    uVar5 = FUN_802558bc((int)local_190);
    uVar16 = local_180;
  }
  local_180 = uVar16;
  if (((*(uint *)(puVar1 + 0x58) & 0x300) == 0x100) || ((*(uint *)(puVar1 + 0x58) & 0x300) == 0x200)
     ) {
    FUN_802d72fc(dVar13,(int)puVar1);
  }
  else {
    FUN_802d7314(dVar14,(int)puVar1);
  }
  FUN_80255a50();
  return;
}



// ===== 802d9f58 FUN_802d9f58 =====

/* WARNING: Removing unreachable block (ram,0x802da688) */
/* WARNING: Removing unreachable block (ram,0x802da680) */
/* WARNING: Removing unreachable block (ram,0x802d9f70) */
/* WARNING: Removing unreachable block (ram,0x802d9f68) */

void FUN_802d9f58(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  float *pfVar2;
  double in_f30;
  double in_f31;
  double dVar3;
  double dVar4;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar5;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  undefined1 local_144;
  undefined1 local_143;
  undefined1 local_142;
  undefined1 local_141;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  undefined1 local_13c;
  undefined1 local_13b;
  undefined1 local_13a;
  undefined1 local_139;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined1 local_dd;
  undefined1 local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar5 >> 0x20);
  pfVar2 = (float *)uVar5;
  dVar3 = (double)DAT_80348b00;
  dVar4 = dVar3;
  if (((*(uint *)(puVar1 + 0x58) & 0x333) != 0x300) && ((*(uint *)(puVar1 + 0x58) & 0x333) != 0)) {
    local_168 = DAT_80348b00;
    local_164 = DAT_80348b00;
    local_160 = DAT_80348b00;
    local_15c = DAT_80348b00;
    local_98 = *puVar1;
    local_97 = puVar1[1];
    local_96 = puVar1[2];
    local_95 = puVar1[3];
    local_94 = puVar1[4];
    local_93 = puVar1[5];
    local_92 = puVar1[6];
    local_91 = puVar1[7];
    local_90 = puVar1[8];
    local_8f = puVar1[9];
    local_8e = puVar1[10];
    local_8d = puVar1[0xb];
    local_8c = puVar1[0xc];
    local_8b = puVar1[0xd];
    local_8a = puVar1[0xe];
    local_89 = puVar1[0xf];
    local_88 = puVar1[0x10];
    local_87 = puVar1[0x11];
    local_86 = puVar1[0x12];
    local_85 = puVar1[0x13];
    local_84 = puVar1[0x14];
    local_83 = puVar1[0x15];
    local_82 = puVar1[0x16];
    local_81 = puVar1[0x17];
    local_80 = puVar1[0x18];
    local_7f = puVar1[0x19];
    local_7e = puVar1[0x1a];
    local_7d = puVar1[0x1b];
    local_7c = puVar1[0x1c];
    local_7b = puVar1[0x1d];
    local_7a = puVar1[0x1e];
    local_79 = puVar1[0x1f];
    local_78 = *(undefined4 *)(puVar1 + 0x20);
    local_74 = *(undefined4 *)(puVar1 + 0x24);
    local_70 = *(undefined4 *)(puVar1 + 0x28);
    local_6c = *(undefined4 *)(puVar1 + 0x2c);
    local_68 = *(undefined4 *)(puVar1 + 0x30);
    local_64 = *(undefined4 *)(puVar1 + 0x34);
    local_60 = *(undefined4 *)(puVar1 + 0x38);
    local_5c = *(undefined4 *)(puVar1 + 0x3c);
    local_58 = puVar1[0x40];
    local_57 = puVar1[0x41];
    local_56 = puVar1[0x42];
    local_55 = puVar1[0x43];
    local_54 = *(undefined4 *)(puVar1 + 0x44);
    local_50 = *(undefined4 *)(puVar1 + 0x48);
    local_4c = *(undefined4 *)(puVar1 + 0x4c);
    local_48 = *(undefined4 *)(puVar1 + 0x50);
    local_44 = *(undefined4 *)(puVar1 + 0x54);
    local_40 = *(undefined4 *)(puVar1 + 0x58);
    local_3c = *(undefined4 *)(puVar1 + 0x5c);
    FUN_802d96f0(&local_98,&local_168,param_4,param_5);
    FUN_802d6054((int)&local_98,0);
    dVar4 = (double)(local_168 + local_160);
    dVar3 = (double)(local_164 + local_15c);
  }
  if ((*(uint *)(puVar1 + 0x58) & 0x30) == 0x10) {
    *pfVar2 = *pfVar2 - (float)(dVar4 * (double)DAT_80348b10);
  }
  else if ((*(uint *)(puVar1 + 0x58) & 0x30) == 0x20) {
    *pfVar2 = (float)((double)*pfVar2 - dVar4);
  }
  if ((*(uint *)(puVar1 + 0x58) & 0x300) == 0x100) {
    *param_3 = *param_3 - (float)(dVar3 * (double)DAT_80348b10);
  }
  else if ((*(uint *)(puVar1 + 0x58) & 0x300) == 0x200) {
    *param_3 = (float)((double)*param_3 - dVar3);
  }
  if ((*(uint *)(puVar1 + 0x58) & 3) == 1) {
    local_178 = DAT_80348b00;
    local_174 = DAT_80348b00;
    local_170 = DAT_80348b00;
    local_16c = DAT_80348b00;
    local_f8 = *puVar1;
    local_f7 = puVar1[1];
    local_f6 = puVar1[2];
    local_f5 = puVar1[3];
    local_f4 = puVar1[4];
    local_f3 = puVar1[5];
    local_f2 = puVar1[6];
    local_f1 = puVar1[7];
    local_f0 = puVar1[8];
    local_ef = puVar1[9];
    local_ee = puVar1[10];
    local_ed = puVar1[0xb];
    local_ec = puVar1[0xc];
    local_eb = puVar1[0xd];
    local_ea = puVar1[0xe];
    local_e9 = puVar1[0xf];
    local_e8 = puVar1[0x10];
    local_e7 = puVar1[0x11];
    local_e6 = puVar1[0x12];
    local_e5 = puVar1[0x13];
    local_e4 = puVar1[0x14];
    local_e3 = puVar1[0x15];
    local_e2 = puVar1[0x16];
    local_e1 = puVar1[0x17];
    local_e0 = puVar1[0x18];
    local_df = puVar1[0x19];
    local_de = puVar1[0x1a];
    local_dd = puVar1[0x1b];
    local_dc = puVar1[0x1c];
    local_db = puVar1[0x1d];
    local_da = puVar1[0x1e];
    local_d9 = puVar1[0x1f];
    local_d8 = *(undefined4 *)(puVar1 + 0x20);
    local_d4 = *(undefined4 *)(puVar1 + 0x24);
    local_d0 = *(undefined4 *)(puVar1 + 0x28);
    local_cc = *(undefined4 *)(puVar1 + 0x2c);
    local_c8 = *(undefined4 *)(puVar1 + 0x30);
    local_c4 = *(undefined4 *)(puVar1 + 0x34);
    local_c0 = *(undefined4 *)(puVar1 + 0x38);
    local_bc = *(undefined4 *)(puVar1 + 0x3c);
    local_b8 = puVar1[0x40];
    local_b7 = puVar1[0x41];
    local_b6 = puVar1[0x42];
    local_b5 = puVar1[0x43];
    local_b4 = *(undefined4 *)(puVar1 + 0x44);
    local_b0 = *(undefined4 *)(puVar1 + 0x48);
    local_ac = *(undefined4 *)(puVar1 + 0x4c);
    local_a8 = *(undefined4 *)(puVar1 + 0x50);
    local_a4 = *(undefined4 *)(puVar1 + 0x54);
    local_a0 = *(undefined4 *)(puVar1 + 0x58);
    local_9c = *(undefined4 *)(puVar1 + 0x5c);
    FUN_802d72e8((double)DAT_80348b00,(double)DAT_80348b00,(int)&local_f8);
    FUN_802d9314(&local_f8,&local_178,param_4,param_5);
    dVar3 = (double)(local_170 - local_178);
    FUN_802d6054((int)&local_f8,0);
    FUN_802d72f4((double)(*pfVar2 + (float)(dVar4 - dVar3) * DAT_80348b10),(int)puVar1);
  }
  else if ((*(uint *)(puVar1 + 0x58) & 3) == 2) {
    local_188 = DAT_80348b00;
    local_184 = DAT_80348b00;
    local_180 = DAT_80348b00;
    local_17c = DAT_80348b00;
    local_158 = *puVar1;
    local_157 = puVar1[1];
    local_156 = puVar1[2];
    local_155 = puVar1[3];
    local_154 = puVar1[4];
    local_153 = puVar1[5];
    local_152 = puVar1[6];
    local_151 = puVar1[7];
    local_150 = puVar1[8];
    local_14f = puVar1[9];
    local_14e = puVar1[10];
    local_14d = puVar1[0xb];
    local_14c = puVar1[0xc];
    local_14b = puVar1[0xd];
    local_14a = puVar1[0xe];
    local_149 = puVar1[0xf];
    local_148 = puVar1[0x10];
    local_147 = puVar1[0x11];
    local_146 = puVar1[0x12];
    local_145 = puVar1[0x13];
    local_144 = puVar1[0x14];
    local_143 = puVar1[0x15];
    local_142 = puVar1[0x16];
    local_141 = puVar1[0x17];
    local_140 = puVar1[0x18];
    local_13f = puVar1[0x19];
    local_13e = puVar1[0x1a];
    local_13d = puVar1[0x1b];
    local_13c = puVar1[0x1c];
    local_13b = puVar1[0x1d];
    local_13a = puVar1[0x1e];
    local_139 = puVar1[0x1f];
    local_138 = *(undefined4 *)(puVar1 + 0x20);
    local_134 = *(undefined4 *)(puVar1 + 0x24);
    local_130 = *(undefined4 *)(puVar1 + 0x28);
    local_12c = *(undefined4 *)(puVar1 + 0x2c);
    local_128 = *(undefined4 *)(puVar1 + 0x30);
    local_124 = *(undefined4 *)(puVar1 + 0x34);
    local_120 = *(undefined4 *)(puVar1 + 0x38);
    local_11c = *(undefined4 *)(puVar1 + 0x3c);
    local_118 = puVar1[0x40];
    local_117 = puVar1[0x41];
    local_116 = puVar1[0x42];
    local_115 = puVar1[0x43];
    local_114 = *(undefined4 *)(puVar1 + 0x44);
    local_110 = *(undefined4 *)(puVar1 + 0x48);
    local_10c = *(undefined4 *)(puVar1 + 0x4c);
    local_108 = *(undefined4 *)(puVar1 + 0x50);
    local_104 = *(undefined4 *)(puVar1 + 0x54);
    local_100 = *(undefined4 *)(puVar1 + 0x58);
    local_fc = *(undefined4 *)(puVar1 + 0x5c);
    FUN_802d72e8((double)DAT_80348b00,(double)DAT_80348b00,(int)&local_158);
    FUN_802d9314(&local_158,&local_188,param_4,param_5);
    dVar3 = (double)(local_180 - local_188);
    FUN_802d6054((int)&local_158,0);
    FUN_802d72f4((double)(*pfVar2 + (float)(dVar4 - dVar3)),(int)puVar1);
  }
  else {
    FUN_802d72f4((double)*pfVar2,(int)puVar1);
  }
  if ((*(uint *)(puVar1 + 0x58) & 0x300) == 0x300) {
    FUN_802d72fc((double)*param_3,(int)puVar1);
  }
  else {
    dVar4 = FUN_802d7138((int)puVar1);
    FUN_802d72fc((double)(float)((double)*param_3 + dVar4),(int)puVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 802da6a8 FUN_802da6a8 =====

void FUN_802da6a8(void)

{
  if (DAT_80547550 == '\0') {
    FUN_802d84ec((undefined4 *)&DAT_80547548);
    FUN_802551b8(&DAT_80547548,FUN_802d84fc,(undefined4 *)&DAT_80547530);
    DAT_80547550 = '\x01';
  }
  if (DAT_80547551 == '\0') {
    FUN_802d88d4((undefined4 *)&DAT_8054754c);
    FUN_802551b8(&DAT_8054754c,FUN_802d88e4,(undefined4 *)&DAT_8054753c);
    DAT_80547551 = '\x01';
  }
  return;
}



// ===== 802da74c FUN_802da74c =====

void FUN_802da74c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = 0x7f - iVar2;
  if (DAT_805475c8 == 2) {
    *(int *)(param_1 + 0x18) = (int)(&DAT_8039bd40)[iVar2];
    *(int *)(param_1 + 0x1c) = (int)(&DAT_8039bd40)[iVar1];
    *(int *)(param_1 + 0x20) = (int)DAT_8039bd40;
    *(int *)(param_1 + 0x24) = (int)DAT_8039be3e;
    *(int *)(param_1 + 0x28) = (int)*(short *)(&DAT_8039be40 + iVar1 * 2);
    *(int *)(param_1 + 0x2c) = (int)*(short *)(&DAT_8039be40 + iVar2 * 2);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = (&DAT_8039bb40)[iVar2];
  *(undefined4 *)(param_1 + 0x1c) = (&DAT_8039bb40)[iVar1];
  *(undefined4 *)(param_1 + 0x20) = DAT_8039bb40;
  *(undefined4 *)(param_1 + 0x24) = DAT_8039bd3c;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



// ===== 802da7ec FUN_802da7ec =====

void FUN_802da7ec(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  FUN_80255a04();
  iVar1 = FUN_802431e0();
  if ((iVar1 != 0) && (DAT_80547c10 == 0)) {
    DAT_80547558 = 0xff;
    puVar3 = &DAT_80547568;
    DAT_80547559 = 0xff;
    DAT_8054755a = 0xff;
    DAT_8054755b = 0xff;
    DAT_8054755c = 0xff;
    DAT_8054755d = 0xff;
    DAT_8054755e = 0xff;
    DAT_8054755f = 0xff;
    DAT_80547560 = 0xff;
    DAT_80547561 = 0xff;
    DAT_80547562 = 0xff;
    DAT_80547563 = 0xff;
    DAT_80547564 = 0xff;
    DAT_80547565 = 0xff;
    DAT_80547566 = 0xff;
    DAT_80547567 = 0xff;
    iVar1 = 2;
    do {
      *puVar3 = 0xff;
      puVar3[1] = 0xff;
      puVar3[2] = 0xff;
      puVar3[3] = 0xff;
      puVar3[4] = 0xff;
      puVar3[5] = 0xff;
      puVar3[6] = 0xff;
      puVar3[7] = 0xff;
      puVar3[8] = 0xff;
      puVar3[9] = 0xff;
      puVar3[10] = 0xff;
      puVar3[0xb] = 0xff;
      puVar3[0xc] = 0xff;
      puVar3[0xd] = 0xff;
      puVar3[0xe] = 0xff;
      puVar3[0xf] = 0xff;
      puVar3[0x10] = 0xff;
      puVar3[0x11] = 0xff;
      puVar3[0x12] = 0xff;
      puVar3[0x13] = 0xff;
      puVar3[0x14] = 0xff;
      puVar3[0x15] = 0xff;
      puVar3[0x16] = 0xff;
      puVar3[0x17] = 0xff;
      puVar3[0x18] = 0xff;
      puVar3[0x19] = 0xff;
      puVar3[0x1a] = 0xff;
      puVar3[0x1b] = 0xff;
      puVar3[0x1c] = 0xff;
      puVar3[0x1d] = 0xff;
      puVar3[0x1e] = 0xff;
      puVar3[0x1f] = 0xff;
      puVar3[0x20] = 0xff;
      puVar3[0x21] = 0xff;
      puVar3[0x22] = 0xff;
      puVar3[0x23] = 0xff;
      puVar3[0x24] = 0xff;
      puVar3[0x25] = 0xff;
      puVar3[0x26] = 0xff;
      puVar3[0x27] = 0xff;
      puVar3[0x28] = 0xff;
      puVar3[0x29] = 0xff;
      puVar3[0x2a] = 0xff;
      puVar3[0x2b] = 0xff;
      puVar3[0x2c] = 0xff;
      puVar3[0x2d] = 0xff;
      puVar3[0x2e] = 0xff;
      puVar3[0x2f] = 0xff;
      puVar3 = puVar3 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 0;
    DAT_805475cc = &DAT_805475d0;
    iVar4 = 0;
    do {
      *(undefined4 *)((int)DAT_805475cc + iVar4) = 0;
      iVar2 = (int)DAT_805475cc + iVar4;
      *(undefined4 *)(iVar2 + 4) = 0x50000000;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0x40;
      *(undefined2 *)(iVar2 + 0x60) = 0;
      *(undefined2 *)(iVar2 + 0x5c) = 0;
      *(undefined2 *)(iVar2 + 0x58) = 0;
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x50) = 0;
      *(undefined2 *)(iVar2 + 0x4c) = 0;
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x38) = 0;
      *(undefined2 *)(iVar2 + 0x34) = 0;
      *(undefined2 *)(iVar2 + 0x30) = 0;
      FUN_802da74c(iVar2);
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 100;
    } while (iVar1 < 0x10);
    DAT_805475c8 = 1;
    DAT_80547c10 = 1;
  }
  FUN_80255a50();
  return;
}



// ===== 802da9ec FUN_802da9ec =====

void FUN_802da9ec(void)

{
  DAT_805475cc = 0;
  DAT_80547c10 = 0;
  return;
}



// ===== 802daa04 FUN_802daa04 =====

void FUN_802daa04(undefined4 param_1)

{
  DAT_805475c8 = param_1;
  return;
}



// ===== 802daa10 FUN_802daa10 =====

void FUN_802daa10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = DAT_805475cc;
  cVar1 = (&DAT_80547568)[*(int *)(param_1 + 0x18)];
  *(int *)(DAT_805475cc + cVar1 * 100) = param_1;
  iVar7 = iVar7 + cVar1 * 100;
  *(undefined4 *)(iVar7 + 4) = 0;
  *(int *)(iVar7 + 8) = param_2;
  *(undefined4 *)(iVar7 + 0xc) = param_3;
  *(undefined4 *)(iVar7 + 0x10) = param_4;
  *(undefined4 *)(iVar7 + 0x14) = param_5;
  FUN_802da74c(iVar7);
  if (param_2 < -0x387) {
    uVar3 = 0;
  }
  else if (param_2 < 0x3c) {
    uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (param_2 + 0x388) * 2);
  }
  else {
    uVar3 = 0xff64;
  }
  *(undefined2 *)(iVar7 + 0x30) = uVar3;
  uVar6 = 0;
  if (DAT_805475c8 == 1) {
    iVar4 = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x34) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x1c) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x38) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x24);
    iVar5 = iVar4 + -0x1e;
    if (iVar5 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar5 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x3c) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x18) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x40) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x1c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x44) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x24);
    iVar5 = iVar4 + -0x1e;
    if (iVar5 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar5 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x48) = uVar3;
    *(undefined2 *)(iVar7 + 0x4c) = 0;
    *(undefined2 *)(iVar7 + 0x50) = 0;
    *(undefined2 *)(iVar7 + 0x54) = 0;
    *(undefined2 *)(iVar7 + 0x58) = 0;
    *(undefined2 *)(iVar7 + 0x5c) = 0;
    *(undefined2 *)(iVar7 + 0x60) = 0;
  }
  else if (DAT_805475c8 < 1) {
    if (-1 < DAT_805475c8) {
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x20);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x34) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x20);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x38) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x24);
      iVar5 = iVar4 + -0x1e;
      if (iVar5 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar5 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x3c) = uVar3;
      iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x40) = uVar3;
      iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
      if (iVar4 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x44) = uVar3;
      iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x24);
      iVar5 = iVar4 + -0x1e;
      if (iVar5 < -0x387) {
        uVar3 = 0;
      }
      else if (iVar5 < 0x3c) {
        uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar3 = 0xff64;
      }
      *(undefined2 *)(iVar7 + 0x48) = uVar3;
      *(undefined2 *)(iVar7 + 0x4c) = 0;
      *(undefined2 *)(iVar7 + 0x50) = 0;
      *(undefined2 *)(iVar7 + 0x54) = 0;
      *(undefined2 *)(iVar7 + 0x58) = 0;
      *(undefined2 *)(iVar7 + 0x5c) = 0;
      *(undefined2 *)(iVar7 + 0x60) = 0;
    }
  }
  else if (DAT_805475c8 < 3) {
    iVar4 = *(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x34) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x1c) + *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x38) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x3c) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x14);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x58) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x18) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x40) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x1c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x44) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x28) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x48) = uVar3;
    iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) +
            *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0xc);
    if (iVar4 < -0x387) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar3 = *(undefined2 *)(&DAT_8039b3b0 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar3 = 0xff64;
    }
    *(undefined2 *)(iVar7 + 0x5c) = uVar3;
    uVar6 = 0x80000000;
    *(undefined2 *)(iVar7 + 0x4c) = 0;
    *(undefined2 *)(iVar7 + 0x50) = 0;
    *(undefined2 *)(iVar7 + 0x54) = 0;
    *(undefined2 *)(iVar7 + 0x60) = 0;
  }
  FUN_8022c2b0();
  *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(iVar7 + 0x30);
  *(undefined2 *)(param_1 + 0x94) = 0;
  sVar2 = *(short *)(iVar7 + 0x34);
  *(short *)(param_1 + 0x3c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 1;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  sVar2 = *(short *)(iVar7 + 0x38);
  *(short *)(param_1 + 0x40) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 2;
  }
  *(undefined2 *)(param_1 + 0x42) = 0;
  sVar2 = *(short *)(iVar7 + 0x40);
  *(short *)(param_1 + 0x44) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x10000;
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  sVar2 = *(short *)(iVar7 + 0x44);
  *(short *)(param_1 + 0x48) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x20000;
  }
  *(undefined2 *)(param_1 + 0x4a) = 0;
  sVar2 = *(short *)(iVar7 + 0x4c);
  *(short *)(param_1 + 0x4c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x200000;
  }
  *(undefined2 *)(param_1 + 0x4e) = 0;
  sVar2 = *(short *)(iVar7 + 0x50);
  *(short *)(param_1 + 0x50) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x400000;
  }
  *(undefined2 *)(param_1 + 0x52) = 0;
  sVar2 = *(short *)(iVar7 + 0x58);
  *(short *)(param_1 + 0x54) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x4000000;
  }
  *(undefined2 *)(param_1 + 0x56) = 0;
  sVar2 = *(short *)(iVar7 + 0x5c);
  *(short *)(param_1 + 0x58) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x8000000;
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  sVar2 = *(short *)(iVar7 + 0x3c);
  *(short *)(param_1 + 0x5c) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 8;
  }
  *(undefined2 *)(param_1 + 0x5e) = 0;
  sVar2 = *(short *)(iVar7 + 0x48);
  *(short *)(param_1 + 0x60) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x80000;
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  sVar2 = *(short *)(iVar7 + 0x54);
  *(short *)(param_1 + 100) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x1000000;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  sVar2 = *(short *)(iVar7 + 0x60);
  *(short *)(param_1 + 0x68) = sVar2;
  if (sVar2 != 0) {
    uVar6 = uVar6 | 0x20000000;
  }
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(uint *)(param_1 + 0x34) = uVar6;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x112;
  FUN_8000443c(param_1 + 0x102,0,0x20);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x3000000;
  FUN_8022c2d8();
  return;
}



// ===== 802db360 FUN_802db360 =====

void FUN_802db360(int param_1)

{
  *(undefined4 *)(DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100) = 0;
  return;
}



// ===== 802db38c FUN_802db38c =====

void FUN_802db38c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x10000000;
  return;
}



// ===== 802db3c4 FUN_802db3c4 =====

void FUN_802db3c4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x40000000;
  return;
}



// ===== 802db3fc FUN_802db3fc =====

void FUN_802db3fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  if (param_2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7f;
    if (param_2 < 0x80) {
      iVar1 = param_2;
    }
  }
  *(int *)(iVar2 + 0x10) = iVar1;
  FUN_802da74c(iVar2);
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x40000000;
  return;
}



// ===== 802db47c FUN_802db47c =====

void FUN_802db47c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x40000000;
  return;
}



// ===== 802db4b4 FUN_802db4b4 =====

void FUN_802db4b4(void)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar7;
  uint uVar6;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  if (DAT_80547c10 != 0) {
    iVar4 = 0;
    iVar11 = 0x10;
    do {
      piVar8 = (int *)(DAT_805475cc + iVar4);
      iVar9 = *piVar8;
      if (iVar9 != 0) {
        uVar10 = 0;
        bVar1 = (piVar8[1] & 0x20000000U) != 0;
        if (bVar1) {
          *(undefined2 *)(piVar8 + 0xc) = *(undefined2 *)((int)piVar8 + 0x32);
          piVar8[1] = piVar8[1] & 0xdfffffff;
        }
        if ((piVar8[1] & 0x10000000U) != 0) {
          iVar5 = piVar8[2];
          if (iVar5 < -0x387) {
            uVar7 = 0;
          }
          else if (iVar5 < 0x3c) {
            uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
          }
          else {
            uVar7 = 0xff64;
          }
          *(undefined2 *)((int)piVar8 + 0x32) = uVar7;
          bVar1 = true;
          piVar8[1] = piVar8[1] & 0xefffffffU | 0x20000000;
        }
        bVar2 = (piVar8[1] & 0x80000000U) != 0;
        if (bVar2) {
          *(undefined2 *)(piVar8 + 0xd) = *(undefined2 *)((int)piVar8 + 0x36);
          *(undefined2 *)(piVar8 + 0xe) = *(undefined2 *)((int)piVar8 + 0x3a);
          *(undefined2 *)(piVar8 + 0xf) = *(undefined2 *)((int)piVar8 + 0x3e);
          *(undefined2 *)(piVar8 + 0x10) = *(undefined2 *)((int)piVar8 + 0x42);
          *(undefined2 *)(piVar8 + 0x11) = *(undefined2 *)((int)piVar8 + 0x46);
          *(undefined2 *)(piVar8 + 0x12) = *(undefined2 *)((int)piVar8 + 0x4a);
          *(undefined2 *)(piVar8 + 0x13) = *(undefined2 *)((int)piVar8 + 0x4e);
          *(undefined2 *)(piVar8 + 0x14) = *(undefined2 *)((int)piVar8 + 0x52);
          *(undefined2 *)(piVar8 + 0x15) = *(undefined2 *)((int)piVar8 + 0x56);
          *(undefined2 *)(piVar8 + 0x16) = *(undefined2 *)((int)piVar8 + 0x5a);
          *(undefined2 *)(piVar8 + 0x17) = *(undefined2 *)((int)piVar8 + 0x5e);
          *(undefined2 *)(piVar8 + 0x18) = *(undefined2 *)((int)piVar8 + 0x62);
          piVar8[1] = piVar8[1] & 0x7fffffff;
        }
        if ((piVar8[1] & 0x40000000U) != 0) {
          if (DAT_805475c8 == 1) {
            iVar5 = piVar8[6] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
            iVar5 = piVar8[7] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
            iVar5 = piVar8[5] + piVar8[9] + -0x1e;
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
            iVar5 = piVar8[8] + piVar8[6] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
            iVar5 = piVar8[8] + piVar8[7] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
            iVar5 = piVar8[5] + piVar8[3] + piVar8[9] + -0x1e;
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
            *(undefined2 *)((int)piVar8 + 0x4e) = 0;
            *(undefined2 *)((int)piVar8 + 0x52) = 0;
            *(undefined2 *)((int)piVar8 + 0x56) = 0;
            *(undefined2 *)((int)piVar8 + 0x5a) = 0;
            *(undefined2 *)((int)piVar8 + 0x5e) = 0;
            *(undefined2 *)((int)piVar8 + 0x62) = 0;
          }
          else if (DAT_805475c8 < 1) {
            if (-1 < DAT_805475c8) {
              iVar5 = piVar8[5] + piVar8[8];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
              iVar5 = piVar8[5] + piVar8[8];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
              iVar5 = piVar8[5] + piVar8[9] + -0x1e;
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
              iVar5 = piVar8[3] + piVar8[8] + piVar8[5];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
              iVar5 = piVar8[3] + piVar8[8] + piVar8[5];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
              iVar5 = piVar8[5] + piVar8[3] + piVar8[9] + -0x1e;
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
              *(undefined2 *)((int)piVar8 + 0x4e) = 0;
              *(undefined2 *)((int)piVar8 + 0x52) = 0;
              *(undefined2 *)((int)piVar8 + 0x56) = 0;
              *(undefined2 *)((int)piVar8 + 0x5a) = 0;
              *(undefined2 *)((int)piVar8 + 0x5e) = 0;
              *(undefined2 *)((int)piVar8 + 0x62) = 0;
            }
          }
          else if (DAT_805475c8 < 3) {
            iVar5 = piVar8[6] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
            iVar5 = piVar8[7] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
            iVar5 = piVar8[10] + piVar8[9] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
            iVar5 = piVar8[0xb] + piVar8[9] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x5a) = uVar7;
            iVar5 = piVar8[8] + piVar8[6] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
            iVar5 = piVar8[8] + piVar8[7] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
            iVar5 = piVar8[9] + piVar8[10] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
            iVar5 = piVar8[9] + piVar8[0xb] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x5e) = uVar7;
            uVar10 = 0x80000000;
            *(undefined2 *)((int)piVar8 + 0x4e) = 0;
            *(undefined2 *)((int)piVar8 + 0x52) = 0;
            *(undefined2 *)((int)piVar8 + 0x56) = 0;
            *(undefined2 *)((int)piVar8 + 0x62) = 0;
          }
          bVar2 = true;
          piVar8[1] = piVar8[1] & 0xbfffffffU | 0x80000000;
        }
        if (bVar1) {
          *(undefined2 *)(iVar9 + 0x92) = *(undefined2 *)(piVar8 + 0xc);
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x32) - (uint)*(ushort *)(piVar8 + 0xc);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x94) = (short)iVar5 - (short)(iVar5 >> 0x1f);
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x100;
        }
        if (bVar2) {
          sVar3 = *(short *)(piVar8 + 0xd);
          *(short *)(iVar9 + 0x3c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 1;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x36) - (uint)*(ushort *)(piVar8 + 0xd);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x3e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 4;
          }
          sVar3 = *(short *)(piVar8 + 0xe);
          *(short *)(iVar9 + 0x40) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 2;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x3a) - (uint)*(ushort *)(piVar8 + 0xe);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x42) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 4;
          }
          sVar3 = *(short *)(piVar8 + 0x10);
          *(short *)(iVar9 + 0x44) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x10000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x42) - (uint)*(ushort *)(piVar8 + 0x10);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x46) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000;
          }
          sVar3 = *(short *)(piVar8 + 0x11);
          *(short *)(iVar9 + 0x48) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x20000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x46) - (uint)*(ushort *)(piVar8 + 0x11);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x4a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000;
          }
          sVar3 = *(short *)(piVar8 + 0x13);
          *(short *)(iVar9 + 0x4c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x200000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x4e) - (uint)*(ushort *)(piVar8 + 0x13);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x4e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x800000;
          }
          sVar3 = *(short *)(piVar8 + 0x14);
          *(short *)(iVar9 + 0x50) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x400000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x52) - (uint)*(ushort *)(piVar8 + 0x14);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x52) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x800000;
          }
          sVar3 = *(short *)(piVar8 + 0x16);
          *(short *)(iVar9 + 0x54) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x4000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x5a) - (uint)*(ushort *)(piVar8 + 0x16);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x56) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10000000;
          }
          sVar3 = *(short *)(piVar8 + 0x17);
          *(short *)(iVar9 + 0x58) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x8000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x5e) - (uint)*(ushort *)(piVar8 + 0x17);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x5a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10000000;
          }
          sVar3 = *(short *)(piVar8 + 0xf);
          *(short *)(iVar9 + 0x5c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 8;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x3e) - (uint)*(ushort *)(piVar8 + 0xf);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x5e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10;
          }
          sVar3 = *(short *)(piVar8 + 0x12);
          *(short *)(iVar9 + 0x60) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x80000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x4a) - (uint)*(ushort *)(piVar8 + 0x12);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x62) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x100000;
          }
          sVar3 = *(short *)(piVar8 + 0x15);
          *(short *)(iVar9 + 100) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x1000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x56) - (uint)*(ushort *)(piVar8 + 0x15);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x66) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x2000000;
          }
          sVar3 = *(short *)(piVar8 + 0x18);
          *(short *)(iVar9 + 0x68) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x20000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x62) - (uint)*(ushort *)(piVar8 + 0x18);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x6a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000000;
          }
          *(uint *)(iVar9 + 0x34) = uVar10;
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x12;
        }
      }
      iVar4 = iVar4 + 100;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}



// ===== 802dbfb0 FUN_802dbfb0 =====

int FUN_802dbfb0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = &DAT_80547558;
  iVar2 = 0;
  iVar3 = 0x10;
  do {
    if (*pcVar1 < '\0') {
      (&DAT_80547558)[iVar2] = (char)param_1;
      (&DAT_80547568)[param_1] = (char)iVar2;
      return iVar2;
    }
    pcVar1 = pcVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return -1;
}



// ===== 802dc004 FUN_802dc004 =====

int FUN_802dc004(int param_1)

{
  return (int)(char)(&DAT_80547568)[param_1];
}



// ===== 802dc018 FUN_802dc018 =====

void FUN_802dc018(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_80547558)[param_1];
  (&DAT_80547558)[param_1] = 0xff;
  (&DAT_80547568)[cVar1] = 0xff;
  return;
}



// ===== 802dc040 FUN_802dc040 =====

void FUN_802dc040(int param_1)

{
  char cVar1;
  
  cVar1 = (&DAT_80547568)[param_1];
  if (cVar1 < 0) {
    return;
  }
  (&DAT_80547568)[param_1] = 0xff;
  (&DAT_80547558)[cVar1] = 0xff;
  return;
}



// ===== 802dc06c FUN_802dc06c =====

void FUN_802dc06c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar2 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)0x0;
  for (; DAT_80547c18 != (undefined4 *)0x0; DAT_80547c18 = (undefined4 *)*DAT_80547c18) {
    if (DAT_80547c18 != param_1) {
      if (puVar2 == (undefined4 *)0x0) {
        puVar1 = DAT_80547c18;
        puVar2 = DAT_80547c18;
      }
      else {
        *puVar1 = DAT_80547c18;
        puVar1 = DAT_80547c18;
      }
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  DAT_80547c18 = puVar2;
  FUN_8022c2d8();
  return;
}



// ===== 802dc0f8 FUN_802dc0f8 =====

void FUN_802dc0f8(void)

{
  int iVar1;
  
  iVar1 = FUN_802431e0();
  if ((iVar1 != 0) && (DAT_805480e0 == 0)) {
    DAT_80547c1c = &DAT_80547c20;
    DAT_80547c28 = 0;
    DAT_80547c74 = 0;
    DAT_80547cc0 = 0;
    DAT_80547d0c = 0;
    DAT_80547d58 = 0;
    DAT_80547da4 = 0;
    DAT_80547df0 = 0;
    DAT_80547e3c = 0;
    DAT_80547e88 = 0;
    DAT_80547ed4 = 0;
    DAT_80547f20 = 0;
    DAT_80547f6c = 0;
    DAT_80547fb8 = 0;
    DAT_80548004 = 0;
    DAT_80548050 = 0;
    DAT_8054809c = 0;
    DAT_80547c18 = 0;
    DAT_805480e0 = 1;
  }
  return;
}



// ===== 802dc1d0 FUN_802dc1d0 =====

void FUN_802dc1d0(void)

{
  DAT_80547c1c = 0;
  DAT_805480e0 = 0;
  return;
}



// ===== 802dc1e8 FUN_802dc1e8 =====

void FUN_802dc1e8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_805480e0 != 0) {
    iVar1 = 0;
    do {
      FUN_802dd604(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    for (puVar2 = DAT_80547c18; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      FUN_802dc910((int)puVar2);
    }
  }
  return;
}



// ===== 802dc254 FUN_802dc254 =====

void FUN_802dc254(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  param_1[1] = (int)param_2 + *param_2;
  param_1[2] = (int)param_2 + param_2[1];
  param_1[3] = (int)param_2 + param_2[2];
  param_1[4] = (int)param_2 + param_2[3];
  param_1[5] = (int)param_2 + param_2[4];
  iVar4 = param_2[5];
  param_1[7] = param_3 + 0x80000000U >> 1;
  param_1[6] = (int)param_2 + iVar4;
  param_1[8] = param_3 + 0x80000000U;
  param_1[9] = param_3 << 1;
  param_1[0x1a] = 0;
  FUN_802dc4e0((int)param_1);
  param_1[0x100] = 0;
  uVar3 = 0;
  param_1[0xff] = (int)(param_1 + 0x3f);
  param_1[0x101] = 0;
  piVar1 = param_1;
  do {
    iVar4 = 4;
    piVar2 = piVar1;
    do {
      piVar2[0x102] = 0;
      piVar2[0x103] = 0;
      piVar2[0x104] = 0;
      piVar2[0x105] = 0;
      piVar2[0x106] = 0;
      piVar2[0x107] = 0;
      piVar2[0x108] = 0;
      piVar2[0x109] = 0;
      piVar2[0x10a] = 0;
      piVar2[0x10b] = 0;
      piVar2[0x10c] = 0;
      piVar2[0x10d] = 0;
      piVar2[0x10e] = 0;
      piVar2[0x10f] = 0;
      piVar2[0x110] = 0;
      piVar2[0x111] = 0;
      piVar2[0x112] = 0;
      piVar2[0x113] = 0;
      piVar2[0x114] = 0;
      piVar2[0x115] = 0;
      piVar2[0x116] = 0;
      piVar2[0x117] = 0;
      piVar2[0x118] = 0;
      piVar2[0x119] = 0;
      piVar2[0x11a] = 0;
      piVar2[0x11b] = 0;
      piVar2[0x11c] = 0;
      piVar2[0x11d] = 0;
      piVar2[0x11e] = 0;
      piVar2[0x11f] = 0;
      piVar2[0x120] = 0;
      piVar2[0x121] = 0;
      piVar2 = piVar2 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 0x80;
  } while (uVar3 < 0x10);
  FUN_8022c2b0();
  if (DAT_80547c18 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    *param_1 = (int)DAT_80547c18;
  }
  DAT_80547c18 = param_1;
  FUN_8022c2d8();
  return;
}



// ===== 802dc3dc FUN_802dc3dc =====

void FUN_802dc3dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_80255a04();
  FUN_8022c2b0();
  if (puVar1[0x101] != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = DAT_80547c1c + iVar4;
      if (*(undefined4 **)(iVar2 + 8) == puVar1) {
        FUN_802db360(*(int *)(iVar2 + 4));
        FUN_802dc040(*(int *)(*(int *)(iVar2 + 4) + 0x18));
        FUN_802434b8(*(int **)(iVar2 + 4));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (iVar3 < 0x10);
  }
  FUN_802dc06c(puVar1);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}



// ===== 802dc484 FUN_802dc484 =====

void FUN_802dc484(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  **(undefined1 **)(param_1 + 0x3fc) = *param_2;
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3fc) + 1);
  *(undefined1 **)(param_1 + 0x3fc) = puVar1;
  *puVar1 = param_2[1];
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3fc) + 1);
  *(undefined1 **)(param_1 + 0x3fc) = puVar1;
  *puVar1 = param_2[2];
  *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x3fc) + 1;
  *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
  return;
}



// ===== 802dc4d4 FUN_802dc4d4 =====

void FUN_802dc4d4(int param_1,int param_2)

{
  *(int *)(param_1 + 0x68) = param_2 << 0x10;
  return;
}



// ===== 802dc4e0 FUN_802dc4e0 =====

void FUN_802dc4e0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = DAT_8039c2d0;
  uVar1 = DAT_8039c140;
  uVar5 = 0;
  iVar6 = 2;
  do {
    iVar4 = param_1 + (uVar5 & 0xff) * 4;
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 8);
    iVar3 = param_1 + (uVar5 & 0xff);
    uVar5 = uVar5 + 8;
    *(undefined4 *)(iVar4 + 0x6c) = uVar2;
    *(undefined1 *)(iVar3 + 0xec) = 0x40;
    *(undefined4 *)(iVar4 + 0xac) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x70) = uVar2;
    *(undefined1 *)(iVar3 + 0xed) = 0x40;
    *(undefined4 *)(iVar4 + 0xb0) = uVar1;
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x74) = uVar2;
    *(undefined1 *)(iVar3 + 0xee) = 0x40;
    *(undefined4 *)(iVar4 + 0xb4) = uVar1;
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x78) = uVar2;
    *(undefined1 *)(iVar3 + 0xef) = 0x40;
    *(undefined4 *)(iVar4 + 0xb8) = uVar1;
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x7c) = uVar2;
    *(undefined1 *)(iVar3 + 0xf0) = 0x40;
    *(undefined4 *)(iVar4 + 0xbc) = uVar1;
    *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x80) = uVar2;
    *(undefined1 *)(iVar3 + 0xf1) = 0x40;
    *(undefined4 *)(iVar4 + 0xc0) = uVar1;
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x84) = uVar2;
    *(undefined1 *)(iVar3 + 0xf2) = 0x40;
    *(undefined4 *)(iVar4 + 0xc4) = uVar1;
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x88) = uVar2;
    *(undefined1 *)(iVar3 + 0xf3) = 0x40;
    *(undefined4 *)(iVar4 + 200) = uVar1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// ===== 802dc5bc FUN_802dc5bc =====

void FUN_802dc5bc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_802559fc();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = (uint)uVar9;
  if (param_4 == 0) {
    iVar7 = iVar4 + (uVar5 & 0xff) * 0x200 + (param_3 & 0xff) * 4;
    iVar4 = *(int *)(iVar7 + 0x408);
    if (iVar4 != 0) {
      FUN_802dd5f8(iVar4);
      *(undefined4 *)(iVar7 + 0x408) = 0;
    }
  }
  else {
    iVar8 = (param_3 & 0xff) * 4;
    iVar7 = iVar4 + (uVar5 & 0xff) * 0x200 + 0x408;
    if (*(int *)(iVar7 + iVar8) != 0) {
      FUN_802dd5f8(*(int *)(iVar7 + iVar8));
      *(undefined4 *)(iVar7 + iVar8) = 0;
    }
    piVar2 = (int *)FUN_80243534(0x1f,FUN_802dd554,iVar4);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_802dbfb0(piVar2[6]);
      if (iVar3 < 0) {
        FUN_802434b8(piVar2);
      }
      else {
        iVar6 = DAT_80547c1c + iVar3 * 0x4c;
        *(int **)(iVar6 + 4) = piVar2;
        *(int *)(iVar6 + 8) = iVar4;
        *(char *)(iVar6 + 0xc) = (char)uVar9;
        *(char *)(iVar6 + 0xd) = (char)param_3;
        *(char *)(iVar6 + 0xe) = (char)param_4;
        uVar1 = (uint)*(ushort *)
                       (*(int *)(iVar4 + (uVar5 & 0xff) * 4 + 0x28) + (param_3 & 0xff) * 2);
        if (uVar1 == 0xffff) {
          *(undefined4 *)(iVar6 + 8) = 0;
          FUN_802db360((int)piVar2);
          FUN_802dc018(iVar3);
          FUN_802434b8(piVar2);
        }
        else {
          iVar3 = *(int *)(iVar4 + 0xc) + uVar1 * 0x18;
          *(int *)(iVar6 + 0x10) = iVar3;
          *(int *)(iVar6 + 0x14) = *(int *)(iVar4 + 0x10) + *(int *)(iVar3 + 0x10) * 0x50;
          iVar3 = *(int *)(iVar4 + 0x14) + *(int *)(iVar3 + 0x14) * 0x10;
          *(int *)(iVar6 + 0x18) = iVar3;
          *(uint *)(iVar6 + 0x1c) = *(int *)(iVar4 + 0x18) + (uint)*(ushort *)(iVar3 + 0xc) * 0x2e;
          *(int *)(iVar7 + iVar8) = iVar6;
          *(int *)(iVar4 + 0x404) = *(int *)(iVar4 + 0x404) + 1;
          FUN_802dcf84(iVar6);
          FUN_802dcd5c(iVar6);
          FUN_802dcd84(iVar6);
          FUN_802dc978(iVar6);
          iVar7 = FUN_802dcdb0(iVar6);
          iVar8 = FUN_802dcd9c(iVar6);
          FUN_802daa10((int)piVar2,iVar8,*(int *)(iVar4 + (uVar5 & 0xff) * 4 + 0xac) >> 0x10,
                       (uint)*(byte *)(iVar4 + uVar5 + 0xec),iVar7);
          FUN_802dd518(iVar6);
          FUN_802dcfec(iVar6);
          *(undefined2 *)(piVar2 + 0xe) = 1;
          piVar2[7] = piVar2[7] | 4;
        }
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 802dc7e8 FUN_802dc7e8 =====

void FUN_802dc7e8(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = (uint)param_2[1];
  uVar2 = (int)(uint)*param_2 >> 4;
  uVar5 = *param_2 & 0xf;
  if (uVar2 != 10) {
    if (uVar2 < 10) {
      if (uVar2 == 8) {
        iVar6 = param_1 + uVar5 * 0x200 + uVar4 * 4;
        iVar3 = *(int *)(iVar6 + 0x408);
        if (iVar3 != 0) {
          FUN_802dd5f8(iVar3);
          *(undefined4 *)(iVar6 + 0x408) = 0;
        }
      }
      else if (7 < uVar2) {
        FUN_802dc5bc(param_1,uVar5,uVar4,(uint)param_2[2]);
      }
    }
    else if (uVar2 == 0xc) {
      *(uint *)(param_1 + uVar5 * 4 + 0x28) = *(int *)(param_1 + 8) + (uint)param_2[1] * 0x100;
    }
    else if (uVar2 < 0xc) {
      bVar1 = param_2[2];
      if (uVar4 == 10) {
        *(byte *)(param_1 + uVar5 + 0xec) = bVar1;
      }
      else if (uVar4 < 10) {
        if (uVar4 == 7) {
          *(undefined4 *)(param_1 + uVar5 * 4 + 0x6c) = (&DAT_8039c140)[bVar1];
        }
      }
      else if (uVar4 == 0x5b) {
        *(undefined4 *)(param_1 + uVar5 * 4 + 0xac) = (&DAT_8039c140)[bVar1];
      }
    }
  }
  return;
}



// ===== 802dc910 FUN_802dc910 =====

void FUN_802dc910(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0xfc);
  while (*(int *)(param_1 + 0x400) != 0) {
    FUN_802dc7e8(param_1,pbVar1);
    pbVar1 = pbVar1 + 3;
    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + -1;
  }
  *(int *)(param_1 + 0x3fc) = param_1 + 0xfc;
  return;
}



// ===== 802dc978 FUN_802dc978 =====

/* WARNING: Removing unreachable block (ram,0x802dc9f8) */

void FUN_802dc978(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(iVar4 + 0x18);
  if (uVar2 == 0x80000000) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(iVar4 + 0x1c) == -0x80000000) {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x20);
    }
  }
  else {
    if (*(uint *)(iVar4 + 0x28) == 0x80000000) {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                 DAT_80348b30) / DAT_80348b20));
      fVar1 = DAT_80348b24 * (float)dVar5;
    }
    else {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)(((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  DAT_80348b30) +
                                          (float)((double)CONCAT44(0x43300000,
                                                                   *(uint *)(iVar4 + 0x28) ^
                                                                   0x80000000) - DAT_80348b30) *
                                          *(float *)(&DAT_8039bf40 +
                                                    (uint)*(byte *)(param_1 + 0xe) * 4)) /
                                         DAT_80348b28));
      fVar1 = DAT_80348b24 * (float)dVar5;
    }
    if ((int)fVar1 / 3 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x640000;
      *(undefined4 *)(param_1 + 0x34) = 0xfc400000;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0xfc400000;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(int *)(param_1 + 0x3c) = 0x640000 / ((int)fVar1 / 3);
    }
  }
  if (*(uint *)(param_1 + 0x30) < 2) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
    if (iVar4 == -0x80000000) {
      iVar4 = 0;
    }
    else if (iVar3 == -0x80000000) {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)((float)((double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000)
                                                 - DAT_80348b30) / DAT_80348b20));
      iVar4 = (int)(DAT_80348b24 * (float)dVar5);
    }
    else {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)(((float)((double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000)
                                                  - DAT_80348b30) +
                                          (float)((double)(CONCAT44(0x43300000,iVar3) ^ 0x80000000)
                                                 - DAT_80348b30) *
                                          *(float *)(&DAT_8039bf40 +
                                                    (uint)*(byte *)(param_1 + 0xd) * 4)) /
                                         DAT_80348b28));
      iVar4 = (int)(DAT_80348b24 * (float)dVar5);
    }
    if (iVar4 / 3 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0xfc400000;
    }
    else {
      *(int *)(param_1 + 0x40) = -0x3c00000 / (iVar4 / 3);
    }
  }
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24);
  return;
}



// ===== 802dcc44 FUN_802dcc44 =====

void FUN_802dcc44(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 2) {
    return;
  }
  if (1 < iVar1) {
    if (3 < iVar1) {
      return;
    }
    if (*(int *)(param_1 + 0x34) < -0x2cfffff) {
      *(undefined4 *)(param_1 + 0x30) = 4;
      return;
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x48);
    return;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 < 0x630000) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_8039c340 + (iVar1 >> 0x10) * 4);
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      return;
    }
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 <= *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
  if (*(int *)(param_1 + 0x34) < -0x2cfffff) {
    *(undefined4 *)(param_1 + 0x30) = 4;
    *(undefined4 *)
     (*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 0x200 +
      (uint)*(byte *)(param_1 + 0xd) * 4 + 0x408) = 0;
    return;
  }
  return;
}



// ===== 802dcd5c FUN_802dcd5c =====

void FUN_802dcd5c(int param_1)

{
  *(int *)(param_1 + 0x2c) =
       *(int *)(*(int *)(param_1 + 0x10) + 4) + (&DAT_8039c140)[*(byte *)(param_1 + 0xe)];
  return;
}



// ===== 802dcd84 FUN_802dcd84 =====

void FUN_802dcd84(int param_1)

{
  *(undefined1 *)(param_1 + 0xf) =
       *(undefined1 *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) + 0xec);
  return;
}



// ===== 802dcd9c FUN_802dcd9c =====

int FUN_802dcd9c(int param_1)

{
  return *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x34) >> 0x10;
}



// ===== 802dcdb0 FUN_802dcdb0 =====

int FUN_802dcdb0(int param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0x68) +
         *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0x6c) >> 0x10;
}



// ===== 802dcdd4 FUN_802dcdd4 =====

void FUN_802dcdd4(int param_1)

{
  FUN_802db38c(*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x34) >> 0x10);
  FUN_802db3c4(*(int *)(param_1 + 4),
               *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0xac) >> 0x10);
  FUN_802db47c(*(int *)(param_1 + 4),
               *(int *)(*(int *)(param_1 + 8) + 0x68) +
               *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0x6c) >> 0x10);
  FUN_802db3fc(*(int *)(param_1 + 4),
               (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) + 0xec));
  return;
}



// ===== 802dce74 FUN_802dce74 =====

double FUN_802dce74(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  iVar2 = ((int)uVar1 >> 0x10) + (uint)((int)uVar1 < 0 && (uVar1 & 0xffff) != 0);
  iVar3 = iVar2 >> 0x1f;
  if (0 < iVar2) {
    iVar5 = iVar2 / 0x4b0 + iVar3;
    iVar4 = iVar2 + (iVar5 - (iVar5 >> 0x1f)) * -0x4b0;
    iVar4 = iVar4 / 100 + (iVar4 >> 0x1f);
    iVar3 = iVar2 / 100 + iVar3;
    return (double)(*(float *)(&DAT_8039c4d0 + (iVar2 + (iVar3 - (iVar3 >> 0x1f)) * -100) * 4) *
                   *(float *)(&DAT_8039c660 + (iVar5 - (iVar5 >> 0x1f)) * 4) *
                   *(float *)(&DAT_8039c690 + (iVar4 - (iVar4 >> 0x1f)) * 4));
  }
  if (-1 < iVar2) {
    return (double)DAT_80348b38;
  }
  iVar3 = iVar2 / 100 + iVar3;
  iVar4 = iVar3 - (iVar3 >> 0x1f);
  iVar2 = iVar2 + (iVar3 - (iVar3 >> 0x1f)) * -100;
  if (iVar2 != 0) {
    iVar2 = iVar2 + 100;
    iVar4 = iVar4 + -1;
  }
  return (double)(*(float *)(&DAT_8039c6c0 + iVar4 * -4) * *(float *)(&DAT_8039c4d0 + iVar2 * 4));
}



// ===== 802dcf84 FUN_802dcf84 =====

void FUN_802dcf84(int param_1)

{
  int iVar1;
  
  *(float *)(param_1 + 0x24) =
       (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(param_1 + 0x18) + 2)) -
              DAT_80348b40) / DAT_80348b3c;
  iVar1 = ((uint)*(byte *)(param_1 + 0xd) - (uint)**(byte **)(param_1 + 0x10)) * 100;
  *(int *)(param_1 + 0x28) = iVar1;
  *(int *)(param_1 + 0x28) = (iVar1 + *(short *)(*(byte **)(param_1 + 0x10) + 2)) * 0x10000;
  return;
}



// ===== 802dcfec FUN_802dcfec =====

void FUN_802dcfec(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = FUN_802dce74(param_1);
  iVar1 = FUN_802558e4((double)(DAT_80348b48 * (float)((double)*(float *)(param_1 + 0x24) * dVar3)))
  ;
  *(undefined2 *)(*(int *)(param_1 + 4) + 0x30) = 1;
  iVar2 = *(int *)(param_1 + 4);
  *(short *)(iVar2 + 0xce) = (short)((uint)iVar1 >> 0x10);
  *(short *)(iVar2 + 0xd0) = (short)iVar1;
  *(undefined2 *)(iVar2 + 0xd2) = 0;
  *(undefined2 *)(iVar2 + 0xd4) = 0;
  *(undefined2 *)(iVar2 + 0xd6) = 0;
  *(undefined2 *)(iVar2 + 0xd8) = 0;
  *(undefined2 *)(iVar2 + 0xda) = 0;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) & 0xfffdffff;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) | 0x10001;
  return;
}



// ===== 802dd088 FUN_802dd088 =====

void FUN_802dd088(int param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = FUN_802dce74(param_1);
  iVar1 = FUN_802558e4((double)(DAT_80348b48 * (float)((double)*(float *)(param_1 + 0x24) * dVar2)))
  ;
  *(int *)(*(int *)(param_1 + 4) + 0xce) = iVar1;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) | 0x20000;
  return;
}



// ===== 802dd518 FUN_802dd518 =====

/* WARNING: Removing unreachable block (ram,0x802dd534) */

void FUN_802dd518(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = **(ushort **)(param_1 + 0x18);
  if (uVar1 == 1) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 8);
      iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      *(undefined4 *)(iVar5 + 0x96) = 10;
      *(int *)(iVar5 + 0x9a) = iVar4;
      *(int *)(iVar5 + 0x9e) = iVar4 + iVar6 + -1;
      *(int *)(iVar5 + 0xa2) = iVar4;
      *(undefined4 *)(iVar5 + 0xa6) = 0;
      *(undefined4 *)(iVar5 + 0xaa) = 0;
      *(undefined4 *)(iVar5 + 0xae) = 0;
      *(undefined4 *)(iVar5 + 0xb2) = 0;
      *(undefined4 *)(iVar5 + 0xb6) = 0;
      *(undefined4 *)(iVar5 + 0xba) = 0;
      *(undefined4 *)(iVar5 + 0xbe) = 0;
      *(undefined4 *)(iVar5 + 0xc2) = 0;
      *(undefined4 *)(iVar5 + 0xc6) = 0x8000000;
      *(undefined4 *)(iVar5 + 0xca) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 1;
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      iVar6 = iVar7 + *(int *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0x96) = 0x1000a;
      *(int *)(iVar5 + 0x9a) = iVar6;
      *(int *)(iVar5 + 0x9e) = iVar6 + iVar4 + -1;
      *(int *)(iVar5 + 0xa2) = iVar7;
      *(undefined4 *)(iVar5 + 0xa6) = 0;
      *(undefined4 *)(iVar5 + 0xaa) = 0;
      *(undefined4 *)(iVar5 + 0xae) = 0;
      *(undefined4 *)(iVar5 + 0xb2) = 0;
      *(undefined4 *)(iVar5 + 0xb6) = 0;
      *(undefined4 *)(iVar5 + 0xba) = 0;
      *(undefined4 *)(iVar5 + 0xbe) = 0;
      *(undefined4 *)(iVar5 + 0xc2) = 0;
      *(undefined4 *)(iVar5 + 0xc6) = 0x8000000;
      *(undefined4 *)(iVar5 + 0xca) = 0;
    }
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
    return;
  }
  if (uVar1 == 0) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
      uVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8) - 1;
      iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x24) + *(int *)(*(int *)(param_1 + 0x18) + 4);
      *(undefined4 *)(iVar5 + 0x96) = 0;
      *(int *)(iVar5 + 0x9a) = iVar6;
      *(uint *)(iVar5 + 0x9e) =
           uVar2 % 0xe + iVar6 + ((uint)((ulonglong)uVar2 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
      *(int *)(iVar5 + 0xa2) = iVar6 + 2;
      *(undefined4 *)(iVar5 + 0xa6) = *puVar3;
      *(undefined4 *)(iVar5 + 0xaa) = puVar3[1];
      *(undefined4 *)(iVar5 + 0xae) = puVar3[2];
      *(undefined4 *)(iVar5 + 0xb2) = puVar3[3];
      *(undefined4 *)(iVar5 + 0xb6) = puVar3[4];
      *(undefined4 *)(iVar5 + 0xba) = puVar3[5];
      *(undefined4 *)(iVar5 + 0xbe) = puVar3[6];
      *(undefined4 *)(iVar5 + 0xc2) = puVar3[7];
      *(undefined4 *)(iVar5 + 0xc6) = puVar3[8];
      *(undefined4 *)(iVar5 + 0xca) = puVar3[9];
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
    uVar2 = *(uint *)(iVar6 + 8);
    uVar8 = (uVar2 + *(int *)(iVar6 + 0xc)) - 1;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x24) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    *(undefined4 *)(iVar5 + 0x96) = 0x10000;
    *(uint *)(iVar5 + 0x9a) =
         uVar2 % 0xe + iVar6 + ((uint)((ulonglong)uVar2 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    *(uint *)(iVar5 + 0x9e) =
         uVar8 % 0xe + iVar6 + ((uint)((ulonglong)uVar8 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    *(int *)(iVar5 + 0xa2) = iVar6 + 2;
    *(undefined4 *)(iVar5 + 0xa6) = *puVar3;
    *(undefined4 *)(iVar5 + 0xaa) = puVar3[1];
    *(undefined4 *)(iVar5 + 0xae) = puVar3[2];
    *(undefined4 *)(iVar5 + 0xb2) = puVar3[3];
    *(undefined4 *)(iVar5 + 0xb6) = puVar3[4];
    *(undefined4 *)(iVar5 + 0xba) = puVar3[5];
    *(undefined4 *)(iVar5 + 0xbe) = puVar3[6];
    *(undefined4 *)(iVar5 + 0xc2) = puVar3[7];
    *(undefined4 *)(iVar5 + 0xc6) = puVar3[8];
    *(undefined4 *)(iVar5 + 0xca) = puVar3[9];
    *(undefined2 *)(iVar5 + 0xdc) = *(undefined2 *)(puVar3 + 10);
    *(undefined2 *)(iVar5 + 0xde) = *(undefined2 *)((int)puVar3 + 0x2a);
    *(undefined2 *)(iVar5 + 0xe0) = *(undefined2 *)(puVar3 + 0xb);
    *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x48400;
    return;
  }
  if (2 < uVar1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar6 + 8) + *(int *)(iVar6 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    *(undefined4 *)(iVar5 + 0x96) = 0x19;
    *(int *)(iVar5 + 0x9a) = iVar4;
    *(int *)(iVar5 + 0x9e) = iVar4 + iVar6 + -1;
    *(int *)(iVar5 + 0xa2) = iVar4;
    *(undefined4 *)(iVar5 + 0xa6) = 0;
    *(undefined4 *)(iVar5 + 0xaa) = 0;
    *(undefined4 *)(iVar5 + 0xae) = 0;
    *(undefined4 *)(iVar5 + 0xb2) = 0;
    *(undefined4 *)(iVar5 + 0xb6) = 0;
    *(undefined4 *)(iVar5 + 0xba) = 0;
    *(undefined4 *)(iVar5 + 0xbe) = 0;
    *(undefined4 *)(iVar5 + 0xc2) = 0;
    *(undefined4 *)(iVar5 + 0xc6) = 0x1000000;
    *(undefined4 *)(iVar5 + 0xca) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 1;
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 4);
    iVar6 = iVar7 + *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar5 + 0x96) = 0x10019;
    *(int *)(iVar5 + 0x9a) = iVar6;
    *(int *)(iVar5 + 0x9e) = iVar6 + iVar4 + -1;
    *(int *)(iVar5 + 0xa2) = iVar7;
    *(undefined4 *)(iVar5 + 0xa6) = 0;
    *(undefined4 *)(iVar5 + 0xaa) = 0;
    *(undefined4 *)(iVar5 + 0xae) = 0;
    *(undefined4 *)(iVar5 + 0xb2) = 0;
    *(undefined4 *)(iVar5 + 0xb6) = 0;
    *(undefined4 *)(iVar5 + 0xba) = 0;
    *(undefined4 *)(iVar5 + 0xbe) = 0;
    *(undefined4 *)(iVar5 + 0xc2) = 0;
    *(undefined4 *)(iVar5 + 0xc6) = 0x1000000;
    *(undefined4 *)(iVar5 + 0xca) = 0;
  }
  *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xffff87ff | 0x8400;
  return;
}



// ===== 802dd554 FUN_802dd554 =====

void FUN_802dd554(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_802dc004(*(int *)(param_1 + 0x18));
  FUN_802dc018(iVar1);
  iVar3 = DAT_80547c1c + iVar1 * 0x4c;
  FUN_802db360(param_1);
  iVar1 = iVar2 + (uint)*(byte *)(iVar3 + 0xc) * 0x200 + (uint)*(byte *)(iVar3 + 0xd) * 4;
  if (*(int *)(iVar1 + 0x408) == iVar3) {
    *(undefined4 *)(iVar1 + 0x408) = 0;
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)(iVar2 + 0x404) = *(int *)(iVar2 + 0x404) + -1;
  return;
}



// ===== 802dd5f8 FUN_802dd5f8 =====

void FUN_802dd5f8(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 3;
  return;
}



// ===== 802dd604 FUN_802dd604 =====

void FUN_802dd604(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_80547c1c + param_1 * 0x4c;
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    if ((*(int *)(iVar2 + 0x20) == 0) && (*(short *)(*(int *)(iVar2 + 4) + 0x38) == 0)) {
      iVar1 = iVar3 + (uint)*(byte *)(iVar2 + 0xc) * 0x200 + (uint)*(byte *)(iVar2 + 0xd) * 4;
      if (*(int *)(iVar1 + 0x408) == iVar2) {
        *(undefined4 *)(iVar1 + 0x408) = 0;
      }
      *(undefined4 *)(iVar2 + 0x30) = 4;
    }
    FUN_802dcc44(iVar2);
    if (*(int *)(iVar2 + 0x30) == 4) {
      *(undefined4 *)(iVar2 + 8) = 0;
      FUN_802db360(*(int *)(iVar2 + 4));
      FUN_802dc040(*(int *)(*(int *)(iVar2 + 4) + 0x18));
      FUN_802434b8(*(int **)(iVar2 + 4));
      *(int *)(iVar3 + 0x404) = *(int *)(iVar3 + 0x404) + -1;
    }
    else {
      FUN_802dcdd4(iVar2);
      FUN_802dd088(iVar2);
    }
  }
  return;
}



// ===== 802dd6f4 FUN_802dd6f4 =====

void FUN_802dd6f4(int param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  bVar1 = *(byte *)param_2[3];
  if (0x7f < bVar1) {
    *(byte *)(param_2 + 4) = bVar1;
    param_2[3] = (int)((byte *)param_2[3] + 1);
  }
  local_28 = *(byte *)(param_2 + 4);
  uVar10 = (uint)local_28;
  if (uVar10 == 0xf7) {
LAB_802dd754:
    bVar1 = *(byte *)param_2[3];
    uVar10 = bVar1 & 0x7f;
    while ((bVar1 & 0x80) != 0) {
      iVar12 = param_2[3];
      param_2[3] = iVar12 + 1;
      bVar1 = *(byte *)(iVar12 + 1);
      uVar10 = uVar10 * 0x80 + (bVar1 & 0x7f);
    }
    param_2[3] = param_2[3] + 1 + uVar10;
  }
  else {
    if (uVar10 < 0xf7) {
      if (uVar10 == 0xf0) goto LAB_802dd754;
    }
    else if (uVar10 == 0xff) {
      bVar1 = *(byte *)param_2[3];
      pbVar11 = (byte *)param_2[3] + 1;
      param_2[3] = (int)pbVar11;
      if (bVar1 == 0x51) {
        bVar1 = *pbVar11;
        while (dVar8 = DAT_80348b60, (bVar1 & 0x80) != 0) {
          iVar12 = param_2[3];
          param_2[3] = iVar12 + 1;
          bVar1 = *(byte *)(iVar12 + 1);
        }
        iVar12 = param_2[3];
        local_20 = 0x43300000;
        param_2[3] = iVar12 + 1;
        fVar7 = DAT_80348b5c;
        fVar4 = DAT_80348b50;
        uVar2 = *(undefined1 *)(iVar12 + 1);
        local_18 = 0x43300000;
        param_2[3] = iVar12 + 2;
        dVar9 = DAT_80348b68;
        uVar3 = *(undefined1 *)(iVar12 + 2);
        param_2[3] = iVar12 + 3;
        fVar6 = DAT_80348b58;
        fVar5 = DAT_80348b54;
        uStack_1c = (uint)CONCAT21(CONCAT11(uVar2,uVar3),*(undefined1 *)(iVar12 + 3));
        param_2[3] = iVar12 + 4;
        fVar4 = fVar4 / (float)((double)CONCAT44(0x43300000,uStack_1c) - dVar8);
        param_2[5] = (int)fVar4;
        uStack_14 = (int)*(short *)(*param_2 + 10) ^ 0x80000000;
        iVar12 = FUN_802558e4((double)(fVar5 * (fVar6 / ((fVar7 / fVar4) /
                                                        (float)((double)CONCAT44(0x43300000,
                                                                                 uStack_14) - dVar9)
                                                        ))));
        param_2[7] = iVar12;
      }
      else if ((bVar1 < 0x51) && (bVar1 == 0x2f)) {
        iVar12 = *param_2;
        *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + -1;
        param_2[9] = 0;
        if (*(int *)(iVar12 + 0xc) == 0) {
          *(undefined4 *)(iVar12 + 0x10) = 1;
        }
      }
      else {
        bVar1 = *(byte *)param_2[3];
        uVar10 = bVar1 & 0x7f;
        while ((bVar1 & 0x80) != 0) {
          iVar12 = param_2[3];
          param_2[3] = iVar12 + 1;
          bVar1 = *(byte *)(iVar12 + 1);
          uVar10 = uVar10 * 0x80 + (bVar1 & 0x7f);
        }
        param_2[3] = param_2[3] + 1 + uVar10;
      }
      goto LAB_802dd988;
    }
    bVar1 = (&DAT_8039c840)[uVar10];
    if (bVar1 == 1) {
      local_27 = *(undefined1 *)param_2[3];
      param_2[3] = param_2[3] + 1;
    }
    else if ((bVar1 != 0) && (bVar1 < 3)) {
      local_27 = *(undefined1 *)param_2[3];
      iVar12 = param_2[3];
      param_2[3] = iVar12 + 1;
      local_26 = *(undefined1 *)(iVar12 + 1);
      param_2[3] = param_2[3] + 1;
    }
    FUN_802dc484(param_1,&local_28);
  }
LAB_802dd988:
  if ((uint)param_2[2] <= (uint)param_2[3]) {
    iVar12 = *param_2;
    *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + -1;
    param_2[9] = 0;
    if (*(int *)(iVar12 + 0xc) == 0) {
      *(undefined4 *)(iVar12 + 0x10) = 1;
    }
  }
  return;
}



// ===== 802dd9d8 FUN_802dd9d8 =====

/* WARNING: Removing unreachable block (ram,0x802ddad4) */
/* WARNING: Removing unreachable block (ram,0x802ddacc) */
/* WARNING: Removing unreachable block (ram,0x802ddac4) */
/* WARNING: Removing unreachable block (ram,0x802ddabc) */
/* WARNING: Removing unreachable block (ram,0x802dda00) */
/* WARNING: Removing unreachable block (ram,0x802dd9f8) */
/* WARNING: Removing unreachable block (ram,0x802dd9f0) */
/* WARNING: Removing unreachable block (ram,0x802dd9e8) */

void FUN_802dd9d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  piVar5 = (int *)uVar11;
  dVar8 = (double)DAT_80348b70;
  piVar6 = (int *)(iVar1 + 0x241c);
  dVar9 = (double)DAT_80348b58;
  dVar10 = (double)DAT_80348b54;
  dVar7 = DAT_80348b68;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    while( true ) {
      iVar3 = piVar5[1];
      piVar4 = piVar5 + 2;
      if (*piVar5 == 0x4d54726b) break;
      piVar5 = (int *)((int)piVar4 + iVar3);
    }
    *piVar6 = iVar1;
    piVar6[1] = (int)piVar4;
    piVar6[2] = (int)piVar4 + iVar3;
    piVar6[3] = (int)piVar4;
    iVar2 = FUN_802558e4((double)(float)(dVar10 * (double)(float)(dVar9 / (double)(float)(dVar8 / (
                                                  double)(float)((double)CONCAT44(0x43300000,
                                                                                  (int)*(short *)(
                                                  iVar1 + 10) ^ 0x80000000) - dVar7)))));
    piVar6[6] = iVar2;
    piVar5 = (int *)((int)piVar4 + iVar3);
    piVar6[9] = 0;
    piVar6 = piVar6 + 10;
  }
  FUN_80255a50();
  return;
}



// ===== 802ddaf4 FUN_802ddaf4 =====

/* WARNING: Removing unreachable block (ram,0x802ddb40) */

void FUN_802ddaf4(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  uVar2 = *(ushort *)(param_2 + 10);
  *(ushort *)(param_1 + 8) = uVar2;
  iVar3 = iVar3 + param_2 + 8;
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 0xc);
  if (sVar1 == 1) {
    FUN_802dd9d8(param_1,iVar3,(uint)uVar2);
  }
  else if (sVar1 == 0) {
    *(undefined2 *)(param_1 + 8) = 1;
    FUN_802dd9d8(param_1,iVar3,1);
  }
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_1 + 8);
  return;
}



// ===== 802ddb80 FUN_802ddb80 =====

void FUN_802ddb80(void)

{
  if (DAT_805480ec == 0) {
    DAT_805480ec = 1;
    DAT_805480e8 = 0;
    return;
  }
  return;
}



// ===== 802ddba8 FUN_802ddba8 =====

void FUN_802ddba8(void)

{
  DAT_805480e8 = 0;
  DAT_805480ec = 0;
  return;
}



// ===== 802ddbc0 FUN_802ddbc0 =====

void FUN_802ddbc0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  puVar6 = DAT_805480e8;
  if (DAT_805480ec != 0) {
    for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
      if (puVar6[1] - 1 < 2) {
        piVar7 = puVar6 + 0x907;
        for (uVar5 = 0; uVar5 < *(ushort *)(puVar6 + 2); uVar5 = uVar5 + 1) {
          if (piVar7[9] - 1U < 2) {
            uVar4 = piVar7[7];
            if (uVar4 < (uint)piVar7[8]) {
              piVar7[8] = piVar7[8] - uVar4;
            }
            else {
              while ((uint)piVar7[8] <= uVar4) {
                uVar4 = uVar4 - piVar7[8];
                FUN_802dd6f4((int)(puVar6 + 5),piVar7);
                if (piVar7[9] == 0) break;
                bVar1 = *(byte *)piVar7[3];
                uVar3 = bVar1 & 0x7f;
                while ((bVar1 & 0x80) != 0) {
                  iVar2 = piVar7[3];
                  piVar7[3] = iVar2 + 1;
                  bVar1 = *(byte *)(iVar2 + 1);
                  uVar3 = uVar3 * 0x80 + (bVar1 & 0x7f);
                }
                piVar7[3] = piVar7[3] + 1;
                piVar7[8] = uVar3 << 0x10;
              }
              piVar7[8] = piVar7[8] - uVar4;
            }
          }
          piVar7 = piVar7 + 10;
        }
      }
      if (puVar6[4] != 0) {
        if (puVar6[1] == 2) {
          FUN_802dde6c();
          FUN_802dde6c();
        }
        else {
          FUN_802dde6c();
        }
      }
    }
  }
  return;
}



// ===== 802ddd44 FUN_802ddd44 =====

void FUN_802ddd44(int *param_1,int param_2,int *param_3,int param_4)

{
  FUN_802dc254(param_1 + 5,param_3,param_4);
  param_1[1] = 0;
  FUN_802ddaf4((int)param_1,param_2);
  FUN_8022c2b0();
  if (DAT_805480e8 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    *param_1 = (int)DAT_805480e8;
  }
  DAT_805480e8 = param_1;
  FUN_8022c2d8();
  return;
}



// ===== 802dddd4 FUN_802dddd4 =====

void FUN_802dddd4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_80255a08();
  FUN_8022c2b0();
  puVar2 = DAT_805480e8;
  DAT_805480e8 = (undefined4 *)0x0;
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar2 != puVar1) {
      FUN_8022c2b0();
      if (DAT_805480e8 == (undefined4 *)0x0) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = DAT_805480e8;
      }
      DAT_805480e8 = puVar2;
      FUN_8022c2d8();
    }
    puVar2 = puVar3;
  }
  FUN_8022c2d8();
  FUN_802dc3dc();
  FUN_80255a54();
  return;
}



// ===== 802dde6c FUN_802dde6c =====

void FUN_802dde6c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  byte local_28 [40];
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (iVar3 != 3) {
    if (2 < iVar3) goto LAB_802ddf88;
    if (iVar3 != 0) {
      if (-1 < iVar3) {
        if (*(int *)(iVar2 + 4) == 0) {
          FUN_8022c2b0();
          iVar6 = iVar2 + 0x241c;
          for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar2 + 8); iVar7 = iVar7 + 1) {
            *(byte **)(iVar6 + 0xc) = *(byte **)(iVar6 + 4);
            *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x18);
            bVar1 = **(byte **)(iVar6 + 4);
            uVar5 = bVar1 & 0x7f;
            while ((bVar1 & 0x80) != 0) {
              pbVar4 = (byte *)(*(int *)(iVar6 + 0xc) + 1);
              *(byte **)(iVar6 + 0xc) = pbVar4;
              bVar1 = *pbVar4;
              uVar5 = uVar5 * 0x80 + (bVar1 & 0x7f);
            }
            *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
            *(uint *)(iVar6 + 0x20) = uVar5 << 0x10;
            *(undefined4 *)(iVar6 + 0x24) = 1;
            iVar6 = iVar6 + 0x28;
          }
          *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 8);
          FUN_8022c2d8();
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      goto LAB_802ddf88;
    }
  }
  iVar6 = 0;
  do {
    FUN_8022c2b0();
    local_28[0] = (byte)iVar6 | 0xb0;
    local_28[1] = 0x7b;
    local_28[2] = 0;
    FUN_802dc484(iVar2 + 0x14,local_28);
    FUN_8022c2d8();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10);
LAB_802ddf88:
  *(int *)(iVar2 + 4) = iVar3;
  FUN_80255a54();
  return;
}



// ===== 802ddfa4 FUN_802ddfa4 =====

undefined4 FUN_802ddfa4(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 802ddfac FUN_802ddfac =====

void FUN_802ddfac(int param_1,int param_2)

{
  FUN_802dc4d4(param_1 + 0x14,param_2);
  return;
}



// ===== 802ddfb4 FUN_802ddfb4 =====

void FUN_802ddfb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_stack_fffffff8;
  
  if (*param_9 != 0x20af30) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ef8,0x19,
                 s_invalid_version_number_for_textu_8039c940,param_12,param_13,param_14,param_15,
                 param_16,in_stack_fffffff8);
  }
  param_9[2] = param_9[2] + (int)param_9;
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)param_9[1]; uVar2 = uVar2 + 1) {
    iVar3 = (uVar2 & 0xffff) * 8;
    iVar1 = *(int *)(param_9[2] + iVar3);
    if (iVar1 != 0) {
      *(int *)(param_9[2] + iVar3) = (int)param_9 + iVar1;
      iVar1 = *(int *)(param_9[2] + iVar3);
      if (*(char *)(iVar1 + 0x23) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_9 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_9[2] + iVar3) + 0x23) = 1;
      }
    }
    iVar1 = *(int *)(param_9[2] + iVar3 + 4);
    if (iVar1 != 0) {
      *(int *)(param_9[2] + iVar3 + 4) = (int)param_9 + iVar1;
      iVar1 = *(int *)(param_9[2] + iVar3 + 4);
      if (*(char *)(iVar1 + 2) == '\0') {
        *(int *)(iVar1 + 8) = (int)param_9 + *(int *)(iVar1 + 8);
        *(undefined1 *)(*(int *)(param_9[2] + iVar3 + 4) + 2) = 1;
      }
    }
  }
  return;
}



// ===== 802de0c8 FUN_802de0c8 =====

int FUN_802de0c8(int param_1,uint param_2)

{
  return *(int *)(param_1 + 8) +
         (param_2 - (param_2 / *(uint *)(param_1 + 4)) * *(uint *)(param_1 + 4)) * 8;
}



// ===== 802de0e8 FUN_802de0e8 =====

int FUN_802de0e8(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_80570f00 < 0) {
    DAT_80570f00 = FUN_8026f5f8(&DAT_80570f08,0);
    if (DAT_80570f00 < 0) {
      iVar1 = DAT_80570f00;
    }
  }
  return iVar1;
}



// ===== 802de13c FUN_802de13c =====

int FUN_802de13c(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((-1 < DAT_80570f00) && (iVar1 = FUN_8026f7d8(DAT_80570f00), iVar1 == 0)) {
    DAT_80570f00 = -1;
  }
  return iVar1;
}



// ===== 802de184 FUN_802de184 =====

undefined4 FUN_802de184(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  puStack_30 = &uStack_100;
  if (DAT_80570f00 < 0) {
    uVar1 = 0xfffffc07;
  }
  else if ((param_3 & 0x1f) == 0) {
    uStack_2c = 8;
    uStack_24 = 0xd8;
    uStack_100 = param_1;
    uStack_fc = param_2;
    uStack_28 = param_3;
    uVar1 = FUN_802702d4(DAT_80570f00,8,2,0,(int)&puStack_30);
    DAT_80570f00 = -1;
  }
  else {
    uVar1 = 0xfffffc07;
  }
  return uVar1;
}



// ===== 802de218 FUN_802de218 =====

int FUN_802de218(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int aiStack_100 [44];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  
  puStack_50 = &uStack_120;
  piStack_48 = aiStack_100;
  if ((DAT_80570f00 < 0) || (param_4 == (int *)0x0)) {
    return -0x3f9;
  }
  if ((param_3 & 0x1f) != 0) {
    return -0x3f9;
  }
  uStack_120 = param_1;
  uStack_11c = param_2;
  if (param_3 == 0) {
    uStack_4c = 8;
    uStack_44 = 4;
    iVar1 = FUN_802701f8(DAT_80570f00,0x12,1,1,(int)&puStack_50);
    if (iVar1 == 0) {
      *param_4 = aiStack_100[0];
      return 0;
    }
    return iVar1;
  }
  aiStack_100[0] = *param_4;
  if (aiStack_100[0] == 0) {
    return -0x3f9;
  }
  uStack_4c = 8;
  uStack_44 = 4;
  iStack_3c = *param_4 * 0xd8;
  uStack_40 = param_3;
  iVar1 = FUN_802701f8(DAT_80570f00,0x13,2,1,(int)&puStack_50);
  return iVar1;
}



// ===== 802de330 FUN_802de330 =====

undefined4 FUN_802de330(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint auStack_30 [3];
  undefined4 uStack_24;
  
  if ((DAT_80570f00 < 0) || (param_2 == 0)) {
    return 0xfffffc07;
  }
  if (((param_1 & 0x1f) != 0) || ((param_2 & 0x1f) != 0)) {
    return 0xfffffc07;
  }
  if (param_1 == 0) {
    auStack_30[1] = 0;
  }
  else {
    auStack_30[1] = 0x2a4;
  }
  uStack_24 = 0xd8;
  auStack_30[0] = param_1;
  auStack_30[2] = param_2;
  uVar1 = FUN_802701f8(DAT_80570f00,0x1b,1,1,(int)auStack_30);
  return uVar1;
}



// ===== 802de3d4 FUN_802de3d4 =====

int FUN_802de3d4(uint param_1,int *param_2)

{
  int iVar1;
  int aiStack_120 [52];
  int *piStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  
  piStack_50 = aiStack_120;
  if ((DAT_80570f00 < 0) || (param_2 == (int *)0x0)) {
    return -0x3f9;
  }
  if ((param_1 & 0x1f) != 0) {
    return -0x3f9;
  }
  if (param_1 == 0) {
    uStack_4c = 4;
    iVar1 = FUN_802701f8(DAT_80570f00,0x39,0,1,(int)&piStack_50);
    if (iVar1 == 0) {
      *param_2 = aiStack_120[0];
      return 0;
    }
    return iVar1;
  }
  aiStack_120[0] = *param_2;
  if (aiStack_120[0] == 0) {
    return -0x3f9;
  }
  uStack_4c = 4;
  iStack_44 = *param_2;
  uStack_48 = param_1;
  iVar1 = FUN_802701f8(DAT_80570f00,0x3a,1,1,(int)&piStack_50);
  return iVar1;
}



// ===== 802de4c4 FUN_802de4c4 =====

int FUN_802de4c4(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int aiStack_100 [44];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  
  puStack_50 = &uStack_120;
  piStack_48 = aiStack_100;
  if ((DAT_80570f00 < 0) || (param_4 == (int *)0x0)) {
    return -0x3f9;
  }
  if ((param_3 & 0x1f) != 0) {
    return -0x3f9;
  }
  uStack_120 = param_1;
  uStack_11c = param_2;
  if (param_3 == 0) {
    uStack_4c = 8;
    uStack_44 = 4;
    iVar1 = FUN_802701f8(DAT_80570f00,0x14,1,1,(int)&puStack_50);
    if (iVar1 == 0) {
      *param_4 = aiStack_100[0];
      return 0;
    }
    return iVar1;
  }
  aiStack_100[0] = *param_4;
  if (aiStack_100[0] == 0) {
    return -0x3f9;
  }
  uStack_4c = 8;
  uStack_44 = 4;
  iStack_3c = *param_4;
  uStack_40 = param_3;
  iVar1 = FUN_802701f8(DAT_80570f00,0x15,2,1,(int)&puStack_50);
  return iVar1;
}



// ===== 802de5d8 FUN_802de5d8 =====

undefined4 FUN_802de5d8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  puStack_30 = &uStack_100;
  if ((DAT_80570f00 < 0) || (param_3 == 0)) {
    return 0xfffffc07;
  }
  if ((param_3 & 0x1f) == 0) {
    uStack_2c = 8;
    uStack_24 = 0x1e;
    uStack_100 = param_1;
    uStack_fc = param_2;
    uStack_28 = param_3;
    uVar1 = FUN_802701f8(DAT_80570f00,0x1d,1,1,(int)&puStack_30);
    return uVar1;
  }
  return 0xfffffc07;
}



// ===== 802de670 FUN_802de670 =====

int FUN_802de670(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  
  if ((DAT_80570f00 < 0) || (param_1 == (undefined4 *)0x0)) {
    iVar1 = -0x3f9;
  }
  else {
    puStack_50 = &uStack_120;
    uStack_4c = 8;
    iVar1 = FUN_802701f8(DAT_80570f00,0x20,0,1,(int)&puStack_50);
    if (iVar1 == 0) {
      param_1[1] = uStack_11c;
      *param_1 = uStack_120;
    }
  }
  return iVar1;
}



// ===== 802de708 FUN_802de708 =====

undefined4 FUN_802de708(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int aiStack_100 [44];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  
  puStack_50 = &uStack_120;
  piStack_40 = aiStack_100;
  if (DAT_80570f00 < 0) {
    uVar1 = 0xfffffc07;
  }
  else if ((param_3 & 0x1f) == 0) {
    uStack_4c = 8;
    if (param_3 == 0) {
      uStack_48 = 0;
      iStack_44 = 0;
    }
    else {
      iStack_44 = *param_4 << 3;
      aiStack_100[0] = *param_4;
      uStack_48 = param_3;
    }
    uStack_3c = 4;
    uStack_120 = param_1;
    uStack_11c = param_2;
    uVar1 = FUN_802701f8(DAT_80570f00,0x16,1,2,(int)&puStack_50);
    *param_4 = aiStack_100[0];
  }
  else {
    uVar1 = 0xfffffc07;
  }
  return uVar1;
}



// ===== 802de7dc FUN_802de7dc =====

void FUN_802de7dc(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 10) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== 802de7f4 FUN_802de7f4 =====

void FUN_802de7f4(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10));
    puVar2[1] = 0;
    *puVar2 = 0;
    *param_1 = param_2;
    param_1[1] = param_2;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  piVar1 = (int *)((uint)*(ushort *)((int)param_1 + 10) + param_2);
  *piVar1 = param_1[1];
  piVar1[1] = 0;
  *(int *)(param_1[1] + (uint)*(ushort *)((int)param_1 + 10) + 4) = param_2;
  param_1[1] = param_2;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}



// ===== 802de864 FUN_802de864 =====

void FUN_802de864(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == 0) {
    if (*param_1 == 0) {
      puVar3 = (undefined4 *)(param_3 + (uint)*(ushort *)((int)param_1 + 10));
      puVar3[1] = 0;
      *puVar3 = 0;
      *param_1 = param_3;
      param_1[1] = param_3;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      return;
    }
    piVar1 = (int *)((uint)*(ushort *)((int)param_1 + 10) + param_3);
    *piVar1 = param_1[1];
    piVar1[1] = 0;
    *(int *)(param_1[1] + (uint)*(ushort *)((int)param_1 + 10) + 4) = param_3;
    param_1[1] = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  if (param_2 != *param_1) {
    uVar2 = (uint)*(ushort *)((int)param_1 + 10);
    iVar4 = *(int *)(param_2 + uVar2);
    *(int *)(param_3 + uVar2) = iVar4;
    *(int *)(param_3 + uVar2 + 4) = param_2;
    *(int *)(iVar4 + uVar2 + 4) = param_3;
    *(int *)(param_2 + (uint)*(ushort *)((int)param_1 + 10)) = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  if (*param_1 == 0) {
    puVar3 = (undefined4 *)(param_3 + (uint)*(ushort *)((int)param_1 + 10));
    puVar3[1] = 0;
    *puVar3 = 0;
    *param_1 = param_3;
    param_1[1] = param_3;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    return;
  }
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)param_1 + 10) + param_3);
  *puVar3 = 0;
  puVar3[1] = *param_1;
  *(int *)(*param_1 + (uint)*(ushort *)((int)param_1 + 10)) = param_3;
  *param_1 = param_3;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}



// ===== 802de984 FUN_802de984 =====

void FUN_802de984(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = (uint)*(ushort *)((int)param_1 + 10);
  puVar2 = (undefined4 *)(param_2 + uVar1);
  if (*(int *)(param_2 + uVar1) == 0) {
    *param_1 = puVar2[1];
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + uVar1) + uVar1 + 4) = puVar2[1];
  }
  if (puVar2[1] == 0) {
    param_1[1] = *puVar2;
  }
  else {
    *(undefined4 *)(puVar2[1] + (uint)*(ushort *)((int)param_1 + 10)) = *puVar2;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  return;
}



// ===== 802de9f0 FUN_802de9f0 =====

undefined4 FUN_802de9f0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return *param_1;
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)((int)param_1 + 10) + 4);
}



// ===== 802dea10 FUN_802dea10 =====

undefined4 FUN_802dea10(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return *(undefined4 *)(param_2 + (uint)*(ushort *)(param_1 + 10));
}



// ===== 802dea2c FUN_802dea2c =====

int * FUN_802dea2c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    while (piVar2 != param_1 + 1) {
      piVar3 = (int *)*piVar2;
      puVar1 = (undefined4 *)piVar2[1];
      piVar3[1] = (int)puVar1;
      *puVar1 = piVar3;
      *param_1 = *param_1 + -1;
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2 = piVar3;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802deab0 FUN_802deab0 =====

undefined4 * FUN_802deab0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)*param_2;
  puVar3 = (undefined4 *)*param_2;
  while (puVar3 != puVar2) {
    puVar4 = (undefined4 *)*puVar3;
    puVar1 = (undefined4 *)puVar3[1];
    puVar4[1] = puVar1;
    *puVar1 = puVar4;
    *param_1 = *param_1 + -1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar4;
  }
  return puVar2;
}



// ===== 802deaf8 FUN_802deaf8 =====

void FUN_802deaf8(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)param_1[1];
  while (piVar2 != param_1 + 1) {
    piVar3 = (int *)*piVar2;
    puVar1 = (undefined4 *)piVar2[1];
    piVar3[1] = (int)puVar1;
    *puVar1 = piVar3;
    *param_1 = *param_1 + -1;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2 = piVar3;
  }
  return;
}



// ===== 802deb3c FUN_802deb3c =====

void FUN_802deb3c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*param_1 == 0) {
    return;
  }
  piVar5 = (int *)param_1[1];
  piVar3 = param_1 + 1;
  param_1[2] = (int)piVar3;
  *param_1 = 0;
  param_1[1] = (int)piVar3;
  while (piVar5 != piVar3) {
    piVar1 = (int *)*piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    iVar2 = param_1[1];
    puVar4 = *(undefined4 **)(iVar2 + 4);
    *piVar5 = iVar2;
    piVar5[1] = (int)puVar4;
    *(int **)(iVar2 + 4) = piVar5;
    *puVar4 = piVar5;
    *param_1 = *param_1 + 1;
    piVar5 = piVar1;
  }
  return;
}



// ===== 802deba4 FUN_802deba4 =====

int * FUN_802deba4(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_2;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *param_3 = iVar1;
  param_3[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = param_3;
  *puVar2 = param_3;
  *param_1 = *param_1 + 1;
  return param_3;
}



// ===== 802debd0 FUN_802debd0 =====

int FUN_802debd0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = *param_1 + -1;
  *param_2 = 0;
  param_2[1] = 0;
  return iVar2;
}



// ===== 802dec00 FUN_802dec00 =====

uint FUN_802dec00(int *param_1,int param_2,uint param_3,uint param_4)

{
  if (*param_1 != param_2) {
    return 0;
  }
  if (*(short *)(param_1 + 1) != -0x101) {
    return 0;
  }
  if (*(ushort *)((int)param_1 + 6) != param_3) {
    return 0;
  }
  if ((uint)param_1[2] < (param_4 & 0xffff) * 8 + 0x10) {
    return 0;
  }
  return ((uint)*(ushort *)((int)param_1 + 0xe) | ~param_4) -
         (*(ushort *)((int)param_1 + 0xe) - param_4 >> 1) >> 0x1f;
}



// ===== 802ded84 FUN_802ded84 =====

void FUN_802ded84(undefined4 *param_1)

{
  *param_1 = &DAT_8039c984;
  return;
}



// ===== 802ded94 FUN_802ded94 =====

int FUN_802ded94(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802dedd4 FUN_802dedd4 =====

/* WARNING: Removing unreachable block (ram,0x802deee0) */
/* WARNING: Removing unreachable block (ram,0x802deed8) */
/* WARNING: Removing unreachable block (ram,0x802dedec) */
/* WARNING: Removing unreachable block (ram,0x802dede4) */

undefined4 FUN_802dedd4(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (param_2 == 10) {
    iVar4 = *param_3;
    dVar7 = (double)(float)param_3[2];
    dVar6 = (double)*(float *)(iVar4 + 0x30);
    dVar5 = FUN_802e22c4(iVar4);
    *(float *)(iVar4 + 0x2c) = (float)dVar7;
    uVar2 = 3;
    *(float *)(iVar4 + 0x30) = (float)(dVar6 + dVar5);
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar4 = *param_3;
    uVar3 = *(uint *)(iVar4 + 0x58);
    if (0 < (int)uVar3) {
      if (*(char *)(iVar4 + 0x43) == '\0') {
        dVar5 = FUN_802e195c(iVar4);
      }
      else {
        dVar5 = (double)*(float *)(iVar4 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar5);
      *(float *)(iVar4 + 0x2c) =
           (float)param_3[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar4 + 0x2c) - (float)param_3[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802def04 FUN_802def04 =====

/* WARNING: Removing unreachable block (ram,0x802df0cc) */
/* WARNING: Removing unreachable block (ram,0x802df0c4) */
/* WARNING: Removing unreachable block (ram,0x802def1c) */
/* WARNING: Removing unreachable block (ram,0x802def14) */

void FUN_802def04(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *extraout_r4;
  int iVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar7 = *param_4;
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    iVar9 = *param_4;
    dVar12 = (double)(float)param_4[2];
    dVar11 = (double)*(float *)(iVar9 + 0x30);
    dVar10 = FUN_802e22c4(iVar9);
    *(float *)(iVar9 + 0x2c) = (float)dVar12;
    *(float *)(iVar9 + 0x30) = (float)(dVar11 + dVar10);
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    dVar11 = (double)*(float *)(iVar7 + 0x30);
    dVar10 = FUN_802e19bc(*param_4);
    fVar1 = (float)(dVar11 + dVar10);
    fVar4 = extraout_r4[1];
    fVar2 = *extraout_r4;
    fVar3 = extraout_r4[2];
    fVar5 = fVar4;
    if (fVar1 - fVar4 < 0.0) {
      fVar5 = fVar1;
    }
    fVar6 = fVar3;
    if (fVar3 - fVar2 < 0.0) {
      fVar6 = fVar2;
      fVar2 = fVar3;
    }
    if (fVar1 - fVar4 < 0.0) {
      fVar1 = fVar4;
    }
    extraout_r4[1] = fVar5;
    *extraout_r4 = fVar2;
    extraout_r4[2] = fVar6;
    extraout_r4[3] = fVar1;
  }
  else if ((param_3 < 10) && (8 < param_3)) {
    iVar7 = *param_4;
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    iVar9 = *param_4;
    uVar8 = *(uint *)(iVar9 + 0x58);
    if (0 < (int)uVar8) {
      if (*(char *)(iVar9 + 0x43) == '\0') {
        dVar10 = FUN_802e195c(iVar9);
      }
      else {
        dVar10 = (double)*(float *)(iVar9 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar10);
      *(float *)(iVar9 + 0x2c) =
           (float)param_4[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar9 + 0x2c) - (float)param_4[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    dVar11 = FUN_802e19bc(iVar7);
    dVar10 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar11 = (double)(float)(dVar10 + dVar11);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar12 = dVar11;
    if ((float)(dVar11 - dVar10) < 0.0) {
      dVar12 = dVar10;
      dVar10 = dVar11;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar10;
    extraout_r4[3] = (float)dVar12;
  }
  FUN_80255a58();
  return;
}



// ===== 802df0ec FUN_802df0ec =====

void FUN_802df0ec(undefined4 *param_1)

{
  *param_1 = &DAT_8039c970;
  return;
}



// ===== 802df0fc FUN_802df0fc =====

int FUN_802df0fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802df13c FUN_802df13c =====

/* WARNING: Removing unreachable block (ram,0x802df248) */
/* WARNING: Removing unreachable block (ram,0x802df240) */
/* WARNING: Removing unreachable block (ram,0x802df154) */
/* WARNING: Removing unreachable block (ram,0x802df14c) */

undefined4 FUN_802df13c(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (param_2 == 10) {
    iVar4 = *param_3;
    dVar7 = (double)(float)param_3[2];
    dVar6 = (double)*(float *)(iVar4 + 0x30);
    dVar5 = FUN_802e242c(iVar4);
    *(float *)(iVar4 + 0x2c) = (float)dVar7;
    uVar2 = 3;
    *(float *)(iVar4 + 0x30) = (float)(dVar6 + dVar5);
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar4 = *param_3;
    uVar3 = *(uint *)(iVar4 + 0x58);
    if (0 < (int)uVar3) {
      if (*(char *)(iVar4 + 0x43) == '\0') {
        dVar5 = FUN_802e195c(iVar4);
      }
      else {
        dVar5 = (double)*(float *)(iVar4 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar5);
      *(float *)(iVar4 + 0x2c) =
           (float)param_3[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar4 + 0x2c) - (float)param_3[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802df26c FUN_802df26c =====

/* WARNING: Removing unreachable block (ram,0x802df434) */
/* WARNING: Removing unreachable block (ram,0x802df42c) */
/* WARNING: Removing unreachable block (ram,0x802df284) */
/* WARNING: Removing unreachable block (ram,0x802df27c) */

void FUN_802df26c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *extraout_r4;
  int iVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  if (param_3 == 10) {
    iVar7 = *param_4;
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    iVar9 = *param_4;
    dVar12 = (double)(float)param_4[2];
    dVar11 = (double)*(float *)(iVar9 + 0x30);
    dVar10 = FUN_802e242c(iVar9);
    *(float *)(iVar9 + 0x2c) = (float)dVar12;
    *(float *)(iVar9 + 0x30) = (float)(dVar11 + dVar10);
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    dVar11 = (double)*(float *)(iVar7 + 0x30);
    dVar10 = FUN_802e19bc(*param_4);
    fVar1 = (float)(dVar11 + dVar10);
    fVar4 = extraout_r4[1];
    fVar2 = *extraout_r4;
    fVar3 = extraout_r4[2];
    fVar5 = fVar4;
    if (fVar1 - fVar4 < 0.0) {
      fVar5 = fVar1;
    }
    fVar6 = fVar3;
    if (fVar3 - fVar2 < 0.0) {
      fVar6 = fVar2;
      fVar2 = fVar3;
    }
    if (fVar1 - fVar4 < 0.0) {
      fVar1 = fVar4;
    }
    extraout_r4[1] = fVar5;
    *extraout_r4 = fVar2;
    extraout_r4[2] = fVar6;
    extraout_r4[3] = fVar1;
  }
  else if ((param_3 < 10) && (8 < param_3)) {
    iVar7 = *param_4;
    *extraout_r4 = *(float *)(iVar7 + 0x2c);
    iVar9 = *param_4;
    uVar8 = *(uint *)(iVar9 + 0x58);
    if (0 < (int)uVar8) {
      if (*(char *)(iVar9 + 0x43) == '\0') {
        dVar10 = FUN_802e195c(iVar9);
      }
      else {
        dVar10 = (double)*(float *)(iVar9 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar10);
      *(float *)(iVar9 + 0x2c) =
           (float)param_4[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar9 + 0x2c) - (float)param_4[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    extraout_r4[2] = *(float *)(iVar7 + 0x2c);
    extraout_r4[1] = *(float *)(iVar7 + 0x30);
    dVar11 = FUN_802e19bc(iVar7);
    dVar10 = (double)extraout_r4[1];
    fVar1 = *extraout_r4;
    dVar11 = (double)(float)(dVar10 + dVar11);
    fVar4 = extraout_r4[2];
    fVar2 = fVar4;
    if (fVar4 - fVar1 < 0.0) {
      fVar2 = fVar1;
      fVar1 = fVar4;
    }
    dVar12 = dVar11;
    if ((float)(dVar11 - dVar10) < 0.0) {
      dVar12 = dVar10;
      dVar10 = dVar11;
    }
    *extraout_r4 = fVar1;
    extraout_r4[2] = fVar2;
    extraout_r4[1] = (float)dVar10;
    extraout_r4[3] = (float)dVar12;
  }
  FUN_80255a58();
  return;
}



// ===== 802df470 FUN_802df470 =====

/* WARNING: Removing unreachable block (ram,0x802df4c0) */

uint FUN_802df470(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = *param_1;
    if ((uVar1 < param_1[1] + param_2) + 0x80000000 < 0x80000001) {
      uVar1 = param_1[1] + param_2;
    }
    param_1[1] = uVar1;
  }
  return param_1[1];
}



// ===== 802df4d4 FUN_802df4d4 =====

/* WARNING: Removing unreachable block (ram,0x802df55c) */

void FUN_802df4d4(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 1) {
    if (param_3 < 1) {
      if (-1 < param_3) {
        param_1[1] = 0;
      }
    }
    else if (param_3 < 3) {
      param_1[1] = *param_1;
    }
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = *param_1;
  if ((uVar1 < param_1[1] + param_2) + 0x80000000 < 0x80000001) {
    uVar1 = param_1[1] + param_2;
  }
  param_1[1] = uVar1;
  return;
}



// ===== 802df5cc FUN_802df5cc =====

undefined4 * FUN_802df5cc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *param_1 = &DAT_8039c998;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x1a] = 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[8] = 0;
  param_1[0x19] = param_1;
  iVar1 = FUN_80234874(param_2,(int)(param_1 + 10));
  if (iVar1 != 0) {
    param_1[5] = param_1[0x17];
    FUN_802df4d4(param_1 + 5,0,0);
    *(undefined1 *)((int)param_1 + 0x6d) = 1;
    *(undefined1 *)((int)param_1 + 0x6e) = 1;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  return param_1;
}



// ===== 802df688 FUN_802df688 =====

void FUN_802df688(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_802559f8();
  puVar2 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
  puVar3 = (undefined4 *)uVar17;
  *(undefined1 *)(puVar2 + 0x1b) = 0;
  *puVar2 = &DAT_8039c998;
  puVar2[5] = 0;
  puVar2[6] = 0;
  *(undefined1 *)((int)puVar2 + 0x6d) = 0;
  *(undefined1 *)((int)puVar2 + 0x6e) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[0x1a] = 2;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[2] = 0;
  puVar2[7] = 0;
  *(undefined1 *)(puVar2 + 9) = 0;
  puVar2[8] = 0;
  puVar2[0x19] = puVar2;
  uVar4 = puVar3[0xd];
  uVar11 = puVar3[1];
  uVar12 = puVar3[2];
  uVar13 = puVar3[3];
  uVar14 = puVar3[4];
  uVar15 = puVar3[5];
  uVar16 = puVar3[6];
  uVar10 = puVar3[7];
  uVar9 = puVar3[8];
  uVar8 = puVar3[9];
  uVar7 = puVar3[10];
  uVar6 = puVar3[0xb];
  uVar5 = puVar3[0xc];
  uVar1 = puVar3[0xe];
  puVar2[10] = *puVar3;
  puVar2[0xb] = uVar11;
  puVar2[0xc] = uVar12;
  puVar2[0xd] = uVar13;
  puVar2[0xe] = uVar14;
  puVar2[0xf] = uVar15;
  puVar2[0x10] = uVar16;
  puVar2[0x11] = uVar10;
  puVar2[0x12] = uVar9;
  puVar2[0x13] = uVar8;
  puVar2[0x14] = uVar7;
  puVar2[0x15] = uVar6;
  puVar2[0x16] = uVar5;
  puVar2[0x17] = uVar4;
  puVar2[0x18] = uVar1;
  puVar2[5] = uVar4;
  FUN_802df4d4(puVar2 + 5,0,0);
  *(undefined1 *)((int)puVar2 + 0x6d) = 0;
  *(undefined1 *)((int)puVar2 + 0x6e) = param_3;
  *(undefined1 *)(puVar2 + 1) = 1;
  FUN_80255a44();
  return;
}



// ===== 802df7b8 FUN_802df7b8 =====

int * FUN_802df7b8(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039c998;
    if (*(char *)((int)param_1 + 0x6d) != '\0') {
      (**(code **)(*param_1 + 0x10))();
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802df830 FUN_802df830 =====

void FUN_802df830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if ((*(char *)(param_9 + 0x6e) != '\0') && (*(char *)(param_9 + 4) != '\0')) {
    FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x28));
    *(undefined1 *)(param_9 + 4) = 0;
  }
  return;
}



// ===== 802df880 FUN_802df880 =====

int FUN_802df880(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,uint param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = *(uint *)(param_9 + 0x18);
  iVar2 = *(int *)(param_9 + 0x14);
  if ((iVar2 + 0x1fU & 0xffffffe0) < (uVar1 + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (iVar2 - uVar1) + 0x1f & 0xffffffe0;
  }
  iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,param_11,uVar1,*(int *)(param_9 + 0x68),iVar2,in_r9,
                       in_r10);
  if (0 < iVar2) {
    FUN_802df470((uint *)(param_9 + 0x14),iVar2);
  }
  return iVar2;
}



// ===== 802df908 FUN_802df908 =====

int FUN_802df908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                undefined4 param_13)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(param_9 + 0x14) + 0x1fU & 0xffffffe0) <
      (*(int *)(param_9 + 0x18) + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (*(int *)(param_9 + 0x14) - *(int *)(param_9 + 0x18)) + 0x1fU & 0xffffffe0;
  }
  uVar3 = *(uint *)(param_9 + 0x18);
  iVar2 = *(int *)(param_9 + 0x14);
  *(undefined4 *)(param_9 + 0xc) = param_12;
  *(undefined4 *)(param_9 + 0x10) = param_13;
  *(undefined1 *)(param_9 + 0x6c) = 1;
  uVar1 = param_11;
  if ((iVar2 + 0x1fU & 0xffffffe0) < (uVar3 + param_11 + 0x1f & 0xffffffe0)) {
    uVar1 = (iVar2 - uVar3) + 0x1f & 0xffffffe0;
  }
  uVar1 = FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,uVar1,uVar3,&LAB_802df578,*(int *)(param_9 + 0x68),1,
                       iVar2);
  iVar2 = -((int)(-uVar1 | uVar1) >> 0x1f);
  if (iVar2 == 0) {
    *(undefined1 *)(param_9 + 0x6c) = 0;
  }
  else {
    FUN_802df470((uint *)(param_9 + 0x14),param_11);
  }
  return iVar2;
}



// ===== 802df9fc FUN_802df9fc =====

void FUN_802df9fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,uint param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = *(uint *)(param_9 + 0x18);
  iVar2 = *(int *)(param_9 + 0x14);
  if ((iVar2 + 0x1fU & 0xffffffe0) < (uVar1 + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (iVar2 - uVar1) + 0x1f & 0xffffffe0;
  }
  FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x28,
               param_10,param_11,uVar1,*(int *)(param_9 + 0x68),iVar2,in_r9,in_r10);
  return;
}



// ===== 802dfa38 FUN_802dfa38 =====

uint FUN_802dfa38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_9 + 0x18);
  iVar1 = *(int *)(param_9 + 0x14);
  *(undefined4 *)(param_9 + 0xc) = param_12;
  *(undefined4 *)(param_9 + 0x10) = param_13;
  *(undefined1 *)(param_9 + 0x6c) = 1;
  if ((iVar1 + 0x1fU & 0xffffffe0) < (uVar2 + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (iVar1 - uVar2) + 0x1f & 0xffffffe0;
  }
  uVar2 = FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,param_11,uVar2,&LAB_802df578,*(int *)(param_9 + 0x68)
                       ,1,iVar1);
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 802dfab8 FUN_802dfab8 =====

void FUN_802dfab8(int param_1,int param_2,int param_3)

{
  FUN_802df4d4((uint *)(param_1 + 0x14),param_2,param_3);
  return;
}



// ===== 802dfac0 FUN_802dfac0 =====

void FUN_802dfac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x28));
  return;
}



// ===== 802dfac8 FUN_802dfac8 =====

uint FUN_802dfac8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  
  *(undefined4 *)(param_9 + 0x1c) = param_10;
  *(undefined4 *)(param_9 + 0x20) = param_11;
  uVar1 = FUN_802392b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x28),&LAB_802df5a4);
  if (uVar1 != 0) {
    *(undefined1 *)(param_9 + 0x24) = 1;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 802dfb90 FUN_802dfb90 =====

undefined4 * FUN_802dfb90(undefined4 *param_1,uint param_2)

{
  FUN_802df5cc(param_1,param_2);
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  *param_1 = &DAT_8039ca00;
  FUN_8022c2b0();
  if (DAT_80571d10 == '\0') {
    FUN_8022d534((undefined4 *)&DAT_805480f0);
    FUN_8022efd4((undefined4 *)&DAT_80571d08);
    DAT_80571d10 = '\x01';
  }
  FUN_8022c2d8();
  return param_1;
}



// ===== 802dfc14 FUN_802dfc14 =====

undefined4 * FUN_802dfc14(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_802df688(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  *param_1 = &DAT_8039ca00;
  FUN_8022c2b0();
  if (DAT_80571d10 == '\0') {
    FUN_8022d534((undefined4 *)&DAT_805480f0);
    FUN_8022efd4((undefined4 *)&DAT_80571d08);
    DAT_80571d10 = '\x01';
  }
  FUN_8022c2d8();
  return param_1;
}



// ===== 802dfc98 FUN_802dfc98 =====

int * FUN_802dfc98(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802df7b8(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802dfcf0 FUN_802dfcf0 =====

void FUN_802dfcf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_802df830(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined1 *)(param_9 + 0x6f) = 0;
  return;
}



// ===== 802dfd24 FUN_802dfd24 =====

void FUN_802dfd24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = extraout_f1;
  FUN_8022c2b0();
  do {
    iVar3 = FUN_8022d77c(-0x7fab7f10);
    if (iVar3 != 0) {
      FUN_8022c2d8();
      bVar1 = true;
      goto LAB_802dfd94;
    }
    uVar4 = FUN_8022ffe4((int *)&DAT_80571d08);
  } while (*(char *)(iVar2 + 0x6f) == '\0');
  FUN_8022c2d8();
  bVar1 = false;
LAB_802dfd94:
  if (bVar1) {
    FUN_802df880(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)uVar5,
                 param_11);
    FUN_8022c2b0();
    FUN_8022d648((int *)&DAT_805480f0);
    FUN_802300d0((int *)&DAT_80571d08);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 802dfdf8 FUN_802dfdf8 =====

void FUN_802dfdf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = extraout_f1;
  FUN_8022c2b0();
  do {
    iVar3 = FUN_8022d77c(-0x7fab7f10);
    if (iVar3 != 0) {
      FUN_8022c2d8();
      bVar1 = true;
      goto LAB_802dfe68;
    }
    uVar4 = FUN_8022ffe4((int *)&DAT_80571d08);
  } while (*(char *)(iVar2 + 0x6f) == '\0');
  FUN_8022c2d8();
  bVar1 = false;
LAB_802dfe68:
  if (bVar1) {
    FUN_802df9fc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)uVar5,
                 param_11);
    FUN_8022c2b0();
    FUN_8022d648((int *)&DAT_805480f0);
    FUN_802300d0((int *)&DAT_80571d08);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 802dfecc FUN_802dfecc =====

void FUN_802dfecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  FUN_8022c2b0();
  *(undefined1 *)(param_9 + 0x6f) = 1;
  uVar1 = FUN_802300d0((int *)&DAT_80571d08);
  FUN_8022c2d8();
  FUN_802dfac0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 802dff50 FUN_802dff50 =====

void FUN_802dff50(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_8039ca90;
  uVar3 = DAT_8039ca84;
  uVar2 = DAT_8039ca78;
  uVar1 = DAT_8039ca6c;
  if (param_2 == 2) {
    *(undefined4 *)(param_1 + 4) = DAT_8039ca80;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca88;
    return;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = DAT_8039ca68;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca70;
      return;
    }
    if (-1 < param_2) {
      *(undefined4 *)(param_1 + 4) = DAT_8039ca74;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca7c;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = DAT_8039ca8c;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca94;
  return;
}



// ===== 802dfff8 FUN_802dfff8 =====

int FUN_802dfff8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802e0038 FUN_802e0038 =====

void FUN_802e0038(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_8039ca98;
  uVar1 = DAT_8039cafc;
  param_1[1] = DAT_8039caf8;
  param_1[2] = uVar1;
  param_1[3] = PTR_LAB_8039cb00;
  *param_1 = &DAT_8039cb04;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  return;
}



// ===== 802e008c FUN_802e008c =====

int FUN_802e008c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802e00cc FUN_802e00cc =====

void FUN_802e00cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}



// ===== 802e01b4 FUN_802e01b4 =====

bool FUN_802e01b4(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  if (param_2 == *(ushort *)(param_1 + 0x18)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_2;
    for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
        puVar2 = *(ushort **)(puVar2 + 4)) {
      if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
        uVar1 = FUN_802e055c(param_1,puVar2,param_2);
        *(short *)(param_1 + 0x1a) = (short)uVar1;
        uVar1 = uVar1 & 0xffff;
        goto LAB_802e023c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar1 = 0xffff;
  }
LAB_802e023c:
  if (uVar1 != 0xffff) {
    *(short *)(*(int *)(param_1 + 0x14) + 2) = (short)uVar1;
  }
  return uVar1 != 0xffff;
}



// ===== 802e0278 FUN_802e0278 =====

int FUN_802e0278(int *param_1)

{
  char extraout_var;
  
  (**(code **)(*param_1 + 0x4c))();
  return (int)extraout_var;
}



// ===== 802e02c4 FUN_802e02c4 =====

uint FUN_802e02c4(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  if (param_2 == *(ushort *)(param_1 + 0x18)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_2;
    for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
        puVar2 = *(ushort **)(puVar2 + 4)) {
      if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
        uVar1 = FUN_802e055c(param_1,puVar2,param_2);
        *(short *)(param_1 + 0x1a) = (short)uVar1;
        uVar1 = uVar1 & 0xffff;
        goto LAB_802e034c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar1 = 0xffff;
  }
LAB_802e034c:
  if (uVar1 == 0xffff) {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar2 == (ushort *)0x0) {
      puVar2 = (ushort *)(*(int *)(param_1 + 0x14) + 4);
LAB_802e03b0:
      return (uint)*(byte *)(puVar2 + 1) << 8 | (uint)*puVar2 << 0x10;
    }
    if ((*puVar2 <= uVar1) && (uVar1 <= puVar2[1])) {
      puVar2 = (ushort *)((int)puVar2 + (uVar1 - *puVar2) * 3 + 8);
      goto LAB_802e03b0;
    }
    puVar2 = *(ushort **)(puVar2 + 2);
  } while( true );
}



// ===== 802e03d4 FUN_802e03d4 =====

void FUN_802e03d4(int param_1,int *param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_3 == *(ushort *)(param_1 + 0x18)) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_3;
    for (puVar1 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar1 != (ushort *)0x0;
        puVar1 = *(ushort **)(puVar1 + 4)) {
      if ((*puVar1 <= param_3) && (param_3 <= puVar1[1])) {
        uVar2 = FUN_802e055c(param_1,puVar1,param_3);
        *(short *)(param_1 + 0x1a) = (short)uVar2;
        uVar2 = uVar2 & 0xffff;
        goto LAB_802e045c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar2 = 0xffff;
  }
LAB_802e045c:
  if (uVar2 == 0xffff) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  FUN_802e0630(param_1,param_2,uVar2);
  return;
}



// ===== 802e0498 FUN_802e0498 =====

uint FUN_802e0498(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  if (param_2 == *(ushort *)(param_1 + 0x18)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_2;
    for (puVar2 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar2 != (ushort *)0x0;
        puVar2 = *(ushort **)(puVar2 + 4)) {
      if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
        uVar1 = FUN_802e055c(param_1,puVar2,param_2);
        *(short *)(param_1 + 0x1a) = (short)uVar1;
        uVar1 = uVar1 & 0xffff;
        goto LAB_802e0520;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar1 = 0xffff;
  }
LAB_802e0520:
  return (0xffff - uVar1 | uVar1 - 0xffff) >> 0x1f;
}



// ===== 802e055c FUN_802e055c =====

/* WARNING: Removing unreachable block (ram,0x802e057c) */

uint FUN_802e055c(undefined4 param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 1) {
    return (uint)param_2[(param_3 - *param_2) + 6];
  }
  if (uVar1 == 0) {
    return (uint)param_2[6] + (param_3 - *param_2) & 0xffff;
  }
  if (2 < uVar1) {
    return 0xffff;
  }
  puVar5 = param_2 + 7;
  puVar4 = param_2 + (param_2[6] - 1) * 2 + 7;
  while( true ) {
    while( true ) {
      if (puVar4 < puVar5) {
        return 0xffff;
      }
      uVar2 = (int)puVar4 - (int)puVar5;
      iVar3 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
      uVar2 = (iVar3 - (iVar3 >> 0x1f)) * 2 & 0xfffffffc;
      if (param_3 <= *(ushort *)((int)puVar5 + uVar2)) break;
      puVar5 = (ushort *)((int)puVar5 + uVar2 + 4);
    }
    if (*(ushort *)((int)puVar5 + uVar2) <= param_3) break;
    puVar4 = (ushort *)((int)puVar5 + (uVar2 - 4));
  }
  return (uint)*(ushort *)((int)puVar5 + uVar2 + 2);
}



// ===== 802e0630 FUN_802e0630 =====

void FUN_802e0630(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte *pbVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar5 = *(byte **)(*(int *)(param_1 + 0x14) + 8);
  uVar3 = *(ushort *)(pbVar5 + 0xc);
  bVar1 = *pbVar5;
  uVar8 = (uint)uVar3 * (uint)*(ushort *)(pbVar5 + 0xe);
  bVar2 = pbVar5[1];
  uVar9 = param_3 / uVar8;
  uVar8 = param_3 - uVar9 * uVar8;
  *param_2 = *(int *)(pbVar5 + 0x14) + uVar9 * *(int *)(pbVar5 + 4);
  sVar4 = (short)(uVar8 / uVar3);
  puVar6 = *(ushort **)(*(int *)(param_1 + 0x14) + 0xc);
  do {
    if (puVar6 == (ushort *)0x0) {
      puVar7 = (undefined1 *)(*(int *)(param_1 + 0x14) + 4);
LAB_802e06e0:
      *(undefined1 *)(param_2 + 1) = *puVar7;
      *(undefined1 *)((int)param_2 + 5) = puVar7[1];
      *(undefined1 *)((int)param_2 + 6) = puVar7[2];
      *(byte *)((int)param_2 + 7) = pbVar5[1];
      param_2[2] = (uint)*(ushort *)(pbVar5 + 10);
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(pbVar5 + 0x10);
      *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pbVar5 + 0x12);
      *(ushort *)(param_2 + 4) = ((short)uVar8 - sVar4 * uVar3) * (bVar1 + 1) + 1;
      *(ushort *)((int)param_2 + 0x12) = sVar4 * (bVar2 + 1) + 1;
      return;
    }
    if ((*puVar6 <= param_3) && (param_3 <= puVar6[1])) {
      puVar7 = (undefined1 *)((int)puVar6 + (param_3 - *puVar6) * 3 + 8);
      goto LAB_802e06e0;
    }
    puVar6 = *(ushort **)(puVar6 + 2);
  } while( true );
}



// ===== 802e0738 FUN_802e0738 =====

undefined4 * FUN_802e0738(undefined4 *param_1)

{
  FUN_802e0038(param_1);
  *param_1 = &DAT_8039cb60;
  return param_1;
}



// ===== 802e0774 FUN_802e0774 =====

int FUN_802e0774(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802e008c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802e07cc FUN_802e07cc =====

bool FUN_802e07cc(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_1[4] != 0) {
    return false;
  }
  if (*param_2 == 0x52464e55) {
    piVar3 = (int *)((int)param_2 + (uint)*(ushort *)(param_2 + 3));
    for (uVar1 = (uint)*(ushort *)((int)param_2 + 0xe); uVar1 != 0; uVar1 = uVar1 - 1) {
      if (*piVar3 == 0x46494e46) {
        piVar4 = piVar3 + 2;
        break;
      }
      piVar3 = (int *)((int)piVar3 + piVar3[1]);
    }
  }
  else {
    if (*(short *)((int)param_2 + 6) == 0x104) {
      uVar1 = FUN_802dec00(param_2,0x52464e54,0x104,2);
      if (uVar1 == 0) {
        return false;
      }
    }
    else {
      uVar1 = FUN_802dec00(param_2,0x52464e54,0x102,2);
      if (uVar1 == 0) {
        return false;
      }
    }
    piVar4 = FUN_802e0910(param_2);
  }
  if (piVar4 != (int *)0x0) {
    FUN_802e00cc((int)param_1,param_2,piVar4);
    iVar2 = (**(code **)(*param_1 + 0x58))(param_1);
    FUN_802dff50((int)param_1,iVar2);
  }
  return piVar4 != (int *)0x0;
}



// ===== 802e0910 FUN_802e0910 =====

int * FUN_802e0910(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)0x0;
  piVar1 = (int *)((int)param_1 + (uint)*(ushort *)(param_1 + 3));
  iVar3 = 0;
  do {
    if ((int)(uint)*(ushort *)((int)param_1 + 0xe) <= iVar3) {
      *param_1 = 0x52464e55;
      return piVar2;
    }
    iVar4 = *piVar1;
    if (iVar4 == 0x46494e46) {
      piVar2 = piVar1 + 2;
      piVar1[4] = (int)param_1 + piVar1[4];
      if (piVar1[5] != 0) {
        piVar1[5] = (int)param_1 + piVar1[5];
      }
      if (piVar1[6] != 0) {
        piVar1[6] = (int)param_1 + piVar1[6];
      }
    }
    else if (iVar4 < 0x46494e46) {
      if (iVar4 == 0x43574448) {
        if (piVar1[3] != 0) {
          piVar1[3] = (int)param_1 + piVar1[3];
        }
      }
      else {
        if ((0x43574447 < iVar4) || (iVar4 != 0x434d4150)) {
          return (int *)0x0;
        }
        if (piVar1[4] != 0) {
          piVar1[4] = (int)param_1 + piVar1[4];
        }
      }
    }
    else if (iVar4 == 0x54474c50) {
      piVar1[7] = (int)param_1 + piVar1[7];
    }
    else {
      if (0x54474c4f < iVar4) {
        return (int *)0x0;
      }
      if (iVar4 != 0x474c4752) {
        return (int *)0x0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar1 = (int *)((int)piVar1 + piVar1[1]);
  } while( true );
}



// ===== 802e0a3c FUN_802e0a3c =====

/* WARNING: Removing unreachable block (ram,0x802e0aec) */

undefined4 * FUN_802e0a3c(undefined4 *param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  fVar2 = FLOAT_80577420;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x42) = 0xff;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  param_1[0x11] = fVar2;
  param_1[0x12] = 0;
  DAT_80548118 = 0xff;
  DAT_8054811c = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  FUN_802e0c5c((undefined1 *)param_1,(undefined1 *)&local_18,(undefined1 *)&local_14);
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_1 + 0x1b);
  if (param_1[8] == 2) {
    puVar4 = param_1 + 7;
  }
  else {
    puVar4 = param_1 + 6;
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)puVar4;
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)((int)puVar4 + 1);
  *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)((int)puVar4 + 2);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)puVar4 + 3);
  if (param_1[8] == 0) {
    puVar4 = param_1 + 6;
  }
  else {
    puVar4 = param_1 + 7;
  }
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)puVar4;
  uVar5 = (uint)*(byte *)((int)param_1 + 0x42);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)puVar4 + 1);
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)((int)puVar4 + 2);
  bVar1 = *(byte *)((int)puVar4 + 3);
  *(char *)((int)param_1 + 0xb) = (char)((*(byte *)((int)param_1 + 0xb) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0xf) = (char)((*(byte *)((int)param_1 + 0xf) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0x13) = (char)((*(byte *)((int)param_1 + 0x13) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0x17) = (char)((bVar1 * uVar5) / 0xff);
  local_10[0] = 0xffffffff;
  FUN_802e0ca0((int)param_1,(undefined1 *)local_10);
  fVar3 = FLOAT_80577424;
  fVar2 = FLOAT_80577420;
  param_1[0xb] = FLOAT_80577420;
  param_1[9] = fVar3;
  param_1[10] = fVar3;
  param_1[0xc] = fVar2;
  param_1[0xd] = fVar2;
  param_1[0xe] = 1;
  param_1[0xf] = 1;
  return param_1;
}



// ===== 802e0c5c FUN_802e0c5c =====

void FUN_802e0c5c(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  return;
}



// ===== 802e0ca0 FUN_802e0ca0 =====

void FUN_802e0ca0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  *(undefined1 *)(param_1 + 0x1a) = uVar3;
  *(undefined1 *)(param_1 + 0x1b) = uVar4;
  *(undefined1 *)(param_1 + 8) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar3;
  *(undefined1 *)(param_1 + 0xb) = uVar4;
  if (*(int *)(param_1 + 0x20) == 1) {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0xc) = *puVar6;
  *(undefined1 *)(param_1 + 0xd) = puVar6[1];
  *(undefined1 *)(param_1 + 0xe) = puVar6[2];
  *(undefined1 *)(param_1 + 0xf) = puVar6[3];
  if (*(int *)(param_1 + 0x20) == 2) {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x10) = *puVar6;
  *(undefined1 *)(param_1 + 0x11) = puVar6[1];
  *(undefined1 *)(param_1 + 0x12) = puVar6[2];
  *(undefined1 *)(param_1 + 0x13) = puVar6[3];
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  *(undefined1 *)(param_1 + 0x14) = *puVar6;
  uVar7 = (uint)*(byte *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x15) = puVar6[1];
  *(undefined1 *)(param_1 + 0x16) = puVar6[2];
  bVar5 = puVar6[3];
  *(char *)(param_1 + 0xb) = (char)((*(byte *)(param_1 + 0xb) * uVar7) / 0xff);
  *(char *)(param_1 + 0xf) = (char)((*(byte *)(param_1 + 0xf) * uVar7) / 0xff);
  *(char *)(param_1 + 0x13) = (char)((*(byte *)(param_1 + 0x13) * uVar7) / 0xff);
  *(char *)(param_1 + 0x17) = (char)((bVar5 * uVar7) / 0xff);
  return;
}



// ===== 802e0e00 FUN_802e0e00 =====

int FUN_802e0e00(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802e0e40 FUN_802e0e40 =====

void FUN_802e0e40(int *param_1)

{
  int iVar1;
  double dVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  DAT_80548118 = 0xff;
  DAT_8054811c = 0;
  if ((*param_1 == 0) && (param_1[1] == -1)) {
    if ((int *)param_1[0x12] == (int *)0x0) {
      if (DAT_80571d18 == '\0') {
        DAT_80571d1c = 0;
        FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
        DAT_80571d18 = '\x01';
      }
      dVar2 = (double)FLOAT_80577420;
      local_28 = DAT_80571d1c._0_1_;
      local_27 = DAT_80571d1c._1_1_;
      local_26 = DAT_80571d1c._2_1_;
      local_25 = (undefined1)DAT_80571d1c;
      FUN_802539e0(dVar2,dVar2,dVar2,dVar2,0,(uint *)&local_28);
      FUN_80253720(0,0,1,2,3);
      FUN_802537d4(0,0x11,0);
      FUN_80251e90(1);
      FUN_80251eb4(4,0,0,1,0,0,2);
      FUN_80251eb4(5,0,0,0,0,0,2);
      FUN_8025016c(1);
      FUN_8024ff44(0,1,4,0x3c,0,0x7d);
      FUN_8025324c(0);
      FUN_80253ebc(1,4,5,0xf);
      FUN_802539bc(1);
      FUN_8025326c(0);
      FUN_802536e4(0,0,0);
      FUN_80253860(0,0,0,4);
      FUN_80253360(0,0);
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xb,1,5,0);
      FUN_8024f8a4(0,0xd,1,2,0xf);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      FUN_8024f27c(0xb,1);
      FUN_8024f27c(0xd,1);
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1[0x12] + 0x30))();
      if (iVar1 < 4) {
        if (1 < iVar1) {
          if (DAT_80571d18 == '\0') {
            DAT_80571d1c = 0;
            FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
            DAT_80571d18 = '\x01';
          }
          dVar2 = (double)FLOAT_80577420;
          local_1c = DAT_80571d1c._0_1_;
          local_1b = DAT_80571d1c._1_1_;
          local_1a = DAT_80571d1c._2_1_;
          local_19 = (undefined1)DAT_80571d1c;
          FUN_802539e0(dVar2,dVar2,dVar2,dVar2,0,(uint *)&local_1c);
          FUN_80253720(0,0,1,2,3);
          FUN_802537d4(0,0x11,0);
          FUN_80251e90(1);
          FUN_80251eb4(4,0,0,1,0,0,2);
          FUN_80251eb4(5,0,0,0,0,0,2);
          FUN_8025016c(1);
          FUN_8024ff44(0,1,4,0x3c,0,0x7d);
          FUN_8025324c(0);
          FUN_80253ebc(1,4,5,0xf);
          FUN_802539bc(1);
          FUN_8025326c(0);
          FUN_802536e4(0,0,0);
          FUN_80253860(0,0,0,4);
          FUN_80253360(0,0);
          FUN_8024f8a4(0,9,1,4,0);
          FUN_8024f8a4(0,0xb,1,5,0);
          FUN_8024f8a4(0,0xd,1,2,0xf);
          FUN_8024f870();
          FUN_8024f27c(9,1);
          FUN_8024f27c(0xb,1);
          FUN_8024f27c(0xd,1);
          return;
        }
        if (-1 < iVar1) {
          if (DAT_80571d18 == '\0') {
            DAT_80571d1c = 0;
            FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
            DAT_80571d18 = '\x01';
          }
          dVar2 = (double)FLOAT_80577420;
          local_18 = DAT_80571d1c._0_1_;
          local_17 = DAT_80571d1c._1_1_;
          local_16 = DAT_80571d1c._2_1_;
          local_15 = (undefined1)DAT_80571d1c;
          FUN_802539e0(dVar2,dVar2,dVar2,dVar2,0,(uint *)&local_18);
          FUN_80253720(0,0,1,2,3);
          FUN_802537d4(0,0x11,0);
          FUN_80251e90(1);
          FUN_80251eb4(4,0,0,1,0,0,2);
          FUN_80251eb4(5,0,0,0,0,0,2);
          FUN_8025016c(1);
          FUN_8024ff44(0,1,4,0x3c,0,0x7d);
          FUN_8025324c(0);
          FUN_80253ebc(1,4,5,0xf);
          FUN_802539bc(1);
          FUN_8025326c(0);
          FUN_802536e4(0,0,0);
          FUN_80253860(0,0,0,4);
          FUN_802533f4(0,0xf,0xf,0xf,10);
          FUN_80253434(0,7,4,5,7);
          FUN_80253474(0,0,0,0,1,0);
          FUN_802534cc(0,0,0,0,1,0);
          FUN_8024f8a4(0,9,1,4,0);
          FUN_8024f8a4(0,0xb,1,5,0);
          FUN_8024f8a4(0,0xd,1,2,0xf);
          FUN_8024f870();
          FUN_8024f27c(9,1);
          FUN_8024f27c(0xb,1);
          FUN_8024f27c(0xd,1);
          return;
        }
      }
      else if (iVar1 < 7) {
        if (DAT_80571d18 == '\0') {
          DAT_80571d1c = 0;
          FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
          DAT_80571d18 = '\x01';
        }
        dVar2 = (double)FLOAT_80577420;
        local_20 = DAT_80571d1c._0_1_;
        local_1f = DAT_80571d1c._1_1_;
        local_1e = DAT_80571d1c._2_1_;
        local_1d = (undefined1)DAT_80571d1c;
        FUN_802539e0(dVar2,dVar2,dVar2,dVar2,0,(uint *)&local_20);
        FUN_80253720(0,0,1,2,3);
        FUN_802537d4(0,0x11,0);
        FUN_80251e90(1);
        FUN_80251eb4(4,0,0,1,0,0,2);
        FUN_80251eb4(5,0,0,0,0,0,2);
        FUN_8025016c(1);
        FUN_8024ff44(0,1,4,0x3c,0,0x7d);
        FUN_8025324c(0);
        FUN_80253ebc(1,4,5,0xf);
        FUN_802539bc(1);
        FUN_8025326c(0);
        FUN_802536e4(0,0,0);
        FUN_80253860(0,0,0,4);
        FUN_80253360(0,0);
        FUN_8024f8a4(0,9,1,4,0);
        FUN_8024f8a4(0,0xb,1,5,0);
        FUN_8024f8a4(0,0xd,1,2,0xf);
        FUN_8024f870();
        FUN_8024f27c(9,1);
        FUN_8024f27c(0xb,1);
        FUN_8024f27c(0xd,1);
        return;
      }
      if (DAT_80571d18 == '\0') {
        DAT_80571d1c = 0;
        FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
        DAT_80571d18 = '\x01';
      }
      dVar2 = (double)FLOAT_80577420;
      local_24 = DAT_80571d1c._0_1_;
      local_23 = DAT_80571d1c._1_1_;
      local_22 = DAT_80571d1c._2_1_;
      local_21 = (undefined1)DAT_80571d1c;
      FUN_802539e0(dVar2,dVar2,dVar2,dVar2,0,(uint *)&local_24);
      FUN_80253720(0,0,1,2,3);
      FUN_802537d4(0,0x11,0);
      FUN_80251e90(1);
      FUN_80251eb4(4,0,0,1,0,0,2);
      FUN_80251eb4(5,0,0,0,0,0,2);
      FUN_8025016c(1);
      FUN_8024ff44(0,1,4,0x3c,0,0x7d);
      FUN_8025324c(0);
      FUN_80253ebc(1,4,5,0xf);
      FUN_802539bc(1);
      FUN_8025326c(0);
      FUN_802536e4(0,0,0);
      FUN_80253860(0,0,0,4);
      FUN_80253360(0,0);
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xb,1,5,0);
      FUN_8024f8a4(0,0xd,1,2,0xf);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      FUN_8024f27c(0xb,1);
      FUN_8024f27c(0xd,1);
    }
  }
  else {
    local_10 = *(undefined1 *)param_1;
    local_f = *(undefined1 *)((int)param_1 + 1);
    local_e = *(undefined1 *)((int)param_1 + 2);
    local_d = (undefined1)*param_1;
    local_14 = *(undefined1 *)(param_1 + 1);
    local_13 = *(undefined1 *)((int)param_1 + 5);
    local_12 = *(undefined1 *)((int)param_1 + 6);
    local_11 = *(undefined1 *)((int)param_1 + 7);
    FUN_802e1f78(&local_10,&local_14);
  }
  return;
}



// ===== 802e1898 FUN_802e1898 =====

/* WARNING: Removing unreachable block (ram,0x802e193c) */
/* WARNING: Removing unreachable block (ram,0x802e1934) */
/* WARNING: Removing unreachable block (ram,0x802e18b0) */
/* WARNING: Removing unreachable block (ram,0x802e18a8) */

void FUN_802e1898(double param_1,double param_2,int param_3)

{
  double dVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0x10))();
  dVar3 = (double)(float)(param_2 /
                         (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DOUBLE_80577428));
  uVar2 = (**(code **)(**(int **)(param_3 + 0x48) + 0xc))();
  dVar1 = DOUBLE_80577428;
  *(float *)(param_3 + 0x28) = (float)dVar3;
  *(float *)(param_3 + 0x24) =
       (float)(param_1 / (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - dVar1));
  return;
}



// ===== 802e195c FUN_802e195c =====

double FUN_802e195c(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0xc))();
  return (double)(*(float *)(param_1 + 0x24) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}



// ===== 802e19bc FUN_802e19bc =====

double FUN_802e19bc(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x10))();
  return (double)(*(float *)(param_1 + 0x28) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}



// ===== 802e1a1c FUN_802e1a1c =====

double FUN_802e1a1c(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x14))();
  return (double)(*(float *)(param_1 + 0x28) *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577428));
}



// ===== 802e1a7c FUN_802e1a7c =====

/* WARNING: Removing unreachable block (ram,0x802e1b90) */
/* WARNING: Removing unreachable block (ram,0x802e1a8c) */

double FUN_802e1a7c(int param_1,undefined4 param_2)

{
  float fVar1;
  double dVar2;
  undefined1 auStack_48 [4];
  char local_44;
  char local_42;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  (**(code **)(**(int **)(param_1 + 0x48) + 0x50))(*(int **)(param_1 + 0x48),auStack_48,param_2);
  if (*(char *)(param_1 + 0x43) == '\0') {
    dVar2 = (double)((float)((double)(CONCAT44(local_30,(int)local_42) ^ 0x80000000) -
                            DOUBLE_80577428) * *(float *)(param_1 + 0x24));
    fVar1 = (float)((double)(CONCAT44(local_28,(int)local_44) ^ 0x80000000) - DOUBLE_80577428) *
            *(float *)(param_1 + 0x24);
  }
  else {
    dVar2 = (double)*(float *)(param_1 + 0x44);
    fVar1 = (float)(dVar2 - (double)((float)((double)(CONCAT44(local_30,(int)local_42) ^ 0x80000000)
                                            - DOUBLE_80577428) * *(float *)(param_1 + 0x24))) *
            FLOAT_80577430 +
            (float)((double)(CONCAT44(local_28,(int)local_44) ^ 0x80000000) - DOUBLE_80577428) *
            *(float *)(param_1 + 0x24);
  }
  uStack_24 = (int)local_44 ^ 0x80000000;
  uStack_2c = (int)local_42 ^ 0x80000000;
  FUN_802e1bac((double)(*(float *)(param_1 + 0x2c) + fVar1),(double)*(float *)(param_1 + 0x30),
               (double)*(float *)(param_1 + 0x34));
  *(float *)(param_1 + 0x2c) = (float)((double)*(float *)(param_1 + 0x2c) + dVar2);
  return dVar2;
}



// ===== 802e1bac FUN_802e1bac =====

/* WARNING: Removing unreachable block (ram,0x802e1e08) */
/* WARNING: Removing unreachable block (ram,0x802e1e00) */
/* WARNING: Removing unreachable block (ram,0x802e1df8) */
/* WARNING: Removing unreachable block (ram,0x802e1df0) */
/* WARNING: Removing unreachable block (ram,0x802e1de8) */
/* WARNING: Removing unreachable block (ram,0x802e1bdc) */
/* WARNING: Removing unreachable block (ram,0x802e1bd4) */
/* WARNING: Removing unreachable block (ram,0x802e1bcc) */
/* WARNING: Removing unreachable block (ram,0x802e1bc4) */
/* WARNING: Removing unreachable block (ram,0x802e1bbc) */

void FUN_802e1bac(undefined8 param_1,double param_2,double param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double in_f29;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  uint auStack_98 [8];
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar17 = FUN_80255a08();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  uStack_74 = (uint)*(byte *)((int)piVar8 + 5);
  bVar1 = false;
  uStack_6c = (uint)*(byte *)((int)piVar8 + 7);
  uVar9 = (uint)*(ushort *)(piVar8 + 3);
  uVar10 = (uint)*(ushort *)((int)piVar8 + 0xe);
  local_78 = 0x43300000;
  iVar6 = *piVar8;
  local_70 = 0x43300000;
  iVar12 = *(int *)(iVar7 + 0x38);
  uVar2 = (undefined2)(((uint)*(ushort *)(piVar8 + 4) << 0xf) / uVar9);
  uVar3 = (undefined2)(((uint)*(ushort *)((int)piVar8 + 0x12) << 0xf) / uVar10);
  iVar11 = *(int *)(iVar7 + 0x3c);
  uVar4 = (undefined2)(((*(ushort *)(piVar8 + 4) + uStack_74) * 0x8000) / uVar9);
  uVar5 = (undefined2)(((*(ushort *)((int)piVar8 + 0x12) + uStack_6c) * 0x8000) / uVar10);
  dVar16 = (double)(float)(extraout_f1 +
                          (double)((float)((double)CONCAT44(0x43300000,uStack_74) - DOUBLE_80577438)
                                  * *(float *)(iVar7 + 0x24)));
  dVar15 = (double)(float)(param_2 +
                          (double)((float)((double)CONCAT44(0x43300000,uStack_6c) - DOUBLE_80577438)
                                  * *(float *)(iVar7 + 0x28)));
  if ((((DAT_80548118 != 0) || (iVar6 != DAT_8054811c)) || (iVar12 != DAT_80548120)) ||
     (iVar11 != DAT_80548124)) {
    bVar1 = true;
  }
  dVar14 = extraout_f1;
  if (bVar1) {
    FUN_8025213c(auStack_98,iVar6,uVar9,uVar10,piVar8[2],0,0,0);
    dVar13 = (double)FLOAT_80577420;
    FUN_80252390(dVar13,dVar13,dVar13,auStack_98,*(int *)(iVar7 + 0x38),*(int *)(iVar7 + 0x3c),0,0,0
                );
    FUN_80252720(auStack_98,0);
    DAT_80548118 = 0;
    DAT_8054811c = iVar6;
    DAT_80548120 = iVar12;
    DAT_80548124 = iVar11;
  }
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = (float)dVar14;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 8);
  DAT_cc008000._0_2_ = uVar2;
  DAT_cc008000._0_2_ = uVar3;
  DAT_cc008000 = (float)dVar16;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0xc);
  DAT_cc008000._0_2_ = uVar4;
  DAT_cc008000._0_2_ = uVar3;
  DAT_cc008000 = (float)dVar16;
  DAT_cc008000 = (float)dVar15;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0x14);
  DAT_cc008000._0_2_ = uVar4;
  DAT_cc008000._0_2_ = uVar5;
  DAT_cc008000 = (float)dVar14;
  DAT_cc008000 = (float)dVar15;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0x10);
  DAT_cc008000._0_2_ = uVar2;
  DAT_cc008000._0_2_ = uVar5;
  FUN_80255a54();
  return;
}



// ===== 802e1e28 FUN_802e1e28 =====

void FUN_802e1e28(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_1 + 0x1b);
  if (*(int *)(param_1 + 0x20) == 1) {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0xc) = *puVar2;
  *(undefined1 *)(param_1 + 0xd) = puVar2[1];
  *(undefined1 *)(param_1 + 0xe) = puVar2[2];
  *(undefined1 *)(param_1 + 0xf) = puVar2[3];
  if (*(int *)(param_1 + 0x20) == 2) {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x10) = *puVar2;
  *(undefined1 *)(param_1 + 0x11) = puVar2[1];
  *(undefined1 *)(param_1 + 0x12) = puVar2[2];
  *(undefined1 *)(param_1 + 0x13) = puVar2[3];
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  *(undefined1 *)(param_1 + 0x14) = *puVar2;
  uVar3 = (uint)*(byte *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x15) = puVar2[1];
  *(undefined1 *)(param_1 + 0x16) = puVar2[2];
  bVar1 = puVar2[3];
  *(char *)(param_1 + 0xb) = (char)((*(byte *)(param_1 + 0xb) * uVar3) / 0xff);
  *(char *)(param_1 + 0xf) = (char)((*(byte *)(param_1 + 0xf) * uVar3) / 0xff);
  *(char *)(param_1 + 0x13) = (char)((*(byte *)(param_1 + 0x13) * uVar3) / 0xff);
  *(char *)(param_1 + 0x17) = (char)((bVar1 * uVar3) / 0xff);
  return;
}



// ===== 802e1f78 FUN_802e1f78 =====

void FUN_802e1f78(undefined1 *param_1,undefined1 *param_2)

{
  double dVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  if (DAT_80571d18 == '\0') {
    DAT_80571d1c = 0;
    FUN_802551b8(&DAT_80571d1c,FUN_800fe97c,(undefined4 *)&DAT_80548108);
    DAT_80571d18 = '\x01';
  }
  dVar1 = (double)FLOAT_80577420;
  local_18 = DAT_80571d1c._0_1_;
  local_17 = DAT_80571d1c._1_1_;
  local_16 = DAT_80571d1c._2_1_;
  local_15 = (undefined1)DAT_80571d1c;
  FUN_802539e0(dVar1,dVar1,dVar1,dVar1,0,(uint *)&local_18);
  FUN_80253720(0,0,1,2,3);
  FUN_802537d4(0,0x11,0);
  FUN_80251e90(1);
  FUN_80251eb4(4,0,0,1,0,0,2);
  FUN_80251eb4(5,0,0,0,0,0,2);
  FUN_8025016c(1);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  FUN_8025324c(0);
  FUN_80253ebc(1,4,5,0xf);
  FUN_802539bc(2);
  FUN_8025326c(0);
  FUN_8025326c(1);
  FUN_802536e4(0,0,0);
  FUN_802536e4(1,0,0);
  FUN_80253860(0,0,0,0xff);
  local_10 = *param_1;
  local_f = param_1[1];
  local_e = param_1[2];
  local_d = param_1[3];
  FUN_80253524(1,(uint *)&local_10);
  local_14 = *param_2;
  local_13 = param_2[1];
  local_12 = param_2[2];
  local_11 = param_2[3];
  FUN_80253524(2,(uint *)&local_14);
  FUN_802533f4(0,2,4,8,0xf);
  FUN_80253434(0,1,2,4,7);
  FUN_80253474(0,0,0,0,1,0);
  FUN_802534cc(0,0,0,0,1,0);
  FUN_80253860(1,0xff,0xff,4);
  FUN_802533f4(1,0xf,0,10,0xf);
  FUN_80253434(1,7,0,5,7);
  FUN_80253474(1,0,0,0,1,0);
  FUN_802534cc(1,0,0,0,1,0);
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xb,1,5,0);
  FUN_8024f8a4(0,0xd,1,2,0xf);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_8024f27c(0xd,1);
  return;
}



// ===== 802e22c4 FUN_802e22c4 =====

double FUN_802e22c4(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x48) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x34))();
  }
  return (double)(*(float *)(param_1 + 0x54) +
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577448) *
                 *(float *)(param_1 + 0x28));
}



// ===== 802e2340 FUN_802e2340 =====

void FUN_802e2340(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *param_1 = 0;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  return;
}



// ===== 802e2378 FUN_802e2378 =====

undefined4 * FUN_802e2378(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_802e0a3c(param_1);
  fVar2 = FLOAT_80577444;
  fVar1 = FLOAT_80577440;
  param_1[0x14] = FLOAT_80577444;
  param_1[0x13] = fVar1;
  param_1[0x15] = fVar2;
  param_1[0x16] = 4;
  param_1[0x17] = 0;
  param_1[0x18] = &DAT_80571d24;
  return param_1;
}



// ===== 802e23d4 FUN_802e23d4 =====

int FUN_802e23d4(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802e0e00(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802e242c FUN_802e242c =====

double FUN_802e242c(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x48) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x34))();
  }
  return (double)(*(float *)(param_1 + 0x54) +
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80577448) *
                 *(float *)(param_1 + 0x28));
}



// ===== 802e24a8 FUN_802e24a8 =====

void FUN_802e24a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_802e2c58(param_1,param_2,param_3,1);
  return;
}



// ===== 802e24b0 FUN_802e24b0 =====

/* WARNING: Removing unreachable block (ram,0x802e2b18) */
/* WARNING: Removing unreachable block (ram,0x802e2b10) */
/* WARNING: Removing unreachable block (ram,0x802e2b08) */
/* WARNING: Removing unreachable block (ram,0x802e2b00) */
/* WARNING: Removing unreachable block (ram,0x802e2af8) */
/* WARNING: Removing unreachable block (ram,0x802e24e0) */
/* WARNING: Removing unreachable block (ram,0x802e24d8) */
/* WARNING: Removing unreachable block (ram,0x802e24d0) */
/* WARNING: Removing unreachable block (ram,0x802e24c8) */
/* WARNING: Removing unreachable block (ram,0x802e24c0) */

void FUN_802e24b0(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  ushort uVar5;
  int iVar4;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  uint local_148 [4];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined1 *local_128;
  uint local_124;
  float local_120;
  undefined4 local_11c;
  uint local_118;
  undefined1 *local_114;
  uint local_110;
  float local_10c;
  undefined4 local_108;
  uint local_104;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar16 = FUN_802559f0();
  puVar3 = (undefined1 *)((ulonglong)uVar16 >> 0x20);
  pfVar6 = (float *)uVar16;
  uVar7 = *param_3;
  bVar10 = *(float *)(puVar3 + 0x4c) < FLOAT_80577440;
  dVar15 = (double)FLOAT_80577444;
  local_10c = 0.0;
  iVar9 = 0;
  local_108 = 0;
  local_104 = 0;
  local_138 = FLOAT_80577444;
  local_134 = FLOAT_80577444;
  local_130 = FLOAT_80577444;
  local_12c = FLOAT_80577444;
  local_114 = puVar3;
  local_110 = uVar7;
  FUN_802e2340(local_148,*(int *)(puVar3 + 0x48));
  fVar1 = FLOAT_80577444;
  *pfVar6 = FLOAT_80577444;
  pfVar6[2] = fVar1;
  if (*(int **)(puVar3 + 0x48) == (int *)0x0) {
    uStack_94 = 0;
  }
  else {
    uStack_94 = (**(code **)(**(int **)(puVar3 + 0x48) + 0x34))();
  }
  uStack_94 = uStack_94 ^ 0x80000000;
  local_98 = 0x43300000;
  fVar1 = *(float *)(puVar3 + 0x54) +
          (float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_80577448) *
          *(float *)(puVar3 + 0x28);
  fVar2 = FLOAT_80577444;
  if (fVar1 < FLOAT_80577444) {
    fVar2 = fVar1;
  }
  pfVar6[1] = fVar2;
  if (*(int **)(puVar3 + 0x48) == (int *)0x0) {
    uStack_8c = 0;
  }
  else {
    uStack_8c = (**(code **)(**(int **)(puVar3 + 0x48) + 0x34))();
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  local_90 = 0x43300000;
  local_12c = *(float *)(puVar3 + 0x54) +
              (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_80577448) *
              *(float *)(puVar3 + 0x28);
  if (local_12c <= FLOAT_80577444) {
    local_12c = FLOAT_80577444;
  }
  local_138 = *pfVar6;
  local_134 = pfVar6[1];
  local_130 = pfVar6[2];
  pfVar6[3] = local_12c;
  uVar8 = 0;
  local_148[0] = uVar7;
  uVar5 = FUN_802558bc((int)local_148);
  dVar13 = (double)FLOAT_80577444;
  dVar14 = DOUBLE_80577448;
LAB_802e2ae0:
  if (uVar7 + param_4 * 2 < local_148[0]) {
LAB_802e2aec:
    *param_3 = local_148[0];
LAB_802e2af8:
    FUN_80255a3c();
    return;
  }
  if (uVar5 < 0x20) {
    local_104 = countLeadingZeros(iVar9);
    local_158 = (float)dVar15;
    local_104 = local_104 >> 5;
    local_154 = (float)dVar13;
    local_150 = (float)dVar13;
    local_14c = (float)dVar13;
    *(float *)(puVar3 + 0x2c) = (float)dVar15;
    local_110 = local_148[0];
    if (((bVar10) && (uVar5 != 10)) && (uVar8 != 0)) {
      local_120 = local_10c;
      local_11c = local_108;
      local_100 = *puVar3;
      local_ff = puVar3[1];
      local_fe = puVar3[2];
      local_fd = puVar3[3];
      local_fc = puVar3[4];
      local_fb = puVar3[5];
      local_fa = puVar3[6];
      local_f9 = puVar3[7];
      local_f8 = puVar3[8];
      local_f7 = puVar3[9];
      local_f6 = puVar3[10];
      local_f5 = puVar3[0xb];
      local_f4 = puVar3[0xc];
      local_f3 = puVar3[0xd];
      local_f2 = puVar3[0xe];
      local_f1 = puVar3[0xf];
      local_f0 = puVar3[0x10];
      local_ef = puVar3[0x11];
      local_ee = puVar3[0x12];
      local_ed = puVar3[0x13];
      local_ec = puVar3[0x14];
      local_eb = puVar3[0x15];
      local_ea = puVar3[0x16];
      local_e9 = puVar3[0x17];
      local_e8 = puVar3[0x18];
      local_e7 = puVar3[0x19];
      local_e6 = puVar3[0x1a];
      local_e5 = puVar3[0x1b];
      local_e4 = puVar3[0x1c];
      local_e3 = puVar3[0x1d];
      local_e2 = puVar3[0x1e];
      local_e1 = puVar3[0x1f];
      local_e0 = *(undefined4 *)(puVar3 + 0x20);
      local_dc = *(undefined4 *)(puVar3 + 0x24);
      local_d8 = *(undefined4 *)(puVar3 + 0x28);
      local_d4 = *(float *)(puVar3 + 0x2c);
      local_d0 = *(undefined4 *)(puVar3 + 0x30);
      local_cc = *(undefined4 *)(puVar3 + 0x34);
      local_c8 = *(undefined4 *)(puVar3 + 0x38);
      local_c4 = *(undefined4 *)(puVar3 + 0x3c);
      local_c0 = puVar3[0x40];
      local_bf = puVar3[0x41];
      local_be = puVar3[0x42];
      local_bd = puVar3[0x43];
      local_bc = *(undefined4 *)(puVar3 + 0x44);
      local_b8 = *(undefined4 *)(puVar3 + 0x48);
      local_b4 = *(undefined4 *)(puVar3 + 0x4c);
      local_b0 = *(undefined4 *)(puVar3 + 0x50);
      local_ac = *(undefined4 *)(puVar3 + 0x54);
      local_a8 = *(undefined4 *)(puVar3 + 0x58);
      local_a4 = *(undefined4 *)(puVar3 + 0x5c);
      local_a0 = *(undefined4 *)(puVar3 + 0x60);
      local_168 = (float)dVar13;
      local_164 = (float)dVar13;
      local_160 = (float)dVar13;
      local_15c = (float)dVar13;
      local_128 = &local_100;
      local_124 = local_148[0];
      local_118 = local_104;
      (**(code **)(**(int **)(puVar3 + 0x60) + 0x10))
                (*(int **)(puVar3 + 0x60),&local_168,uVar5,&local_128);
      if (((double)(local_160 - local_168) <= dVar13) ||
         (local_d4 - local_10c <= *(float *)(puVar3 + 0x4c))) {
        FUN_802e0e00((int)&local_100,0);
        goto LAB_802e2918;
      }
      uVar5 = 10;
      local_148[0] = uVar8;
      FUN_802e0e00((int)&local_100,0);
      goto LAB_802e2ae0;
    }
LAB_802e2918:
    iVar4 = (**(code **)(**(int **)(puVar3 + 0x60) + 0x10))
                      (*(int **)(puVar3 + 0x60),&local_158,uVar5,&local_114);
    local_148[0] = local_110;
    fVar1 = local_158;
    if (*pfVar6 <= local_158) {
      fVar1 = *pfVar6;
    }
    *pfVar6 = fVar1;
    fVar1 = local_154;
    if (pfVar6[1] <= local_154) {
      fVar1 = pfVar6[1];
    }
    pfVar6[1] = fVar1;
    fVar1 = local_150;
    if (local_150 <= pfVar6[2]) {
      fVar1 = pfVar6[2];
    }
    pfVar6[2] = fVar1;
    fVar1 = local_14c;
    if (local_14c <= pfVar6[3]) {
      fVar1 = pfVar6[3];
    }
    pfVar6[3] = fVar1;
    dVar15 = (double)*(float *)(puVar3 + 0x2c);
    if (iVar4 == 4) {
      *param_3 = *param_3 + param_4 * 2;
      goto LAB_802e2af8;
    }
    if (iVar4 == 1) {
      iVar9 = 0;
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 != 3) goto LAB_802e2ac0;
        goto LAB_802e2aec;
      }
      iVar9 = 1;
    }
  }
  else {
    dVar11 = (double)FLOAT_80577444;
    if (iVar9 != 0) {
      dVar11 = (double)(float)(dVar11 + (double)*(float *)(puVar3 + 0x50));
    }
    if (puVar3[0x43] == '\0') {
      dVar12 = (double)*(float *)(puVar3 + 0x24);
      uStack_8c = (**(code **)(**(int **)(puVar3 + 0x48) + 0x48))(*(int **)(puVar3 + 0x48),uVar5);
      uStack_8c = uStack_8c ^ 0x80000000;
      local_90 = 0x43300000;
      dVar11 = dVar11 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                                       dVar14) * dVar12);
    }
    else {
      dVar11 = dVar11 + (double)*(float *)(puVar3 + 0x44);
    }
    if (((bVar10) && (uVar8 != 0)) &&
       (*(float *)(puVar3 + 0x4c) < (float)(dVar15 + (double)(float)dVar11))) {
      uVar5 = 10;
      local_148[0] = uVar8;
      goto LAB_802e2ae0;
    }
    dVar15 = (double)(float)(dVar15 + (double)(float)dVar11);
    dVar11 = (double)*pfVar6;
    if (dVar15 < (double)*pfVar6) {
      dVar11 = dVar15;
    }
    *pfVar6 = (float)dVar11;
    dVar11 = (double)pfVar6[2];
    if ((double)pfVar6[2] < dVar15) {
      dVar11 = dVar15;
    }
    pfVar6[2] = (float)dVar11;
    iVar9 = 1;
  }
LAB_802e2ac0:
  if (bVar10) {
    uVar8 = local_148[0];
  }
  uVar5 = FUN_802558bc((int)local_148);
  goto LAB_802e2ae0;
}



// ===== 802e2b38 FUN_802e2b38 =====

/* WARNING: Removing unreachable block (ram,0x802e2c34) */
/* WARNING: Removing unreachable block (ram,0x802e2b48) */

void FUN_802e2b38(int param_1,float *param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  double dVar3;
  uint local_38 [2];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar2 = FLOAT_80577444;
  iVar1 = param_4 * 2;
  dVar3 = (double)FLOAT_80577444;
  *param_2 = FLOAT_80577444;
  param_2[2] = fVar2;
  param_2[1] = fVar2;
  param_2[3] = fVar2;
  *(float *)(param_1 + 0x2c) = fVar2;
  *(float *)(param_1 + 0x30) = fVar2;
  local_38[0] = param_3;
  do {
    local_30 = (float)dVar3;
    local_2c = (float)dVar3;
    local_28 = (float)dVar3;
    local_24 = (float)dVar3;
    FUN_802e24b0(param_1,&local_30,local_38,param_4);
    param_4 = (int)((param_3 + iVar1) - local_38[0]) / 2;
    if (*param_2 <= local_30) {
      local_30 = *param_2;
    }
    *param_2 = local_30;
    if (param_2[1] <= local_2c) {
      local_2c = param_2[1];
    }
    param_2[1] = local_2c;
    if (local_28 <= param_2[2]) {
      local_28 = param_2[2];
    }
    param_2[2] = local_28;
    if (local_24 <= param_2[3]) {
      local_24 = param_2[3];
    }
    param_2[3] = local_24;
  } while (0 < param_4);
  return;
}



// ===== 802e2c58 FUN_802e2c58 =====

/* WARNING: Removing unreachable block (ram,0x802e36c4) */
/* WARNING: Removing unreachable block (ram,0x802e36bc) */
/* WARNING: Removing unreachable block (ram,0x802e36b4) */
/* WARNING: Removing unreachable block (ram,0x802e36ac) */
/* WARNING: Removing unreachable block (ram,0x802e36a4) */
/* WARNING: Removing unreachable block (ram,0x802e369c) */
/* WARNING: Removing unreachable block (ram,0x802e3694) */
/* WARNING: Removing unreachable block (ram,0x802e368c) */
/* WARNING: Removing unreachable block (ram,0x802e3684) */
/* WARNING: Removing unreachable block (ram,0x802e367c) */
/* WARNING: Removing unreachable block (ram,0x802e2cb0) */
/* WARNING: Removing unreachable block (ram,0x802e2ca8) */
/* WARNING: Removing unreachable block (ram,0x802e2ca0) */
/* WARNING: Removing unreachable block (ram,0x802e2c98) */
/* WARNING: Removing unreachable block (ram,0x802e2c90) */
/* WARNING: Removing unreachable block (ram,0x802e2c88) */
/* WARNING: Removing unreachable block (ram,0x802e2c80) */
/* WARNING: Removing unreachable block (ram,0x802e2c78) */
/* WARNING: Removing unreachable block (ram,0x802e2c70) */
/* WARNING: Removing unreachable block (ram,0x802e2c68) */

void FUN_802e2c58(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort uVar5;
  int iVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  double in_f22;
  double dVar11;
  double dVar12;
  double in_f23;
  double dVar13;
  double in_f24;
  double dVar14;
  double in_f25;
  double in_f26;
  double dVar15;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  uint local_288;
  uint local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  uint local_248 [4];
  undefined1 *local_238;
  uint local_234;
  float local_230;
  float local_22c;
  uint local_228;
  undefined8 local_224;
  float local_21c;
  float local_218;
  uint local_214;
  undefined1 local_210;
  undefined1 local_20f;
  undefined1 local_20e;
  undefined1 local_20d;
  undefined1 local_20c;
  undefined1 local_20b;
  undefined1 local_20a;
  undefined1 local_209;
  undefined1 local_208;
  undefined1 local_207;
  undefined1 local_206;
  undefined1 local_205;
  undefined1 local_204;
  undefined1 local_203;
  undefined1 local_202;
  undefined1 local_201;
  undefined1 local_200;
  undefined1 local_1ff;
  undefined1 local_1fe;
  undefined1 local_1fd;
  undefined1 local_1fc;
  undefined1 local_1fb;
  undefined1 local_1fa;
  undefined1 local_1f9;
  undefined1 local_1f8;
  undefined1 local_1f7;
  undefined1 local_1f6;
  undefined1 local_1f5;
  undefined1 local_1f4;
  undefined1 local_1f3;
  undefined1 local_1f2;
  undefined1 local_1f1;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined1 local_1d0;
  undefined1 local_1cf;
  undefined1 local_1ce;
  undefined1 local_1cd;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined1 local_1ab;
  undefined1 local_1aa;
  undefined1 local_1a9;
  undefined1 local_1a8;
  undefined1 local_1a7;
  undefined1 local_1a6;
  undefined1 local_1a5;
  undefined1 local_1a4;
  undefined1 local_1a3;
  undefined1 local_1a2;
  undefined1 local_1a1;
  undefined1 local_1a0;
  undefined1 local_19f;
  undefined1 local_19e;
  undefined1 local_19d;
  undefined1 local_19c;
  undefined1 local_19b;
  undefined1 local_19a;
  undefined1 local_199;
  undefined1 local_198;
  undefined1 local_197;
  undefined1 local_196;
  undefined1 local_195;
  undefined1 local_194;
  undefined1 local_193;
  undefined1 local_192;
  undefined1 local_191;
  undefined1 local_190;
  undefined1 local_18f;
  undefined1 local_18e;
  undefined1 local_18d;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  undefined1 local_144;
  undefined1 local_143;
  undefined1 local_142;
  undefined1 local_141;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  undefined1 local_13c;
  undefined1 local_13b;
  undefined1 local_13a;
  undefined1 local_139;
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined1 local_135;
  undefined1 local_134;
  undefined1 local_133;
  undefined1 local_132;
  undefined1 local_131;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  undefined1 local_12c;
  undefined1 local_12b;
  undefined1 local_12a;
  undefined1 local_129;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  uint uStack_dc;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar20 = FUN_802559f4();
  puVar3 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
  uVar6 = (uint)uVar20;
  local_27c = *(float *)(puVar3 + 0x2c);
  local_280 = *(float *)(puVar3 + 0x30);
  dVar17 = (double)local_280;
  bVar9 = *(float *)(puVar3 + 0x4c) < FLOAT_80577440;
  iVar8 = 0;
  dVar10 = (double)FUN_802e36e4(puVar3,&local_27c,&local_280,uVar6,param_3);
  dVar15 = (double)(float)(dVar17 - (double)*(float *)(puVar3 + 0x30));
  local_214 = 0;
  local_21c = local_27c;
  local_218 = local_280;
  local_224 = uVar20;
  FUN_802e2340(local_248,*(int *)(puVar3 + 0x48));
  local_248[0] = uVar6;
  uVar5 = FUN_802558bc((int)local_248);
  dVar18 = (double)FLOAT_80577444;
  dVar19 = (double)FLOAT_80577450;
  uVar2 = uVar6;
  uVar7 = uVar6;
  dVar12 = DOUBLE_80577448;
  uVar20 = local_224;
LAB_802e35ec:
  do {
    local_224._0_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    local_224._4_4_ = local_248[0];
    if (param_3 < (int)(local_248[0] - uVar6) / 2) {
LAB_802e3608:
      uVar2 = *(uint *)(puVar3 + 0x5c) & 0x300;
      if ((uVar2 == 0x100) || (uVar2 == 0x200)) {
        *(float *)(puVar3 + 0x30) = (float)dVar17;
      }
      else if (param_4 == 0) {
        *(float *)(puVar3 + 0x30) = (float)((double)*(float *)(puVar3 + 0x30) + dVar15);
      }
      else if (uVar2 == 0) {
        dVar12 = (double)*(float *)(puVar3 + 0x30);
        local_224 = uVar20;
        dVar10 = FUN_802e1a1c((int)puVar3);
        *(float *)(puVar3 + 0x30) = (float)(dVar12 - dVar10);
        uVar20 = local_224;
      }
      local_224 = uVar20;
      FUN_80255a40();
      return;
    }
    if (uVar5 < 0x20) {
      local_214 = countLeadingZeros(iVar8);
      local_214 = local_214 >> 5;
      if (((bVar9) && (uVar5 != 10)) && (uVar7 != uVar2)) {
        local_230 = local_21c;
        local_22c = local_218;
        local_148 = *puVar3;
        local_147 = puVar3[1];
        local_146 = puVar3[2];
        local_145 = puVar3[3];
        local_144 = puVar3[4];
        local_143 = puVar3[5];
        local_142 = puVar3[6];
        local_141 = puVar3[7];
        local_140 = puVar3[8];
        local_13f = puVar3[9];
        local_13e = puVar3[10];
        local_13d = puVar3[0xb];
        local_13c = puVar3[0xc];
        local_13b = puVar3[0xd];
        local_13a = puVar3[0xe];
        local_139 = puVar3[0xf];
        local_138 = puVar3[0x10];
        local_137 = puVar3[0x11];
        local_136 = puVar3[0x12];
        local_135 = puVar3[0x13];
        local_134 = puVar3[0x14];
        local_133 = puVar3[0x15];
        local_132 = puVar3[0x16];
        local_131 = puVar3[0x17];
        local_130 = puVar3[0x18];
        local_12f = puVar3[0x19];
        local_12e = puVar3[0x1a];
        local_12d = puVar3[0x1b];
        local_12c = puVar3[0x1c];
        local_12b = puVar3[0x1d];
        local_12a = puVar3[0x1e];
        local_129 = puVar3[0x1f];
        local_128 = *(undefined4 *)(puVar3 + 0x20);
        local_124 = *(undefined4 *)(puVar3 + 0x24);
        local_120 = *(undefined4 *)(puVar3 + 0x28);
        local_11c = *(float *)(puVar3 + 0x2c);
        local_118 = *(undefined4 *)(puVar3 + 0x30);
        local_114 = *(undefined4 *)(puVar3 + 0x34);
        local_110 = *(undefined4 *)(puVar3 + 0x38);
        local_10c = *(undefined4 *)(puVar3 + 0x3c);
        local_108 = puVar3[0x40];
        local_107 = puVar3[0x41];
        local_106 = puVar3[0x42];
        local_105 = puVar3[0x43];
        local_104 = *(undefined4 *)(puVar3 + 0x44);
        local_100 = *(undefined4 *)(puVar3 + 0x48);
        local_fc = *(undefined4 *)(puVar3 + 0x4c);
        local_f8 = *(undefined4 *)(puVar3 + 0x50);
        local_f4 = *(undefined4 *)(puVar3 + 0x54);
        local_f0 = *(undefined4 *)(puVar3 + 0x58);
        local_ec = *(undefined4 *)(puVar3 + 0x5c);
        local_e8 = *(undefined4 *)(puVar3 + 0x60);
        local_258 = (float)dVar18;
        local_254 = (float)dVar18;
        local_250 = (float)dVar18;
        local_24c = (float)dVar18;
        local_238 = &local_148;
        local_234 = local_224._4_4_;
        local_228 = local_214;
        (**(code **)(**(int **)(puVar3 + 0x60) + 0x10))
                  (*(int **)(puVar3 + 0x60),&local_258,uVar5,&local_238);
        if ((dVar18 < (double)(local_250 - local_258)) &&
           (*(float *)(puVar3 + 0x4c) < local_11c - local_21c)) {
          uVar5 = 10;
          local_248[0] = uVar7;
          FUN_802e0e00((int)&local_148,0);
          uVar20 = CONCAT44(local_224._0_4_,local_224._4_4_);
          goto LAB_802e35ec;
        }
        FUN_802e0e00((int)&local_148,0);
      }
      iVar4 = (**(code **)(**(int **)(puVar3 + 0x60) + 0xc))
                        (*(int **)(puVar3 + 0x60),uVar5,&local_224);
      uVar20 = CONCAT44(local_224._0_4_,local_224._4_4_);
      if (iVar4 == 3) {
        if ((*(uint *)(puVar3 + 0x5c) & 3) == 1) {
          local_268 = (float)dVar18;
          local_284 = local_224._4_4_;
          local_264 = (float)dVar18;
          local_260 = (float)dVar18;
          local_25c = (float)dVar18;
          local_1ac = *puVar3;
          local_1ab = puVar3[1];
          local_1aa = puVar3[2];
          local_1a9 = puVar3[3];
          local_1a8 = puVar3[4];
          local_1a7 = puVar3[5];
          local_1a6 = puVar3[6];
          local_1a5 = puVar3[7];
          local_1a4 = puVar3[8];
          local_1a3 = puVar3[9];
          local_1a2 = puVar3[10];
          local_1a1 = puVar3[0xb];
          local_1a0 = puVar3[0xc];
          local_19f = puVar3[0xd];
          local_19e = puVar3[0xe];
          local_19d = puVar3[0xf];
          local_19c = puVar3[0x10];
          local_19b = puVar3[0x11];
          local_19a = puVar3[0x12];
          local_199 = puVar3[0x13];
          local_198 = puVar3[0x14];
          local_197 = puVar3[0x15];
          local_196 = puVar3[0x16];
          local_195 = puVar3[0x17];
          local_194 = puVar3[0x18];
          local_193 = puVar3[0x19];
          local_192 = puVar3[0x1a];
          local_191 = puVar3[0x1b];
          local_190 = puVar3[0x1c];
          local_18f = puVar3[0x1d];
          local_18e = puVar3[0x1e];
          local_18d = puVar3[0x1f];
          local_18c = *(undefined4 *)(puVar3 + 0x20);
          local_188 = *(undefined4 *)(puVar3 + 0x24);
          local_184 = *(undefined4 *)(puVar3 + 0x28);
          local_178 = *(undefined4 *)(puVar3 + 0x34);
          local_174 = *(undefined4 *)(puVar3 + 0x38);
          local_170 = *(undefined4 *)(puVar3 + 0x3c);
          local_16c = puVar3[0x40];
          local_16b = puVar3[0x41];
          local_16a = puVar3[0x42];
          local_169 = puVar3[0x43];
          local_168 = *(undefined4 *)(puVar3 + 0x44);
          local_164 = *(undefined4 *)(puVar3 + 0x48);
          local_160 = *(undefined4 *)(puVar3 + 0x4c);
          local_15c = *(undefined4 *)(puVar3 + 0x50);
          local_158 = *(undefined4 *)(puVar3 + 0x54);
          local_154 = *(undefined4 *)(puVar3 + 0x58);
          local_150 = *(undefined4 *)(puVar3 + 0x5c);
          local_14c = *(undefined4 *)(puVar3 + 0x60);
          local_180 = (float)dVar18;
          local_17c = (float)dVar18;
          FUN_802e24b0(&local_1ac,&local_268,&local_284,param_3 - (int)(local_224._4_4_ - uVar6) / 2
                      );
          dVar16 = (double)(local_260 - local_268);
          FUN_802e0e00((int)&local_1ac,0);
          *(float *)(puVar3 + 0x2c) = local_21c + (float)((double)(float)(dVar10 - dVar16) * dVar19)
          ;
          dVar16 = dVar10;
        }
        else if ((*(uint *)(puVar3 + 0x5c) & 3) == 2) {
          local_278 = (float)dVar18;
          local_288 = local_224._4_4_;
          local_274 = (float)dVar18;
          local_270 = (float)dVar18;
          local_26c = (float)dVar18;
          local_210 = *puVar3;
          local_20f = puVar3[1];
          local_20e = puVar3[2];
          local_20d = puVar3[3];
          local_20c = puVar3[4];
          local_20b = puVar3[5];
          local_20a = puVar3[6];
          local_209 = puVar3[7];
          local_208 = puVar3[8];
          local_207 = puVar3[9];
          local_206 = puVar3[10];
          local_205 = puVar3[0xb];
          local_204 = puVar3[0xc];
          local_203 = puVar3[0xd];
          local_202 = puVar3[0xe];
          local_201 = puVar3[0xf];
          local_200 = puVar3[0x10];
          local_1ff = puVar3[0x11];
          local_1fe = puVar3[0x12];
          local_1fd = puVar3[0x13];
          local_1fc = puVar3[0x14];
          local_1fb = puVar3[0x15];
          local_1fa = puVar3[0x16];
          local_1f9 = puVar3[0x17];
          local_1f8 = puVar3[0x18];
          local_1f7 = puVar3[0x19];
          local_1f6 = puVar3[0x1a];
          local_1f5 = puVar3[0x1b];
          local_1f4 = puVar3[0x1c];
          local_1f3 = puVar3[0x1d];
          local_1f2 = puVar3[0x1e];
          local_1f1 = puVar3[0x1f];
          local_1f0 = *(undefined4 *)(puVar3 + 0x20);
          local_1ec = *(undefined4 *)(puVar3 + 0x24);
          local_1e8 = *(undefined4 *)(puVar3 + 0x28);
          local_1dc = *(undefined4 *)(puVar3 + 0x34);
          local_1d8 = *(undefined4 *)(puVar3 + 0x38);
          local_1d4 = *(undefined4 *)(puVar3 + 0x3c);
          local_1d0 = puVar3[0x40];
          local_1cf = puVar3[0x41];
          local_1ce = puVar3[0x42];
          local_1cd = puVar3[0x43];
          local_1cc = *(undefined4 *)(puVar3 + 0x44);
          local_1c8 = *(undefined4 *)(puVar3 + 0x48);
          local_1c4 = *(undefined4 *)(puVar3 + 0x4c);
          local_1c0 = *(undefined4 *)(puVar3 + 0x50);
          local_1bc = *(undefined4 *)(puVar3 + 0x54);
          local_1b8 = *(undefined4 *)(puVar3 + 0x58);
          local_1b4 = *(undefined4 *)(puVar3 + 0x5c);
          local_1b0 = *(undefined4 *)(puVar3 + 0x60);
          local_1e4 = (float)dVar18;
          local_1e0 = (float)dVar18;
          FUN_802e24b0(&local_210,&local_278,&local_288,param_3 - (int)(local_224._4_4_ - uVar6) / 2
                      );
          dVar16 = (double)(local_270 - local_278);
          FUN_802e0e00((int)&local_210,0);
          *(float *)(puVar3 + 0x2c) = local_21c + (float)(dVar10 - dVar16);
          dVar16 = dVar10;
        }
        else {
          dVar16 = (double)(*(float *)(puVar3 + 0x2c) - local_21c);
          if (dVar16 <= dVar10) {
            dVar16 = dVar10;
          }
          *(float *)(puVar3 + 0x2c) = local_21c;
        }
        if (bVar9) {
          uVar2 = local_248[0];
        }
        iVar8 = 0;
        dVar10 = dVar16;
      }
      else if (iVar4 == 1) {
        iVar8 = 0;
      }
      else if (iVar4 == 2) {
        iVar8 = 1;
      }
      else if (iVar4 == 4) goto LAB_802e3608;
      local_248[0] = local_224._4_4_;
LAB_802e35cc:
      if (bVar9) {
        uVar7 = local_248[0];
      }
      uVar5 = FUN_802558bc((int)local_248);
      uVar20 = local_224;
      goto LAB_802e35ec;
    }
    dVar16 = (double)*(float *)(puVar3 + 0x30);
    if ((!bVar9) || (uVar7 == uVar2)) {
LAB_802e3560:
      if (iVar8 != 0) {
        *(float *)(puVar3 + 0x2c) = *(float *)(puVar3 + 0x2c) + *(float *)(puVar3 + 0x50);
      }
      iVar8 = 1;
      dVar14 = (double)*(float *)(puVar3 + 0x28);
      local_224 = uVar20;
      iVar4 = (**(code **)(**(int **)(puVar3 + 0x48) + 0x1c))();
      local_e0 = 0x43300000;
      uStack_dc = -iVar4 ^ 0x80000000;
      *(float *)(puVar3 + 0x30) =
           *(float *)(puVar3 + 0x30) +
           (float)((double)(float)((double)CONCAT44(0x43300000,uStack_dc) - dVar12) * dVar14);
      FUN_802e1a7c((int)puVar3,(uint)uVar5);
      *(float *)(puVar3 + 0x30) = (float)dVar16;
      goto LAB_802e35cc;
    }
    dVar14 = (double)*(float *)(puVar3 + 0x2c);
    if (iVar8 == 0) {
      fVar1 = FLOAT_80577444;
    }
    else {
      fVar1 = *(float *)(puVar3 + 0x50);
    }
    dVar13 = (double)fVar1;
    if (puVar3[0x43] == '\0') {
      dVar11 = (double)*(float *)(puVar3 + 0x24);
      local_224 = uVar20;
      uStack_dc = (**(code **)(**(int **)(puVar3 + 0x48) + 0x48))(*(int **)(puVar3 + 0x48),uVar5);
      uStack_dc = uStack_dc ^ 0x80000000;
      local_e0 = 0x43300000;
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uStack_dc) - dVar12) * dVar11);
      uVar20 = local_224;
    }
    else {
      fVar1 = *(float *)(puVar3 + 0x44);
    }
    if (fVar1 + (float)(dVar13 + (double)(float)(dVar14 - (double)local_27c)) <=
        *(float *)(puVar3 + 0x4c)) goto LAB_802e3560;
    uVar5 = 10;
    local_248[0] = uVar7;
  } while( true );
}



// ===== 802e36e4 FUN_802e36e4 =====

/* WARNING: Removing unreachable block (ram,0x802e3e00) */
/* WARNING: Removing unreachable block (ram,0x802e3df8) */
/* WARNING: Removing unreachable block (ram,0x802e36fc) */
/* WARNING: Removing unreachable block (ram,0x802e36f4) */

void FUN_802e36e4(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  float *pfVar2;
  double in_f30;
  double in_f31;
  double dVar3;
  double dVar4;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar5;
  uint local_1a8;
  uint local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined1 local_170;
  undefined1 local_16f;
  undefined1 local_16e;
  undefined1 local_16d;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  undefined1 local_164;
  undefined1 local_163;
  undefined1 local_162;
  undefined1 local_161;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar5 >> 0x20);
  pfVar2 = (float *)uVar5;
  dVar3 = (double)FLOAT_80577444;
  dVar4 = dVar3;
  if (((*(uint *)(puVar1 + 0x5c) & 0x333) != 0x300) && ((*(uint *)(puVar1 + 0x5c) & 0x333) != 0)) {
    local_180 = FLOAT_80577444;
    local_17c = FLOAT_80577444;
    local_178 = FLOAT_80577444;
    local_174 = FLOAT_80577444;
    local_a8 = *puVar1;
    local_a7 = puVar1[1];
    local_a6 = puVar1[2];
    local_a5 = puVar1[3];
    local_a4 = puVar1[4];
    local_a3 = puVar1[5];
    local_a2 = puVar1[6];
    local_a1 = puVar1[7];
    local_a0 = puVar1[8];
    local_9f = puVar1[9];
    local_9e = puVar1[10];
    local_9d = puVar1[0xb];
    local_9c = puVar1[0xc];
    local_9b = puVar1[0xd];
    local_9a = puVar1[0xe];
    local_99 = puVar1[0xf];
    local_98 = puVar1[0x10];
    local_97 = puVar1[0x11];
    local_96 = puVar1[0x12];
    local_95 = puVar1[0x13];
    local_94 = puVar1[0x14];
    local_93 = puVar1[0x15];
    local_92 = puVar1[0x16];
    local_91 = puVar1[0x17];
    local_90 = puVar1[0x18];
    local_8f = puVar1[0x19];
    local_8e = puVar1[0x1a];
    local_8d = puVar1[0x1b];
    local_8c = puVar1[0x1c];
    local_8b = puVar1[0x1d];
    local_8a = puVar1[0x1e];
    local_89 = puVar1[0x1f];
    local_88 = *(undefined4 *)(puVar1 + 0x20);
    local_84 = *(undefined4 *)(puVar1 + 0x24);
    local_80 = *(undefined4 *)(puVar1 + 0x28);
    local_7c = *(undefined4 *)(puVar1 + 0x2c);
    local_78 = *(undefined4 *)(puVar1 + 0x30);
    local_74 = *(undefined4 *)(puVar1 + 0x34);
    local_70 = *(undefined4 *)(puVar1 + 0x38);
    local_6c = *(undefined4 *)(puVar1 + 0x3c);
    local_68 = puVar1[0x40];
    local_67 = puVar1[0x41];
    local_66 = puVar1[0x42];
    local_65 = puVar1[0x43];
    local_64 = *(undefined4 *)(puVar1 + 0x44);
    local_60 = *(undefined4 *)(puVar1 + 0x48);
    local_5c = *(undefined4 *)(puVar1 + 0x4c);
    local_58 = *(undefined4 *)(puVar1 + 0x50);
    local_54 = *(undefined4 *)(puVar1 + 0x54);
    local_50 = *(undefined4 *)(puVar1 + 0x58);
    local_4c = *(undefined4 *)(puVar1 + 0x5c);
    local_48 = *(undefined4 *)(puVar1 + 0x60);
    FUN_802e2b38((int)&local_a8,&local_180,param_4,param_5);
    FUN_802e0e00((int)&local_a8,0);
    dVar4 = (double)(local_180 + local_178);
    dVar3 = (double)(local_17c + local_174);
  }
  if ((*(uint *)(puVar1 + 0x5c) & 0x30) == 0x10) {
    *pfVar2 = *pfVar2 - (float)(dVar4 * (double)FLOAT_80577450);
  }
  else if ((*(uint *)(puVar1 + 0x5c) & 0x30) == 0x20) {
    *pfVar2 = (float)((double)*pfVar2 - dVar4);
  }
  if ((*(uint *)(puVar1 + 0x5c) & 0x300) == 0x100) {
    *param_3 = *param_3 - (float)(dVar3 * (double)FLOAT_80577450);
  }
  else if ((*(uint *)(puVar1 + 0x5c) & 0x300) == 0x200) {
    *param_3 = (float)((double)*param_3 - dVar3);
  }
  if ((*(uint *)(puVar1 + 0x5c) & 3) == 1) {
    local_190 = FLOAT_80577444;
    local_18c = FLOAT_80577444;
    local_188 = FLOAT_80577444;
    local_184 = FLOAT_80577444;
    local_10c = *puVar1;
    local_10b = puVar1[1];
    local_10a = puVar1[2];
    local_109 = puVar1[3];
    local_108 = puVar1[4];
    local_107 = puVar1[5];
    local_106 = puVar1[6];
    local_105 = puVar1[7];
    local_104 = puVar1[8];
    local_103 = puVar1[9];
    local_102 = puVar1[10];
    local_101 = puVar1[0xb];
    local_100 = puVar1[0xc];
    local_ff = puVar1[0xd];
    local_fe = puVar1[0xe];
    local_fd = puVar1[0xf];
    local_fc = puVar1[0x10];
    local_fb = puVar1[0x11];
    local_fa = puVar1[0x12];
    local_f9 = puVar1[0x13];
    local_f8 = puVar1[0x14];
    local_f7 = puVar1[0x15];
    local_f6 = puVar1[0x16];
    local_f5 = puVar1[0x17];
    local_f4 = puVar1[0x18];
    local_f3 = puVar1[0x19];
    local_f2 = puVar1[0x1a];
    local_f1 = puVar1[0x1b];
    local_f0 = puVar1[0x1c];
    local_ef = puVar1[0x1d];
    local_ee = puVar1[0x1e];
    local_ed = puVar1[0x1f];
    local_ec = *(undefined4 *)(puVar1 + 0x20);
    local_e8 = *(undefined4 *)(puVar1 + 0x24);
    local_e4 = *(undefined4 *)(puVar1 + 0x28);
    local_d8 = *(undefined4 *)(puVar1 + 0x34);
    local_d4 = *(undefined4 *)(puVar1 + 0x38);
    local_d0 = *(undefined4 *)(puVar1 + 0x3c);
    local_cc = puVar1[0x40];
    local_cb = puVar1[0x41];
    local_ca = puVar1[0x42];
    local_c9 = puVar1[0x43];
    local_c8 = *(undefined4 *)(puVar1 + 0x44);
    local_c4 = *(undefined4 *)(puVar1 + 0x48);
    local_c0 = *(undefined4 *)(puVar1 + 0x4c);
    local_bc = *(undefined4 *)(puVar1 + 0x50);
    local_b8 = *(undefined4 *)(puVar1 + 0x54);
    local_b4 = *(undefined4 *)(puVar1 + 0x58);
    local_b0 = *(undefined4 *)(puVar1 + 0x5c);
    local_ac = *(undefined4 *)(puVar1 + 0x60);
    local_e0 = FLOAT_80577444;
    local_dc = FLOAT_80577444;
    local_1a4 = param_4;
    FUN_802e24b0(&local_10c,&local_190,&local_1a4,param_5);
    dVar3 = (double)(local_188 - local_190);
    FUN_802e0e00((int)&local_10c,0);
    *(float *)(puVar1 + 0x2c) = *pfVar2 + (float)(dVar4 - dVar3) * FLOAT_80577450;
  }
  else if ((*(uint *)(puVar1 + 0x5c) & 3) == 2) {
    local_1a0 = FLOAT_80577444;
    local_19c = FLOAT_80577444;
    local_198 = FLOAT_80577444;
    local_194 = FLOAT_80577444;
    local_170 = *puVar1;
    local_16f = puVar1[1];
    local_16e = puVar1[2];
    local_16d = puVar1[3];
    local_16c = puVar1[4];
    local_16b = puVar1[5];
    local_16a = puVar1[6];
    local_169 = puVar1[7];
    local_168 = puVar1[8];
    local_167 = puVar1[9];
    local_166 = puVar1[10];
    local_165 = puVar1[0xb];
    local_164 = puVar1[0xc];
    local_163 = puVar1[0xd];
    local_162 = puVar1[0xe];
    local_161 = puVar1[0xf];
    local_160 = puVar1[0x10];
    local_15f = puVar1[0x11];
    local_15e = puVar1[0x12];
    local_15d = puVar1[0x13];
    local_15c = puVar1[0x14];
    local_15b = puVar1[0x15];
    local_15a = puVar1[0x16];
    local_159 = puVar1[0x17];
    local_158 = puVar1[0x18];
    local_157 = puVar1[0x19];
    local_156 = puVar1[0x1a];
    local_155 = puVar1[0x1b];
    local_154 = puVar1[0x1c];
    local_153 = puVar1[0x1d];
    local_152 = puVar1[0x1e];
    local_151 = puVar1[0x1f];
    local_150 = *(undefined4 *)(puVar1 + 0x20);
    local_14c = *(undefined4 *)(puVar1 + 0x24);
    local_148 = *(undefined4 *)(puVar1 + 0x28);
    local_13c = *(undefined4 *)(puVar1 + 0x34);
    local_138 = *(undefined4 *)(puVar1 + 0x38);
    local_134 = *(undefined4 *)(puVar1 + 0x3c);
    local_130 = puVar1[0x40];
    local_12f = puVar1[0x41];
    local_12e = puVar1[0x42];
    local_12d = puVar1[0x43];
    local_12c = *(undefined4 *)(puVar1 + 0x44);
    local_128 = *(undefined4 *)(puVar1 + 0x48);
    local_124 = *(undefined4 *)(puVar1 + 0x4c);
    local_120 = *(undefined4 *)(puVar1 + 0x50);
    local_11c = *(undefined4 *)(puVar1 + 0x54);
    local_118 = *(undefined4 *)(puVar1 + 0x58);
    local_114 = *(undefined4 *)(puVar1 + 0x5c);
    local_110 = *(undefined4 *)(puVar1 + 0x60);
    local_144 = FLOAT_80577444;
    local_140 = FLOAT_80577444;
    local_1a8 = param_4;
    FUN_802e24b0(&local_170,&local_1a0,&local_1a8,param_5);
    dVar3 = (double)(local_198 - local_1a0);
    FUN_802e0e00((int)&local_170,0);
    *(float *)(puVar1 + 0x2c) = *pfVar2 + (float)(dVar4 - dVar3);
  }
  else {
    *(float *)(puVar1 + 0x2c) = *pfVar2;
  }
  if ((*(uint *)(puVar1 + 0x5c) & 0x300) == 0x300) {
    *(float *)(puVar1 + 0x30) = *param_3;
  }
  else {
    dVar4 = FUN_802e1a1c((int)puVar1);
    *(float *)(puVar1 + 0x30) = (float)((double)*param_3 + dVar4);
  }
  FUN_80255a58();
  return;
}



// ===== 802e3e20 FUN_802e3e20 =====

void FUN_802e3e20(void)

{
  if (DAT_80571d28 == '\0') {
    FUN_802ded84((undefined4 *)&DAT_80571d20);
    FUN_802551b8(&DAT_80571d20,FUN_802ded94,(undefined4 *)&DAT_80548128);
    DAT_80571d28 = '\x01';
  }
  if (DAT_80571d29 == '\0') {
    FUN_802df0ec((undefined4 *)&DAT_80571d24);
    FUN_802551b8(&DAT_80571d24,FUN_802df0fc,(undefined4 *)&DAT_80548134);
    DAT_80571d29 = '\x01';
  }
  return;
}



// ===== 802e3ea4 FUN_802e3ea4 =====

void FUN_802e3ea4(void)

{
  return;
}



// ===== 802e3f0c FUN_802e3f0c =====

int FUN_802e3f0c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (uint)*(ushort *)(param_1 + 0xc) - (uint)*(ushort *)(param_1 + 0x10);
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + *(ushort *)(param_1 + 6);
  }
  uVar2 = uVar2 & 0xffff;
  if (*(short *)(param_1 + 0xe) != 0) {
    uVar2 = uVar2 + 1 & 0xffff;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  FUN_8022c2d8();
  return iVar1 + uVar2;
}



// ===== 802e3f78 FUN_802e3f78 =====

void FUN_802e3f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  byte in_cr1;
  char *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18 [4];
  undefined4 *local_14;
  char **local_10;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_58 = param_1;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    local_28 = param_7;
    local_20 = param_8;
  }
  local_14 = &param_17;
  local_10 = &local_78;
  local_18[0] = '\x01';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  if (DAT_80571d30 == 0) {
    local_78 = param_9;
    local_74 = param_10;
    local_70 = param_11;
    local_6c = param_12;
    local_68 = param_13;
    local_64 = param_14;
    local_60 = param_15;
    local_5c = param_16;
    thunk_FUN_8025b740(param_9,local_18);
  }
  return;
}



// ===== 802e4010 FUN_802e4010 =====

void FUN_802e4010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  uVar4 = FUN_802e3f78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__________________________________8039cbc0,param_10,param_11,param_12,
                       param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Address__BackChain_LR_save_8039cbe8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
  uVar3 = 0;
  do {
    if (param_9 == (undefined4 *)0x0) {
      return;
    }
    if (param_9 == (undefined4 *)0xffffffff) {
      return;
    }
    if (((uint)param_9 & 0x80000000) == 0) {
      return;
    }
    uVar1 = *param_9;
    uVar2 = param_9[1];
    uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__08X___08X__08X_8039cc08,param_9,uVar1,uVar2,param_13,param_14,param_15,
                         param_16,in_stack_ffffffe8);
    uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570f10
                         ,extraout_r4_00,uVar1,uVar2,param_13,param_14,param_15,param_16,
                         in_stack_ffffffe8);
    uVar3 = uVar3 + 1;
    param_9 = (undefined4 *)*param_9;
  } while (uVar3 < 0x10);
  return;
}



// ===== 802e40bc FUN_802e40bc =====

void FUN_802e40bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,char *param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 uStack00000000;
  undefined4 in_stack_ffffffe8;
  
  uVar9 = FUN_80255a08();
  uVar5 = (undefined4)uVar9;
  pcVar4 = param_11;
  pcVar6 = param_12;
  iVar7 = param_13;
  uVar8 = extraout_f1;
  uVar10 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar10;
  FUN_8022eff0();
  FUN_8023d8d0(0);
  FUN_8023d914(0);
  uVar8 = FUN_802e4010(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&uStack00000000,uVar3,pcVar4,pcVar6,iVar7,param_14,param_15,
                       param_16);
  if (DAT_80571d30 == 0) {
    uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__s__d_Panic__8039cc20,(int)((ulonglong)uVar9 >> 0x20),uVar5,pcVar6,iVar7,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    thunk_FUN_8025b740(param_11,param_12);
    FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570f10,
                 param_12,uVar5,pcVar6,iVar7,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_802e3ea4();
    FUN_802e3ea4();
    iVar7 = DAT_80571d30;
    uVar1 = *(ushort *)(DAT_80571d30 + 0x20);
    iVar2 = FUN_802e3f0c(DAT_80571d30);
    iVar2 = iVar2 - (uint)uVar1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(iVar7 + 0x18) = iVar2;
    *(undefined1 *)(DAT_80571d30 + 0x22) = 1;
  }
  if (param_13 != 0) {
    FUN_802250a8();
  }
  FUN_80255a54();
  return;
}



// ===== 802e41c0 FUN_802e41c0 =====

void FUN_802e41c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  byte in_cr1;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_58 = param_1;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    local_28 = param_7;
    local_20 = param_8;
  }
  local_14 = &param_17;
  local_10 = &local_78;
  local_18[0] = '\x03';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_78 = param_9;
  local_74 = param_10;
  local_70 = param_11;
  local_6c = param_12;
  local_68 = param_13;
  local_64 = param_14;
  local_60 = param_15;
  local_5c = param_16;
  FUN_802e40bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,local_18,1,param_14,param_15,param_16);
  FUN_802250a8();
  return;
}



// ===== 802e4254 FUN_802e4254 =====

undefined4
FUN_802e4254(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570f18,param_10
               ,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
  return 0x70007;
}



// ===== 802e42a8 FUN_802e42a8 =====

undefined4 * FUN_802e42a8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  fVar13 = FLOAT_80577458;
  uVar1 = *(undefined1 *)(param_2 + 9);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_8039cc88;
  param_1[4] = 0;
  param_1[5] = param_1 + 5;
  param_1[6] = param_1 + 5;
  param_1[7] = 0;
  param_1[8] = param_1 + 8;
  param_1[9] = param_1 + 8;
  param_1[0x13] = fVar13;
  param_1[0x14] = fVar13;
  param_1[3] = 0;
  param_1[10] = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)((int)param_1 + 0xba) = uVar1;
  FUN_8025bdf4((int)(param_1 + 0x2f),param_2 + 0xc,0x10);
  *(undefined1 *)(param_1 + 0x33) = 0;
  FUN_8025bdf4((int)param_1 + 0xcd,param_2 + 0x1c,8);
  uVar1 = *(undefined1 *)(param_2 + 10);
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(undefined4 *)(param_2 + 0x2c);
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  uVar7 = *(undefined4 *)(param_2 + 0x34);
  uVar8 = *(undefined4 *)(param_2 + 0x38);
  uVar9 = *(undefined4 *)(param_2 + 0x3c);
  uVar10 = *(undefined4 *)(param_2 + 0x40);
  uVar11 = *(undefined4 *)(param_2 + 0x44);
  uVar12 = *(undefined4 *)(param_2 + 0x48);
  uVar2 = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar4;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar8;
  param_1[0x11] = uVar9;
  param_1[0x12] = uVar10;
  param_1[0x13] = uVar11;
  param_1[0x14] = uVar12;
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  *(undefined1 *)((int)param_1 + 0xb9) = uVar1;
  *(undefined1 *)((int)param_1 + 0xbb) = uVar2;
  return param_1;
}



// ===== 802e43e0 FUN_802e43e0 =====

void FUN_802e43e0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_8039cc88;
    piVar3 = (int *)piVar1[5];
    while (piVar2 = piVar3, piVar2 != piVar1 + 5) {
      piVar3 = (int *)*piVar2;
      local_28[0] = piVar2;
      FUN_802deab0(piVar1 + 4,local_28);
      if ((*(char *)((int)piVar2 + 0xd2) == '\0') && (piVar2 = piVar2 + -1, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    (**(code **)(*piVar1 + 0x50))(piVar1,0);
    piVar3 = (int *)piVar1[10];
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x59) == '\0')) {
      (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
    }
    if (piVar1 + 7 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 7,0);
    }
    if (piVar1 + 4 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 4,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802e4518 FUN_802e4518 =====

void FUN_802e4518(int param_1,int param_2)

{
  FUN_8025bdf4(param_1 + 0xcd,param_2,8);
  *(undefined1 *)(param_1 + 0xd5) = 0;
  return;
}



// ===== 802e4554 FUN_802e4554 =====

void FUN_802e4554(int param_1,int param_2)

{
  int local_18 [4];
  
  local_18[0] = param_1 + 0x14;
  FUN_802deba4((int *)(param_1 + 0x10),local_18,(int *)(param_2 + 4));
  *(int *)(param_2 + 0xc) = param_1;
  return;
}



// ===== 802e45a4 FUN_802e45a4 =====

void FUN_802e45a4(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float local_10;
  float local_c;
  
  fVar1 = FLOAT_80577458;
  *param_1 = FLOAT_80577458;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  uVar3 = FUN_802e5074(param_2);
  fVar1 = *(float *)(param_2 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x50);
  local_c = (float)uVar3;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_10 + fVar1;
  param_1[3] = local_c - fVar2;
  return;
}



// ===== 802e4698 FUN_802e4698 =====

int FUN_802e4698(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_802ef340(param_1 + 0xbc,param_2);
  if (uVar1 == 0) {
    if (param_3 != 0) {
      for (puVar3 = *(undefined4 **)(param_1 + 0x14); puVar3 != (undefined4 *)(param_1 + 0x14);
          puVar3 = (undefined4 *)*puVar3) {
        iVar2 = (**(code **)(puVar3[-1] + 0x3c))(puVar3 + -1,param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    param_1 = 0;
  }
  return param_1;
}



// ===== 802e4740 FUN_802e4740 =====

int FUN_802e4740(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x28) == 0) ||
     (uVar1 = FUN_802ef36c(*(int *)(param_1 + 0x28) + 0x44,param_2), uVar1 == 0)) {
    if (param_3 != 0) {
      for (puVar3 = *(undefined4 **)(param_1 + 0x14); puVar3 != (undefined4 *)(param_1 + 0x14);
          puVar3 = (undefined4 *)*puVar3) {
        iVar2 = (**(code **)(puVar3[-1] + 0x40))(puVar3 + -1,param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  return iVar2;
}



// ===== 802e47f4 FUN_802e47f4 =====

/* WARNING: Removing unreachable block (ram,0x802e4acc) */
/* WARNING: Removing unreachable block (ram,0x802e4804) */

void FUN_802e47f4(void)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_d8;
  float local_d4;
  float afStack_d0 [12];
  float afStack_a0 [12];
  float afStack_70 [12];
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  if (((*(byte *)(iVar6 + 0xbb) & 1) != 0) || ((*(byte *)(iVar7 + 0x50) >> 4 & 1) != 0)) {
    local_d8 = *(float *)(iVar6 + 0x44);
    local_d4 = *(float *)(iVar6 + 0x48);
    if (((*(byte *)(iVar7 + 0x50) >> 5 & 1) != 0) && ((*(byte *)(iVar6 + 0xbb) & 4) != 0)) {
      local_d8 = local_d8 * *(float *)(iVar7 + 0x44);
      local_d4 = local_d4 * *(float *)(iVar7 + 0x48);
    }
    FUN_80233d04((double)local_d8,(double)local_d4,(double)FLOAT_8057745c,afStack_a0);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x38)),afStack_d0,'x');
    FUN_802337a0(afStack_d0,afStack_a0,afStack_70);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x3c)),afStack_d0,'y');
    FUN_802337a0(afStack_d0,afStack_70,afStack_a0);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x40)),afStack_d0,'z');
    FUN_802337a0(afStack_d0,afStack_a0,afStack_70);
    FUN_80233cb8((double)*(float *)(iVar6 + 0x2c),(double)*(float *)(iVar6 + 0x30),
                 (double)*(float *)(iVar6 + 0x34),afStack_70,(float *)(iVar6 + 0x54));
    if (*(int *)(iVar6 + 0xc) == 0) {
      if (*(char *)(iVar7 + 0x50) < '\0') {
        *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar6 + 0x54);
        *(undefined4 *)(iVar6 + 0x88) = *(undefined4 *)(iVar6 + 0x58);
        *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(iVar6 + 0x5c);
        *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(iVar6 + 100);
        *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar6 + 0x68);
        *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(iVar6 + 0x6c);
        *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar6 + 0x70);
        *(undefined4 *)(iVar6 + 0xa4) = *(undefined4 *)(iVar6 + 0x74);
        *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(iVar6 + 0x78);
        *(undefined4 *)(iVar6 + 0xac) = *(undefined4 *)(iVar6 + 0x7c);
        *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(iVar6 + 0x80);
      }
      else {
        FUN_802337a0((float *)(iVar7 + 4),(float *)(iVar6 + 0x54),(float *)(iVar6 + 0x84));
      }
    }
    else {
      FUN_802337a0((float *)(*(int *)(iVar6 + 0xc) + 0x84),(float *)(iVar6 + 0x54),
                   (float *)(iVar6 + 0x84));
    }
    if (((*(byte *)(iVar7 + 0x50) >> 6 & 1) == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
      *(undefined1 *)(iVar6 + 0xb9) = *(undefined1 *)(iVar6 + 0xb8);
    }
    else {
      uStack_3c = (uint)*(byte *)(iVar6 + 0xb8);
      local_40 = 0x43300000;
      iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80577468) *
                   *(float *)(iVar7 + 0x4c));
      local_38 = (double)(longlong)iVar1;
      *(char *)(iVar6 + 0xb9) = (char)iVar1;
    }
    dVar5 = DOUBLE_80577468;
    fVar4 = FLOAT_80577464;
    bVar3 = false;
    bVar2 = *(byte *)(iVar7 + 0x50);
    dVar9 = (double)*(float *)(iVar7 + 0x4c);
    if (((*(byte *)(iVar6 + 0xbb) & 2) != 0) && (*(char *)(iVar6 + 0xb8) != -1)) {
      bVar3 = true;
    }
    if (bVar3) {
      local_38 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 0xb8));
      *(byte *)(iVar7 + 0x50) = *(byte *)(iVar7 + 0x50) | 0x40;
      *(float *)(iVar7 + 0x4c) = fVar4 * (float)(dVar9 * (double)(float)(local_38 - dVar5));
    }
    for (puVar8 = *(undefined4 **)(iVar6 + 0x14); puVar8 != (undefined4 *)(iVar6 + 0x14);
        puVar8 = (undefined4 *)*puVar8) {
      (**(code **)(puVar8[-1] + 0x10))(puVar8 + -1,iVar7);
    }
    if (bVar3) {
      *(float *)(iVar7 + 0x4c) = (float)dVar9;
      *(byte *)(iVar7 + 0x50) =
           (byte)((-(bVar2 >> 6 & 1) >> 0x1f) << 6) | *(byte *)(iVar7 + 0x50) & 0xbf;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802e4aec FUN_802e4aec =====

void FUN_802e4aec(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  if ((*(byte *)((int)param_1 + 0xbb) & 1) != 0) {
    (**(code **)(*param_1 + 0x18))();
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x14))(piVar1 + -1,param_2);
    }
  }
  return;
}



// ===== 802e4b74 FUN_802e4b74 =====

void FUN_802e4b74(int *param_1,uint param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x20))();
  if (((*(byte *)((int)param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) {
    for (piVar1 = (int *)param_1[5]; piVar1 != param_1 + 5; piVar1 = (int *)*piVar1) {
      (**(code **)(piVar1[-1] + 0x1c))(piVar1 + -1,param_2);
    }
  }
  return;
}



// ===== 802e4c00 FUN_802e4c00 =====

void FUN_802e4c00(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 0x20)) break;
    if (*(char *)((int)puVar1 + 0xe) == '\0') {
      (**(code **)(*(int *)puVar1[2] + 0x1c))((int *)puVar1[2],*(undefined2 *)(puVar1 + 3),param_1);
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((((*(byte *)(param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) &&
     (*(int **)(param_1 + 0x28) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))();
  }
  return;
}



// ===== 802e4d78 FUN_802e4d78 =====

void FUN_802e4d78(int param_1)

{
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x14))();
  }
  FUN_802eeedc();
  return;
}



// ===== 802e4dd8 FUN_802e4dd8 =====

void FUN_802e4dd8(int param_1,int *param_2)

{
  int local_8 [2];
  
  local_8[0] = param_1 + 0x20;
  FUN_802deba4((int *)(param_1 + 0x1c),local_8,param_2);
  return;
}



// ===== 802e4e1c FUN_802e4e1c =====

void FUN_802e4e1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar6;
  int *piVar5;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (**(code **)(*piVar2 + 0x54))();
  if (iVar3 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar3 + 0xe) = (char)(uVar1 >> 5);
  }
  bVar4 = (**(code **)(*piVar2 + 100))(piVar2);
  for (bVar6 = 0; bVar6 < bVar4; bVar6 = bVar6 + 1) {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x6c))(piVar2,bVar6);
    (**(code **)(*piVar5 + 0x28))(piVar5,(int)uVar7,param_3);
  }
  if (param_4 != 0) {
    for (piVar5 = (int *)piVar2[5]; piVar5 != piVar2 + 5; piVar5 = (int *)*piVar5) {
      (**(code **)(piVar5[-1] + 0x5c))(piVar5 + -1,(int)uVar7,param_3,param_4);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802e4f1c FUN_802e4f1c =====

void FUN_802e4f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar6;
  int *piVar5;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (**(code **)(*piVar2 + 0x58))();
  if (iVar3 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar3 + 0xe) = (char)(uVar1 >> 5);
  }
  bVar4 = (**(code **)(*piVar2 + 100))(piVar2);
  for (bVar6 = 0; bVar6 < bVar4; bVar6 = bVar6 + 1) {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x6c))(piVar2,bVar6);
    (**(code **)(*piVar5 + 0x2c))(piVar5,(int)uVar7,param_3);
  }
  if (param_4 != 0) {
    for (piVar5 = (int *)piVar2[5]; piVar5 != piVar2 + 5; piVar5 = (int *)*piVar5) {
      (**(code **)(piVar5[-1] + 0x60))(piVar5 + -1,(int)uVar7,param_3,param_4);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802e501c FUN_802e501c =====

void FUN_802e501c(int param_1,int param_2)

{
  float *pfVar1;
  float afStack_38 [14];
  
  if (*(char *)(param_2 + 0x50) < '\0') {
    FUN_802337a0((float *)(param_2 + 4),(float *)(param_1 + 0x84),afStack_38);
    pfVar1 = afStack_38;
  }
  else {
    pfVar1 = (float *)(param_1 + 0x84);
  }
  FUN_802544a0(pfVar1,0);
  FUN_80254548(0);
  return;
}



// ===== 802e5074 FUN_802e5074 =====

undefined8 FUN_802e5074(int param_1)

{
  uint uVar1;
  float local_8;
  float local_4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xba) % 3;
  if (uVar1 == 1) {
    local_8 = -*(float *)(param_1 + 0x4c) * FLOAT_80577470;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_8 = FLOAT_80577458;
  }
  else {
    local_8 = -*(float *)(param_1 + 0x4c);
  }
  uVar1 = *(byte *)(param_1 + 0xba) / 3;
  if (uVar1 == 1) {
    local_4 = *(float *)(param_1 + 0x50) * FLOAT_80577470;
  }
  else if ((uVar1 == 0) || (2 < uVar1)) {
    local_4 = FLOAT_80577458;
  }
  else {
    local_4 = *(float *)(param_1 + 0x50);
  }
  return CONCAT44(local_8,local_4);
}



// ===== 802e5194 FUN_802e5194 =====

int * FUN_802e5194(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0xb4) + 0xc);
  }
  if (piVar5 != (int *)0x0) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb4) + 8);
    for (iVar4 = 0; iVar4 < (int)(uint)uVar1; iVar4 = iVar4 + 1) {
      if (*piVar5 == 0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = (uint *)((int)piVar5 + *piVar5);
      }
      iVar2 = FUN_8025beb0(param_2,puVar3);
      if (iVar2 == 0) {
        return piVar5;
      }
      piVar5 = piVar5 + 3;
    }
  }
  return (int *)0x0;
}



// ===== 802e5264 FUN_802e5264 =====

void FUN_802e5264(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *local_28 [10];
  
  uVar7 = FUN_80255a00();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = &DAT_8039cd00;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = puVar1 + 4;
  puVar1[5] = puVar1 + 4;
  *(undefined1 *)((int)puVar1 + 0x29) = 0;
  FUN_8025bdf4((int)(puVar1 + 6),iVar4 + 8,0x10);
  *(undefined1 *)(puVar1 + 10) = 0;
  iVar6 = 0;
  for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x18); iVar5 = iVar5 + 1) {
    iVar2 = (**(code **)(*param_3 + 0x3c))(param_3,iVar4 + 0x1c + iVar6,1);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_8026d490(DAT_80571d40);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      if (piVar3 != (int *)0x0) {
        piVar3[2] = iVar2;
        local_28[0] = puVar1 + 4;
        FUN_802deba4(puVar1 + 3,(int *)local_28,piVar3);
      }
    }
    iVar6 = iVar6 + 0x10;
  }
  FUN_80255a4c();
  return;
}



// ===== 802e5380 FUN_802e5380 =====

void FUN_802e5380(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &DAT_8039cd00;
    puVar4 = (undefined4 *)puVar2[4];
    while( true ) {
      if (puVar4 == puVar2 + 4) break;
      puVar3 = (undefined4 *)*puVar4;
      local_28[0] = puVar4;
      FUN_802deab0(puVar2 + 3,local_28);
      bVar1 = puVar4 != (undefined4 *)0x0;
      puVar4 = puVar3;
      if (bVar1) {
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    if (puVar2 + 3 != (int *)0x0) {
      FUN_802dea2c(puVar2 + 3,0);
    }
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802e542c FUN_802e542c =====

void FUN_802e542c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)piVar1[1];
    while (piVar2 = piVar3, piVar2 != piVar1 + 1) {
      piVar3 = (int *)*piVar2;
      local_28[0] = piVar2;
      FUN_802deab0(piVar1,local_28);
      if ((*(char *)((int)piVar2 + 0x25) == '\0') && (piVar2 = piVar2 + -1, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_802dea2c(piVar1,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802e54f4 FUN_802e54f4 =====

void FUN_802e54f4(int *param_1,int param_2)

{
  int *local_8 [2];
  
  local_8[0] = param_1 + 1;
  FUN_802deba4(param_1,(int *)local_8,(int *)(param_2 + 4));
  return;
}



// ===== 802e5528 FUN_802e5528 =====

undefined4 * FUN_802e5528(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 4)) {
      return (undefined4 *)0x0;
    }
    uVar1 = FUN_802ef340((int)(puVar2 + 5),param_2);
    if (uVar1 != 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + -1;
}



// ===== 802e55a4 FUN_802e55a4 =====

void FUN_802e55a4(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_802559fc();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == &DAT_80571d50) {
        bVar1 = true;
        goto LAB_802e5600;
      }
    }
    bVar1 = false;
LAB_802e5600:
    if (bVar1) {
      piVar7 = piVar2;
      goto LAB_802e5614;
    }
  }
  piVar7 = (int *)0x0;
LAB_802e5614:
  if (piVar7 != (int *)0x0) {
    piVar7[0x3e] = iVar4;
  }
  piVar7 = (int *)piVar2[5];
  do {
    if (piVar7 == piVar2 + 5) {
      FUN_80255a48();
      return;
    }
    piVar6 = piVar7 + -1;
    if (piVar6 == (int *)0x0) {
LAB_802e5684:
      piVar6 = (int *)0x0;
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0xc))(piVar6); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == &DAT_80571d50) {
          bVar1 = true;
          goto LAB_802e5674;
        }
      }
      bVar1 = false;
LAB_802e5674:
      if (!bVar1) goto LAB_802e5684;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[0x3e] = iVar4;
    }
    piVar6 = (int *)piVar7[4];
    for (; piVar6 != piVar7 + 4; piVar6 = (int *)*piVar6) {
      piVar5 = piVar6 + -1;
      if (piVar5 == (int *)0x0) {
LAB_802e56f0:
        piVar5 = (int *)0x0;
      }
      else {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0xc))(piVar5);
            puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
          if (puVar3 == &DAT_80571d50) {
            bVar1 = true;
            goto LAB_802e56e0;
          }
        }
        bVar1 = false;
LAB_802e56e0:
        if (!bVar1) goto LAB_802e56f0;
      }
      if (piVar5 != (int *)0x0) {
        piVar5[0x3e] = iVar4;
      }
      for (piVar5 = (int *)piVar6[4]; piVar5 != piVar6 + 4; piVar5 = (int *)*piVar5) {
        FUN_802e55a4();
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}



// ===== 802e5750 FUN_802e5750 =====

void FUN_802e5750(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  for (uVar4 = 0; (uVar4 & 0xffff) < param_3; uVar4 = uVar4 + 1) {
    puVar1 = FUN_802e5528((int)((ulonglong)uVar5 >> 0x20),(int)uVar5 + (uVar4 & 0xffff) * 0x14);
    for (puVar2 = (undefined4 *)puVar1[4]; puVar2 != puVar1 + 4; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_5) goto LAB_802e5800;
      if (param_4 != 0) {
        for (iVar3 = *(int *)(param_5 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
          if (puVar2[2] == iVar3) goto LAB_802e5800;
        }
      }
    }
  }
LAB_802e5800:
  FUN_80255a54();
  return;
}



// ===== 802e5818 FUN_802e5818 =====

void FUN_802e5818(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80577478;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &DAT_8039cd10;
  param_1[1] = 0;
  param_1[2] = param_1 + 2;
  param_1[3] = param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = fVar1;
  param_1[7] = fVar1;
  return;
}



// ===== 802e5858 FUN_802e5858 =====

void FUN_802e5858(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_8039cd10;
    if (puVar1[5] != 0) {
      FUN_802e542c();
      FUN_8026d4a0(DAT_80571d40);
    }
    piVar2 = (int *)puVar1[4];
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0xd6) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
    }
    puVar4 = (undefined4 *)puVar1[2];
    while (puVar4 != puVar1 + 2) {
      puVar3 = (undefined4 *)*puVar4;
      local_28[0] = puVar4;
      FUN_802deab0(puVar1 + 1,local_28);
      piVar2 = puVar4 + -1;
      puVar4 = puVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
    }
    if (puVar1 + 1 != (int *)0x0) {
      FUN_802dea2c(puVar1 + 1,0);
    }
    if (0 < (int)uVar5) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802e5980 FUN_802e5980 =====

void FUN_802e5980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  double extraout_f1;
  double dVar13;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  undefined8 uVar14;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  
  uVar14 = FUN_802559d8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  piVar7 = (int *)uVar14;
  dVar13 = extraout_f1;
  iVar4 = FUN_802ef398(piVar7,0x524c5954);
  if (iVar4 != 0) {
    bVar1 = false;
    uVar2 = *(ushort *)((int)piVar7 + 6) & 0xff;
    if (((*(ushort *)((int)piVar7 + 6) >> 8 == 0) && (7 < uVar2)) && (uVar2 < 0xb)) {
      bVar1 = true;
    }
    if (bVar1) {
      piVar8 = (int *)((int)piVar7 + (uint)*(ushort *)(piVar7 + 3));
      puVar11 = (undefined4 *)0x0;
      local_58 = (int *)0x0;
      puVar10 = (undefined4 *)0x0;
      bVar1 = false;
      local_54 = (int *)0x0;
      iVar9 = 0;
      local_50 = (int *)0x0;
      local_4c = param_11;
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)((int)piVar7 + 0xe); iVar4 = iVar4 + 1) {
        iVar5 = *piVar8;
        if (iVar5 == 0x70616531) {
          puVar10 = puVar11;
          puVar11 = (undefined4 *)puVar11[3];
        }
        else if (iVar5 < 0x70616531) {
          if (iVar5 == 0x67727031) {
            if (bVar1) {
              if ((*(int *)(iVar3 + 0x14) != 0) && (iVar9 == 1)) {
                piVar12 = *(int **)(iVar3 + 0x10);
                iVar5 = FUN_8026d490(DAT_80571d40);
                if (iVar5 == 0) {
                  iVar5 = 0;
                  dVar13 = extraout_f1_01;
                }
                else {
                  iVar5 = FUN_802e5264(iVar5,piVar8,piVar12);
                  dVar13 = extraout_f1_02;
                }
                if (iVar5 != 0) {
                  dVar13 = (double)FUN_802e54f4(*(int **)(iVar3 + 0x14),iVar5);
                }
              }
            }
            else {
              bVar1 = true;
              puVar6 = (undefined4 *)FUN_8026d490(DAT_80571d40);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)0x0;
              }
              else {
                puVar6[1] = 0;
                puVar6[2] = 0;
                *puVar6 = 0;
                puVar6[1] = puVar6 + 1;
                puVar6[2] = puVar6 + 1;
              }
              *(undefined4 **)(iVar3 + 0x14) = puVar6;
              dVar13 = extraout_f1_00;
            }
          }
          else if (iVar5 < 0x67727031) {
            if (iVar5 == 0x666e6c31) {
              local_54 = piVar8;
            }
            else if (iVar5 < 0x666e6c31) {
              if (iVar5 == 0x626e6431) goto LAB_802e5b74;
            }
            else if (iVar5 == 0x67726531) {
              iVar9 = iVar9 + -1;
            }
          }
          else if (iVar5 == 0x6c797431) {
            dVar13 = (double)(float)piVar8[3];
            iVar5 = piVar8[4];
            *(int *)(iVar3 + 0x18) = piVar8[3];
            *(int *)(iVar3 + 0x1c) = iVar5;
          }
          else if (iVar5 < 0x6c797431) {
            if (iVar5 == 0x67727331) {
              iVar9 = iVar9 + 1;
            }
          }
          else if (iVar5 == 0x6d617431) {
            local_50 = piVar8;
          }
        }
        else if (iVar5 == 0x74786c31) {
          local_58 = piVar8;
        }
        else if (iVar5 < 0x74786c31) {
          if (iVar5 == 0x70617331) {
            puVar11 = puVar10;
          }
          else if (iVar5 < 0x70617331) {
            if (iVar5 == 0x70616e31) {
LAB_802e5b74:
              puVar6 = FUN_802e6384(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    iVar5,(int)piVar8,(int *)&local_58);
              if (puVar6 != (undefined4 *)0x0) {
                if (*(int *)(iVar3 + 0x10) == 0) {
                  *(undefined4 **)(iVar3 + 0x10) = puVar6;
                }
                if (puVar11 != (undefined4 *)0x0) {
                  dVar13 = (double)FUN_802e4554((int)puVar11,(int)puVar6);
                }
                puVar10 = puVar6;
              }
            }
          }
          else if (iVar5 == 0x70696331) goto LAB_802e5b74;
        }
        else if (iVar5 == 0x75736431) {
          puVar10[0x2d] = piVar8;
        }
        else if (iVar5 < 0x75736431) {
          if (iVar5 == 0x74787431) goto LAB_802e5b74;
        }
        else if (iVar5 == 0x776e6431) goto LAB_802e5b74;
        piVar8 = (int *)((int)piVar8 + piVar8[1]);
      }
    }
  }
  FUN_80255a24();
  return;
}



// ===== 802e5cc0 FUN_802e5cc0 =====

undefined4 * FUN_802e5cc0(int param_1)

{
  undefined4 *puVar1;
  int local_18 [4];
  
  puVar1 = (undefined4 *)FUN_8026d490(DAT_80571d40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_802edcfc(puVar1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    local_18[0] = param_1 + 8;
    FUN_802deba4((int *)(param_1 + 4),local_18,puVar1 + 1);
  }
  return puVar1;
}



// ===== 802e5d40 FUN_802e5d40 =====

void FUN_802e5d40(int *param_1,int *param_2,undefined4 param_3)

{
  int aiStack_18 [4];
  
  FUN_802ee708(aiStack_18,param_2);
  (**(code **)(*param_1 + 0x18))(param_1,aiStack_18,param_3);
  return;
}



// ===== 802e5d98 FUN_802e5d98 =====

int * FUN_802e5d98(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,iVar2,param_3);
    }
  }
  return piVar1;
}



// ===== 802e619c FUN_802e619c =====

void FUN_802e619c(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = -*(float *)(param_2 + 0x1c) * FLOAT_8057747c;
  fVar1 = *(float *)(param_2 + 0x1c) * FLOAT_8057747c;
  fVar3 = -*(float *)(param_2 + 0x18) * FLOAT_8057747c;
  param_1[2] = *(float *)(param_2 + 0x18) * FLOAT_8057747c;
  param_1[1] = fVar1;
  *param_1 = fVar3;
  param_1[3] = fVar2;
  return;
}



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



// ===== 802e6384 FUN_802e6384 =====

undefined4 *
FUN_802e6384(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int *param_11)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_9 == 0x70696331) {
    local_18 = *param_11;
    local_14 = param_11[1];
    local_10 = param_11[2];
    local_c = param_11[3];
    puVar2 = (undefined4 *)FUN_8026d490(DAT_80571d40);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2 = FUN_802e659c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2
                          ,param_10,&local_18);
    return puVar2;
  }
  if (param_9 < 0x70696331) {
    if (param_9 == 0x70616e31) {
      puVar2 = (undefined4 *)FUN_8026d490(DAT_80571d40);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = FUN_802e42a8(puVar2,param_10);
      return puVar2;
    }
    if ((param_9 < 0x70616e31) && (param_9 == 0x626e6431)) {
      puVar2 = (undefined4 *)FUN_8026d490(DAT_80571d40);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = FUN_802ea954(puVar2,param_10);
      return puVar2;
    }
  }
  else {
    if (param_9 == 0x776e6431) {
      local_38 = *param_11;
      local_34 = param_11[1];
      local_30 = param_11[2];
      local_2c = param_11[3];
      iVar1 = FUN_8026d490(DAT_80571d40);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_802e83a0(iVar1,param_10,&local_38);
      return puVar2;
    }
    if ((param_9 < 0x776e6431) && (param_9 == 0x74787431)) {
      local_28 = *param_11;
      local_24 = param_11[1];
      local_20 = param_11[2];
      local_1c = param_11[3];
      iVar1 = FUN_8026d490(DAT_80571d40);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_802e6bb8(iVar1,param_10,&local_28);
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 802e659c FUN_802e659c =====

undefined4 *
FUN_802e659c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,int *param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 extraout_f1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  FUN_802e42a8(param_9,param_10);
  *param_9 = &DAT_8039cd50;
  FUN_80255624((int)(param_9 + 0x36),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802ef3c0((undefined1 *)(param_9 + 0x3a));
  uVar5 = 8;
  if (*(byte *)(param_10 + 0x5e) < 9) {
    uVar5 = (uint)*(byte *)(param_10 + 0x5e);
  }
  if (uVar5 != 0) {
    FUN_802ef424((byte *)(param_9 + 0x3a),uVar5);
  }
  uVar4 = *(undefined4 *)(param_10 + 0x50);
  uVar2 = *(undefined4 *)(param_10 + 0x54);
  uVar1 = *(undefined4 *)(param_10 + 0x58);
  param_9[0x36] = *(undefined4 *)(param_10 + 0x4c);
  param_9[0x37] = uVar4;
  param_9[0x38] = uVar2;
  param_9[0x39] = uVar1;
  if ((uVar5 != 0) && (*(char *)(param_9 + 0x3a) != '\0')) {
    FUN_802ef658((int)(param_9 + 0x3a),(undefined4 *)(param_10 + 0x60),uVar5);
  }
  local_20 = param_11[2];
  local_28 = *param_11;
  local_24 = param_11[1];
  local_1c = param_11[3];
  iVar6 = local_20 + *(int *)(local_20 + (uint)*(ushort *)(param_10 + 0x5c) * 4 + 0xc);
  iVar3 = FUN_8026d490(DAT_80571d40);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802ead38(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                         iVar6,&local_28);
  }
  param_9[10] = uVar1;
  return param_9;
}



// ===== 802e66e8 FUN_802e66e8 =====

undefined4 * FUN_802e66e8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)param_1[10];
    *param_1 = &DAT_8039cd50;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x59) == '\0')) {
      (**(code **)(*piVar1 + 8))(piVar1,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      param_1[10] = 0;
    }
    FUN_802ef3d4((undefined1 *)(param_1 + 0x3a));
    FUN_8025571c((int)(param_1 + 0x36),FUN_800fe97c,4,4);
    FUN_802e43e0();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802e67c0 FUN_802e67c0 =====

void FUN_802e67c0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  iVar6 = *(int *)(param_1 + 0x28);
  uVar3 = *(uint *)(iVar6 + 0x3c) >> 0x1c;
  if ((uVar3 < *(uint *)(iVar6 + 0x38) >> 0x1c) && (uVar3 < (*(uint *)(iVar6 + 0x38) >> 0x14 & 0xf))
     ) {
    FUN_802ec22c(iVar6,uVar3 + 1);
    iVar6 = FUN_802ebf6c(*(int *)(param_1 + 0x28));
    uVar7 = param_2[1];
    uVar1 = *(undefined2 *)(param_2 + 2);
    puVar9 = (undefined4 *)(iVar6 + uVar3 * 0x1c);
    uVar2 = *(undefined2 *)((int)param_2 + 10);
    *puVar9 = *param_2;
    uVar5 = param_2[3];
    puVar9[1] = uVar7;
    uVar7 = param_2[4];
    *(undefined2 *)(puVar9 + 2) = uVar1;
    uVar1 = *(undefined2 *)(param_2 + 5);
    *(undefined2 *)((int)puVar9 + 10) = uVar2;
    uVar2 = *(undefined2 *)((int)param_2 + 0x16);
    puVar9[3] = uVar5;
    uVar5 = param_2[6];
    puVar9[4] = uVar7;
    *(undefined2 *)(puVar9 + 5) = uVar1;
    *(undefined2 *)((int)puVar9 + 0x16) = uVar2;
    puVar9[6] = uVar5;
    FUN_802ec2bc(*(int *)(param_1 + 0x28),*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c);
    bVar4 = false;
    iVar6 = FUN_802ebf8c(*(int *)(param_1 + 0x28));
    puVar8 = (undefined1 *)(iVar6 + uVar3 * 4);
    *puVar8 = 1;
    puVar8[1] = 4;
    puVar8[2] = 0x3c;
    puVar8[3] = 0;
    FUN_802ef4b8((byte *)(param_1 + 0xe8),*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c);
    local_18 = FLOAT_80577480;
    local_14 = FLOAT_80577480;
    if ((*(float *)(param_1 + 0x4c) == FLOAT_80577480) &&
       (*(float *)(param_1 + 0x50) == FLOAT_80577480)) {
      bVar4 = true;
    }
    if ((bVar4) && (*(uint *)(*(int *)(param_1 + 0x28) + 0x3c) >> 0x1c == 1)) {
      FUN_802ed738(&local_20,*(int *)(param_1 + 0x28),0);
      *(float *)(param_1 + 0x4c) = local_20;
      *(undefined4 *)(param_1 + 0x50) = local_1c;
    }
  }
  return;
}



// ===== 802e6974 FUN_802e6974 =====

undefined1 FUN_802e6974(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe9);
}



// ===== 802e697c FUN_802e697c =====

void FUN_802e697c(int param_1,int param_2,undefined4 *param_3)

{
  FUN_802ef5a4(param_1 + 0xe8,param_2,param_3);
  return;
}



// ===== 802e6984 FUN_802e6984 =====

void FUN_802e6984(int param_1,int param_2,undefined4 *param_3)

{
  FUN_802ef5f0(param_1 + 0xe8,param_2,param_3);
  return;
}



// ===== 802e6a14 FUN_802e6a14 =====

void FUN_802e6a14(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 local_18;
  
  if (param_1[10] != 0) {
    (**(code **)(*param_1 + 0x70))();
    bVar1 = *(byte *)((int)param_1 + 0xb9);
    uVar2 = FUN_802ef6ec(param_1 + 0x36,(uint)bVar1);
    iVar3 = (**(code **)(*(int *)param_1[10] + 0xc))((int *)param_1[10],uVar2,(uint)bVar1);
    FUN_802ef7a8(iVar3,(uint)*(byte *)((int)param_1 + 0xe9));
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_1 + 0x36;
    }
    puVar4 = (undefined4 *)param_1[0x3b];
    bVar1 = *(byte *)((int)param_1 + 0xe9);
    local_18 = FUN_802e5074((int)param_1);
    FUN_802efdec(&local_18,param_1 + 0x13,(uint)bVar1,puVar4,(undefined1 *)piVar5,
                 (uint)*(byte *)((int)param_1 + 0xb9));
  }
  return;
}



// ===== 802e6b04 FUN_802e6b04 =====

void FUN_802e6b04(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 local_8;
  
  sVar1 = *param_2;
  if (sVar1 < 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = 0xff;
    if (sVar1 < 0x100) {
      sVar2 = sVar1;
    }
  }
  sVar1 = param_2[1];
  if (sVar1 < 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = 0xff;
    if (sVar1 < 0x100) {
      sVar3 = sVar1;
    }
  }
  sVar1 = param_2[2];
  if (sVar1 < 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = 0xff;
    if (sVar1 < 0x100) {
      sVar4 = sVar1;
    }
  }
  sVar1 = param_2[3];
  if (sVar1 < 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0xff;
    if (sVar1 < 0x100) {
      sVar5 = sVar1;
    }
  }
  local_8 = CONCAT31(CONCAT21(CONCAT11((char)sVar2,(char)sVar3),(char)sVar4),(char)sVar5);
  *param_1 = local_8;
  return;
}



// ===== 802e6bb8 FUN_802e6bb8 =====

void FUN_802e6bb8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ushort uVar15;
  int iVar14;
  undefined8 extraout_f1;
  double dVar16;
  double dVar17;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar18;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  uVar18 = FUN_80255a0c();
  piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar12 = (int)uVar18;
  FUN_802e42a8(piVar6,iVar12);
  *piVar6 = (int)&DAT_8039cdc8;
  FUN_80255624((int)(piVar6 + 0x37),&LAB_802e6590,FUN_800fe97c,4,2);
  fVar3 = FLOAT_80577488;
  uVar15 = *(ushort *)(iVar12 + 0x4c) >> 1;
  piVar6[0x3a] = (int)FLOAT_80577488;
  piVar6[0x3b] = (int)fVar3;
  fVar3 = FLOAT_80577488;
  if (uVar15 != 0) {
    uVar15 = uVar15 - 1;
  }
  piVar6[0x36] = 0;
  *(undefined2 *)(piVar6 + 0x3f) = 0;
  *(undefined2 *)((int)piVar6 + 0xfe) = 0;
  piVar6[0x39] = 0;
  uVar5 = (*(byte *)(piVar6 + 0x40) / 3) * 3 + 1;
  piVar6[0x3a] = (int)fVar3;
  piVar6[0x3b] = (int)fVar3;
  piVar6[0x3c] = (int)fVar3;
  piVar6[0x3d] = (int)fVar3;
  piVar6[0x3e] = 0;
  *(char *)(piVar6 + 0x40) =
       (char)uVar5 + (char)((ulonglong)((longlong)(int)(uVar5 & 0xff) * 0x55555556) >> 0x20) * -3 +
       '\x03';
  FUN_8000443c((int)piVar6 + 0x101,0,1);
  if (uVar15 != 0) {
    (**(code **)(*piVar6 + 0x74))(piVar6,uVar15);
  }
  if ((1 < *(ushort *)(iVar12 + 0x4e)) && (piVar6[0x36] != 0)) {
    (**(code **)(*piVar6 + 0x80))
              (piVar6,iVar12 + *(int *)(iVar12 + 0x58),0,(*(ushort *)(iVar12 + 0x4e) >> 1) - 1);
  }
  bVar1 = *(byte *)(iVar12 + 0x55);
  iVar13 = *(int *)(iVar12 + 0x60);
  fVar3 = *(float *)(iVar12 + 100);
  dVar17 = (double)fVar3;
  fVar4 = *(float *)(iVar12 + 0x68);
  dVar16 = (double)fVar4;
  uVar2 = *(undefined1 *)(iVar12 + 0x54);
  iVar9 = *(int *)(iVar12 + 0x6c);
  iVar14 = *(int *)(iVar12 + 0x70);
  uVar15 = *(ushort *)(iVar12 + 0x52);
  iVar7 = param_3[1];
  piVar6[0x37] = *(int *)(iVar12 + 0x5c);
  piVar8 = (int *)param_3[3];
  piVar6[0x38] = iVar13;
  piVar6[0x3a] = (int)fVar3;
  piVar6[0x3b] = (int)fVar4;
  *(undefined1 *)(piVar6 + 0x40) = uVar2;
  *(byte *)((int)piVar6 + 0x101) = (bVar1 & 3) << 5 | *(byte *)((int)piVar6 + 0x101) & 0x9f;
  piVar6[0x3d] = iVar9;
  piVar6[0x3c] = iVar14;
  iVar14 = iVar7 + 0xc + *(int *)(iVar7 + 0xc + (uint)uVar15 * 8);
  iVar9 = (**(code **)(*piVar8 + 0x10))(piVar8,iVar14);
  if (iVar9 == 0) {
    piVar8 = (int *)(**(code **)(*(int *)param_3[3] + 0xc))((int *)param_3[3],0x666f6e74,iVar14,0);
    if (piVar8 != (int *)0x0) {
      puVar10 = (undefined4 *)FUN_8026d490(DAT_80571d40);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_802e0738(puVar10);
      }
      if (piVar11 != (int *)0x0) {
        FUN_802e07cc(piVar11,piVar8);
        piVar6[0x39] = (int)piVar11;
        *(byte *)((int)piVar6 + 0x101) = *(byte *)((int)piVar6 + 0x101) | 0x80;
      }
    }
  }
  else {
    piVar6[0x39] = iVar9;
  }
  local_28 = param_3[2];
  local_30 = *param_3;
  local_2c = param_3[1];
  local_24 = param_3[3];
  iVar9 = local_28 + *(int *)(local_28 + (uint)*(ushort *)(iVar12 + 0x50) * 4 + 0xc);
  iVar12 = FUN_8026d490(DAT_80571d40);
  if (iVar12 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = FUN_802ead38(extraout_f1,dVar16,dVar17,in_f4,in_f5,in_f6,in_f7,in_f8,iVar12,iVar9,
                          &local_30);
  }
  piVar6[10] = iVar12;
  FUN_80255a58();
  return;
}



// ===== 802e6ea4 FUN_802e6ea4 =====

int * FUN_802e6ea4(int *param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039cdc8;
    if (*(char *)((int)param_1 + 0x101) < '\0') {
      piVar2 = (int *)param_1[0x39];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
      *(byte *)((int)param_1 + 0x101) = *(byte *)((int)param_1 + 0x101) & 0x7f;
    }
    param_1[0x39] = 0;
    fVar1 = FLOAT_80577488;
    param_1[0x3a] = (int)FLOAT_80577488;
    param_1[0x3b] = (int)fVar1;
    piVar2 = (int *)param_1[10];
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x59) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      param_1[10] = 0;
    }
    (**(code **)(*param_1 + 0x78))(param_1);
    FUN_8025571c((int)(param_1 + 0x37),FUN_800fe97c,4,2);
    FUN_802e43e0();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802e7078 FUN_802e7078 =====

void FUN_802e7078(int param_1,uint param_2,undefined1 *param_3)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_8 = *param_3;
  local_7 = param_3[1];
  local_6 = param_3[2];
  local_5 = param_3[3];
  FUN_802e70c0(param_1,param_2 >> 1,&local_8);
  return;
}



// ===== 802e70c0 FUN_802e70c0 =====

void FUN_802e70c0(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 4;
  uVar1 = param_3[1];
  *(undefined1 *)(iVar3 + 0xdc) = *param_3;
  uVar2 = param_3[2];
  *(undefined1 *)(iVar3 + 0xdd) = uVar1;
  uVar1 = param_3[3];
  *(undefined1 *)(iVar3 + 0xde) = uVar2;
  *(undefined1 *)(iVar3 + 0xdf) = uVar1;
  return;
}



// ===== 802e711c FUN_802e711c =====

void FUN_802e711c(float *param_1,int param_2)

{
  undefined4 auStack_78 [28];
  
  FUN_802e2378(auStack_78);
  FUN_802e7e34(param_1,param_2,(undefined1 *)auStack_78);
  FUN_802e23d4((int)auStack_78,-1);
  return;
}



// ===== 802e7174 FUN_802e7174 =====

/* WARNING: Removing unreachable block (ram,0x802e76bc) */
/* WARNING: Removing unreachable block (ram,0x802e76b4) */
/* WARNING: Removing unreachable block (ram,0x802e76ac) */
/* WARNING: Removing unreachable block (ram,0x802e76a4) */
/* WARNING: Removing unreachable block (ram,0x802e719c) */
/* WARNING: Removing unreachable block (ram,0x802e7194) */
/* WARNING: Removing unreachable block (ram,0x802e718c) */
/* WARNING: Removing unreachable block (ram,0x802e7184) */
/* WARNING: Removing unreachable block (ram,0x802e7360) */

void FUN_802e7174(void)

{
  byte bVar2;
  uint uVar1;
  int *piVar3;
  int iVar4;
  int iVar5;
  double in_f28;
  double dVar6;
  double in_f29;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  char local_1f8 [4];
  undefined4 local_1f4;
  undefined4 local_1f0;
  int local_1ec;
  int local_1e8;
  undefined1 local_1e4;
  undefined1 local_1e3;
  undefined1 local_1e2;
  undefined1 local_1e1;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined1 local_1de;
  undefined1 local_1dd;
  undefined4 local_1dc;
  undefined4 local_1d8;
  int local_1d4;
  int local_1d0 [2];
  short local_1c8;
  undefined2 local_1c6;
  undefined2 local_1c4;
  undefined2 local_1c2;
  short local_1c0;
  undefined2 local_1be;
  undefined2 local_1bc;
  undefined2 local_1ba;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  int local_198;
  undefined4 local_194;
  undefined1 local_190;
  undefined1 local_18f;
  undefined1 local_18e;
  undefined1 local_18d;
  undefined1 local_18c;
  undefined1 local_18b;
  undefined1 local_18a;
  undefined1 local_189;
  undefined1 local_188;
  undefined1 local_187;
  undefined1 local_186;
  undefined1 local_185;
  undefined1 local_184;
  undefined1 local_183;
  undefined1 local_182;
  undefined1 local_181;
  undefined1 local_180;
  undefined1 local_17f;
  undefined1 local_17e;
  undefined1 local_17d;
  undefined1 local_17c;
  undefined1 local_17b;
  undefined1 local_17a;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int local_134;
  undefined4 local_130;
  undefined1 local_12c;
  undefined1 local_12b;
  undefined1 local_12a;
  undefined1 local_129;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  undefined1 local_124;
  undefined1 local_123;
  undefined1 local_122;
  undefined1 local_121;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  byte local_115;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  ushort local_f4;
  byte local_f2;
  byte local_f1;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  piVar3 = (int *)FUN_802559d8();
  if (((piVar3[0x36] == 0) || (piVar3[0x39] == 0)) || (piVar3[10] == 0)) goto LAB_802e76a4;
  (**(code **)(*piVar3 + 0x70))();
  FUN_802e2378(&local_134);
  FUN_802e7e34(&local_1a8,(int)piVar3,(undefined1 *)&local_134);
  local_1e0 = *(undefined1 *)(piVar3 + 0x37);
  local_1df = *(undefined1 *)((int)piVar3 + 0xdd);
  local_1de = *(undefined1 *)((int)piVar3 + 0xde);
  local_1dd = *(undefined1 *)((int)piVar3 + 0xdf);
  FUN_802ef754((undefined1 *)local_1d0,&local_1e0,(uint)*(byte *)((int)piVar3 + 0xb9));
  local_1e4 = *(undefined1 *)(piVar3 + 0x38);
  local_1e3 = *(undefined1 *)((int)piVar3 + 0xe1);
  local_1e2 = *(undefined1 *)((int)piVar3 + 0xe2);
  local_1e1 = *(undefined1 *)((int)piVar3 + 0xe3);
  FUN_802ef754((undefined1 *)&local_1d4,&local_1e4,(uint)*(byte *)((int)piVar3 + 0xb9));
  local_114 = 0;
  if (local_1d0[0] != local_1d4) {
    local_114 = 2;
  }
  FUN_802e1e28((int)&local_134);
  local_1e8 = local_1d0[0];
  local_1ec = local_1d4;
  FUN_802e76dc((int)&local_134,(undefined1 *)&local_1e8,(undefined1 *)&local_1ec);
  iVar5 = piVar3[10];
  local_1c0 = *(short *)(iVar5 + 0x10);
  local_1be = *(undefined2 *)(iVar5 + 0x12);
  local_1bc = *(undefined2 *)(iVar5 + 0x14);
  local_1ba = *(undefined2 *)(iVar5 + 0x16);
  FUN_802e6b04(&local_1d8,&local_1c0);
  iVar5 = piVar3[10];
  local_1c8 = *(short *)(iVar5 + 0x18);
  local_1c6 = *(undefined2 *)(iVar5 + 0x1a);
  local_1c4 = *(undefined2 *)(iVar5 + 0x1c);
  local_1c2 = *(undefined2 *)(iVar5 + 0x1e);
  FUN_802e6b04(&local_1dc,&local_1c8);
  local_1f0 = local_1d8;
  local_1f4 = local_1dc;
  FUN_802e0c5c((undefined1 *)&local_134,(undefined1 *)&local_1f0,(undefined1 *)&local_1f4);
  FUN_802e0e40(&local_134);
  FUN_8025379c(7,0,0,7,0);
  bVar2 = *(byte *)((int)piVar3 + 0x101) >> 5 & 3;
  if (bVar2 == 2) {
    dVar8 = (double)FLOAT_80577498;
  }
  else if (bVar2 < 2) {
    if (bVar2 == 0) {
LAB_802e7370:
      uVar1 = (uint)*(byte *)(piVar3 + 0x40) % 3;
      if (uVar1 == 1) {
        dVar8 = (double)FLOAT_80577498;
      }
      else if ((uVar1 == 0) || (2 < uVar1)) {
        dVar8 = (double)FLOAT_80577488;
      }
      else {
        dVar8 = (double)FLOAT_8057749c;
      }
    }
    else {
      dVar8 = (double)FLOAT_80577488;
    }
  }
  else {
    if (3 < bVar2) goto LAB_802e7370;
    dVar8 = (double)FLOAT_8057749c;
  }
  iVar5 = piVar3[0x36];
  local_104 = -local_1a4;
  local_108 = local_1a8;
  dVar7 = (double)(local_1a0 - local_1a8);
  uVar1 = (uint)*(ushort *)((int)piVar3 + 0xfe);
  if (uVar1 != 0) {
    dVar9 = (double)FLOAT_80577488;
    for (; 0 < (int)uVar1; uVar1 = uVar1 - iVar4) {
      local_98 = (uint)local_115;
      local_17b = local_117;
      local_d0 = local_114;
      local_cc = local_110;
      local_178 = local_114;
      local_c8 = local_10c;
      local_174 = local_110;
      local_c4 = local_104;
      local_170 = local_10c;
      local_c0 = local_100;
      local_bc = local_fc;
      local_164 = local_100;
      local_b8 = local_f8;
      local_b4 = (uint)local_f4;
      local_160 = local_fc;
      local_b0 = (uint)local_f2;
      local_15c = local_f8;
      local_ac = (uint)local_f1;
      local_a8 = local_ec;
      local_a4 = local_dc;
      local_150 = local_ec;
      local_a0 = local_d8;
      local_140 = local_dc;
      local_13c = local_d8;
      local_9c = local_d4;
      local_1b8 = (float)dVar9;
      local_1b4 = (float)dVar9;
      local_1b0 = (float)dVar9;
      local_1ac = (float)dVar9;
      local_198 = local_134;
      local_194 = local_130;
      local_190 = local_12c;
      local_18f = local_12b;
      local_18e = local_12a;
      local_18d = local_129;
      local_18c = local_128;
      local_18b = local_127;
      local_18a = local_126;
      local_189 = local_125;
      local_188 = local_124;
      local_187 = local_123;
      local_186 = local_122;
      local_185 = local_121;
      local_184 = local_120;
      local_183 = local_11f;
      local_182 = local_11e;
      local_181 = local_11d;
      local_180 = local_11c;
      local_17f = local_11b;
      local_17e = local_11a;
      local_17d = local_119;
      local_17c = local_118;
      local_17a = local_116;
      local_154 = local_f0;
      local_14c = local_e8;
      local_148 = local_e4;
      local_144 = local_e0;
      local_138 = local_d4;
      local_16c = (float)dVar9;
      local_168 = (float)dVar9;
      iVar4 = FUN_802e7720(&local_1b8,&local_198,iVar5,uVar1,local_1f8);
      dVar6 = (double)(local_1b0 - local_1b8);
      FUN_802e23d4((int)&local_198,-1);
      local_108 = local_1a8 + (float)(dVar8 * (double)(float)(dVar7 - dVar6));
      FUN_802e24a8(&local_134,iVar5,iVar4);
      if (local_1f8[0] != '\0') {
        FUN_802e24a8(&local_134,&DAT_80570f20,1);
      }
      iVar5 = iVar5 + iVar4 * 2;
    }
  }
  FUN_802e23d4((int)&local_134,-1);
LAB_802e76a4:
  FUN_80255a24();
  return;
}



// ===== 802e76dc FUN_802e76dc =====

void FUN_802e76dc(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *(undefined1 *)(param_1 + 0x18) = *param_2;
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  *(undefined1 *)(param_1 + 0x1a) = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  *(undefined1 *)(param_1 + 0x1c) = uVar4;
  *(undefined1 *)(param_1 + 0x1d) = uVar5;
  *(undefined1 *)(param_1 + 0x1e) = uVar6;
  *(undefined1 *)(param_1 + 0x1f) = uVar7;
  FUN_802e1e28(param_1);
  return;
}



// ===== 802e7720 FUN_802e7720 =====

/* WARNING: Removing unreachable block (ram,0x802e7ae0) */
/* WARNING: Removing unreachable block (ram,0x802e7ad8) */
/* WARNING: Removing unreachable block (ram,0x802e7ad0) */
/* WARNING: Removing unreachable block (ram,0x802e7ac8) */
/* WARNING: Removing unreachable block (ram,0x802e7ac0) */
/* WARNING: Removing unreachable block (ram,0x802e7750) */
/* WARNING: Removing unreachable block (ram,0x802e7748) */
/* WARNING: Removing unreachable block (ram,0x802e7740) */
/* WARNING: Removing unreachable block (ram,0x802e7738) */
/* WARNING: Removing unreachable block (ram,0x802e7730) */

void FUN_802e7720(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  float fVar1;
  float *pfVar2;
  ushort uVar4;
  int iVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  double dVar8;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8 [4];
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_80;
  uint uStack_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar13 = FUN_80255a00();
  pfVar2 = (float *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  local_90 = 0;
  dVar12 = (double)FLOAT_80577488;
  local_8c = 0;
  local_88 = 0;
  iVar7 = 0;
  dVar11 = extraout_f1;
  local_98 = iVar5;
  local_94 = param_3;
  FUN_802e2340(local_a8,*(int *)(iVar5 + 0x48));
  iVar6 = local_a8[0];
  fVar1 = FLOAT_80577488;
  *pfVar2 = FLOAT_80577488;
  pfVar2[2] = fVar1;
  dVar8 = FUN_802e242c(iVar5);
  if ((double)FLOAT_80577488 <= dVar8) {
    dVar8 = (double)FLOAT_80577488;
  }
  pfVar2[1] = (float)dVar8;
  dVar8 = FUN_802e242c(iVar5);
  if (dVar8 <= (double)FLOAT_80577488) {
    dVar8 = (double)FLOAT_80577488;
  }
  pfVar2[3] = (float)dVar8;
  *param_5 = '\0';
  local_b8 = *pfVar2;
  local_b4 = pfVar2[1];
  local_b0 = pfVar2[2];
  local_ac = pfVar2[3];
  local_a8[0] = param_3;
  uVar4 = FUN_802558bc((int)local_a8);
  dVar10 = (double)FLOAT_80577488;
  dVar8 = DOUBLE_80577490;
  do {
    if (param_4 < (local_a8[0] - param_3) / 2) {
LAB_802e7a64:
      if ((*param_5 != '\0') && (iVar6 != 0)) {
        *pfVar2 = local_b8;
        pfVar2[1] = local_b4;
        pfVar2[2] = local_b0;
        pfVar2[3] = local_ac;
      }
LAB_802e7ac0:
      FUN_80255a4c();
      return;
    }
    if (uVar4 < 0x20) {
      local_88 = countLeadingZeros(iVar7);
      local_c8 = (float)dVar12;
      local_88 = local_88 >> 5;
      local_c4 = (float)dVar10;
      local_c0 = (float)dVar10;
      local_bc = (float)dVar10;
      *(float *)(iVar5 + 0x2c) = (float)dVar12;
      local_94 = local_a8[0];
      iVar3 = (**(code **)(**(int **)(iVar5 + 0x60) + 0x10))
                        (*(int **)(iVar5 + 0x60),&local_c8,uVar4,&local_98);
      local_a8[0] = local_94;
      fVar1 = local_c8;
      if (*pfVar2 <= local_c8) {
        fVar1 = *pfVar2;
      }
      *pfVar2 = fVar1;
      fVar1 = local_c4;
      if (pfVar2[1] <= local_c4) {
        fVar1 = pfVar2[1];
      }
      pfVar2[1] = fVar1;
      fVar1 = local_c0;
      if (local_c0 <= pfVar2[2]) {
        fVar1 = pfVar2[2];
      }
      pfVar2[2] = fVar1;
      fVar1 = local_bc;
      if (local_bc <= pfVar2[3]) {
        fVar1 = pfVar2[3];
      }
      pfVar2[3] = fVar1;
      dVar12 = (double)*(float *)(iVar5 + 0x2c);
      if (dVar11 < (double)(pfVar2[2] - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802e7a64;
      }
      if (iVar3 == 4) goto LAB_802e7ac0;
      if (iVar3 == 1) {
        iVar7 = 0;
      }
      else if (iVar3 == 2) {
        iVar7 = 1;
      }
      else if (iVar3 == 3) goto LAB_802e7a64;
    }
    else {
      if (iVar7 != 0) {
        dVar12 = (double)(float)(dVar12 + (double)*(float *)(iVar5 + 0x50));
      }
      iVar7 = 1;
      if (*(char *)(iVar5 + 0x43) == '\0') {
        dVar9 = (double)*(float *)(iVar5 + 0x24);
        uStack_7c = (**(code **)(**(int **)(iVar5 + 0x48) + 0x48))(*(int **)(iVar5 + 0x48),uVar4);
        uStack_7c = uStack_7c ^ 0x80000000;
        local_80 = 0x43300000;
        dVar12 = dVar12 + (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_7c) -
                                                         dVar8) * dVar9);
      }
      else {
        dVar12 = dVar12 + (double)*(float *)(iVar5 + 0x44);
      }
      dVar12 = (double)(float)dVar12;
      dVar9 = (double)*pfVar2;
      if (dVar12 < (double)*pfVar2) {
        dVar9 = dVar12;
      }
      *pfVar2 = (float)dVar9;
      dVar9 = (double)pfVar2[2];
      if ((double)pfVar2[2] < dVar12) {
        dVar9 = dVar12;
      }
      pfVar2[2] = (float)dVar9;
      if (dVar11 < (double)((float)dVar9 - *pfVar2)) {
        *param_5 = '\x01';
        goto LAB_802e7a64;
      }
    }
    iVar6 = local_a8[0];
    uVar4 = FUN_802558bc((int)local_a8);
    local_b8 = *pfVar2;
    local_b4 = pfVar2[1];
    local_b0 = pfVar2[2];
    local_ac = pfVar2[3];
  } while( true );
}



// ===== 802e7b00 FUN_802e7b00 =====

void FUN_802e7b00(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  if ((param_2 != 0) && (uVar1 = (param_2 + 1) * 2, *(ushort *)(param_1 + 0x3f) < uVar1)) {
    (**(code **)(*param_1 + 0x78))();
    puVar3 = (undefined2 *)FUN_8026d490(DAT_80571d40);
    if (puVar3 == (undefined2 *)0x0) {
      puVar3 = (undefined2 *)0x0;
    }
    else {
      puVar4 = puVar3;
      for (iVar2 = param_2 + 1; iVar2 != 0; iVar2 = iVar2 + -1) {
        if (puVar4 != (undefined2 *)0x0) {
          *puVar4 = 0;
        }
        puVar4 = puVar4 + 1;
      }
    }
    param_1[0x36] = (int)puVar3;
    if (puVar3 != (undefined2 *)0x0) {
      *(short *)(param_1 + 0x3f) = (short)uVar1;
    }
  }
  return;
}



// ===== 802e7bc4 FUN_802e7bc4 =====

void FUN_802e7bc4(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_8026d4a0(DAT_80571d40);
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined2 *)(param_1 + 0xfc) = 0;
  }
  return;
}



// ===== 802e7c10 FUN_802e7c10 =====

uint FUN_802e7c10(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (*(int *)(param_1 + 0xd8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = countLeadingZeros((uint)*(ushort *)(param_1 + 0xfc));
    uVar2 = (*(ushort *)(param_1 + 0xfc) >> 1) - 1 & 0xffff & ~-(uVar2 >> 5 & 1);
    if (param_3 < uVar2) {
      uVar2 = uVar2 - param_3;
      if (uVar2 < uVar1) {
        uVar1 = uVar2;
      }
      FUN_80004338(*(int *)(param_1 + 0xd8) + (param_3 & 0xffff) * 2,param_2,uVar1 << 1);
      *(short *)(param_1 + 0xfe) = (short)(param_3 + uVar1);
      uVar2 = uVar1 & 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0xd8) + ((param_3 + uVar1) * 2 & 0x1fffe)) = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 802e7cec FUN_802e7cec =====

uint FUN_802e7cec(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = countLeadingZeros((uint)*(ushort *)(param_1 + 0xfc));
    uVar1 = (*(ushort *)(param_1 + 0xfc) >> 1) - 1 & 0xffff & ~-(uVar1 >> 5 & 1);
    if (param_3 < uVar1) {
      uVar1 = uVar1 - param_3;
      if (uVar1 < param_4) {
        param_4 = uVar1;
      }
      FUN_80004338(*(int *)(param_1 + 0xd8) + (param_3 & 0xffff) * 2,param_2,param_4 << 1);
      *(short *)(param_1 + 0xfe) = (short)(param_3 + param_4);
      uVar1 = param_4 & 0xffff;
      *(undefined2 *)(*(int *)(param_1 + 0xd8) + ((param_3 + param_4) * 2 & 0x1fffe)) = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 802e7db0 FUN_802e7db0 =====

void FUN_802e7db0(int param_1,int param_2)

{
  float fStack_38;
  float local_34;
  float local_24;
  float local_14;
  
  if (*(char *)(param_2 + 0x50) < '\0') {
    FUN_802337a0((float *)(param_2 + 4),(float *)(param_1 + 0x84),&fStack_38);
  }
  else {
    FUN_8023376c((float *)(param_1 + 0x84),&fStack_38);
  }
  local_34 = -local_34;
  local_24 = -local_24;
  local_14 = -local_14;
  FUN_802544a0(&fStack_38,0);
  FUN_80254548(0);
  return;
}



// ===== 802e7e34 FUN_802e7e34 =====

void FUN_802e7e34(float *param_1,int param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  float local_90;
  float local_8c;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  fVar3 = FLOAT_80577488;
  uVar7 = *(undefined4 *)(param_2 + 0xe4);
  fVar1 = *(float *)(param_2 + 0xe8);
  fVar2 = *(float *)(param_2 + 0xec);
  *param_1 = FLOAT_80577488;
  param_1[1] = fVar3;
  param_1[2] = fVar3;
  param_1[3] = fVar3;
  *(float *)(param_3 + 0x2c) = fVar3;
  *(float *)(param_3 + 0x30) = fVar3;
  *(undefined4 *)(param_3 + 0x48) = uVar7;
  FUN_802e1898((double)fVar1,(double)fVar2,(int)param_3);
  iVar8 = *(int *)(param_2 + 0xf8);
  uVar7 = *(undefined4 *)(param_2 + 0xf4);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined4 *)(param_3 + 0x50) = uVar7;
  if (iVar8 != 0) {
    *(int *)(param_3 + 0x60) = iVar8;
  }
  local_80 = *param_3;
  local_7f = param_3[1];
  local_7e = param_3[2];
  local_7d = param_3[3];
  local_7c = param_3[4];
  local_7b = param_3[5];
  local_7a = param_3[6];
  local_79 = param_3[7];
  local_78 = param_3[8];
  local_77 = param_3[9];
  local_76 = param_3[10];
  local_75 = param_3[0xb];
  local_74 = param_3[0xc];
  local_73 = param_3[0xd];
  local_72 = param_3[0xe];
  local_71 = param_3[0xf];
  local_70 = param_3[0x10];
  local_6f = param_3[0x11];
  local_6e = param_3[0x12];
  local_6d = param_3[0x13];
  local_6c = param_3[0x14];
  local_6b = param_3[0x15];
  local_6a = param_3[0x16];
  local_69 = param_3[0x17];
  local_68 = param_3[0x18];
  local_67 = param_3[0x19];
  local_66 = param_3[0x1a];
  local_65 = param_3[0x1b];
  local_64 = param_3[0x1c];
  local_63 = param_3[0x1d];
  local_62 = param_3[0x1e];
  local_61 = param_3[0x1f];
  local_60 = *(undefined4 *)(param_3 + 0x20);
  local_5c = *(undefined4 *)(param_3 + 0x24);
  local_58 = *(undefined4 *)(param_3 + 0x28);
  local_54 = *(undefined4 *)(param_3 + 0x2c);
  local_50 = *(undefined4 *)(param_3 + 0x30);
  local_4c = *(undefined4 *)(param_3 + 0x34);
  local_48 = *(undefined4 *)(param_3 + 0x38);
  local_44 = *(undefined4 *)(param_3 + 0x3c);
  local_40 = param_3[0x40];
  local_3f = param_3[0x41];
  local_3e = param_3[0x42];
  local_3d = param_3[0x43];
  local_3c = *(undefined4 *)(param_3 + 0x44);
  local_38 = *(undefined4 *)(param_3 + 0x48);
  local_34 = *(undefined4 *)(param_3 + 0x4c);
  local_30 = *(undefined4 *)(param_3 + 0x50);
  local_2c = *(undefined4 *)(param_3 + 0x54);
  local_28 = *(undefined4 *)(param_3 + 0x58);
  local_24 = *(undefined4 *)(param_3 + 0x5c);
  local_20 = *(undefined4 *)(param_3 + 0x60);
  FUN_802e81b8(param_1,(int)&local_80,*(int *)(param_2 + 0xd8),(uint)*(ushort *)(param_2 + 0xfe));
  FUN_802e23d4((int)&local_80,-1);
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *param_1;
  uVar10 = FUN_802e5074(param_2);
  uVar9 = (uint)*(byte *)(param_2 + 0x100) % 3;
  if (uVar9 == 1) {
    fVar6 = FLOAT_80577498;
  }
  else if ((uVar9 == 0) || (2 < uVar9)) {
    fVar6 = FLOAT_80577488;
  }
  else {
    fVar6 = FLOAT_8057749c;
  }
  uVar9 = *(byte *)(param_2 + 0x100) / 3;
  local_90 = (float)((ulonglong)uVar10 >> 0x20);
  local_90 = local_90 + (*(float *)(param_2 + 0x4c) - (fVar3 - fVar4)) * fVar6;
  local_8c = (float)uVar10;
  if (uVar9 == 1) {
    fVar6 = FLOAT_80577498;
  }
  else if ((uVar9 == 0) || (2 < uVar9)) {
    fVar6 = FLOAT_80577488;
  }
  else {
    fVar6 = FLOAT_8057749c;
  }
  fVar5 = *(float *)(param_2 + 0x50);
  *param_1 = local_90;
  param_1[2] = local_90 + (fVar3 - fVar4);
  local_8c = local_8c - (fVar5 - (fVar1 - fVar2)) * fVar6;
  param_1[1] = local_8c;
  param_1[3] = local_8c - (fVar1 - fVar2);
  return;
}



// ===== 802e81b8 FUN_802e81b8 =====

/* WARNING: Removing unreachable block (ram,0x802e8364) */
/* WARNING: Removing unreachable block (ram,0x802e835c) */
/* WARNING: Removing unreachable block (ram,0x802e81d0) */
/* WARNING: Removing unreachable block (ram,0x802e81c8) */

void FUN_802e81b8(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  char local_48 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar1 = FLOAT_80577488;
  dVar3 = (double)FLOAT_80577488;
  *param_1 = FLOAT_80577488;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  param_1[3] = fVar1;
  *(float *)(param_2 + 0x2c) = fVar1;
  *(float *)(param_2 + 0x30) = fVar1;
  do {
    local_40 = (float)dVar3;
    local_3c = (float)dVar3;
    local_38 = (float)dVar3;
    local_34 = (float)dVar3;
    iVar2 = FUN_802e7720(&local_40,param_2,param_3,param_4,local_48);
    param_3 = param_3 + iVar2 * 2;
    param_4 = param_4 - iVar2;
    fVar1 = local_40;
    if (*param_1 <= local_40) {
      fVar1 = *param_1;
    }
    *param_1 = fVar1;
    fVar1 = local_3c;
    if (param_1[1] <= local_3c) {
      fVar1 = param_1[1];
    }
    param_1[1] = fVar1;
    fVar1 = local_38;
    if (local_38 <= param_1[2]) {
      fVar1 = param_1[2];
    }
    param_1[2] = fVar1;
    fVar1 = local_34;
    if (local_34 <= param_1[3]) {
      fVar1 = param_1[3];
    }
    param_1[3] = fVar1;
    if (local_48[0] != '\0') {
      FUN_802e7720(&local_40,param_2,-0x7fa8f0e0,1,local_48);
      if (*param_1 <= local_40) {
        local_40 = *param_1;
      }
      *param_1 = local_40;
      if (param_1[1] <= local_3c) {
        local_3c = param_1[1];
      }
      param_1[1] = local_3c;
      if (local_38 <= param_1[2]) {
        local_38 = param_1[2];
      }
      param_1[2] = local_38;
      if (local_34 <= param_1[3]) {
        local_34 = param_1[3];
      }
      param_1[3] = local_34;
    }
  } while (0 < param_4);
  return;
}



// ===== 802e83a0 FUN_802e83a0 =====

void FUN_802e83a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar22;
  double dVar23;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar24;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  uVar24 = FUN_80255a00();
  puVar7 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
  iVar13 = (int)uVar24;
  FUN_802e42a8(puVar7,iVar13);
  *puVar7 = &DAT_8039ce8c;
  FUN_80255624((int)(puVar7 + 0x3a),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802ef3c0((undefined1 *)(puVar7 + 0x3e));
  puVar19 = (undefined4 *)(iVar13 + *(int *)(iVar13 + 0x60));
  uVar20 = 8;
  if (*(byte *)((int)puVar19 + 0x12) < 9) {
    uVar20 = (uint)*(byte *)((int)puVar19 + 0x12);
  }
  if (uVar20 != 0) {
    FUN_802ef424((byte *)(puVar7 + 0x3e),uVar20);
  }
  dVar23 = (double)*(float *)(iVar13 + 0x4c);
  fVar2 = *(float *)(iVar13 + 0x50);
  dVar22 = (double)fVar2;
  uVar10 = *(undefined4 *)(iVar13 + 0x54);
  uVar3 = *(undefined4 *)(iVar13 + 0x58);
  uVar15 = *puVar19;
  uVar14 = puVar19[1];
  uVar8 = puVar19[2];
  uVar6 = puVar19[3];
  iVar16 = param_3[2];
  puVar7[0x36] = *(float *)(iVar13 + 0x4c);
  puVar7[0x37] = fVar2;
  puVar7[0x38] = uVar10;
  puVar7[0x39] = uVar3;
  puVar7[0x3a] = uVar15;
  puVar7[0x3b] = uVar14;
  puVar7[0x3c] = uVar8;
  puVar7[0x3d] = uVar6;
  if ((uVar20 != 0) && (*(char *)(puVar7 + 0x3e) != '\0')) {
    FUN_802ef658((int)(puVar7 + 0x3e),puVar19 + 5,uVar20);
  }
  local_30 = param_3[2];
  local_38 = *param_3;
  local_34 = param_3[1];
  local_2c = param_3[3];
  iVar18 = local_30 + *(int *)(iVar16 + 0xc + (uint)*(ushort *)(puVar19 + 4) * 4);
  iVar9 = FUN_8026d490(DAT_80571d40);
  if (iVar9 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_802ead38(extraout_f1,dVar22,dVar23,in_f4,in_f5,in_f6,in_f7,in_f8,iVar9,iVar18,
                          &local_38);
  }
  bVar1 = *(byte *)(iVar13 + 0x5c);
  uVar20 = (uint)bVar1;
  puVar7[10] = uVar10;
  *(undefined1 *)(puVar7 + 0x41) = 0;
  puVar7[0x40] = 0;
  if (uVar20 != 0) {
    *(undefined1 *)(puVar7 + 0x41) = 0;
    puVar11 = (undefined1 *)FUN_8026d490(DAT_80571d40);
    puVar5 = puVar11;
    if (puVar11 == (undefined1 *)0x0) {
      puVar11 = (undefined1 *)0x0;
    }
    else {
      for (; uVar20 != 0; uVar20 = uVar20 - 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 4) = 0;
        }
        puVar5 = puVar5 + 8;
      }
    }
    puVar7[0x40] = puVar11;
    if (puVar11 != (undefined1 *)0x0) {
      *(byte *)(puVar7 + 0x41) = bVar1;
    }
    iVar18 = 0;
    piVar21 = (int *)(iVar13 + *(int *)(iVar13 + 100));
    for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)(puVar7 + 0x41); iVar9 = iVar9 + 1) {
      uVar4 = *(ushort *)(iVar13 + *piVar21);
      local_40 = param_3[2];
      *(undefined1 *)(puVar7[0x40] + iVar18) = *(undefined1 *)(iVar13 + *piVar21 + 2);
      local_48 = *param_3;
      local_44 = param_3[1];
      local_3c = param_3[3];
      iVar17 = local_40 + *(int *)(iVar16 + 0xc + (uint)uVar4 * 4);
      iVar12 = FUN_8026d490(DAT_80571d40);
      if (iVar12 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_802ead38(extraout_f1_00,dVar22,dVar23,in_f4,in_f5,in_f6,in_f7,in_f8,iVar12,
                              iVar17,&local_48);
      }
      piVar21 = piVar21 + 1;
      iVar12 = puVar7[0x40] + iVar18;
      iVar18 = iVar18 + 8;
      *(undefined4 *)(iVar12 + 4) = uVar10;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802e8624 FUN_802e8624 =====

void FUN_802e8624(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    iVar5 = puVar2[0x40];
    bVar1 = *(byte *)(puVar2 + 0x41);
    *puVar2 = &DAT_8039ce8c;
    if (iVar5 != 0) {
      for (uVar4 = 0; uVar4 < bVar1; uVar4 = uVar4 + 1) {
        if ((iVar5 != 0) && (piVar3 = *(int **)(iVar5 + 4), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
          FUN_8026d4a0(DAT_80571d40);
        }
        iVar5 = iVar5 + 8;
      }
      FUN_8026d4a0(DAT_80571d40);
    }
    piVar3 = (int *)puVar2[10];
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x59) == '\0')) {
      (**(code **)(*piVar3 + 8))(piVar3,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      puVar2[10] = 0;
    }
    FUN_802ef3d4((undefined1 *)(puVar2 + 0x3e));
    if (puVar2 + 0x3a != (undefined4 *)0x0) {
      FUN_8025571c((int)(puVar2 + 0x3a),FUN_800fe97c,4,4);
    }
    FUN_802e43e0();
    if (0 < (int)uVar6) {
      FUN_80040cd4();
    }
  }
  FUN_80255a50();
  return;
}



// ===== 802e8768 FUN_802e8768 =====

void FUN_802e8768(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if ((*(int *)(iVar1 + 0x28) == 0) ||
     (uVar2 = FUN_802ef36c(*(int *)(iVar1 + 0x28) + 0x44,iVar3), uVar2 == 0)) {
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar1 + 0x104); iVar5 = iVar5 + 1) {
      uVar2 = FUN_802ef36c(*(int *)(*(int *)(iVar1 + 0x100) + iVar4 + 4) + 0x44,iVar3);
      if (uVar2 != 0) goto LAB_802e884c;
      iVar4 = iVar4 + 8;
    }
    if (param_3 != 0) {
      puVar6 = *(undefined4 **)(iVar1 + 0x14);
      while ((puVar6 != (undefined4 *)(iVar1 + 0x14) &&
             (iVar4 = (**(code **)(puVar6[-1] + 0x40))(puVar6 + -1,iVar3,param_3), iVar4 == 0))) {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
  }
LAB_802e884c:
  FUN_80255a58();
  return;
}



// ===== 802e88ec FUN_802e88ec =====

void FUN_802e88ec(int *param_1)

{
  byte bVar1;
  undefined8 local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  (**(code **)(*param_1 + 0x70))();
  FUN_802ea7cc(&local_28,param_1,(uint)*(byte *)(param_1 + 0x41),param_1[0x40]);
  local_18 = local_28;
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  local_30 = FUN_802e5074((int)param_1);
  (**(code **)(*param_1 + 0x7c))(param_1,&local_30,&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  bVar1 = *(byte *)(param_1 + 0x41);
  if (bVar1 == 4) {
    (**(code **)(*param_1 + 0x84))
              (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  }
  else if (bVar1 < 4) {
    if (bVar1 == 1) {
      (**(code **)(*param_1 + 0x80))
                (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
    }
  }
  else if (bVar1 == 8) {
    (**(code **)(*param_1 + 0x88))
              (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  }
  return;
}



// ===== 802e8a2c FUN_802e8a2c =====

void FUN_802e8a2c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_802e4c00(param_1,param_2);
  if (((*(byte *)(param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) {
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0x104); iVar1 = iVar1 + 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar2 + 4) + 0x1c))();
      iVar2 = iVar2 + 8;
    }
  }
  return;
}



// ===== 802e8abc FUN_802e8abc =====

void FUN_802e8abc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x104); iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x100) + iVar3 + 4);
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    iVar3 = iVar3 + 8;
  }
  FUN_802e4d78(param_1);
  return;
}



// ===== 802e8b4c FUN_802e8b4c =====

void FUN_802e8b4c(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar2 = FUN_802ef6ec((int *)(iVar1 + 0xe8),param_4);
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(*(int **)(iVar1 + 0x28),uVar2,param_4);
  FUN_802ef7a8(iVar3,(uint)*(byte *)(iVar1 + 0xf9));
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = (undefined1 *)(iVar1 + 0xe8);
  }
  local_24 = *(float *)(iVar1 + 0xe4) +
             ((*(float *)(iVar1 + 0xe0) + (*(float *)(iVar1 + 0x50) - param_3[2])) - param_3[3]);
  local_28 = *(float *)(iVar1 + 0xdc) +
             ((*(float *)(iVar1 + 0xd8) + (*(float *)(iVar1 + 0x4c) - *param_3)) - param_3[1]);
  local_1c = *(float *)(iVar1 + 0xe0) + (((float *)uVar5)[1] - param_3[2]);
  local_20 = (*(float *)uVar5 + *param_3) - *(float *)(iVar1 + 0xd8);
  FUN_802efdec(&local_20,&local_28,(uint)*(byte *)(iVar1 + 0xf9),*(undefined4 **)(iVar1 + 0xfc),
               puVar4,param_4);
  FUN_80255a58();
  return;
}



// ===== 802e8c60 FUN_802e8c60 =====

/* WARNING: Removing unreachable block (ram,0x802e9220) */
/* WARNING: Removing unreachable block (ram,0x802e8c70) */

void FUN_802e8c60(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar18;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float afStack_78 [8];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar18 = FUN_802559f0();
  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
  pfVar13 = (float *)uVar18;
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  if (*(uint *)(*(int *)(param_3 + 4) + 0x3c) >> 0x1c != 0) {
    uVar11 = FUN_802ef6ec((int *)0x0,param_5);
    uVar12 = (**(code **)(**(int **)(param_3 + 4) + 0xc))(*(int **)(param_3 + 4),uVar11,param_5);
    FUN_802ef7a8(uVar12,1);
    FUN_802ed738(&local_90,*(int *)(param_3 + 4),0);
    uVar15 = (uint)DAT_8039ce59;
    uVar16 = (uint)DAT_8039ce58;
    uStack_54 = (uint)(byte)(&DAT_8039ce50)[uVar15];
    uVar17 = (uint)(byte)(&DAT_8039ce50)[uVar16];
    uVar14 = *(byte *)(uVar15 + 0x8039ce54) - uStack_54;
    uVar8 = CONCAT44(local_50,(byte)(&DAT_8039ce52)[uVar16] - uVar17);
    uStack_4c = uVar14 ^ 0x80000000;
    uVar9 = CONCAT44(local_50,uVar14);
    fVar1 = (float)((double)CONCAT44(local_50,uStack_54) - DOUBLE_805774a8);
    fVar2 = (float)((double)CONCAT44(local_58,uVar17) - DOUBLE_805774a8);
    dVar6 = (double)CONCAT44(local_58,uVar17);
    dVar7 = (double)CONCAT44(local_58,uStack_54);
    local_88 = 0xffffffff;
    fVar3 = param_4[2];
    local_84 = 0xffffffff;
    local_80 = 0xffffffff;
    local_7c = 0xffffffff;
    local_a8[2] = FLOAT_805774a0;
    local_a8[3] = FLOAT_805774a0;
    local_98 = *pfVar13;
    local_94 = pfVar13[1];
    local_a8[0] = local_90;
    local_a8[2] = *(float *)(iVar10 + 0x4c) - param_4[1];
    local_a8[1] = (float)local_8c;
    fVar4 = local_a8[uVar16];
    fVar5 = local_a8[uVar15];
    afStack_78[uVar16 + 4] = fVar2;
    afStack_78[uVar16] = fVar2;
    afStack_78[uVar15 + 2] = fVar1;
    afStack_78[uVar15] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            fVar3 / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_78[uVar16 + 2] = fVar1;
    afStack_78[uVar16 + 6] = fVar1;
    afStack_78[uVar15 + 4] = fVar2;
    afStack_78[uVar15 + 6] = fVar2;
    local_a8[3] = fVar3;
    FUN_802efdec(&local_98,local_a8 + 2,1,afStack_78,
                 (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
    uVar16 = (uint)DAT_8039ce63;
    uVar17 = (uint)DAT_8039ce62;
    uVar14 = (uint)(byte)(&DAT_8039ce5c)[uVar16];
    uStack_54 = (uint)(byte)(&DAT_8039ce5c)[uVar17];
    local_a8[2] = param_4[1];
    local_b8[2] = (*pfVar13 + *(float *)(iVar10 + 0x4c)) - local_a8[2];
    local_b8[3] = pfVar13[1];
    uVar15 = *(byte *)(uVar16 + 0x8039ce60) - uVar14;
    uVar8 = CONCAT44(local_50,(byte)(&DAT_8039ce5a)[uVar17] - uStack_54);
    local_b8[0] = local_90;
    local_b8[1] = (float)local_8c;
    fVar1 = (float)((double)CONCAT44(local_50,uVar14) - DOUBLE_805774a8);
    uStack_4c = uVar15 ^ 0x80000000;
    fVar3 = local_b8[uVar17];
    uVar9 = CONCAT44(local_50,uVar15);
    fVar4 = local_b8[uVar16];
    dVar6 = (double)CONCAT44(local_58,uStack_54);
    local_a8[3] = *(float *)(iVar10 + 0x50) - param_4[3];
    fVar2 = (float)((double)CONCAT44(local_58,uStack_54) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_58,uVar14);
    uStack_54 = uVar14;
    afStack_78[uVar17 + 6] = fVar2;
    afStack_78[uVar17 + 2] = fVar2;
    afStack_78[uVar16] = fVar1;
    afStack_78[uVar16 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar3);
    afStack_78[uVar17] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_78[uVar17 + 4] = fVar1;
    afStack_78[uVar16 + 6] = fVar2;
    afStack_78[uVar16 + 4] = fVar2;
    local_98 = local_b8[2];
    local_94 = local_b8[3];
    FUN_802efdec(&local_98,local_a8 + 2,1,afStack_78,
                 (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
    uVar16 = (uint)DAT_8039ce81;
    uVar17 = (uint)DAT_8039ce80;
    uVar14 = (uint)(byte)(&DAT_8039ce7e)[uVar16];
    local_a8[3] = param_4[3];
    local_c8[3] = local_a8[3] + (pfVar13[1] - *(float *)(iVar10 + 0x50));
    uStack_54 = (uint)(byte)(&DAT_8039ce7e)[uVar17];
    uVar15 = *(byte *)(uVar16 + 0x8039ce7a) - uVar14;
    local_98 = *pfVar13 + *param_4;
    uVar8 = CONCAT44(local_50,(byte)(&DAT_8039ce7c)[uVar17] - uStack_54);
    fVar1 = (float)((double)CONCAT44(local_50,uVar14) - DOUBLE_805774a8);
    local_94 = local_c8[3];
    uStack_4c = uVar15 ^ 0x80000000;
    local_a8[2] = *(float *)(iVar10 + 0x4c) - *param_4;
    uVar9 = CONCAT44(local_50,uVar15);
    local_c8[0] = local_90;
    local_c8[1] = (float)local_8c;
    fVar3 = local_c8[uVar17];
    local_c8[2] = local_98;
    fVar2 = (float)((double)CONCAT44(local_58,uStack_54) - DOUBLE_805774a8);
    fVar4 = local_c8[uVar16];
    dVar6 = (double)CONCAT44(local_58,uStack_54);
    afStack_78[uVar17 + 2] = fVar2;
    afStack_78[uVar17 + 6] = fVar2;
    uStack_54 = uVar14;
    afStack_78[uVar16 + 4] = fVar1;
    dVar7 = (double)CONCAT44(local_58,uStack_54);
    afStack_78[uVar16 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar3);
    afStack_78[uVar17 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_78[uVar17] = fVar1;
    afStack_78[uVar16 + 2] = fVar2;
    afStack_78[uVar16] = fVar2;
    FUN_802efdec(&local_98,local_a8 + 2,1,afStack_78,
                 (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
    uVar16 = (uint)DAT_8039ce6d;
    local_d8[2] = *pfVar13;
    uVar15 = (uint)DAT_8039ce6c;
    uStack_54 = (uint)(byte)(&DAT_8039ce68)[uVar16];
    uVar17 = (uint)(byte)(&DAT_8039ce68)[uVar15];
    uVar14 = *(byte *)(uVar16 + 0x8039ce64) - uStack_54;
    local_d8[3] = pfVar13[1] - param_4[2];
    uVar8 = CONCAT44(local_50,(byte)(&DAT_8039ce6a)[uVar15] - uVar17);
    local_d8[0] = local_90;
    uStack_4c = uVar14 ^ 0x80000000;
    local_a8[2] = *param_4;
    uVar9 = CONCAT44(local_50,uVar14);
    local_d8[1] = (float)local_8c;
    fVar1 = (float)((double)CONCAT44(local_50,uStack_54) - DOUBLE_805774a8);
    fVar3 = local_d8[uVar15];
    fVar4 = local_d8[uVar16];
    dVar6 = (double)CONCAT44(local_58,uVar17);
    local_a8[3] = *(float *)(iVar10 + 0x50) - param_4[2];
    fVar2 = (float)((double)CONCAT44(local_58,uVar17) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_58,uStack_54);
    afStack_78[uVar15] = fVar2;
    afStack_78[uVar15 + 4] = fVar2;
    afStack_78[uVar16 + 6] = fVar1;
    afStack_78[uVar16 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_a8[2] / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar3);
    afStack_78[uVar15 + 6] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_a8[3] / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_78[uVar15 + 2] = fVar1;
    afStack_78[uVar16] = fVar2;
    afStack_78[uVar16 + 2] = fVar2;
    local_98 = local_d8[2];
    local_94 = local_d8[3];
    FUN_802efdec(&local_98,local_a8 + 2,1,afStack_78,
                 (undefined1 *)((uint)&local_88 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  FUN_80255a3c();
  return;
}



// ===== 802e9240 FUN_802e9240 =====

void FUN_802e9240(undefined4 param_1,undefined4 param_2,byte *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float afStack_60 [8];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  uVar22 = FUN_802559fc();
  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
  pfVar17 = (float *)uVar22;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  local_70 = 0xffffffff;
  local_6c = 0xffffffff;
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  local_80 = FLOAT_805774a0;
  local_7c = FLOAT_805774a0;
  uVar14 = FUN_802ef6ec((int *)0x0,param_5);
  piVar18 = *(int **)(param_3 + 4);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_78 = *pfVar17;
    local_74 = pfVar17[1];
    local_7c = param_4[2];
    bVar3 = *param_3;
    local_80 = *(float *)(iVar13 + 0x4c) - param_4[1];
    FUN_802ed738(&local_88,*(int *)(param_3 + 4),0);
    iVar10 = (uint)bVar3 * 10;
    local_a8[0] = local_88;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,pbVar19[2] - uVar20);
    local_a8[1] = (float)local_84;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_a8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_a8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    afStack_60[uVar16 + 4] = fVar2;
    afStack_60[uVar16] = fVar2;
    afStack_60[uVar11 + 2] = fVar1;
    afStack_60[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 6] = fVar1;
    afStack_60[uVar11 + 4] = fVar2;
    afStack_60[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0xc);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_b8[3] = pfVar17[1];
    local_80 = param_4[1];
    local_b8[2] = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - local_80;
    bVar3 = param_3[8];
    local_7c = *(float *)(iVar13 + 0x50) - param_4[3];
    local_78 = local_b8[2];
    local_74 = local_b8[3];
    FUN_802ed738(&local_90,*(int *)(param_3 + 0xc),0);
    iVar10 = (uint)bVar3 * 10;
    local_b8[0] = local_90;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_b8[1] = (float)local_8c;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_b8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_b8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    afStack_60[uVar16 + 6] = fVar2;
    afStack_60[uVar16 + 2] = fVar2;
    afStack_60[uVar11] = fVar1;
    afStack_60[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 4] = fVar1;
    afStack_60[uVar11 + 6] = fVar2;
    afStack_60[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x1c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_7c = param_4[3];
    bVar3 = param_3[0x18];
    local_c8[3] = local_7c + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_c8[2] = *pfVar17 + *param_4;
    local_80 = *(float *)(iVar13 + 0x4c) - *param_4;
    local_78 = local_c8[2];
    local_74 = local_c8[3];
    FUN_802ed738(&local_98,*(int *)(param_3 + 0x1c),0);
    iVar10 = (uint)bVar3 * 10;
    local_c8[0] = local_98;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_3c = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_3c;
    fVar1 = (float)((double)CONCAT44(local_38,uStack_3c) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_c8[1] = (float)local_94;
    uStack_34 = uVar12 ^ 0x80000000;
    fVar4 = local_c8[uVar16];
    uVar9 = CONCAT44(local_38,uVar12);
    fVar5 = local_c8[uVar11];
    dVar6 = (double)CONCAT44(local_40,uVar20);
    fVar2 = (float)((double)CONCAT44(local_40,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_40,uStack_3c);
    afStack_60[uVar16 + 2] = fVar2;
    afStack_60[uVar16 + 6] = fVar2;
    afStack_60[uVar11 + 4] = fVar1;
    afStack_60[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_60[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16] = fVar1;
    afStack_60[uVar11 + 2] = fVar2;
    afStack_60[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x14);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_d8[2] = *pfVar17;
    local_d8[3] = pfVar17[1] - param_4[2];
    local_80 = *param_4;
    bVar3 = param_3[0x10];
    local_7c = *(float *)(iVar13 + 0x50) - param_4[2];
    local_78 = local_d8[2];
    local_74 = local_d8[3];
    FUN_802ed738(local_a8 + 2,*(int *)(param_3 + 0x14),0);
    iVar13 = (uint)bVar3 * 10;
    local_d8[1] = local_a8[3];
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar13];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar13];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar13 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar13] - uVar20;
    uStack_3c = uVar21;
    fVar1 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_38,(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 6] - uVar21);
    local_d8[0] = local_a8[2];
    fVar2 = (float)((double)CONCAT44(local_40,uVar21) - DOUBLE_805774a8);
    uStack_34 = uVar11 ^ 0x80000000;
    fVar4 = local_d8[uVar16];
    uVar9 = CONCAT44(local_38,uVar11);
    fVar5 = local_d8[uVar15];
    afStack_60[uVar16] = fVar2;
    afStack_60[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_40,uVar21);
    afStack_60[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_40,uVar20);
    uStack_3c = uVar20;
    afStack_60[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_80 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_7c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_60[uVar16 + 6] = fVar1;
    afStack_60[uVar16 + 2] = fVar1;
    afStack_60[uVar15] = fVar2;
    afStack_60[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    FUN_802efdec(&local_78,&local_80,1,afStack_60,
                 (undefined1 *)((uint)&local_70 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  FUN_80255a48();
  return;
}



// ===== 802e9984 FUN_802e9984 =====

void FUN_802e9984(undefined4 param_1,undefined4 param_2,byte *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  float local_168 [4];
  float local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float afStack_58 [8];
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar22 = FUN_802559fc();
  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
  pfVar17 = (float *)uVar22;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  local_5c = 0xffffffff;
  local_70 = FLOAT_805774a0;
  local_6c = FLOAT_805774a0;
  uVar14 = FUN_802ef6ec((int *)0x0,param_5);
  piVar18 = *(int **)(param_3 + 4);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_74 = param_4[2];
    local_78 = *param_4;
    bVar3 = *param_3;
    local_70 = local_78;
    local_6c = local_74;
    FUN_802ed738(&local_80,*(int *)(param_3 + 4),0);
    iVar10 = (uint)bVar3 * 10;
    local_130 = local_80;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,pbVar19[2] - uVar20);
    local_12c = local_7c;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 0xe];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 0xe];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 4] = fVar2;
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar11 + 2] = fVar1;
    afStack_58[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar11 + 4] = fVar2;
    afStack_58[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    FUN_802efdec(pfVar17,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x34);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_84 = param_4[2];
    bVar3 = param_3[0x30];
    local_88 = (*(float *)(iVar13 + 0x4c) - *param_4) - param_4[1];
    local_70 = local_88;
    local_6c = local_84;
    FUN_802ed738(&local_90,*(int *)(param_3 + 0x34),0);
    iVar10 = (uint)bVar3 * 10;
    local_138 = local_90;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10];
    pbVar19 = &DAT_8039ce50 + uVar16 + iVar10;
    uVar20 = (uint)*pbVar19;
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 4] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,pbVar19[2] - uVar20);
    local_134 = local_8c;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 0xc];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 0xc];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 4] = fVar2;
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar11 + 2] = fVar1;
    afStack_58[uVar11] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 2] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar11 + 4] = fVar2;
    afStack_58[uVar11 + 6] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_94 = pfVar17[1];
    local_98 = *pfVar17 + *param_4;
    FUN_802efdec(&local_98,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0xc);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_9c = param_4[2];
    local_a0 = param_4[1];
    bVar3 = param_3[8];
    local_70 = local_a0;
    local_6c = local_9c;
    FUN_802ed738(&local_a8,*(int *)(param_3 + 0xc),0);
    iVar10 = (uint)bVar3 * 10;
    local_140 = local_a8;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_13c = local_a4;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 10];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 10];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar11] = fVar1;
    afStack_58[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_ac = pfVar17[1];
    local_b0 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_b0,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x2c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_b8 = param_4[1];
    bVar3 = param_3[0x28];
    local_b4 = (*(float *)(iVar13 + 0x50) - param_4[2]) - param_4[3];
    local_70 = local_b8;
    local_6c = local_b4;
    FUN_802ed738(&local_c0,*(int *)(param_3 + 0x2c),0);
    iVar10 = (uint)bVar3 * 10;
    local_148 = local_c0;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 2];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10] - uVar20);
    local_144 = local_bc;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 8];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 8];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar11] = fVar1;
    afStack_58[uVar11 + 2] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_c4 = pfVar17[1] - param_4[2];
    local_c8 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_c8,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x1c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_cc = param_4[3];
    local_d0 = param_4[1];
    bVar3 = param_3[0x18];
    local_70 = local_d0;
    local_6c = local_cc;
    FUN_802ed738(&local_d8,*(int *)(param_3 + 0x1c),0);
    iVar10 = (uint)bVar3 * 10;
    local_150 = local_d8;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_14c = local_d4;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 6];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 6];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16] = fVar1;
    afStack_58[uVar11 + 2] = fVar2;
    afStack_58[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_dc = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_e0 = (*pfVar17 + *(float *)(iVar13 + 0x4c)) - param_4[1];
    FUN_802efdec(&local_e0,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x3c);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar15 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_e4 = param_4[3];
    bVar3 = param_3[0x38];
    local_e8 = (*(float *)(iVar13 + 0x4c) - *param_4) - param_4[1];
    local_70 = local_e8;
    local_6c = local_e4;
    FUN_802ed738(&local_f0,*(int *)(param_3 + 0x3c),0);
    iVar10 = (uint)bVar3 * 10;
    local_158 = local_f0;
    uVar11 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uStack_34 = (uint)(byte)(&DAT_8039ce50)[uVar11 + iVar10 + 6];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6];
    uVar12 = (byte)(&DAT_8039ce50)[uVar11 + iVar10 + 2] - uStack_34;
    fVar1 = (float)((double)CONCAT44(local_30,uStack_34) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4] - uVar20);
    local_154 = local_ec;
    uStack_2c = uVar12 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 4];
    uVar9 = CONCAT44(local_30,uVar12);
    fVar5 = local_168[uVar11 + 4];
    dVar6 = (double)CONCAT44(local_38,uVar20);
    fVar2 = (float)((double)CONCAT44(local_38,uVar20) - DOUBLE_805774a8);
    dVar7 = (double)CONCAT44(local_38,uStack_34);
    afStack_58[uVar16 + 2] = fVar2;
    afStack_58[uVar16 + 6] = fVar2;
    afStack_58[uVar11 + 4] = fVar1;
    afStack_58[uVar11 + 6] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    afStack_58[uVar16 + 4] = fVar1;
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16] = fVar1;
    afStack_58[uVar11 + 2] = fVar2;
    afStack_58[uVar11] = fVar2;
    FUN_802ef7a8(uVar15,1);
    local_f4 = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    local_f8 = *pfVar17 + *param_4;
    FUN_802efdec(&local_f8,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar15 | uVar15) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x14);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_fc = param_4[3];
    local_100 = *param_4;
    bVar3 = param_3[0x10];
    local_70 = local_100;
    local_6c = local_fc;
    FUN_802ed738(&local_108,*(int *)(param_3 + 0x14),0);
    iVar10 = (uint)bVar3 * 10;
    local_168[3] = (float)local_104;
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar10];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar10];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar10 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar10] - uVar20;
    uStack_34 = uVar21;
    fVar1 = (float)((double)CONCAT44(local_30,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar10 + 6] - uVar21);
    local_168[2] = local_108;
    fVar2 = (float)((double)CONCAT44(local_38,uVar21) - DOUBLE_805774a8);
    uStack_2c = uVar11 ^ 0x80000000;
    fVar4 = local_168[uVar16 + 2];
    uVar9 = CONCAT44(local_30,uVar11);
    fVar5 = local_168[uVar15 + 2];
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_38,uVar21);
    afStack_58[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_38,uVar20);
    uStack_34 = uVar20;
    afStack_58[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar16 + 2] = fVar1;
    afStack_58[uVar15] = fVar2;
    afStack_58[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    local_110 = *pfVar17;
    local_10c = param_4[3] + (pfVar17[1] - *(float *)(iVar13 + 0x50));
    FUN_802efdec(&local_110,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  piVar18 = *(int **)(param_3 + 0x24);
  if ((uint)piVar18[0xf] >> 0x1c != 0) {
    uVar12 = (**(code **)(*piVar18 + 0xc))(piVar18,uVar14,param_5);
    local_118 = *param_4;
    bVar3 = param_3[0x20];
    local_114 = (*(float *)(iVar13 + 0x50) - param_4[2]) - param_4[3];
    local_70 = local_118;
    local_6c = local_114;
    FUN_802ed738(&local_120,*(int *)(param_3 + 0x24),0);
    iVar13 = (uint)bVar3 * 10;
    local_168[1] = (float)local_11c;
    uVar15 = (uint)(byte)(&DAT_8039ce59)[iVar13];
    uVar16 = (uint)(byte)(&DAT_8039ce58)[iVar13];
    uVar20 = (uint)(byte)(&DAT_8039ce50)[uVar15 + iVar13 + 4];
    uVar21 = (uint)(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 4];
    uVar11 = (byte)(&DAT_8039ce50)[uVar15 + iVar13] - uVar20;
    uStack_34 = uVar21;
    fVar1 = (float)((double)CONCAT44(local_30,uVar20) - DOUBLE_805774a8);
    uVar8 = CONCAT44(local_30,(byte)(&DAT_8039ce50)[uVar16 + iVar13 + 6] - uVar21);
    local_168[0] = local_120;
    fVar2 = (float)((double)CONCAT44(local_38,uVar21) - DOUBLE_805774a8);
    uStack_2c = uVar11 ^ 0x80000000;
    fVar4 = local_168[uVar16];
    uVar9 = CONCAT44(local_30,uVar11);
    fVar5 = local_168[uVar15];
    afStack_58[uVar16] = fVar2;
    afStack_58[uVar16 + 4] = fVar2;
    dVar6 = (double)CONCAT44(local_38,uVar21);
    afStack_58[uVar15 + 6] = fVar1;
    dVar7 = (double)CONCAT44(local_38,uVar20);
    uStack_34 = uVar20;
    afStack_58[uVar15 + 4] = fVar1;
    fVar1 = (float)(dVar6 - DOUBLE_805774a8) +
            local_70 / ((float)((double)(uVar8 ^ 0x80000000) - DOUBLE_805774b0) * fVar4);
    fVar2 = (float)(dVar7 - DOUBLE_805774a8) +
            local_6c / ((float)((double)(uVar9 ^ 0x80000000) - DOUBLE_805774b0) * fVar5);
    afStack_58[uVar16 + 6] = fVar1;
    afStack_58[uVar16 + 2] = fVar1;
    afStack_58[uVar15] = fVar2;
    afStack_58[uVar15 + 2] = fVar2;
    FUN_802ef7a8(uVar12,1);
    local_128 = *pfVar17;
    local_124 = pfVar17[1] - param_4[2];
    FUN_802efdec(local_168 + 0x10,&local_70,1,afStack_58,
                 (undefined1 *)((uint)&local_68 & (int)(-uVar12 | uVar12) >> 0x1f),param_5);
  }
  FUN_80255a48();
  return;
}



// ===== 802ea7cc FUN_802ea7cc =====

void FUN_802ea7cc(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  if (param_3 != 4) {
    if (param_3 < 4) {
      if (param_3 == 1) {
        FUN_802ed738(&local_28,*(int *)(param_4 + 4),0);
        local_20 = local_28;
        local_18 = local_24;
        local_1c = local_28;
        local_14 = local_24;
      }
      goto LAB_802ea894;
    }
    if (param_3 != 8) goto LAB_802ea894;
  }
  FUN_802ed738(&local_30,*(int *)(param_4 + 4),0);
  local_20 = local_30;
  local_18 = local_2c;
  FUN_802ed738(&local_38,*(int *)(param_4 + 0x1c),0);
  local_1c = local_38;
  local_14 = local_34;
LAB_802ea894:
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return;
}



// ===== 802ea954 FUN_802ea954 =====

undefined4 * FUN_802ea954(undefined4 *param_1,int param_2)

{
  FUN_802e42a8(param_1,param_2);
  *param_1 = &DAT_8039cf18;
  return param_1;
}



// ===== 802ea990 FUN_802ea990 =====

int FUN_802ea990(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802e43e0(), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802eaa00 FUN_802eaa00 =====

/* WARNING: Removing unreachable block (ram,0x802eaae8) */
/* WARNING: Removing unreachable block (ram,0x802eaa10) */

void FUN_802eaa00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  fVar7 = FLOAT_805774b8;
  dVar10 = FUN_802effe0((double)(FLOAT_805774bc * param_2[2]));
  dVar11 = FUN_802eff78((double)(FLOAT_805774bc * param_2[2]));
  fVar9 = FLOAT_805774c4;
  fVar8 = FLOAT_805774c0;
  fVar1 = (float)(dVar11 * (double)param_2[3]);
  fVar2 = (float)(dVar10 * (double)param_2[3]);
  fVar3 = (float)(-dVar11 * (double)param_2[4]);
  fVar5 = *param_2;
  fVar4 = (float)(dVar10 * (double)param_2[4]);
  fVar6 = param_2[1];
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar8;
  param_1[4] = fVar1;
  param_1[5] = fVar4;
  param_1[6] = fVar8;
  param_1[3] = fVar3 * -fVar7 + fVar5 + fVar7 + fVar2 * -fVar7;
  param_1[7] = fVar4 * -fVar7 + fVar6 + fVar7 + fVar1 * -fVar7;
  param_1[8] = fVar8;
  param_1[9] = fVar8;
  param_1[10] = fVar9;
  param_1[0xb] = fVar8;
  return;
}



// ===== 802eab08 FUN_802eab08 =====

void FUN_802eab08(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  cVar7 = '\0';
  local_14 = param_2[1];
  fVar1 = ABS(local_18);
  local_10 = param_2[2];
  fVar2 = ABS(local_14);
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  fVar3 = ABS(local_10);
  fVar4 = ABS(local_c);
  fVar5 = ABS(local_8);
  fVar6 = ABS(local_4);
  if ((((FLOAT_805774c4 <= fVar1) || (FLOAT_805774c4 <= fVar2)) || (FLOAT_805774c4 <= fVar3)) ||
     (((FLOAT_805774c4 <= fVar4 || (FLOAT_805774c4 <= fVar5)) || (FLOAT_805774c4 <= fVar6)))) {
    do {
      if ('-' < cVar7) break;
      fVar1 = fVar1 * FLOAT_805774b8;
      local_18 = local_18 * FLOAT_805774b8;
      local_14 = local_14 * FLOAT_805774b8;
      local_10 = local_10 * FLOAT_805774b8;
      local_c = local_c * FLOAT_805774b8;
      local_8 = local_8 * FLOAT_805774b8;
      local_4 = local_4 * FLOAT_805774b8;
      fVar2 = fVar2 * FLOAT_805774b8;
      fVar3 = fVar3 * FLOAT_805774b8;
      fVar4 = fVar4 * FLOAT_805774b8;
      fVar5 = fVar5 * FLOAT_805774b8;
      fVar6 = fVar6 * FLOAT_805774b8;
      cVar7 = cVar7 + '\x01';
    } while (((FLOAT_805774c4 <= fVar1) || (FLOAT_805774c4 <= fVar2)) ||
            ((FLOAT_805774c4 <= fVar3 ||
             (((FLOAT_805774c4 <= fVar4 || (FLOAT_805774c4 <= fVar5)) || (FLOAT_805774c4 <= fVar6)))
             )));
  }
  else if (((fVar1 < FLOAT_805774b8) && (fVar2 < FLOAT_805774b8)) &&
          ((fVar3 < FLOAT_805774b8 &&
           (((fVar4 < FLOAT_805774b8 && (fVar5 < FLOAT_805774b8)) && (fVar6 < FLOAT_805774b8)))))) {
    while( true ) {
      fVar1 = fVar1 * FLOAT_805774c8;
      cVar7 = cVar7 + -1;
      local_18 = local_18 * FLOAT_805774c8;
      local_14 = local_14 * FLOAT_805774c8;
      local_10 = local_10 * FLOAT_805774c8;
      local_c = local_c * FLOAT_805774c8;
      local_8 = local_8 * FLOAT_805774c8;
      local_4 = local_4 * FLOAT_805774c8;
      fVar2 = fVar2 * FLOAT_805774c8;
      fVar3 = fVar3 * FLOAT_805774c8;
      fVar4 = fVar4 * FLOAT_805774c8;
      fVar5 = fVar5 * FLOAT_805774c8;
      fVar6 = fVar6 * FLOAT_805774c8;
      if ((((FLOAT_805774b8 <= fVar1) || (FLOAT_805774b8 <= fVar2)) || (FLOAT_805774b8 <= fVar3)) ||
         ((FLOAT_805774b8 <= fVar4 || (FLOAT_805774b8 <= fVar5)))) break;
      if ((FLOAT_805774b8 <= fVar6) || (cVar7 < -0x10)) break;
    }
  }
  FUN_80252f28(param_1,&local_18,(int)cVar7);
  return;
}



// ===== 802ead04 FUN_802ead04 =====

void FUN_802ead04(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  return;
}



// ===== 802ead18 FUN_802ead18 =====

void FUN_802ead18(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  return;
}



// ===== 802ead38 FUN_802ead38 =====

void FUN_802ead38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  byte bVar21;
  byte bVar22;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined2 *puVar29;
  undefined4 *puVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  undefined8 extraout_f1;
  undefined8 uVar36;
  
  uVar36 = FUN_802559d8();
  puVar3 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
  iVar23 = (int)uVar36;
  *puVar3 = &DAT_8039cfd0;
  FUN_802ead18(puVar3 + 1);
  FUN_80255624((int)(puVar3 + 10),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802eb6e4((int)puVar3);
  FUN_802ec1f0((int)puVar3,iVar23);
  puVar29 = (undefined2 *)(iVar23 + 0x14);
  puVar30 = puVar3 + 4;
  iVar32 = 0;
  do {
    FUN_802eb39c((undefined2 *)puVar30,puVar29);
    iVar32 = iVar32 + 1;
    puVar30 = puVar30 + 2;
    puVar29 = puVar29 + 4;
  } while (iVar32 < 3);
  puVar30 = (undefined4 *)(iVar23 + 0x2c);
  puVar20 = puVar3 + 10;
  iVar32 = 0;
  do {
    FUN_802eb3c0(puVar20,puVar30);
    iVar32 = iVar32 + 1;
    puVar20 = puVar20 + 1;
    puVar30 = puVar30 + 1;
  } while (iVar32 < 4);
  iVar32 = FUN_802eb6dc(iVar23,0x40);
  uVar4 = FUN_802eb3cc((uint *)(iVar23 + 0x3c));
  iVar35 = (uVar4 & 0xff) * 4 + 0x40;
  puVar30 = (undefined4 *)FUN_802eb6d4(iVar23,iVar35);
  uVar4 = FUN_802eb3d8((uint *)(iVar23 + 0x3c));
  iVar35 = iVar35 + (uVar4 & 0xff) * 0x14;
  puVar5 = (undefined1 *)FUN_802eb6cc(iVar23,iVar35);
  uVar4 = FUN_802eb3e4((uint *)(iVar23 + 0x3c));
  iVar35 = iVar35 + (uVar4 & 0xff) * 4;
  uVar4 = FUN_802eb3cc((uint *)(iVar23 + 0x3c));
  uVar4 = FUN_802eb6bc(uVar4 & 0xff,8);
  uVar6 = FUN_802eb3d8((uint *)(iVar23 + 0x3c));
  uVar6 = FUN_802eb6bc(uVar6 & 0xff,10);
  uVar7 = FUN_802eb3e4((uint *)(iVar23 + 0x3c));
  uVar7 = FUN_802eb6bc(uVar7 & 0xff,8);
  uVar8 = FUN_802eb3f0((uint *)(iVar23 + 0x3c));
  bVar1 = -(char)((int)-(uVar8 & 0xff) >> 0x1f);
  uVar8 = FUN_802eb3fc((uint *)(iVar23 + 0x3c));
  bVar2 = -(char)((int)-(uVar8 & 0xff) >> 0x1f);
  uVar8 = FUN_802eb408((uint *)(iVar23 + 0x3c));
  uVar9 = FUN_802eb414((uint *)(iVar23 + 0x3c));
  uVar10 = FUN_802eb420((uint *)(iVar23 + 0x3c));
  uVar11 = FUN_802eb42c((uint *)(iVar23 + 0x3c));
  uVar11 = FUN_802eb6bc(uVar11 & 0xff,3);
  uVar12 = FUN_802eb438((uint *)(iVar23 + 0x3c));
  uVar12 = FUN_802eb6bc(uVar12 & 0xff,4);
  uVar13 = FUN_802eb444((uint *)(iVar23 + 0x3c));
  uVar13 = FUN_802eb6bc(uVar13 & 0xff,0x10);
  uVar26 = uVar8 & 0xff;
  uVar25 = uVar13 & 0xff;
  uVar27 = uVar12 & 0xff;
  uVar28 = uVar11 & 0xff;
  FUN_802eb800(puVar3,uVar4 & 0xff,uVar6 & 0xff,uVar7 & 0xff,uVar25,uVar26,uVar27,uVar28,bVar1,bVar2
               ,(byte)uVar9,(byte)uVar10);
  if (puVar3[0x10] != 0) {
    FUN_802ec22c((int)puVar3,uVar4 & 0xff);
    if ((uVar4 & 0xff) != 0) {
      iVar14 = FUN_802eb6b4(*param_11,0xc);
      iVar15 = FUN_802ebf6c((int)puVar3);
      uVar34 = 0;
      for (uVar33 = 0; (uVar33 & 0xff) < (uVar4 & 0xff); uVar33 = uVar33 + 1) {
        iVar31 = (uVar33 & 0xff) * 4;
        iVar16 = FUN_802eb6ac(iVar14,*(int *)(iVar14 + (uint)*(ushort *)(iVar32 + iVar31) * 8));
        uVar24 = 0;
        piVar17 = (int *)(**(code **)(*(int *)param_11[3] + 0xc))
                                   ((int *)param_11[3],0x74696d67,iVar16);
        puVar20 = (undefined4 *)(iVar15 + (uVar34 & 0xff) * 0x1c);
        FUN_802ed8b0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar20,
                     piVar17,0,uVar24,uVar25,uVar26,uVar27,uVar28);
        iVar31 = iVar32 + iVar31;
        bVar21 = FUN_802eb470(iVar31);
        bVar22 = FUN_802eb464(iVar31);
        FUN_802eb450((int)puVar20,(uint)bVar22,(uint)bVar21);
        bVar21 = FUN_802eb4a4(iVar31);
        bVar22 = FUN_802eb490(iVar31);
        FUN_802eb47c((int)puVar20,(uint)bVar22,(uint)bVar21);
        uVar34 = uVar34 + 1;
      }
      FUN_802ec22c((int)puVar3,uVar34 & 0xff);
    }
    puVar18 = (undefined4 *)FUN_802ebf74((int)puVar3);
    puVar20 = puVar30;
    for (iVar32 = 0; iVar32 < (int)(uVar6 & 0xff); iVar32 = iVar32 + 1) {
      FUN_802ead04(puVar18,puVar20);
      puVar18[2] = puVar30[2];
      FUN_802ead04(puVar18 + 3,puVar20 + 3);
      puVar20 = puVar20 + 5;
      puVar18 = puVar18 + 5;
      puVar30 = puVar30 + 5;
    }
    puVar19 = (undefined1 *)FUN_802ebf8c((int)puVar3);
    FUN_802ec2bc((int)puVar3,uVar7 & 0xff);
    for (uVar4 = 0; uVar4 < ((uint)puVar3[0xf] >> 0x14 & 0xf); uVar4 = uVar4 + 1) {
      FUN_802eb4b8(puVar19,puVar5);
      puVar5 = puVar5 + 4;
      puVar19 = puVar19 + 4;
    }
    if (bVar1 != 0) {
      puVar5 = (undefined1 *)FUN_802eb6a4(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ebfb0((int)puVar3);
      FUN_802eb4dc(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if (bVar2 != 0) {
      puVar5 = (undefined1 *)FUN_802eb69c(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ebfdc((int)puVar3);
      FUN_802eb500(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if ((char)uVar8 != '\0') {
      iVar32 = FUN_802eb694(iVar23,iVar35);
      iVar14 = FUN_802ec010((int)puVar3);
      iVar15 = 0;
      do {
        FUN_802eb524((undefined1 *)(iVar14 + iVar15),(undefined1 *)(iVar32 + iVar15));
        iVar15 = iVar15 + 1;
      } while (iVar15 < 4);
      iVar35 = iVar35 + 4;
    }
    if ((uVar11 & 0xff) != 0) {
      puVar30 = (undefined4 *)FUN_802ec130((int)puVar3);
      puVar20 = (undefined4 *)FUN_802eb6d4(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar11 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb530(puVar30,puVar20);
        puVar20 = puVar20 + 5;
        puVar30 = puVar30 + 5;
      }
    }
    uVar4 = FUN_802eb42c((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 0x14;
    if ((uVar12 & 0xff) != 0) {
      FUN_802ec464((int)puVar3,uVar12 & 0xff);
      puVar5 = (undefined1 *)FUN_802ec0dc((int)puVar3);
      puVar19 = (undefined1 *)FUN_802eb68c(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar12 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb55c(puVar5,puVar19);
        puVar19 = puVar19 + 4;
        puVar5 = puVar5 + 4;
      }
    }
    uVar4 = FUN_802eb438((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 4;
    if ((uVar13 & 0xff) != 0) {
      FUN_802ec344((int)puVar3,uVar13 & 0xff);
      FUN_802ec18c((int)puVar3);
      FUN_802eb684(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar13 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb580();
      }
    }
    uVar4 = FUN_802eb444((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 0x10;
    if (uVar9 != 0) {
      puVar5 = (undefined1 *)FUN_802eb67c(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ec04c((int)puVar3);
      FUN_802eb62c(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if (uVar10 != 0) {
      puVar5 = (undefined1 *)FUN_802eb674(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ec090((int)puVar3);
      FUN_802eb650(puVar19,puVar5);
    }
  }
  FUN_80255a24();
  return;
}



// ===== 802eb39c FUN_802eb39c =====

void FUN_802eb39c(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb3c0 FUN_802eb3c0 =====

void FUN_802eb3c0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}



// ===== 802eb3cc FUN_802eb3cc =====

uint FUN_802eb3cc(uint *param_1)

{
  return *param_1 & 0xf;
}



// ===== 802eb3d8 FUN_802eb3d8 =====

uint FUN_802eb3d8(uint *param_1)

{
  return *param_1 >> 4 & 0xf;
}



// ===== 802eb3e4 FUN_802eb3e4 =====

uint FUN_802eb3e4(uint *param_1)

{
  return *param_1 >> 8 & 0xf;
}



// ===== 802eb3f0 FUN_802eb3f0 =====

uint FUN_802eb3f0(uint *param_1)

{
  return *param_1 >> 0x19 & 1;
}



// ===== 802eb3fc FUN_802eb3fc =====

uint FUN_802eb3fc(uint *param_1)

{
  return *param_1 >> 0x1b & 1;
}



// ===== 802eb408 FUN_802eb408 =====

uint FUN_802eb408(uint *param_1)

{
  return *param_1 >> 0xc & 1;
}



// ===== 802eb414 FUN_802eb414 =====

uint FUN_802eb414(uint *param_1)

{
  return *param_1 >> 0x17 & 1;
}



// ===== 802eb420 FUN_802eb420 =====

uint FUN_802eb420(uint *param_1)

{
  return *param_1 >> 0x18 & 1;
}



// ===== 802eb42c FUN_802eb42c =====

uint FUN_802eb42c(uint *param_1)

{
  return *param_1 >> 0xd & 3;
}



// ===== 802eb438 FUN_802eb438 =====

uint FUN_802eb438(uint *param_1)

{
  return *param_1 >> 0xf & 7;
}



// ===== 802eb444 FUN_802eb444 =====

uint FUN_802eb444(uint *param_1)

{
  return *param_1 >> 0x12 & 0x1f;
}



// ===== 802eb450 FUN_802eb450 =====

void FUN_802eb450(int param_1,uint param_2,uint param_3)

{
  *(uint *)(param_1 + 0x18) =
       (param_3 & 3) << 0x17 | (param_2 & 3) << 0x19 | *(uint *)(param_1 + 0x18) & 0xf87fffff;
  return;
}



// ===== 802eb464 FUN_802eb464 =====

byte FUN_802eb464(int param_1)

{
  return *(byte *)(param_1 + 2) & 3;
}



// ===== 802eb470 FUN_802eb470 =====

byte FUN_802eb470(int param_1)

{
  return *(byte *)(param_1 + 3) & 3;
}



// ===== 802eb47c FUN_802eb47c =====

void FUN_802eb47c(int param_1,uint param_2,uint param_3)

{
  *(uint *)(param_1 + 0x18) =
       (param_3 & 1) << 0x13 | (param_2 & 7) << 0x14 | *(uint *)(param_1 + 0x18) & 0xff87ffff;
  return;
}



// ===== 802eb490 FUN_802eb490 =====

byte FUN_802eb490(int param_1)

{
  return (*(byte *)(param_1 + 2) >> 2 & 7) + 1 & 7;
}



// ===== 802eb4a4 FUN_802eb4a4 =====

byte FUN_802eb4a4(int param_1)

{
  return (*(byte *)(param_1 + 3) >> 2 & 1) + 1 & 1;
}



// ===== 802eb4b8 FUN_802eb4b8 =====

void FUN_802eb4b8(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb4dc FUN_802eb4dc =====

void FUN_802eb4dc(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb500 FUN_802eb500 =====

void FUN_802eb500(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb524 FUN_802eb524 =====

void FUN_802eb524(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  return;
}



// ===== 802eb530 FUN_802eb530 =====

void FUN_802eb530(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_2[1];
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  uVar2 = param_2[4];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  param_1[4] = uVar2;
  return;
}



// ===== 802eb55c FUN_802eb55c =====

void FUN_802eb55c(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb580 FUN_802eb580 =====

void FUN_802eb580(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  
  uVar18 = FUN_80255a04();
  puVar16 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
  puVar17 = (undefined1 *)uVar18;
  uVar1 = *puVar17;
  uVar2 = puVar17[1];
  uVar3 = puVar17[2];
  uVar4 = puVar17[3];
  uVar5 = puVar17[4];
  uVar6 = puVar17[5];
  uVar7 = puVar17[6];
  uVar8 = puVar17[7];
  uVar9 = puVar17[9];
  uVar10 = puVar17[10];
  uVar11 = puVar17[0xb];
  uVar12 = puVar17[0xc];
  uVar13 = puVar17[0xd];
  uVar14 = puVar17[0xe];
  uVar15 = puVar17[0xf];
  puVar16[8] = puVar17[8];
  *puVar16 = uVar1;
  puVar16[1] = uVar2;
  puVar16[2] = uVar3;
  puVar16[3] = uVar4;
  puVar16[4] = uVar5;
  puVar16[5] = uVar6;
  puVar16[6] = uVar7;
  puVar16[7] = uVar8;
  puVar16[9] = uVar9;
  puVar16[10] = uVar10;
  puVar16[0xb] = uVar11;
  puVar16[0xc] = uVar12;
  puVar16[0xd] = uVar13;
  puVar16[0xe] = uVar14;
  puVar16[0xf] = uVar15;
  FUN_80255a50();
  return;
}



// ===== 802eb62c FUN_802eb62c =====

void FUN_802eb62c(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb650 FUN_802eb650 =====

void FUN_802eb650(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 802eb674 FUN_802eb674 =====

int FUN_802eb674(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb67c FUN_802eb67c =====

int FUN_802eb67c(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb684 FUN_802eb684 =====

int FUN_802eb684(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb68c FUN_802eb68c =====

int FUN_802eb68c(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb694 FUN_802eb694 =====

int FUN_802eb694(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb69c FUN_802eb69c =====

int FUN_802eb69c(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6a4 FUN_802eb6a4 =====

int FUN_802eb6a4(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6ac FUN_802eb6ac =====

int FUN_802eb6ac(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6b4 FUN_802eb6b4 =====

int FUN_802eb6b4(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6bc FUN_802eb6bc =====

uint FUN_802eb6bc(uint param_1,uint param_2)

{
  if (param_2 < param_1) {
    return param_2;
  }
  return param_1;
}



// ===== 802eb6cc FUN_802eb6cc =====

int FUN_802eb6cc(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6d4 FUN_802eb6d4 =====

int FUN_802eb6d4(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6dc FUN_802eb6dc =====

int FUN_802eb6dc(int param_1,int param_2)

{
  return param_1 + param_2;
}



// ===== 802eb6e4 FUN_802eb6e4 =====

void FUN_802eb6e4(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = uRam80577d3e;
  uVar2 = uRam80577d3c;
  uVar1 = uRam80577d3a;
  *(undefined2 *)(param_1 + 0x10) = DAT_80577d38;
  *(undefined2 *)(param_1 + 0x12) = uVar1;
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x16) = uVar3;
  *(undefined2 *)(param_1 + 0x18) = 0xff;
  *(undefined2 *)(param_1 + 0x1a) = 0xff;
  *(undefined2 *)(param_1 + 0x1c) = 0xff;
  *(undefined2 *)(param_1 + 0x1e) = 0xff;
  *(undefined2 *)(param_1 + 0x20) = 0xff;
  *(undefined2 *)(param_1 + 0x22) = 0xff;
  *(undefined2 *)(param_1 + 0x24) = 0xff;
  *(undefined2 *)(param_1 + 0x26) = 0xff;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0x1f;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0x1f;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 802eb754 FUN_802eb754 =====

undefined4 * FUN_802eb754(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039cfd0;
    (*(code *)PTR_FUN_8039cfe8)();
    if (param_1[0x10] != 0) {
      FUN_8026d4a0(DAT_80571d40);
      param_1[0x10] = 0;
    }
    FUN_8025571c((int)(param_1 + 10),FUN_800fe97c,4,4);
    if (param_1 + 1 != (int *)0x0) {
      FUN_802dea2c(param_1 + 1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802eb800 FUN_802eb800 =====

void FUN_802eb800(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,byte param_9,byte param_10,byte param_11,
                 byte param_12)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_802559f0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = (uint)uVar12;
  uVar4 = *(uint *)(iVar5 + 0x38);
  if ((((((uVar4 >> 0x1c < uVar7) || ((uVar4 >> 0x18 & 0xf) < param_3)) ||
        ((uVar4 >> 0x14 & 0xf) < param_4)) ||
       (((uVar4 >> 9 & 0x1f) < param_5 || ((uVar4 >> 0xe & 1) < param_6)))) ||
      (((uVar4 >> 0xf & 7) < param_7 ||
       (((uVar4 >> 0x12 & 3) < param_8 || ((uVar4 >> 8 & 1) < (uint)param_9)))))) ||
     (((uVar4 >> 7 & 1) < (uint)param_10 ||
      (((uVar4 >> 6 & 1) < (uint)param_11 || ((uVar4 >> 5 & 1) < (uint)param_12)))))) {
    if (*(int *)(iVar5 + 0x40) != 0) {
      FUN_8026d4a0(DAT_80571d40);
      *(undefined4 *)(iVar5 + 0x40) = 0;
      *(uint *)(iVar5 + 0x38) = *(uint *)(iVar5 + 0x38) & 0x1f;
      *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) & 0x1f;
    }
    iVar6 = FUN_8026d490(DAT_80571d40);
    *(int *)(iVar5 + 0x40) = iVar6;
    if (iVar6 != 0) {
      uVar4 = (param_3 & 0xf) << 0x18;
      uVar10 = 0;
      *(uint *)(iVar5 + 0x38) =
           (param_12 & 1) << 5 |
           (param_11 & 1) << 6 |
           (param_10 & 1) << 7 |
           (param_9 & 1) << 8 |
           (param_5 & 0x1f) << 9 |
           (param_6 & 1) << 0xe |
           (param_7 & 7) << 0xf |
           (param_8 & 3) << 0x12 |
           (param_4 & 0xf) << 0x14 | uVar4 | uVar7 << 0x1c | *(uint *)(iVar5 + 0x38) & 0x1f;
      uVar9 = param_3 & 0xf;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xf0ffffff;
      fVar3 = FLOAT_805774c4;
      fVar2 = FLOAT_805774c0;
      pfVar8 = (float *)(iVar6 + (uVar7 & 0xf) * 0x1c);
      if (uVar9 != 0) {
        if (8 < uVar9) {
          uVar4 = uVar9 - 1 >> 3;
          pfVar11 = pfVar8;
          if (uVar9 != 8) {
            do {
              *pfVar11 = fVar2;
              uVar10 = uVar10 + 8;
              pfVar11[1] = fVar2;
              pfVar11[2] = fVar2;
              pfVar11[3] = fVar3;
              pfVar11[4] = fVar3;
              pfVar11[5] = fVar2;
              pfVar11[6] = fVar2;
              pfVar11[7] = fVar2;
              pfVar11[8] = fVar3;
              pfVar11[9] = fVar3;
              pfVar11[10] = fVar2;
              pfVar11[0xb] = fVar2;
              pfVar11[0xc] = fVar2;
              pfVar11[0xd] = fVar3;
              pfVar11[0xe] = fVar3;
              pfVar11[0xf] = fVar2;
              pfVar11[0x10] = fVar2;
              pfVar11[0x11] = fVar2;
              pfVar11[0x12] = fVar3;
              pfVar11[0x13] = fVar3;
              pfVar11[0x14] = fVar2;
              pfVar11[0x15] = fVar2;
              pfVar11[0x16] = fVar2;
              pfVar11[0x17] = fVar3;
              pfVar11[0x18] = fVar3;
              pfVar11[0x19] = fVar2;
              pfVar11[0x1a] = fVar2;
              pfVar11[0x1b] = fVar2;
              pfVar11[0x1c] = fVar3;
              pfVar11[0x1d] = fVar3;
              pfVar11[0x1e] = fVar2;
              pfVar11[0x1f] = fVar2;
              pfVar11[0x20] = fVar2;
              pfVar11[0x21] = fVar3;
              pfVar11[0x22] = fVar3;
              pfVar11[0x23] = fVar2;
              pfVar11[0x24] = fVar2;
              pfVar11[0x25] = fVar2;
              pfVar11[0x26] = fVar3;
              pfVar11[0x27] = fVar3;
              pfVar11 = pfVar11 + 0x28;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        fVar3 = FLOAT_805774c4;
        fVar2 = FLOAT_805774c0;
        iVar6 = uVar9 - uVar10;
        pfVar8 = pfVar8 + uVar10 * 5;
        if (uVar10 < uVar9) {
          do {
            *pfVar8 = fVar2;
            pfVar8[1] = fVar2;
            pfVar8[2] = fVar2;
            pfVar8[3] = fVar3;
            pfVar8[4] = fVar3;
            pfVar8 = pfVar8 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar10 = *(uint *)(iVar5 + 0x38);
      uVar9 = 0;
      uVar4 = *(uint *)(iVar5 + 0x38) & 0xc0000;
      uVar7 = uVar4 >> 0x12;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xfff3ffff;
      fVar3 = FLOAT_805774c4;
      fVar2 = FLOAT_805774c0;
      pfVar8 = (float *)((uVar10 >> 0xc & 4) + (uVar10 >> 0x12 & 0x3c) +
                         (uVar10 >> 4 & 4) + (uVar10 >> 5 & 4) + (uVar10 >> 6 & 4) +
                         (uVar10 >> 0x18 & 0xf) * 0x14 + (uVar10 >> 0x1c) * 0x1c +
                        *(int *)(iVar5 + 0x40) + (uVar10 >> 0xd & 0x1c) + (uVar10 >> 3 & 4));
      if (uVar7 != 0) {
        if (8 < uVar7) {
          uVar4 = uVar7 - 1 >> 3;
          pfVar11 = pfVar8;
          if (uVar7 != 8) {
            do {
              *pfVar11 = fVar2;
              uVar9 = uVar9 + 8;
              pfVar11[1] = fVar2;
              pfVar11[2] = fVar2;
              pfVar11[3] = fVar3;
              pfVar11[4] = fVar3;
              pfVar11[5] = fVar2;
              pfVar11[6] = fVar2;
              pfVar11[7] = fVar2;
              pfVar11[8] = fVar3;
              pfVar11[9] = fVar3;
              pfVar11[10] = fVar2;
              pfVar11[0xb] = fVar2;
              pfVar11[0xc] = fVar2;
              pfVar11[0xd] = fVar3;
              pfVar11[0xe] = fVar3;
              pfVar11[0xf] = fVar2;
              pfVar11[0x10] = fVar2;
              pfVar11[0x11] = fVar2;
              pfVar11[0x12] = fVar3;
              pfVar11[0x13] = fVar3;
              pfVar11[0x14] = fVar2;
              pfVar11[0x15] = fVar2;
              pfVar11[0x16] = fVar2;
              pfVar11[0x17] = fVar3;
              pfVar11[0x18] = fVar3;
              pfVar11[0x19] = fVar2;
              pfVar11[0x1a] = fVar2;
              pfVar11[0x1b] = fVar2;
              pfVar11[0x1c] = fVar3;
              pfVar11[0x1d] = fVar3;
              pfVar11[0x1e] = fVar2;
              pfVar11[0x1f] = fVar2;
              pfVar11[0x20] = fVar2;
              pfVar11[0x21] = fVar3;
              pfVar11[0x22] = fVar3;
              pfVar11[0x23] = fVar2;
              pfVar11[0x24] = fVar2;
              pfVar11[0x25] = fVar2;
              pfVar11[0x26] = fVar3;
              pfVar11[0x27] = fVar3;
              pfVar11 = pfVar11 + 0x28;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        fVar3 = FLOAT_805774c4;
        fVar2 = FLOAT_805774c0;
        iVar6 = uVar7 - uVar9;
        pfVar8 = pfVar8 + uVar9 * 5;
        if (uVar9 < uVar7) {
          do {
            *pfVar8 = fVar2;
            pfVar8[1] = fVar2;
            pfVar8[2] = fVar2;
            pfVar8[3] = fVar3;
            pfVar8[4] = fVar3;
            pfVar8 = pfVar8 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x100;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xfffffeff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) + (uVar4 >> 0x1c) * 0x1c +
                 (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x18 & 0xf) * 0x14);
        *puVar1 = 1;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x80;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffff7f;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        *(undefined4 *)
         ((uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c +
         *(int *)(iVar5 + 0x40) + (uVar4 >> 6 & 4) + (uVar4 >> 0x12 & 0x3c)) = 0xffffffff;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x4000;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffbfff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 0xe4;
        puVar1[1] = 0xc0;
        puVar1[2] = 0xd5;
        puVar1[3] = 0xea;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x40;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffffbf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) + (uVar4 >> 0xc & 4) + (uVar4 >> 0x12 & 0x3c)
                 + (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 0x77;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x20;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffffdf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 0xc & 4) + (uVar4 >> 0x12 & 0x3c) +
                  (uVar4 >> 4 & 4) + (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 1;
        puVar1[1] = 4;
        puVar1[2] = 5;
        puVar1[3] = 0xf;
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 802ebf6c FUN_802ebf6c =====

undefined4 FUN_802ebf6c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// ===== 802ebf74 FUN_802ebf74 =====

int FUN_802ebf74(int param_1)

{
  return *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c;
}



// ===== 802ebf8c FUN_802ebf8c =====

int FUN_802ebf8c(int param_1)

{
  return (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x18 & 0xf) * 0x14;
}



// ===== 802ebfb0 FUN_802ebfb0 =====

int FUN_802ebfb0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x12 & 0x3c) + (uVar1 >> 0x18 & 0xf) * 0x14 +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0x1c) * 0x1c;
}



// ===== 802ebfdc FUN_802ebfdc =====

int FUN_802ebfdc(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (uVar1 >> 6 & 4) + (uVar1 >> 0x12 & 0x3c);
}



// ===== 802ec010 FUN_802ec010 =====

int FUN_802ec010(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0x12 & 0x3c) + (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4);
}



// ===== 802ec04c FUN_802ec04c =====

int FUN_802ec04c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) +
         (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4) + (uVar1 >> 0xc & 4) + (uVar1 >> 0x12 & 0x3c);
}



// ===== 802ec090 FUN_802ec090 =====

int FUN_802ec090(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) +
         (uVar1 >> 0xc & 4) + (uVar1 >> 0x12 & 0x3c) +
         (uVar1 >> 4 & 4) + (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4);
}



// ===== 802ec0dc FUN_802ec0dc =====

int FUN_802ec0dc(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 3 & 4) +
         (uVar1 >> 0xc & 4) + (uVar1 >> 0x12 & 0x3c) +
         (uVar1 >> 4 & 4) + (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4) +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c;
}



// ===== 802ec130 FUN_802ec130 =====

int FUN_802ec130(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0xc & 4) + (uVar1 >> 0x12 & 0x3c) +
         (uVar1 >> 4 & 4) + (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4) +
         (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0xd & 0x1c) + (uVar1 >> 3 & 4);
}



// ===== 802ec18c FUN_802ec18c =====

int FUN_802ec18c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 3 & 4) + (uVar1 >> 0xd & 0x1c) +
         *(int *)(param_1 + 0x40) +
         ((uVar1 >> 0x12 & 3) + (uVar1 >> 0x18 & 0xf)) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         (uVar1 >> 4 & 4) +
         (uVar1 >> 0xc & 4) + (uVar1 >> 5 & 4) + (uVar1 >> 0x12 & 0x3c) + (uVar1 >> 6 & 4);
}



// ===== 802ec1f0 FUN_802ec1f0 =====

void FUN_802ec1f0(int param_1,int param_2)

{
  FUN_8025bdf4(param_1 + 0x44,param_2,0x14);
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}



// ===== 802ec22c FUN_802ec22c =====

void FUN_802ec22c(int param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  
  fVar2 = FLOAT_805774c0;
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x1c;
    iVar3 = param_2 - uVar1;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 * 0x1c);
    if (uVar1 < param_2) {
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          *(undefined2 *)(puVar4 + 2) = 0;
          *(undefined2 *)((int)puVar4 + 10) = 0;
          puVar4[3] = fVar2;
          puVar4[4] = fVar2;
          *(undefined2 *)(puVar4 + 5) = 0;
          puVar4[1] = 0;
          puVar4[6] = puVar4[6] & 0x81fff | 0x180000;
          *(undefined2 *)((int)puVar4 + 0x16) = 0;
        }
        puVar4 = puVar4 + 7;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = param_2 << 0x1c | *(uint *)(param_1 + 0x3c) & 0xfffffff;
  return;
}



// ===== 802ec2bc FUN_802ec2bc =====

void FUN_802ec2bc(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x3c) >> 0x14 & 0xf;
    iVar1 = param_2 - uVar3;
    puVar2 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 0x12 & 0x3c) +
             (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c +
             *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x18 & 0xf) * 0x14);
    if (uVar3 < param_2) {
      do {
        if (puVar2 != (undefined1 *)0x0) {
          puVar2[3] = 0;
          *puVar2 = 1;
          puVar2[1] = 4;
          puVar2[2] = 0x3c;
        }
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 0xf) << 0x14 | *(uint *)(param_1 + 0x3c) & 0xff0fffff;
  return;
}



// ===== 802ec344 FUN_802ec344 =====

void FUN_802ec344(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar1 = *(uint *)(param_1 + 0x3c) >> 9 & 0x1f;
    iVar2 = param_2 - uVar1;
    puVar4 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 5 & 0x1f0) +
             (uVar3 >> 3 & 4) + (uVar3 >> 0xd & 0x1c) +
             *(int *)(param_1 + 0x40) +
             ((uVar3 >> 0x12 & 3) + (uVar3 >> 0x18 & 0xf)) * 0x14 + (uVar3 >> 0x1c) * 0x1c +
             (uVar3 >> 4 & 4) +
             (uVar3 >> 0xc & 4) + (uVar3 >> 5 & 4) + (uVar3 >> 0x12 & 0x3c) + (uVar3 >> 6 & 4));
    if (uVar1 < param_2) {
      do {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0xff;
          puVar4[1] = 4;
          puVar4[2] = 0xff;
          puVar4[3] = 0;
          puVar4[4] = 0xff;
          puVar4[5] = 0xaf;
          puVar4[8] = 0x77;
          puVar4[9] = 0x57;
          puVar4[6] = 0;
          puVar4[7] = 0x61;
          puVar4[10] = 0;
          puVar4[0xb] = 0x81;
          puVar4[0xc] = 0;
          puVar4[0xd] = 0;
          puVar4[0xe] = 0;
          puVar4[0xf] = 0;
        }
        puVar4 = puVar4 + 0x10;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 0x1f) << 9 | *(uint *)(param_1 + 0x3c) & 0xffffc1ff;
  return;
}



// ===== 802ec464 FUN_802ec464 =====

void FUN_802ec464(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar4 = *(uint *)(param_1 + 0x3c) >> 0xf & 7;
    iVar1 = param_2 - uVar4;
    puVar2 = (undefined1 *)
             ((*(uint *)(param_1 + 0x3c) >> 0xd & 0x1c) +
             (uVar3 >> 3 & 4) +
             (uVar3 >> 0xc & 4) + (uVar3 >> 0x12 & 0x3c) +
             (uVar3 >> 4 & 4) + (uVar3 >> 5 & 4) + (uVar3 >> 6 & 4) +
             *(int *)(param_1 + 0x40) + (uVar3 >> 0x18 & 0xf) * 0x14 + (uVar3 >> 0x1c) * 0x1c);
    if (uVar4 < param_2) {
      do {
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
        }
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = (param_2 & 7) << 0xf | *(uint *)(param_1 + 0x3c) & 0xfffc7fff;
  return;
}



// ===== 802ec528 FUN_802ec528 =====

/* WARNING: Removing unreachable block (ram,0x802ec5cc) */
/* WARNING: Removing unreachable block (ram,0x802ec620) */
/* WARNING: Removing unreachable block (ram,0x802ec6b8) */

void FUN_802ec528(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (0xf < (int)param_2) {
    if (0x1f < (int)param_2) {
      return;
    }
    uVar5 = param_3 & ~((int)param_3 >> 0x1f);
    uVar4 = param_2 - 0x10 >> 2;
    uVar6 = 0xff;
    if ((short)uVar5 < 0x100) {
      uVar6 = uVar5;
    }
    uVar1 = (undefined1)uVar6;
    uVar6 = param_2 - 0x10 & 3;
    if (uVar6 == 2) {
      *(undefined1 *)(param_1 + uVar4 * 4 + 0x2a) = uVar1;
      return;
    }
    if (1 < uVar6) {
      if (uVar6 < 4) {
        *(undefined1 *)(param_1 + uVar4 * 4 + 0x2b) = uVar1;
        return;
      }
      return;
    }
    if (uVar6 == 0) {
      *(undefined1 *)(param_1 + uVar4 * 4 + 0x28) = uVar1;
      return;
    }
    *(undefined1 *)(param_1 + uVar4 * 4 + 0x29) = uVar1;
    return;
  }
  if (3 < (int)param_2) {
    uVar6 = param_2 - 4 & 3;
    uVar4 = param_2 - 4 >> 2;
    uVar3 = (undefined2)param_3;
    if (uVar6 == 2) {
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x14) = uVar3;
      return;
    }
    if (uVar6 < 2) {
      if (uVar6 == 0) {
        *(undefined2 *)(param_1 + uVar4 * 8 + 0x10) = uVar3;
        return;
      }
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x12) = uVar3;
      return;
    }
    if (uVar6 < 4) {
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x16) = uVar3;
      return;
    }
    return;
  }
  if ((int)param_2 < 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x38);
  uVar6 = param_3 & ~((int)param_3 >> 0x1f);
  puVar2 = (undefined1 *)
           ((uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c +
           *(int *)(param_1 + 0x40) + (uVar4 >> 6 & 4) + (uVar4 >> 0x12 & 0x3c));
  uVar4 = 0xff;
  if ((short)uVar6 < 0x100) {
    uVar4 = uVar6;
  }
  uVar6 = param_2 & 3;
  uVar1 = (undefined1)uVar4;
  if (uVar6 == 2) {
    puVar2[2] = uVar1;
    return;
  }
  if (1 < uVar6) {
    if (uVar6 < 4) {
      puVar2[3] = uVar1;
      return;
    }
    return;
  }
  if (uVar6 == 0) {
    *puVar2 = uVar1;
    return;
  }
  puVar2[1] = uVar1;
  return;
}



// ===== 802ec708 FUN_802ec708 =====

/* WARNING: Removing unreachable block (ram,0x802ed588) */
/* WARNING: Removing unreachable block (ram,0x802ed580) */
/* WARNING: Removing unreachable block (ram,0x802ec720) */
/* WARNING: Removing unreachable block (ram,0x802ec718) */

void FUN_802ec708(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined4 local_f8;
  char local_f4 [4];
  undefined4 local_f0;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  undefined2 local_da;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  uint auStack_d0 [3];
  char local_c4 [12];
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  uint auStack_a0 [8];
  float afStack_80 [26];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar24 = FUN_802559f8();
  iVar7 = (int)((ulonglong)uVar24 >> 0x20);
  bVar5 = true;
  bVar2 = false;
  FUN_80251e90(1);
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 8 & 1) == 0) {
    FUN_80251eb4(4,0,0,1,0,0,2);
  }
  else {
    iVar9 = (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x18 & 0xf) * 0x14;
    iVar6 = *(int *)(iVar7 + 0x40) + (uVar8 >> 0x1c) * 0x1c;
    pcVar13 = (char *)(iVar9 + iVar6);
    FUN_80251eb4(0,0,0,(uint)*(byte *)(iVar9 + iVar6),0,0,2);
    FUN_80251eb4(2,0,0,(uint)(byte)pcVar13[1],0,0,2);
    bVar5 = true;
    if ((*pcVar13 != '\x01') && (pcVar13[1] != '\x01')) {
      bVar5 = false;
    }
    bVar2 = false;
    if ((*pcVar13 == '\0') || (pcVar13[1] == '\0')) {
      bVar2 = true;
    }
  }
  bVar4 = false;
  if ((bVar5) && (bVar4 = true, (int)uVar24 == 0)) {
    bVar4 = false;
  }
  bVar5 = bVar4;
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    local_f0 = 0xffffffff;
    if ((uVar8 >> 7 & 1) != 0) {
      iVar6 = *(int *)(iVar7 + 0x40) + (uVar8 >> 6 & 4) + (uVar8 >> 0x12 & 0x3c);
      iVar9 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
      iVar10 = iVar9 + iVar6;
      local_f0 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + iVar6),
                                            *(undefined1 *)(iVar10 + 1)),*(undefined1 *)(iVar10 + 2)
                                  ),*(undefined1 *)(iVar10 + 3));
    }
    local_f8 = local_f0;
    FUN_802ef754(&local_fc,(undefined1 *)&local_f8,param_3);
    local_f0 = CONCAT31(CONCAT21(CONCAT11(local_fc,local_fb),local_fa),local_f9);
    local_100 = local_fc;
    local_ff = local_fb;
    local_fe = local_fa;
    local_fd = local_f9;
    FUN_80251db8(4,(uint *)&local_100);
    bVar5 = false;
    if ((bVar4) || (local_f0 != -1)) {
      bVar5 = true;
    }
  }
  bVar2 = false;
  local_c4[0] = '\0';
  local_c4[1] = 0;
  local_c4[2] = 0;
  local_c4[3] = 0;
  local_c4[4] = 0;
  local_c4[5] = 0;
  local_c4[6] = 0;
  local_c4[7] = 0;
  local_c4[8] = 0;
  local_c4[9] = 0;
  FUN_8025016c(*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf);
  if ((*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf) != 0) {
    pbVar12 = (byte *)((*(uint *)(iVar7 + 0x38) >> 0x1c) * 0x1c +
                      *(int *)(iVar7 + 0x40) + (*(uint *)(iVar7 + 0x38) >> 0x18 & 0xf) * 0x14);
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf); uVar8 = uVar8 + 1) {
      uVar20 = (uint)pbVar12[2];
      if ((*pbVar12 == 1) && (uVar20 != 0x3c)) {
        bVar2 = true;
        local_c4[(uVar20 - 0x1e) / 3] = '\x01';
      }
      FUN_8024ff44(uVar8,(uint)*pbVar12,(uint)pbVar12[1],uVar20,0,0x7d);
      pbVar12 = pbVar12 + 4;
    }
  }
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    iVar6 = *(int *)(iVar7 + 0x40);
    for (uVar20 = 0; (uVar20 & 0xff) < (*(uint *)(iVar7 + 0x3c) >> 0x18 & 0xf); uVar20 = uVar20 + 1)
    {
      if (local_c4[uVar20 & 0xff] != '\0') {
        FUN_802eaa00(afStack_80,(float *)(iVar6 + (uVar8 >> 0x1c) * 0x1c + (uVar20 & 0xff) * 0x14));
        FUN_80254568(afStack_80,((uVar20 & 0xff) * 4 - (uVar20 & 0xff)) + 0x1e,1);
      }
    }
  }
  if (*(uint *)(iVar7 + 0x3c) >> 0x1c != 0) {
    puVar14 = *(undefined4 **)(iVar7 + 0x40);
    iVar6 = 0;
    iVar9 = 0x10;
    for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x3c) >> 0x1c; uVar8 = uVar8 + 1) {
      FUN_802ed7a8(puVar14,auStack_a0);
      iVar10 = iVar6;
      iVar17 = iVar9;
      if (((uint)puVar14[6] >> 0x1c) - 8 < 3) {
        if ((uint)puVar14[6] >> 0x1c == 10) {
          iVar17 = iVar9 + 1;
          iVar6 = iVar9;
        }
        else {
          iVar10 = iVar6 + 1;
        }
        FUN_802524a8((int)auStack_a0,iVar6);
        FUN_802ed894((int)puVar14,(int *)auStack_d0);
        FUN_8025279c(auStack_d0,iVar6);
      }
      FUN_80252720(auStack_a0,uVar8);
      puVar14 = puVar14 + 7;
      iVar6 = iVar10;
      iVar9 = iVar17;
    }
  }
  local_d8 = *(undefined2 *)(iVar7 + 0x10);
  local_d6 = *(undefined2 *)(iVar7 + 0x12);
  local_d4 = *(undefined2 *)(iVar7 + 0x14);
  local_d2 = *(undefined2 *)(iVar7 + 0x16);
  FUN_80253584(1,(uint *)&local_d8);
  local_e0 = *(undefined2 *)(iVar7 + 0x18);
  local_de = *(undefined2 *)(iVar7 + 0x1a);
  local_dc = *(undefined2 *)(iVar7 + 0x1c);
  local_da = *(undefined2 *)(iVar7 + 0x1e);
  FUN_80253584(2,(uint *)&local_e0);
  local_e8 = *(undefined2 *)(iVar7 + 0x20);
  local_e6 = *(undefined2 *)(iVar7 + 0x22);
  local_e4 = *(undefined2 *)(iVar7 + 0x24);
  local_e2 = *(undefined2 *)(iVar7 + 0x26);
  FUN_80253584(3,(uint *)&local_e8);
  local_104 = *(undefined1 *)(iVar7 + 0x28);
  local_103 = *(undefined1 *)(iVar7 + 0x29);
  local_102 = *(undefined1 *)(iVar7 + 0x2a);
  local_101 = *(undefined1 *)(iVar7 + 0x2b);
  FUN_802535e8(0,(uint *)&local_104);
  local_108 = *(undefined1 *)(iVar7 + 0x2c);
  local_107 = *(undefined1 *)(iVar7 + 0x2d);
  local_106 = *(undefined1 *)(iVar7 + 0x2e);
  local_105 = *(undefined1 *)(iVar7 + 0x2f);
  FUN_802535e8(1,(uint *)&local_108);
  local_10c = *(undefined1 *)(iVar7 + 0x30);
  local_10b = *(undefined1 *)(iVar7 + 0x31);
  local_10a = *(undefined1 *)(iVar7 + 0x32);
  local_109 = *(undefined1 *)(iVar7 + 0x33);
  FUN_802535e8(2,(uint *)&local_10c);
  local_110 = *(undefined1 *)(iVar7 + 0x34);
  local_10f = *(undefined1 *)(iVar7 + 0x35);
  local_10e = *(undefined1 *)(iVar7 + 0x36);
  local_10d = *(undefined1 *)(iVar7 + 0x37);
  FUN_802535e8(3,(uint *)&local_110);
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 0xe & 1) == 0) {
    FUN_80253720(0,0,1,2,3);
    FUN_80253720(1,0,0,0,3);
    FUN_80253720(2,1,1,1,3);
    FUN_80253720(3,2,2,2,3);
  }
  else {
    iVar6 = 0;
    pbVar12 = (byte *)((uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c +
                      *(int *)(iVar7 + 0x40) +
                      (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4));
    do {
      bVar1 = *pbVar12;
      FUN_80253720(iVar6,bVar1 & 3,bVar1 >> 2 & 3,bVar1 >> 4 & 3,(uint)(bVar1 >> 6));
      iVar6 = iVar6 + 1;
      pbVar12 = pbVar12 + 1;
    } while (iVar6 < 4);
  }
  bVar2 = false;
  local_f4[0] = '\0';
  uVar8 = *(uint *)(iVar7 + 0x3c) >> 9 & 0x1f;
  local_f4[1] = 0;
  local_f4[2] = 0;
  if (uVar8 != 0) {
    FUN_802539bc(uVar8);
    uVar8 = *(uint *)(iVar7 + 0x38);
    pbVar12 = (byte *)((uVar8 >> 3 & 4) + (uVar8 >> 0xd & 0x1c) +
                      *(int *)(iVar7 + 0x40) +
                      ((uVar8 >> 0x12 & 3) + (uVar8 >> 0x18 & 0xf)) * 0x14 + (uVar8 >> 0x1c) * 0x1c
                      + (uVar8 >> 4 & 4) +
                        (uVar8 >> 0xc & 4) +
                        (uVar8 >> 5 & 4) + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 6 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 9 & 0x1f); uVar8 = uVar8 + 1) {
      FUN_80253860(uVar8,(uint)*pbVar12,(pbVar12[3] & 1) << 8 | (uint)pbVar12[2],(uint)pbVar12[1]);
      FUN_802536e4(uVar8,pbVar12[3] >> 1 & 3,pbVar12[3] >> 3 & 3);
      FUN_802533f4(uVar8,pbVar12[4] & 0xf,(uint)(pbVar12[4] >> 4),pbVar12[5] & 0xf,
                   (uint)(pbVar12[5] >> 4));
      bVar1 = pbVar12[6];
      FUN_80253474(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar12[7] & 1,
                   pbVar12[7] >> 1 & 3);
      FUN_80253644(uVar8,(uint)(pbVar12[7] >> 3));
      FUN_80253434(uVar8,pbVar12[8] & 0xf,(uint)(pbVar12[8] >> 4),pbVar12[9] & 0xf,
                   (uint)(pbVar12[9] >> 4));
      bVar1 = pbVar12[10];
      FUN_802534cc(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar12[0xb] & 1,
                   pbVar12[0xb] >> 1 & 3);
      FUN_80253694(uVar8,(uint)(pbVar12[0xb] >> 3));
      bVar1 = pbVar12[0xf];
      bVar3 = pbVar12[0xd] >> 3;
      uVar20 = bVar3 & 0xf;
      FUN_80252ec0(uVar8,(uint)pbVar12[0xc],bVar1 & 3,pbVar12[0xd] & 7,uVar20,pbVar12[0xe] & 7,
                   pbVar12[0xe] >> 3 & 7,bVar1 >> 2 & 1,bVar1 >> 3 & 1,bVar1 >> 4 & 3);
      if (((bVar3 & 0xf) != 0) && (uVar20 < 4)) {
        bVar2 = true;
        local_f4[uVar20 - 1] = '\x01';
      }
      pbVar12 = pbVar12 + 0x10;
    }
    goto LAB_802ed2c0;
  }
  uVar8 = *(uint *)(iVar7 + 0x3c) >> 0x1c;
  uVar20 = 0;
  if (uVar8 == 0) {
    FUN_80253860(0,0xff,0xff,4);
    FUN_802533f4(0,0xf,4,10,0xf);
    FUN_80253434(0,7,2,5,7);
    uVar20 = 1;
  }
  else {
    if (uVar8 == 1) {
      FUN_80253860(0,0,0,0xff);
      FUN_802533f4(0,2,4,8,0xf);
      FUN_80253434(0,1,2,4,7);
      uVar20 = 1;
    }
    else {
      if (uVar8 == 2) {
        FUN_80253860(0,0,0,0xff);
        FUN_802533f4(0,0xf,0xf,0xf,8);
        FUN_80253434(0,7,7,7,4);
        FUN_80253860(1,1,1,0xff);
        FUN_802533f4(1,8,0,0xe,0xf);
        FUN_80253434(1,4,0,6,7);
        FUN_80253644(1,DAT_8039cf90);
        FUN_80253694(1,DAT_8039cfb0);
        uVar20 = 2;
      }
      else {
        puVar15 = &DAT_8039cf90;
        puVar18 = &DAT_8039cfb0;
        for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x3c) >> 0x1c; uVar8 = uVar8 + 1) {
          uVar11 = uVar20 & 0xff;
          FUN_80253860(uVar11,uVar8,uVar8,0xff);
          uVar16 = 0;
          if (uVar8 == 0) {
            uVar16 = 0xf;
          }
          uVar19 = 0;
          if (uVar8 == 0) {
            uVar19 = 7;
          }
          FUN_802533f4(uVar11,0xf,8,0xe,uVar16);
          FUN_80253434(uVar11,7,4,6,uVar19);
          FUN_80253644(uVar11,*puVar15);
          FUN_80253694(uVar11,*puVar18);
          uVar20 = uVar20 + 1;
          puVar15 = puVar15 + 1;
          puVar18 = puVar18 + 1;
        }
      }
      bVar4 = false;
      if ((((*(short *)(iVar7 + 0x10) == DAT_80577d38) && (*(short *)(iVar7 + 0x12) == sRam80577d3a)
           ) && (*(short *)(iVar7 + 0x14) == sRam80577d3c)) &&
         (*(short *)(iVar7 + 0x16) == sRam80577d3e)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar4 = false;
        if (((*(short *)(iVar7 + 0x18) == 0xff) && (*(short *)(iVar7 + 0x1a) == 0xff)) &&
           ((*(short *)(iVar7 + 0x1c) == 0xff && (*(short *)(iVar7 + 0x1e) == 0xff)))) {
          bVar4 = true;
        }
        if (bVar4) goto LAB_802ed1f4;
      }
      uVar8 = uVar20 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,0xff);
      FUN_802533f4(uVar8,2,4,0,0xf);
      FUN_80253434(uVar8,1,2,0,7);
      uVar20 = uVar20 + 1;
    }
LAB_802ed1f4:
    if (bVar5) {
      uVar8 = uVar20 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,4);
      FUN_802533f4(uVar8,0xf,0,10,0xf);
      FUN_80253434(uVar8,7,0,5,7);
      uVar20 = uVar20 + 1;
    }
  }
  for (uVar8 = 0; (uVar8 & 0xff) < (uVar20 & 0xff); uVar8 = uVar8 + 1) {
    uVar16 = uVar8 & 0xff;
    FUN_80253474(uVar16,0,0,0,1,0);
    FUN_802534cc(uVar16,0,0,0,1,0);
    FUN_8025326c(uVar16);
    FUN_802536e4(uVar16,0,0);
  }
  FUN_802539bc(uVar20 & 0xff);
LAB_802ed2c0:
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    pcVar13 = local_f4;
    dVar23 = (double)FLOAT_805774bc;
    puVar14 = (undefined4 *)
              ((uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
               (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) +
               (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c +
              *(int *)(iVar7 + 0x40) + (uVar8 >> 0xd & 0x1c) + (uVar8 >> 3 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0x12 & 3); uVar8 = uVar8 + 1) {
      if (*pcVar13 != '\0') {
        dVar21 = FUN_802effe0((double)(float)(dVar23 * (double)(float)puVar14[2]));
        dVar22 = FUN_802eff78((double)(float)(dVar23 * (double)(float)puVar14[2]));
        local_b8 = (float)(dVar21 * (double)(float)puVar14[3]);
        local_b4 = (float)(-dVar22 * (double)(float)puVar14[4]);
        local_b0 = *puVar14;
        local_ac = (float)(dVar22 * (double)(float)puVar14[3]);
        local_a8 = (float)(dVar21 * (double)(float)puVar14[4]);
        local_a4 = puVar14[1];
        FUN_802eab08(uVar8 + 1,&local_b8);
      }
      pcVar13 = pcVar13 + 1;
      puVar14 = puVar14 + 5;
    }
  }
  FUN_8025324c(*(uint *)(iVar7 + 0x3c) >> 0xf & 7);
  if ((*(uint *)(iVar7 + 0x3c) >> 0xf & 7) != 0) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    pbVar12 = (byte *)((uVar8 >> 3 & 4) +
                       (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
                       (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) +
                      *(int *)(iVar7 + 0x40) + (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c
                      );
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0xf & 7); uVar8 = uVar8 + 1) {
      FUN_80253180(uVar8,(uint)*pbVar12,(uint)pbVar12[1]);
      FUN_8025307c(uVar8,(uint)pbVar12[2],(uint)pbVar12[3]);
      pbVar12 = pbVar12 + 4;
    }
  }
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 6 & 1) == 0) {
    FUN_8025379c(7,0,0,7,0);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x40) +
            (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) + (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c);
    iVar9 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
    iVar10 = iVar9 + iVar6;
    bVar1 = *(byte *)(iVar9 + iVar6);
    FUN_8025379c(bVar1 & 0xf,(uint)*(byte *)(iVar10 + 2),(uint)*(byte *)(iVar10 + 1),
                 (uint)(bVar1 >> 4),(uint)*(byte *)(iVar10 + 3));
  }
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 5 & 1) == 0) {
    FUN_80253ebc(1,4,5,0xf);
  }
  else {
    iVar6 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
    iVar7 = *(int *)(iVar7 + 0x40) +
            (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
            (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4);
    iVar9 = iVar6 + iVar7;
    FUN_80253ebc((uint)*(byte *)(iVar6 + iVar7),(uint)*(byte *)(iVar9 + 1),
                 (uint)*(byte *)(iVar9 + 2),(uint)*(byte *)(iVar9 + 3));
  }
  FUN_80255a44();
  return;
}



// ===== 802ed5d0 FUN_802ed5d0 =====

void FUN_802ed5d0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x802ed5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1,0);
  return;
}



// ===== 802ed5e4 FUN_802ed5e4 =====

void FUN_802ed5e4(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)(param_1 + 8);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)((int)puVar1 + 0xe) == '\0') {
      (**(code **)(*(int *)puVar1[2] + 0x20))((int *)puVar1[2],*(undefined2 *)(puVar1 + 3),param_1);
    }
  }
  return;
}



// ===== 802ed65c FUN_802ed65c =====

void FUN_802ed65c(int param_1,int *param_2)

{
  int local_8 [2];
  
  local_8[0] = param_1 + 8;
  FUN_802deba4((int *)(param_1 + 4),local_8,param_2);
  return;
}



// ===== 802ed6a0 FUN_802ed6a0 =====

void FUN_802ed6a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if (iVar2 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar2 + 0xe) = (char)(uVar1 >> 5);
  }
  return;
}



// ===== 802ed6ec FUN_802ed6ec =====

void FUN_802ed6ec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x24))();
  if (iVar2 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar2 + 0xe) = (char)(uVar1 >> 5);
  }
  return;
}



// ===== 802ed738 FUN_802ed738 =====

void FUN_802ed738(float *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  
  dVar3 = DOUBLE_805774d0;
  fVar2 = FLOAT_805774c0;
  if (param_3 < *(uint *)(param_2 + 0x3c) >> 0x1c) {
    iVar4 = *(int *)(param_2 + 0x40) + param_3 * 0x1c;
    uVar1 = *(ushort *)(iVar4 + 8);
    param_1[1] = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar4 + 10)) -
                        DOUBLE_805774d0);
    *param_1 = (float)((double)CONCAT44(0x43300000,(uint)uVar1) - dVar3);
  }
  else {
    *param_1 = FLOAT_805774c0;
    param_1[1] = fVar2;
  }
  return;
}



// ===== 802ed7a8 FUN_802ed7a8 =====

void FUN_802ed7a8(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1[6];
  if ((uVar2 >> 0x1c) - 8 < 3) {
    uVar1 = FUN_802525b4((int)param_2);
    uVar2 = param_1[6];
    FUN_80252348((int)param_2,*param_1,(uint)*(ushort *)(param_1 + 2),
                 (uint)*(ushort *)((int)param_1 + 10),uVar2 >> 0x1c,uVar2 >> 0x19 & 3,
                 uVar2 >> 0x17 & 3,uVar2 >> 0x1b & 1,uVar1);
  }
  else {
    FUN_8025213c(param_2,*param_1,(uint)*(ushort *)(param_1 + 2),
                 (uint)*(ushort *)((int)param_1 + 10),uVar2 >> 0x1c,uVar2 >> 0x19 & 3,
                 uVar2 >> 0x17 & 3,uVar2 >> 0x1b & 1);
  }
  uVar2 = param_1[6];
  FUN_80252390((double)(float)param_1[3],(double)(float)param_1[4],
               (double)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 5)) -
                               DOUBLE_805774e0) * FLOAT_805774d8),param_2,uVar2 >> 0x14 & 7,
               uVar2 >> 0x13 & 1,uVar2 >> 0x12 & 1,uVar2 >> 0x11 & 1,uVar2 >> 0xf & 3);
  return;
}



// ===== 802ed894 FUN_802ed894 =====

void FUN_802ed894(int param_1,int *param_2)

{
  FUN_80252774(param_2,*(uint *)(param_1 + 4),*(uint *)(param_1 + 0x18) >> 0xd & 3,
               *(undefined2 *)(param_1 + 0x16));
  return;
}



// ===== 802ed8b0 FUN_802ed8b0 =====

void FUN_802ed8b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  if ((uint)param_10[2] < 0x80000000) {
    FUN_802ddfb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_10,
                 param_11,param_10[2],param_13,param_14,param_15,param_16);
  }
  puVar3 = (undefined4 *)FUN_802de0c8((int)param_10,param_11);
  puVar5 = (undefined2 *)*puVar3;
  uVar4 = param_9[6];
  *param_9 = *(undefined4 *)(puVar5 + 4);
  uVar1 = *puVar5;
  *(undefined2 *)(param_9 + 2) = puVar5[1];
  *(undefined2 *)((int)param_9 + 10) = uVar1;
  uVar2 = *(int *)(puVar5 + 2) << 0x1c;
  param_9[6] = uVar2 | uVar4 & 0xfffffff;
  puVar5 = (undefined2 *)puVar3[1];
  if (puVar5 == (undefined2 *)0x0) {
    param_9[1] = 0;
    param_9[6] = uVar2 | uVar4 & 0xfff9fff;
    *(undefined2 *)((int)param_9 + 0x16) = 0;
  }
  else {
    param_9[1] = *(undefined4 *)(puVar5 + 4);
    param_9[6] = (*(uint *)(puVar5 + 2) & 3) << 0xd | uVar2 | uVar4 & 0xfff9fff;
    *(undefined2 *)((int)param_9 + 0x16) = *puVar5;
  }
  return;
}



// ===== 802ed980 FUN_802ed980 =====

undefined4 * FUN_802ed980(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805774ec;
  fVar1 = FLOAT_805774e8;
  *param_1 = &DAT_8039d000;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar2;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar2;
  FUN_8000443c((int)(param_1 + 0x14),0,1);
  FUN_80233740((float *)(param_1 + 1));
  return param_1;
}



// ===== 802ed9f4 FUN_802ed9f4 =====

int FUN_802ed9f4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802eda34 FUN_802eda34 =====

undefined2 FUN_802eda34(double param_1,float *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == 1) || (param_1 <= (double)*param_2)) {
    return *(undefined2 *)(param_2 + 1);
  }
  if ((double)param_2[param_3 * 2 + -2] <= param_1) {
    return *(undefined2 *)(param_2 + param_3 * 2 + -1);
  }
  iVar3 = 0;
  iVar4 = param_3 + -1;
  while ((iVar3 != iVar4 + -1 && (iVar3 != iVar4))) {
    iVar2 = iVar3 + iVar4;
    if (param_1 < (double)*(float *)((int)param_2 + ((iVar2 - (iVar2 >> 0x1f)) * 4 & 0xfffffff8U)))
    {
      iVar4 = iVar2 / 2;
    }
    else {
      iVar3 = iVar2 / 2;
    }
  }
  bVar1 = false;
  if ((FLOAT_805774f0 < (float)(param_1 - (double)param_2[iVar4 * 2])) &&
     ((float)(param_1 - (double)param_2[iVar4 * 2]) < FLOAT_805774f4)) {
    bVar1 = true;
  }
  if (bVar1) {
    return *(undefined2 *)(param_2 + iVar4 * 2 + 1);
  }
  return *(undefined2 *)(param_2 + iVar3 * 2 + 1);
}



// ===== 802edb1c FUN_802edb1c =====

/* WARNING: Removing unreachable block (ram,0x802edcc8) */
/* WARNING: Removing unreachable block (ram,0x802edb24) */

double FUN_802edb1c(double param_1,float *param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  double dVar12;
  
  if ((param_3 == 1) || (param_1 <= (double)*param_2)) {
    dVar12 = (double)param_2[1];
  }
  else if (param_1 < (double)param_2[param_3 * 3 + -3]) {
    uVar9 = 0;
    uVar10 = param_3 - 1;
    while ((uVar9 != uVar10 - 1 && (uVar9 != uVar10))) {
      uVar7 = (int)(uVar9 + uVar10) / 2;
      if (param_1 <= (double)param_2[uVar7 * 3]) {
        uVar10 = uVar7;
      }
      else {
        uVar9 = uVar7;
      }
    }
    bVar2 = false;
    pfVar11 = param_2 + uVar10 * 3;
    pfVar8 = param_2 + uVar9 * 3;
    if ((FLOAT_805774f0 < (float)(param_1 - (double)param_2[uVar10 * 3])) &&
       ((float)(param_1 - (double)param_2[uVar10 * 3]) < FLOAT_805774f4)) {
      bVar2 = true;
    }
    if (bVar2) {
      if ((uVar10 < param_3 - 1U) && (*pfVar11 == param_2[(uVar10 + 1) * 3])) {
        dVar12 = (double)param_2[(uVar10 + 1) * 3 + 1];
      }
      else {
        dVar12 = (double)pfVar11[1];
      }
    }
    else {
      fVar1 = (float)(param_1 - (double)*pfVar8);
      fVar5 = FLOAT_805774f8 / (float)((double)*pfVar11 - (double)*pfVar8);
      fVar6 = fVar5 * fVar1 * fVar1;
      fVar3 = fVar1 * fVar6 * fVar5;
      fVar4 = FLOAT_80577500 * fVar6 * fVar5;
      dVar12 = (double)(pfVar11[2] * (fVar3 - fVar6) +
                       pfVar8[2] * (fVar1 + (fVar3 - FLOAT_805774fc * fVar6)) +
                       pfVar8[1] * (FLOAT_805774f8 + (FLOAT_805774fc * fVar3 * fVar5 - fVar4)) +
                       pfVar11[1] * (FLOAT_80577504 * fVar3 * fVar5 + fVar4));
    }
  }
  else {
    dVar12 = (double)param_2[param_3 * 3 + -2];
  }
  return dVar12;
}



// ===== 802edcd8 FUN_802edcd8 =====

undefined2 FUN_802edcd8(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 0xc) + 8);
}



// ===== 802edce4 FUN_802edce4 =====

uint FUN_802edce4(int param_1)

{
  return -(uint)*(byte *)(*(int *)(param_1 + 0xc) + 10) >> 0x1f;
}



// ===== 802edcfc FUN_802edcfc =====

void FUN_802edcfc(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80577508;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = fVar1;
  *param_1 = &DAT_8039d010;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  return;
}



// ===== 802edd30 FUN_802edd30 =====

undefined4 * FUN_802edd30(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d010;
    if (param_1[6] != 0) {
      FUN_8026d4a0(DAT_80571d40);
    }
    if (param_1[5] != 0) {
      FUN_8026d4a0(DAT_80571d40);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802edf2c FUN_802edf2c =====

void FUN_802edf2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar6 = *(int *)(iVar2 + 0xc);
  iVar1 = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)0x0;
  for (uVar7 = 0; uVar7 < *(ushort *)(*(int *)(iVar2 + 0xc) + 0xe); uVar7 = uVar7 + 1) {
    iVar4 = *(int *)(iVar2 + 0xc) + *(int *)(iVar6 + iVar1 + (uint)uVar7 * 4);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = *(int **)(iVar2 + 0x18);
        }
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
        uVar9 = (uint)((int)piVar5 + (0xf - (int)piVar8)) >> 4;
        if (piVar8 < piVar5) {
          do {
            if (piVar8[2] == 0) goto LAB_802edff0;
            piVar8 = piVar8 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        piVar8 = (int *)0x0;
LAB_802edff0:
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8[2] = iVar2;
          *(ushort *)(piVar8 + 3) = uVar7;
          *(undefined1 *)((int)piVar8 + 0xe) = param_4;
          FUN_802e4dd8(iVar4,piVar8);
          piVar8 = piVar8 + 4;
        }
joined_r0x802ee0c0:
        if (piVar8 == (int *)0x0) break;
      }
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = *(int **)(iVar2 + 0x18);
        }
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
        uVar9 = (uint)((int)piVar5 + (0xf - (int)piVar8)) >> 4;
        if (piVar8 < piVar5) {
          do {
            if (piVar8[2] == 0) goto LAB_802ee094;
            piVar8 = piVar8 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        piVar8 = (int *)0x0;
LAB_802ee094:
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8[2] = iVar2;
          *(ushort *)(piVar8 + 3) = uVar7;
          *(undefined1 *)((int)piVar8 + 0xe) = param_4;
          FUN_802ed65c(iVar4,piVar8);
          piVar8 = piVar8 + 4;
        }
        goto joined_r0x802ee0c0;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 802ee0f4 FUN_802ee0f4 =====

void FUN_802ee0f4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)(iVar2 + 0xc);
  iVar1 = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)0x0;
  for (uVar7 = 0; uVar7 < *(ushort *)(*(int *)(iVar2 + 0xc) + 0xe); uVar7 = uVar7 + 1) {
    iVar5 = *(int *)(iVar2 + 0xc) + *(int *)(iVar6 + iVar1 + (uint)uVar7 * 4);
    if ((*(char *)(iVar5 + 0x15) == '\x01') &&
       (uVar3 = FUN_802ef36c((int)uVar9 + 0x44,iVar5), uVar3 != 0)) {
      if (piVar8 == (int *)0x0) {
        piVar8 = *(int **)(iVar2 + 0x18);
      }
      piVar4 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
      uVar3 = (uint)((int)piVar4 + (0xf - (int)piVar8)) >> 4;
      if (piVar8 < piVar4) {
        do {
          if (piVar8[2] == 0) goto LAB_802ee1a4;
          piVar8 = piVar8 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      piVar8 = (int *)0x0;
LAB_802ee1a4:
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8[2] = iVar2;
        *(ushort *)(piVar8 + 3) = uVar7;
        *(undefined1 *)((int)piVar8 + 0xe) = param_3;
        FUN_802ed65c((int)uVar9,piVar8);
        piVar8 = piVar8 + 4;
      }
      if (piVar8 == (int *)0x0) break;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802ee208 FUN_802ee208 =====

/* WARNING: Removing unreachable block (ram,0x802ee3d4) */
/* WARNING: Removing unreachable block (ram,0x802ee3cc) */
/* WARNING: Removing unreachable block (ram,0x802ee384) */
/* WARNING: Removing unreachable block (ram,0x802ee220) */
/* WARNING: Removing unreachable block (ram,0x802ee218) */

void FUN_802ee208(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = *(int *)(iVar1 + 0xc);
  dVar12 = (double)FLOAT_8057750c;
  iVar4 = iVar4 + *(int *)((int)uVar13 * 4 + iVar4 + *(int *)(iVar4 + 0x10));
  piVar8 = (int *)(iVar4 + 0x18);
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar4 + 0x14); iVar6 = iVar6 + 1) {
    iVar2 = *(int *)(iVar4 + *piVar8);
    iVar9 = iVar4 + *piVar8;
    piVar7 = (int *)(iVar9 + 8);
    if (iVar2 == 0x524c5643) {
      iVar2 = 0;
      dVar11 = (double)*(float *)(iVar1 + 0x10);
      if (*(char *)(iVar9 + 4) != '\0') {
        for (; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
          iVar5 = iVar9 + *piVar7;
          dVar10 = FUN_802edb1c(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                                (uint)*(ushort *)(iVar5 + 4));
          (**(code **)(*param_3 + 0x30))
                    (param_3,*(undefined1 *)(iVar5 + 1),(char)((float)(dVar10 + dVar12) * 1.0));
          piVar7 = piVar7 + 1;
        }
      }
    }
    else if (iVar2 < 0x524c5643) {
      if (iVar2 == 0x524c5041) {
        dVar11 = (double)*(float *)(iVar1 + 0x10);
        for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
          iVar5 = iVar9 + *piVar7;
          dVar10 = FUN_802edb1c(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                                (uint)*(ushort *)(iVar5 + 4));
          piVar7 = piVar7 + 1;
          param_3[*(byte *)(iVar5 + 1) + 0xb] = (int)(float)dVar10;
        }
      }
    }
    else if (iVar2 == 0x524c5649) {
      dVar11 = (double)*(float *)(iVar1 + 0x10);
      for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
        iVar5 = iVar9 + *piVar7;
        uVar3 = FUN_802eda34(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                             (uint)*(ushort *)(iVar5 + 4));
        piVar7 = piVar7 + 1;
        *(byte *)((int)param_3 + 0xbb) =
             (byte)(-(uint)uVar3 >> 0x1f) | *(byte *)((int)param_3 + 0xbb) & 0xfe;
      }
    }
    piVar8 = piVar8 + 1;
  }
  FUN_80255a40();
  return;
}



// ===== 802ee3f4 FUN_802ee3f4 =====

/* WARNING: Removing unreachable block (ram,0x802ee6d0) */
/* WARNING: Removing unreachable block (ram,0x802ee6c8) */
/* WARNING: Removing unreachable block (ram,0x802ee6c0) */
/* WARNING: Removing unreachable block (ram,0x802ee4dc) */
/* WARNING: Removing unreachable block (ram,0x802ee414) */
/* WARNING: Removing unreachable block (ram,0x802ee40c) */
/* WARNING: Removing unreachable block (ram,0x802ee404) */

void FUN_802ee3f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ushort uVar6;
  int iVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  
  uVar18 = FUN_802559ec();
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = *(int *)(iVar3 + 0xc);
  dVar17 = (double)FLOAT_8057750c;
  iVar14 = iVar7 + *(int *)((int)uVar18 * 4 + iVar7 + *(int *)(iVar7 + 0x10));
  piVar12 = (int *)(iVar14 + 0x18);
  for (iVar8 = 0; iVar8 < (int)(uint)*(byte *)(iVar14 + 0x14); iVar8 = iVar8 + 1) {
    iVar4 = *(int *)(iVar14 + *piVar12);
    iVar13 = iVar14 + *piVar12;
    piVar11 = (int *)(iVar13 + 8);
    if (iVar4 == 0x524c5450) {
      iVar4 = *(int *)(iVar3 + 0x14);
      if (iVar4 != 0) {
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar13 + 4); iVar5 = iVar5 + 1) {
          pbVar10 = (byte *)(iVar13 + *piVar11);
          dVar15 = dVar16;
          if ((uint)*(byte *)(iVar13 + *piVar11) < *(uint *)(param_11 + 0x3c) >> 0x1c) {
            uVar6 = FUN_802eda34(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                 (uint)*(ushort *)(pbVar10 + 4));
            if (*(int *)(iVar4 + (uint)uVar6 * 4) != 0) {
              bVar1 = *pbVar10;
              iVar9 = FUN_802ebf6c(param_11);
              FUN_802ed8b0(dVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)(iVar9 + (uint)bVar1 * 0x1c),
                           *(int **)(iVar4 + (uint)uVar6 * 4),0,iVar7,param_13,param_14,param_15,
                           param_16);
            }
          }
          piVar11 = piVar11 + 1;
          dVar16 = dVar15;
        }
      }
    }
    else if (iVar4 < 0x524c5450) {
      if (iVar4 == 0x524c4d43) {
        iVar4 = 0;
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        if (*(char *)(iVar13 + 4) != '\0') {
          for (; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
            iVar9 = iVar13 + *piVar11;
            dVar15 = FUN_802edb1c(dVar16,(float *)(iVar9 + *(int *)(iVar9 + 8)),
                                  (uint)*(ushort *)(iVar9 + 4));
            iVar5 = (int)(short)((float)(dVar15 + dVar17) * 1.0);
            iVar7 = -0x400;
            if (-0x401 < iVar5) {
              iVar7 = iVar5;
            }
            iVar5 = 0x3ff;
            if ((short)iVar7 < 0x400) {
              iVar5 = iVar7;
            }
            FUN_802ec528(param_11,(uint)*(byte *)(iVar9 + 1),(int)(short)iVar5);
            piVar11 = piVar11 + 1;
          }
        }
      }
      else if ((iVar4 < 0x524c4d43) && (iVar4 == 0x524c494d)) {
        dVar16 = (double)*(float *)(iVar3 + 0x10);
        for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
          pbVar10 = (byte *)(iVar13 + *piVar11);
          if ((uint)*(byte *)(iVar13 + *piVar11) < (*(uint *)(param_11 + 0x38) >> 0x12 & 3)) {
            dVar15 = FUN_802edb1c(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                  (uint)*(ushort *)(pbVar10 + 4));
            bVar1 = pbVar10[1];
            bVar2 = *pbVar10;
            iVar5 = FUN_802ec130(param_11);
            *(float *)(iVar5 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar15;
          }
          piVar11 = piVar11 + 1;
        }
      }
    }
    else if (iVar4 == 0x524c5453) {
      dVar16 = (double)*(float *)(iVar3 + 0x10);
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar13 + 4); iVar4 = iVar4 + 1) {
        pbVar10 = (byte *)(iVar13 + *piVar11);
        if ((uint)*(byte *)(iVar13 + *piVar11) < (*(uint *)(param_11 + 0x38) >> 0x18 & 0xf)) {
          dVar15 = FUN_802edb1c(dVar16,(float *)(pbVar10 + *(int *)(pbVar10 + 8)),
                                (uint)*(ushort *)(pbVar10 + 4));
          bVar1 = pbVar10[1];
          bVar2 = *pbVar10;
          iVar5 = FUN_802ebf74(param_11);
          *(float *)(iVar5 + (uint)bVar2 * 0x14 + (uint)bVar1 * 4) = (float)dVar15;
        }
        piVar11 = piVar11 + 1;
      }
    }
    piVar12 = piVar12 + 1;
  }
  FUN_80255a38();
  return;
}



// ===== 802ee6f0 FUN_802ee6f0 =====

void FUN_802ee6f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 802ee708 FUN_802ee708 =====

void FUN_802ee708(int *param_1,int *param_2)

{
  bool bVar1;
  ushort uVar3;
  int iVar2;
  int iVar4;
  int *piVar5;
  
  bVar1 = false;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar4 = FUN_802ef398(param_2,0x524c414e);
  if (iVar4 != 0) {
    uVar3 = *(ushort *)((int)param_2 + 6) & 0xff;
    if (((*(ushort *)((int)param_2 + 6) >> 8 == 0) && (7 < uVar3)) && (uVar3 < 0xb)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = *(ushort *)(param_2 + 3);
      *param_1 = (int)param_2;
      piVar5 = (int *)((int)param_2 + (uint)uVar3);
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(*param_1 + 0xe); iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0x70616931) {
          param_1[1] = (int)piVar5;
        }
        else if (iVar2 < 0x70616931) {
          if (iVar2 == 0x70616831) {
            param_1[3] = (int)piVar5;
          }
        }
        else if (iVar2 == 0x70617431) {
          param_1[2] = (int)piVar5;
        }
        piVar5 = (int *)((int)piVar5 + piVar5[1]);
      }
    }
  }
  return;
}



// ===== 802ee818 FUN_802ee818 =====

undefined2 FUN_802ee818(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_1 + 8) + 10);
}



// ===== 802ee834 FUN_802ee834 =====

int FUN_802ee834(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + *(int *)(iVar1 + 0x10);
}



// ===== 802ee854 FUN_802ee854 =====

byte FUN_802ee854(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(byte *)(*(int *)(param_1 + 8) + 0x18) & 1;
}



// ===== 802ee874 FUN_802ee874 =====

undefined2 FUN_802ee874(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc);
}



// ===== 802ee890 FUN_802ee890 =====

int FUN_802ee890(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + *(int *)(iVar1 + 8);
}



// ===== 802ee8b0 FUN_802ee8b0 =====

void FUN_802ee8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  piVar3 = (int *)uVar7;
  iVar5 = *(int *)(iVar2 + 4);
  iVar1 = *(int *)(iVar5 + 0x10);
  for (uVar6 = 0; iVar4 = *(int *)(iVar2 + 4), uVar6 < *(ushort *)(iVar4 + 0xe); uVar6 = uVar6 + 1)
  {
    iVar4 = iVar4 + *(int *)(iVar5 + iVar1 + (uint)uVar6 * 4);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4,param_3);
    }
    else {
      (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_3);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802ee988 FUN_802ee988 =====

void FUN_802ee988(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  for (puVar1 = *(undefined4 **)((int)uVar2 + 0x10); puVar1 != (undefined4 *)((int)uVar2 + 0x10);
      puVar1 = (undefined4 *)*puVar1) {
    FUN_802ee8b0((int)((ulonglong)uVar2 >> 0x20),puVar1[2],param_3);
  }
  FUN_80255a58();
  return;
}



// ===== 802ee9f0 FUN_802ee9f0 =====

void FUN_802ee9f0(int param_1)

{
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  return;
}



// ===== 802eea28 FUN_802eea28 =====

void FUN_802eea28(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte bVar8;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte bVar12;
  ushort uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  undefined8 uVar18;
  ushort local_58 [44];
  
  uVar18 = FUN_802559e8();
  puVar4 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  piVar9 = (int *)uVar18;
  iVar14 = param_3[1];
  iVar2 = *(int *)(iVar14 + 0x10);
  for (uVar16 = 0; uVar16 < *(ushort *)(iVar14 + 0xe); uVar16 = uVar16 + 1) {
    iVar5 = iVar14 + *(int *)(iVar14 + iVar2 + (uint)uVar16 * 4);
    if ((*(char *)(iVar5 + 0x15) == '\0') &&
       (uVar7 = FUN_802ef36c(iVar5,(int)(piVar9 + 0x2f)), uVar7 != 0)) goto LAB_802eeaac;
  }
  uVar16 = 0xffff;
LAB_802eeaac:
  uVar13 = (ushort)(uVar16 != 0xffff);
  bVar8 = (**(code **)(*piVar9 + 100))(piVar9);
  bVar12 = 0;
  do {
    if (bVar8 <= bVar12) {
      if (uVar13 != 0) {
        uVar11 = param_3[1];
        uVar7 = 0;
        uVar10 = param_3[2];
        uVar3 = param_3[3];
        *puVar4 = *param_3;
        puVar4[1] = uVar11;
        puVar4[2] = uVar10;
        puVar4[3] = uVar3;
        *(ushort *)(puVar4 + 4) = uVar16;
        *(byte *)((int)puVar4 + 0x26) = bVar8;
        if (bVar8 != 0) {
          if (8 < bVar8) {
            uVar17 = (byte)(bVar8 - 8) + 7 >> 3;
            uVar1 = (uint)(byte)(bVar8 - 8);
            while (uVar1 != 0) {
              uVar1 = uVar7 & 0xff;
              iVar2 = uVar1 * 2;
              uVar7 = uVar7 + 8;
              *(ushort *)((int)puVar4 + iVar2 + 0x14) = local_58[uVar1];
              uVar16 = local_58[uVar1 + 2];
              *(ushort *)((int)puVar4 + iVar2 + 0x16) = local_58[uVar1 + 1];
              uVar15 = local_58[uVar1 + 3];
              *(ushort *)((int)puVar4 + iVar2 + 0x18) = uVar16;
              uVar16 = local_58[uVar1 + 4];
              *(ushort *)((int)puVar4 + iVar2 + 0x1a) = uVar15;
              uVar15 = local_58[uVar1 + 5];
              *(ushort *)((int)puVar4 + iVar2 + 0x1c) = uVar16;
              uVar16 = local_58[uVar1 + 6];
              *(ushort *)((int)puVar4 + iVar2 + 0x1e) = uVar15;
              uVar15 = local_58[uVar1 + 7];
              *(ushort *)((int)puVar4 + iVar2 + 0x20) = uVar16;
              *(ushort *)((int)puVar4 + iVar2 + 0x22) = uVar15;
              uVar17 = uVar17 - 1;
              uVar1 = uVar17;
            }
          }
          iVar2 = (uint)bVar8 - (uVar7 & 0xff);
          if ((uVar7 & 0xff) < (uint)bVar8) {
            do {
              uVar17 = uVar7 & 0xff;
              uVar7 = uVar7 + 1;
              *(ushort *)((int)puVar4 + uVar17 * 2 + 0x14) = local_58[uVar17];
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
        *(ushort *)((int)puVar4 + 0x12) = uVar13;
      }
      FUN_80255a34();
      return;
    }
    iVar5 = (**(code **)(*piVar9 + 0x6c))(piVar9,bVar12);
    iVar2 = *(int *)(iVar14 + 0x10);
    for (uVar15 = 0; uVar15 < *(ushort *)(iVar14 + 0xe); uVar15 = uVar15 + 1) {
      iVar6 = iVar14 + *(int *)(iVar14 + iVar2 + (uint)uVar15 * 4);
      if ((*(char *)(iVar6 + 0x15) == '\x01') &&
         (uVar7 = FUN_802ef36c(iVar6,iVar5 + 0x44), uVar7 != 0)) goto LAB_802eeb58;
    }
    uVar15 = 0xffff;
LAB_802eeb58:
    local_58[bVar12] = uVar15;
    if (uVar15 != 0xffff) {
      uVar13 = uVar13 + 1;
    }
    bVar12 = bVar12 + 1;
  } while( true );
}



// ===== 802eec88 FUN_802eec88 =====

void FUN_802eec88(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  byte bVar6;
  int iVar5;
  byte bVar8;
  int *piVar7;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  piVar4 = (int *)(**(code **)(*(int *)uVar12 + 0x10))((int *)uVar12);
  (**(code **)(*piVar4 + 0x10))
            (piVar4,*(undefined4 *)(iVar3 + 4),param_4,*(undefined2 *)(iVar3 + 0x12));
  sVar1 = *(short *)(iVar3 + 0x10);
  piVar10 = (int *)0x0;
  if (sVar1 != -1) {
    piVar10 = (int *)piVar4[6];
    uVar11 = (uint)((int)(piVar10 + (uint)*(ushort *)(piVar4 + 7) * 4) + (0xf - (int)piVar10)) >> 4;
    if (piVar10 < piVar10 + (uint)*(ushort *)(piVar4 + 7) * 4) {
      do {
        if (piVar10[2] == 0) goto LAB_802eed30;
        piVar10 = piVar10 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    piVar10 = (int *)0x0;
LAB_802eed30:
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10[2] = (int)piVar4;
      *(short *)(piVar10 + 3) = sVar1;
      *(undefined1 *)((int)piVar10 + 0xe) = 1;
      FUN_802e4dd8((int)param_3,piVar10);
      piVar10 = piVar10 + 4;
    }
  }
  bVar6 = (**(code **)(*param_3 + 100))(param_3);
  bVar8 = *(byte *)(iVar3 + 0x26);
  if (bVar6 < *(byte *)(iVar3 + 0x26)) {
    bVar8 = bVar6;
  }
  bVar6 = 0;
  do {
    if (bVar8 <= bVar6) {
      FUN_80255a4c();
      return;
    }
    iVar9 = iVar3 + (uint)bVar6 * 2;
    if (*(short *)(iVar9 + 0x14) != -1) {
      iVar5 = (**(code **)(*param_3 + 0x6c))(param_3,bVar6);
      uVar2 = *(undefined2 *)(iVar9 + 0x14);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)piVar4[6];
      }
      piVar7 = (int *)(piVar4[6] + (uint)*(ushort *)(piVar4 + 7) * 0x10);
      uVar11 = (uint)((int)piVar7 + (0xf - (int)piVar10)) >> 4;
      if (piVar10 < piVar7) {
        do {
          if (piVar10[2] == 0) goto LAB_802eee18;
          piVar10 = piVar10 + 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      piVar10 = (int *)0x0;
LAB_802eee18:
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10[2] = (int)piVar4;
        *(undefined2 *)(piVar10 + 3) = uVar2;
        *(undefined1 *)((int)piVar10 + 0xe) = 1;
        FUN_802ed65c(iVar5,piVar10);
        piVar10 = piVar10 + 4;
      }
    }
    bVar6 = bVar6 + 1;
  } while( true );
}



// ===== 802eeedc FUN_802eeedc =====

void FUN_802eeedc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  piVar2 = (int *)piVar1[1];
  while (piVar3 = piVar2, piVar3 != piVar1 + 1) {
    piVar2 = (int *)*piVar3;
    if (((int)uVar4 == 0) || (piVar3[2] == (int)uVar4)) {
      local_28[0] = piVar3;
      FUN_802deab0(piVar1,local_28);
      piVar3[2] = 0;
      *(undefined2 *)(piVar3 + 3) = 0;
      *(undefined1 *)((int)piVar3 + 0xe) = 0;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802eef60 FUN_802eef60 =====

int FUN_802eef60(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802eefa0 FUN_802eefa0 =====

void FUN_802eefa0(undefined4 *param_1)

{
  *param_1 = &DAT_8039d038;
  return;
}



// ===== 802eefb8 FUN_802eefb8 =====

int FUN_802eefb8(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  int local_34;
  int local_30;
  char *local_2c;
  int aiStack_28 [7];
  
  iVar2 = -1;
  FUN_802761b0(param_1,&DAT_80570f28,aiStack_28);
  do {
    while( true ) {
      iVar1 = FUN_8027622c(aiStack_28,&iStack_38);
      if (iVar1 == 0) goto LAB_802ef05c;
      if (local_30 == 0) break;
      FUN_80276158(param_1,local_2c);
      iVar2 = FUN_802eefb8(param_1,param_2);
      FUN_80276158(param_1,&DAT_80570f2c);
      if (iVar2 != -1) goto LAB_802ef05c;
    }
    iVar1 = FUN_8025ecd8(param_2,local_2c);
  } while (iVar1 != 0);
  iVar2 = local_34;
LAB_802ef05c:
  FUN_802762e4();
  return iVar2;
}



// ===== 802ef084 FUN_802ef084 =====

void FUN_802ef084(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  char local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  int aiStack_30 [12];
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = 0xffffffff;
  uVar2 = FUN_80275d08(iVar1,(char *)uVar6);
  if ((uVar2 != 0xffffffff) && (iVar3 = FUN_80276158(iVar1,(char *)uVar6), iVar3 != 0)) {
    if (param_3 == 0) {
      uVar5 = FUN_802eefb8(iVar1,param_4);
    }
    else {
      local_38 = (char)((uint)param_3 >> 0x18);
      local_37 = (undefined1)((uint)param_3 >> 0x10);
      local_36 = (undefined1)((uint)param_3 >> 8);
      local_35 = (undefined1)param_3;
      local_34 = 0;
      uVar2 = FUN_80275d08(iVar1,&local_38);
      if ((uVar2 != 0xffffffff) && (iVar3 = FUN_80276158(iVar1,&local_38), iVar3 != 0)) {
        uVar5 = FUN_80275d08(iVar1,param_4);
        FUN_80276158(iVar1,&DAT_80570f2c);
      }
    }
    FUN_80276158(iVar1,&DAT_80570f2c);
  }
  if (uVar5 != 0xffffffff) {
    FUN_80275cb8(iVar1,uVar5,aiStack_30);
    FUN_80276134(aiStack_30);
    if (param_5 != (undefined4 *)0x0) {
      uVar4 = FUN_80276148((int)aiStack_30);
      *param_5 = uVar4;
    }
    FUN_80276150();
  }
  FUN_80255a54();
  return;
}



// ===== 802ef1c4 FUN_802ef1c4 =====

undefined4 * FUN_802ef1c4(undefined4 *param_1)

{
  FUN_802eefa0(param_1);
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &DAT_8039d050;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 10;
  param_1[0xb] = param_1 + 10;
  return param_1;
}



// ===== 802ef220 FUN_802ef220 =====

bool FUN_802ef220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_80275974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (int *)(param_9 + 4),param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    *(int **)(param_9 + 0x20) = param_10;
    FUN_8025bdf4(param_9 + 0x30,param_11,0x7f);
    *(undefined1 *)(param_9 + 0xaf) = 0;
  }
  return iVar1 != 0;
}



// ===== 802ef29c FUN_802ef29c =====

undefined4 FUN_802ef29c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return uVar1;
}



// ===== 802ef2d0 FUN_802ef2d0 =====

undefined4 FUN_802ef2d0(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x28)) {
      return 0;
    }
    iVar1 = FUN_8025beb0(param_2,puVar2 + 2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2[0x22];
}



// ===== 802ef340 FUN_802ef340 =====

uint FUN_802ef340(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025bfcc(param_1,param_2,0x10);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 802ef36c FUN_802ef36c =====

uint FUN_802ef36c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025bfcc(param_1,param_2,0x14);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 802ef398 FUN_802ef398 =====

undefined4 FUN_802ef398(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 == *param_1) && (*(short *)(param_1 + 1) == -0x101)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 802ef3c0 FUN_802ef3c0 =====

void FUN_802ef3c0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 802ef3d4 FUN_802ef3d4 =====

void FUN_802ef3d4(undefined1 *param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_8026d4a0(DAT_80571d40);
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}



// ===== 802ef424 FUN_802ef424 =====

void FUN_802ef424(byte *param_1,uint param_2)

{
  int iVar1;
  
  if (*param_1 < param_2) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_8026d4a0(DAT_80571d40);
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = 0;
      param_1[1] = 0;
    }
    iVar1 = FUN_8026d490(DAT_80571d40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      *param_1 = (byte)param_2;
    }
  }
  return;
}



// ===== 802ef4b8 FUN_802ef4b8 =====

void FUN_802ef4b8(byte *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*param_1 < param_2) {
    return;
  }
  if (DAT_80571d68 == '\0') {
    DAT_80548140 = FLOAT_80577510;
    DAT_80548144 = FLOAT_80577510;
    DAT_80548148 = FLOAT_80577514;
    DAT_8054814c = FLOAT_80577510;
    DAT_80548150 = FLOAT_80577510;
    DAT_80548154 = FLOAT_80577514;
    DAT_80548158 = FLOAT_80577514;
    DAT_8054815c = FLOAT_80577514;
    DAT_80571d68 = '\x01';
  }
  fVar8 = DAT_8054815c;
  fVar7 = DAT_80548158;
  fVar6 = DAT_80548154;
  fVar5 = DAT_80548150;
  fVar4 = DAT_8054814c;
  fVar3 = DAT_80548148;
  fVar2 = DAT_80548144;
  fVar1 = DAT_80548140;
  uVar12 = (uint)param_1[1];
  iVar9 = param_2 - uVar12;
  iVar11 = uVar12 << 5;
  if ((int)uVar12 < (int)param_2) {
    do {
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar11 + iVar10) = fVar1;
      *(float *)(iVar10 + iVar11 + 4) = fVar2;
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar10 + iVar11 + 8) = fVar3;
      *(float *)(iVar10 + iVar11 + 0xc) = fVar4;
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar10 + iVar11 + 0x10) = fVar5;
      *(float *)(iVar10 + iVar11 + 0x14) = fVar6;
      iVar10 = *(int *)(param_1 + 4) + iVar11;
      iVar11 = iVar11 + 0x20;
      *(float *)(iVar10 + 0x18) = fVar7;
      *(float *)(iVar10 + 0x1c) = fVar8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  param_1[1] = (byte)param_2;
  return;
}



// ===== 802ef5a4 FUN_802ef5a4 =====

void FUN_802ef5a4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  param_3[3] = puVar1[3];
  param_3[4] = puVar1[4];
  param_3[5] = puVar1[5];
  param_3[6] = puVar1[6];
  param_3[7] = puVar1[7];
  return;
}



// ===== 802ef5f0 FUN_802ef5f0 =====

void FUN_802ef5f0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar6 = param_2 * 0x20;
  uVar1 = param_3[1];
  *(undefined4 *)(iVar6 + iVar5) = *param_3;
  uVar2 = param_3[2];
  *(undefined4 *)(iVar5 + iVar6 + 4) = uVar1;
  uVar1 = param_3[3];
  uVar3 = param_3[4];
  iVar5 = *(int *)(param_1 + 4) + iVar6;
  uVar4 = param_3[5];
  *(undefined4 *)(iVar5 + 8) = uVar2;
  uVar2 = param_3[6];
  *(undefined4 *)(iVar5 + 0xc) = uVar1;
  uVar1 = param_3[7];
  iVar5 = *(int *)(param_1 + 4) + iVar6;
  *(undefined4 *)(iVar5 + 0x10) = uVar3;
  *(undefined4 *)(iVar5 + 0x14) = uVar4;
  iVar6 = *(int *)(param_1 + 4) + iVar6;
  *(undefined4 *)(iVar6 + 0x18) = uVar2;
  *(undefined4 *)(iVar6 + 0x1c) = uVar1;
  return;
}



// ===== 802ef658 FUN_802ef658 =====

void FUN_802ef658(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (*(byte *)(param_1 + 1) < param_3) {
    uVar5 = param_3;
  }
  *(char *)(param_1 + 1) = (char)uVar5;
  iVar7 = 0;
  if ((int)param_3 < 1) {
    return;
  }
  do {
    iVar6 = *(int *)(param_1 + 4);
    uVar1 = param_2[1];
    *(undefined4 *)(iVar7 + iVar6) = *param_2;
    uVar2 = param_2[2];
    *(undefined4 *)(iVar6 + iVar7 + 4) = uVar1;
    uVar1 = param_2[3];
    uVar3 = param_2[4];
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    uVar4 = param_2[5];
    *(undefined4 *)(iVar6 + 8) = uVar2;
    uVar2 = param_2[6];
    *(undefined4 *)(iVar6 + 0xc) = uVar1;
    uVar1 = param_2[7];
    param_2 = param_2 + 8;
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    *(undefined4 *)(iVar6 + 0x14) = uVar4;
    iVar6 = *(int *)(param_1 + 4) + iVar7;
    iVar7 = iVar7 + 0x20;
    *(undefined4 *)(iVar6 + 0x18) = uVar2;
    *(undefined4 *)(iVar6 + 0x1c) = uVar1;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}



// ===== 802ef6ec FUN_802ef6ec =====

undefined4 FUN_802ef6ec(int *param_1,int param_2)

{
  if (param_2 != 0xff) {
    return 1;
  }
  if ((param_1 == (int *)0x0) ||
     ((((*param_1 == -1 && (param_1[1] == -1)) && (param_1[2] == -1)) && (param_1[3] == -1)))) {
    return 0;
  }
  return 1;
}



// ===== 802ef754 FUN_802ef754 =====

void FUN_802ef754(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  if (param_3 == 0xff) {
    return;
  }
  iVar4 = (int)((uint)(byte)param_2[3] * param_3) / 0xff +
          ((int)((uint)(byte)param_2[3] * param_3) >> 0x1f);
  param_1[3] = (char)iVar4 - (char)(iVar4 >> 0x1f);
  return;
}



// ===== 802ef7a8 FUN_802ef7a8 =====

void FUN_802ef7a8(int param_1,int param_2)

{
  int iVar1;
  
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (param_1 != 0) {
    FUN_8024f27c(0xb,1);
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_8024f27c(iVar1 + 0xd,1);
  }
  FUN_8024f8a4(0,9,0,4,0);
  if (param_1 != 0) {
    FUN_8024f8a4(0,0xb,1,5,0);
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_8024f8a4(0,iVar1 + 0xd,1,4,0);
  }
  return;
}



// ===== 802ef88c FUN_802ef88c =====

void FUN_802ef88c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  pfVar6 = (float *)((ulonglong)uVar11 >> 0x20);
  pfVar7 = (float *)uVar11;
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = *pfVar6;
  DAT_cc008000 = pfVar6[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = *param_5;
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = *puVar8;
          DAT_cc008000 = puVar8[1];
          DAT_cc008000 = puVar8[8];
          DAT_cc008000 = puVar8[9];
          DAT_cc008000 = puVar8[0x10];
          DAT_cc008000 = puVar8[0x11];
          DAT_cc008000 = puVar8[0x18];
          DAT_cc008000 = puVar8[0x19];
          DAT_cc008000 = puVar8[0x20];
          DAT_cc008000 = puVar8[0x21];
          DAT_cc008000 = puVar8[0x28];
          DAT_cc008000 = puVar8[0x29];
          DAT_cc008000 = puVar8[0x30];
          puVar1 = puVar8 + 0x38;
          DAT_cc008000 = puVar8[0x31];
          puVar2 = puVar8 + 0x39;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        uVar3 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = uVar3;
        DAT_cc008000 = *puVar1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6 + *pfVar7;
  DAT_cc008000 = pfVar6[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[1];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[2];
          DAT_cc008000 = puVar8[3];
          DAT_cc008000 = puVar8[10];
          DAT_cc008000 = puVar8[0xb];
          DAT_cc008000 = puVar8[0x12];
          DAT_cc008000 = puVar8[0x13];
          DAT_cc008000 = puVar8[0x1a];
          DAT_cc008000 = puVar8[0x1b];
          DAT_cc008000 = puVar8[0x22];
          DAT_cc008000 = puVar8[0x23];
          DAT_cc008000 = puVar8[0x2a];
          DAT_cc008000 = puVar8[0x2b];
          DAT_cc008000 = puVar8[0x32];
          puVar1 = puVar8 + 0x3a;
          DAT_cc008000 = puVar8[0x33];
          puVar2 = puVar8 + 0x3b;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 2;
        puVar2 = puVar8 + 3;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6 + *pfVar7;
  DAT_cc008000 = pfVar6[1] - pfVar7[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[3];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[6];
          DAT_cc008000 = puVar8[7];
          DAT_cc008000 = puVar8[0xe];
          DAT_cc008000 = puVar8[0xf];
          DAT_cc008000 = puVar8[0x16];
          DAT_cc008000 = puVar8[0x17];
          DAT_cc008000 = puVar8[0x1e];
          DAT_cc008000 = puVar8[0x1f];
          DAT_cc008000 = puVar8[0x26];
          DAT_cc008000 = puVar8[0x27];
          DAT_cc008000 = puVar8[0x2e];
          DAT_cc008000 = puVar8[0x2f];
          DAT_cc008000 = puVar8[0x36];
          puVar1 = puVar8 + 0x3e;
          DAT_cc008000 = puVar8[0x37];
          puVar2 = puVar8 + 0x3f;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 6;
        puVar2 = puVar8 + 7;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6;
  DAT_cc008000 = pfVar6[1] - pfVar7[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[2];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[4];
          DAT_cc008000 = puVar8[5];
          DAT_cc008000 = puVar8[0xc];
          DAT_cc008000 = puVar8[0xd];
          DAT_cc008000 = puVar8[0x14];
          DAT_cc008000 = puVar8[0x15];
          DAT_cc008000 = puVar8[0x1c];
          DAT_cc008000 = puVar8[0x1d];
          DAT_cc008000 = puVar8[0x24];
          DAT_cc008000 = puVar8[0x25];
          DAT_cc008000 = puVar8[0x2c];
          DAT_cc008000 = puVar8[0x2d];
          DAT_cc008000 = puVar8[0x34];
          puVar1 = puVar8 + 0x3c;
          DAT_cc008000 = puVar8[0x35];
          puVar2 = puVar8 + 0x3d;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 4;
        puVar2 = puVar8 + 5;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802efdec FUN_802efdec =====

void FUN_802efdec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined1 *param_5,int param_6)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = FUN_802559fc();
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  if (param_5 != (undefined1 *)0x0) {
    puVar1 = &local_40;
    iVar3 = 0;
    puVar2 = param_5;
    do {
      local_48 = *puVar2;
      local_47 = puVar2[1];
      local_46 = puVar2[2];
      local_45 = puVar2[3];
      FUN_802ef754(&local_44,&local_48,param_6);
      iVar3 = iVar3 + 1;
      *(undefined1 *)puVar1 = local_44;
      puVar2 = puVar2 + 4;
      *(undefined1 *)((int)puVar1 + 1) = local_43;
      *(undefined1 *)((int)puVar1 + 2) = local_42;
      *(undefined1 *)((int)puVar1 + 3) = local_41;
      puVar1 = puVar1 + 1;
    } while (iVar3 < 4);
  }
  FUN_802ef88c((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_3,param_4,
               (undefined4 *)((uint)&local_40 & (int)(-(int)param_5 | (uint)param_5) >> 0x1f));
  FUN_80255a48();
  return;
}



// ===== 802efee4 FUN_802efee4 =====

void FUN_802efee4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x10); puVar2 != (undefined4 *)(iVar1 + 0x10);
      puVar2 = (undefined4 *)*puVar2) {
    (**(code **)(*(int *)puVar2[2] + 0x44))((int *)puVar2[2],(int)uVar3,param_3,param_4);
  }
  FUN_80255a58();
  return;
}



// ===== 802eff54 FUN_802eff54 =====

double FUN_802eff54(double param_1)

{
  double dVar1;
  
  dVar1 = 1.0 / SQRT(param_1);
  return (double)(-(float)((double)(float)(dVar1 * dVar1) * param_1 - (double)FLOAT_8057751c) *
                 (float)(dVar1 * (double)FLOAT_80577518));
}



// ===== 802eff78 FUN_802eff78 =====

/* WARNING: Removing unreachable block (ram,0x802effa0) */
/* WARNING: Removing unreachable block (ram,0x802eff94) */

double FUN_802eff78(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)FLOAT_80577520 < dVar2;
      dVar2 = (double)(float)(dVar2 - (double)FLOAT_80577520)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  dVar2 = (double)(*(float *)(&DAT_80348b78 + iVar1) +
                  (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                          0x3ff0000000000000)) * *(float *)(&DAT_80348b80 + iVar1));
  if (param_1 < (double)FLOAT_80577524) {
    dVar2 = -dVar2;
  }
  return dVar2;
}



// ===== 802effe0 FUN_802effe0 =====

/* WARNING: Removing unreachable block (ram,0x802f0008) */
/* WARNING: Removing unreachable block (ram,0x802efffc) */

double FUN_802effe0(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)FLOAT_80577520 < dVar2;
      dVar2 = (double)(float)(dVar2 - (double)FLOAT_80577520)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  return (double)(*(float *)(&DAT_80348b7c + iVar1) +
                 (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                         0x3ff0000000000000)) * *(float *)(&DAT_80348b84 + iVar1));
}



// ===== 802f0038 FUN_802f0038 =====

/* WARNING: Removing unreachable block (ram,0x802f009c) */
/* WARNING: Removing unreachable block (ram,0x802f0090) */
/* WARNING: Removing unreachable block (ram,0x802f0084) */
/* WARNING: Removing unreachable block (ram,0x802f0078) */
/* WARNING: Removing unreachable block (ram,0x802f0074) */
/* WARNING: Removing unreachable block (ram,0x802f0060) */
/* WARNING: Removing unreachable block (ram,0x802f0048) */

void FUN_802f0038(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = ABS(param_1);
  dVar5 = (double)FLOAT_80577520;
  *(short *)param_2 = (short)(dVar4 * 1.0);
  if (dVar5 < dVar4) {
    do {
      dVar4 = (double)(float)(dVar4 - dVar5);
    } while (dVar5 < dVar4);
    *(short *)param_2 = (short)(dVar4 * 1.0);
  }
  iVar3 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar1 = (float)(dVar4 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar2 = *(float *)(&DAT_80348b80 + iVar3) * fVar1 + *(float *)(&DAT_80348b78 + iVar3);
  *param_3 = *(float *)(&DAT_80348b84 + iVar3) * fVar1 + *(float *)(&DAT_80348b7c + iVar3);
  if (param_1 < (double)(float)(dVar5 - dVar5)) {
    fVar2 = -fVar2;
  }
  *param_2 = fVar2;
  return;
}



// ===== 802f00a4 FUN_802f00a4 =====

/* WARNING: Removing unreachable block (ram,0x802f00bc) */
/* WARNING: Removing unreachable block (ram,0x802f00b8) */
/* WARNING: Removing unreachable block (ram,0x802f00b4) */
/* WARNING: Removing unreachable block (ram,0x802f00b0) */
/* WARNING: Removing unreachable block (ram,0x802f00ac) */
/* WARNING: Removing unreachable block (ram,0x802f00a8) */

void FUN_802f00a4(float *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80577528;
  *param_1 = FLOAT_80577528;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  param_1[4] = fVar1;
  param_1[5] = fVar1;
  param_1[6] = fVar1;
  param_1[7] = fVar1;
  param_1[8] = fVar1;
  param_1[9] = fVar1;
  param_1[10] = fVar1;
  param_1[0xb] = fVar1;
  return;
}



// ===== 802f00c4 FUN_802f00c4 =====

/* WARNING: Removing unreachable block (ram,0x802f0110) */
/* WARNING: Removing unreachable block (ram,0x802f010c) */
/* WARNING: Removing unreachable block (ram,0x802f0108) */
/* WARNING: Removing unreachable block (ram,0x802f0104) */
/* WARNING: Removing unreachable block (ram,0x802f0100) */
/* WARNING: Removing unreachable block (ram,0x802f00f4) */
/* WARNING: Removing unreachable block (ram,0x802f00ec) */
/* WARNING: Removing unreachable block (ram,0x802f00e8) */
/* WARNING: Removing unreachable block (ram,0x802f00e4) */
/* WARNING: Removing unreachable block (ram,0x802f00dc) */
/* WARNING: Removing unreachable block (ram,0x802f00d0) */
/* WARNING: Removing unreachable block (ram,0x802f00cc) */
/* WARNING: Removing unreachable block (ram,0x802f00c8) */
/* WARNING: Removing unreachable block (ram,0x802f00c4) */

void FUN_802f00c4(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_2[1];
  fVar2 = param_2[4];
  fVar10 = param_2[5];
  fVar3 = param_2[8];
  fVar11 = param_2[9];
  fVar4 = param_3[2];
  fVar5 = param_2[2];
  fVar12 = param_2[3];
  fVar6 = param_2[6];
  fVar13 = param_2[7];
  fVar7 = param_2[10];
  fVar14 = param_2[0xb];
  *param_1 = *param_2 * fVar1;
  param_1[1] = fVar9 * fVar8;
  param_1[4] = fVar2 * fVar1;
  param_1[5] = fVar10 * fVar8;
  param_1[2] = fVar5 * fVar4;
  param_1[3] = fVar12 * 1.0;
  param_1[6] = fVar6 * fVar4;
  param_1[7] = fVar13 * 1.0;
  param_1[8] = fVar3 * fVar1;
  param_1[9] = fVar11 * fVar8;
  param_1[10] = fVar7 * fVar4;
  param_1[0xb] = fVar14 * 1.0;
  return;
}



// ===== 802f0118 FUN_802f0118 =====

/* WARNING: Removing unreachable block (ram,0x802f017c) */
/* WARNING: Removing unreachable block (ram,0x802f0178) */
/* WARNING: Removing unreachable block (ram,0x802f0174) */
/* WARNING: Removing unreachable block (ram,0x802f0170) */
/* WARNING: Removing unreachable block (ram,0x802f0168) */
/* WARNING: Removing unreachable block (ram,0x802f0164) */
/* WARNING: Removing unreachable block (ram,0x802f0158) */
/* WARNING: Removing unreachable block (ram,0x802f0150) */
/* WARNING: Removing unreachable block (ram,0x802f0144) */
/* WARNING: Removing unreachable block (ram,0x802f0140) */
/* WARNING: Removing unreachable block (ram,0x802f0138) */
/* WARNING: Removing unreachable block (ram,0x802f0130) */
/* WARNING: Removing unreachable block (ram,0x802f012c) */
/* WARNING: Removing unreachable block (ram,0x802f0124) */
/* WARNING: Removing unreachable block (ram,0x802f0120) */
/* WARNING: Removing unreachable block (ram,0x802f011c) */
/* WARNING: Removing unreachable block (ram,0x802f0118) */

void FUN_802f0118(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar1 = *param_2;
  fVar9 = param_2[1];
  fVar2 = *param_3;
  fVar10 = param_3[1];
  fVar3 = param_2[2];
  fVar11 = param_2[3];
  fVar4 = param_2[4];
  fVar12 = param_2[5];
  fVar5 = param_3[2];
  fVar6 = param_2[6];
  fVar13 = param_2[7];
  fVar7 = param_2[8];
  fVar14 = param_2[9];
  fVar8 = param_2[10];
  fVar15 = param_2[0xb];
  param_1[2] = fVar3;
  param_1[3] = fVar11;
  param_1[6] = fVar6;
  param_1[7] = fVar13;
  param_1[3] = fVar3 * fVar5 + fVar1 * fVar2 + fVar11 * 1.0 + fVar9 * fVar10;
  param_1[10] = fVar8;
  param_1[0xb] = fVar15;
  param_1[7] = fVar6 * fVar5 + fVar4 * fVar2 + fVar13 * 1.0 + fVar12 * fVar10;
  *param_1 = fVar1;
  param_1[1] = fVar9;
  param_1[4] = fVar4;
  param_1[5] = fVar12;
  param_1[8] = fVar7;
  param_1[9] = fVar14;
  param_1[0xb] = fVar8 * fVar5 + fVar7 * fVar2 + fVar15 * 1.0 + fVar14 * fVar10;
  return;
}



// ===== 802f0184 FUN_802f0184 =====

float * FUN_802f0184(double param_1,float *param_2,float *param_3)

{
  FUN_80233c08((double)(float)((double)FLOAT_8057752c * param_1),param_2,param_3);
  return param_2;
}



// ===== 802f01bc FUN_802f01bc =====

/* WARNING: Removing unreachable block (ram,0x802f0310) */
/* WARNING: Removing unreachable block (ram,0x802f0308) */
/* WARNING: Removing unreachable block (ram,0x802f02fc) */
/* WARNING: Removing unreachable block (ram,0x802f02f4) */
/* WARNING: Removing unreachable block (ram,0x802f02ec) */
/* WARNING: Removing unreachable block (ram,0x802f02d8) */
/* WARNING: Removing unreachable block (ram,0x802f02d0) */
/* WARNING: Removing unreachable block (ram,0x802f0294) */
/* WARNING: Removing unreachable block (ram,0x802f0290) */
/* WARNING: Removing unreachable block (ram,0x802f027c) */
/* WARNING: Removing unreachable block (ram,0x802f0264) */
/* WARNING: Removing unreachable block (ram,0x802f0260) */
/* WARNING: Removing unreachable block (ram,0x802f0250) */
/* WARNING: Removing unreachable block (ram,0x802f0248) */
/* WARNING: Removing unreachable block (ram,0x802f0238) */
/* WARNING: Removing unreachable block (ram,0x802f0218) */
/* WARNING: Removing unreachable block (ram,0x802f0214) */
/* WARNING: Removing unreachable block (ram,0x802f01cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f01bc(double param_1,double param_2,double param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar3 = (double)_DAT_80577530;
  dVar8 = ABS(param_2);
  for (dVar6 = ABS(param_1); dVar3 < dVar6; dVar6 = dVar6 + -dVar3) {
  }
  if (dVar3 < dVar8) {
    dVar6 = dVar8;
    do {
      dVar6 = dVar6 + -dVar3;
    } while (dVar3 < dVar6);
    dVar6 = dVar8;
  }
  for (dVar7 = ABS(param_3); dVar3 < dVar7; dVar7 = (double)(float)(dVar7 - dVar3)) {
  }
  iVar1 = ((ushort)(short)(dVar6 * 1.0) & 0xff) * 0x10;
  dVar6 = dVar6 - (double)((longlong)(double)(short)(dVar6 * 1.0) * 0x3ff0000000000000);
  dVar9 = dVar8 - (double)((longlong)(double)(short)(dVar8 * 1.0) * 0x3ff0000000000000);
  iVar2 = ((ushort)(short)(dVar8 * 1.0) & 0xff) * 0x10;
  dVar8 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar6 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_1 < dVar3 - dVar3) {
    dVar8 = -dVar8;
  }
  dVar4 = (double)*(float *)(&DAT_80348b80 + iVar2) * dVar9 +
          (double)*(float *)(&DAT_80348b78 + iVar2);
  dVar9 = (double)*(float *)(&DAT_80348b84 + iVar2) * dVar9 +
          (double)*(float *)(&DAT_80348b7c + iVar2);
  iVar1 = ((ushort)(short)(dVar7 * 1.0) & 0xff) * 0x10;
  dVar7 = (double)(float)(dVar7 - (double)((longlong)(double)(short)(dVar7 * 1.0) *
                                          0x3ff0000000000000));
  if (param_2 < dVar3 - dVar3) {
    dVar4 = -dVar4;
  }
  dVar5 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar7 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar7 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar7 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_3 < dVar3 - dVar3) {
    dVar5 = -dVar5;
  }
  dVar3 = dVar8 - dVar8;
  param_4[0xb] = (float)dVar3;
  *param_4 = (float)(dVar7 * dVar9);
  param_4[1] = (float)(dVar8 * dVar7 * dVar4 + -dVar6 * dVar5);
  param_4[2] = (float)(dVar6 * dVar7 * dVar4 + dVar8 * dVar5);
  param_4[3] = (float)dVar3;
  param_4[4] = (float)(dVar5 * dVar9);
  param_4[5] = (float)(dVar8 * dVar5 * dVar4 + -(-dVar6 * dVar7));
  param_4[6] = (float)(dVar6 * dVar5 * dVar4 + -(dVar8 * dVar7));
  param_4[7] = (float)dVar3;
  param_4[8] = (float)dVar3;
  param_4[9] = (float)(dVar8 * dVar9);
  param_4[10] = (float)(dVar6 * dVar9);
  return;
}



// ===== 802f031c FUN_802f031c =====

void FUN_802f031c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_3;
  fVar2 = param_2[4];
  fVar3 = param_2[8];
  fVar4 = param_3[1];
  fVar5 = param_2[9];
  fVar6 = param_2[5];
  fVar7 = param_3[2];
  fVar8 = param_2[6];
  fVar9 = param_2[10];
  *param_1 = param_2[2] * fVar7 + *param_2 * fVar1 + param_2[1] * fVar4;
  param_1[1] = fVar8 * fVar7 + fVar2 * fVar1 + fVar6 * fVar4;
  param_1[2] = fVar9 * fVar7 + fVar3 * fVar1 + fVar5 * fVar4;
  return;
}



// ===== 802f03ac FUN_802f03ac =====

undefined4 * FUN_802f03ac(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  fVar4 = FLOAT_80577538;
  pfVar6 = (float *)(param_1 + 0x19);
  pfVar5 = (float *)(param_1 + 0x21);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1 + 3;
  param_1[4] = param_1 + 3;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  param_1[7] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = fVar4;
  param_1[0xc] = fVar4;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = fVar4;
  param_1[0x10] = fVar4;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar4;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  fVar4 = FLOAT_80577538;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x19);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x19 <= pfVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0x83 - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 1) {
          do {
            *pfVar6 = fVar4;
            pfVar6[1] = fVar4;
            pfVar6[2] = 0.0;
            pfVar6[3] = 0.0;
            pfVar6[4] = fVar4;
            pfVar6[5] = fVar4;
            pfVar6[6] = 0.0;
            pfVar6[7] = 0.0;
            pfVar6[8] = fVar4;
            pfVar6[9] = fVar4;
            pfVar6[10] = 0.0;
            pfVar6[0xb] = 0.0;
            pfVar6[0xc] = fVar4;
            pfVar6[0xd] = fVar4;
            pfVar6[0xe] = 0.0;
            pfVar6[0xf] = 0.0;
            pfVar6[0x10] = fVar4;
            pfVar6[0x11] = fVar4;
            pfVar6[0x12] = 0.0;
            pfVar6[0x13] = 0.0;
            pfVar6[0x14] = fVar4;
            pfVar6[0x15] = fVar4;
            pfVar6[0x16] = 0.0;
            pfVar6[0x17] = 0.0;
            pfVar6[0x18] = fVar4;
            pfVar6[0x19] = fVar4;
            pfVar6[0x1a] = 0.0;
            pfVar6[0x1b] = 0.0;
            pfVar6[0x1c] = fVar4;
            pfVar6[0x1d] = fVar4;
            pfVar6[0x1e] = 0.0;
            pfVar6[0x1f] = 0.0;
            pfVar6 = pfVar6 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_80577538;
    uVar7 = (uint)((int)param_1 + (0x93 - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x21) {
      do {
        *pfVar6 = fVar4;
        pfVar6[1] = fVar4;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6 = pfVar6 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  fVar4 = FLOAT_80577538;
  pfVar6 = (float *)(param_1 + 0x25);
  pfVar5 = (float *)(param_1 + 0x2d);
  param_1[0x21] = FLOAT_80577538;
  param_1[0x22] = fVar4;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  fVar4 = FLOAT_80577538;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x25);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x25 <= pfVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0xb3 - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 0xd) {
          do {
            *pfVar6 = fVar4;
            pfVar6[1] = fVar4;
            pfVar6[2] = 0.0;
            pfVar6[3] = 0.0;
            pfVar6[4] = fVar4;
            pfVar6[5] = fVar4;
            pfVar6[6] = 0.0;
            pfVar6[7] = 0.0;
            pfVar6[8] = fVar4;
            pfVar6[9] = fVar4;
            pfVar6[10] = 0.0;
            pfVar6[0xb] = 0.0;
            pfVar6[0xc] = fVar4;
            pfVar6[0xd] = fVar4;
            pfVar6[0xe] = 0.0;
            pfVar6[0xf] = 0.0;
            pfVar6[0x10] = fVar4;
            pfVar6[0x11] = fVar4;
            pfVar6[0x12] = 0.0;
            pfVar6[0x13] = 0.0;
            pfVar6[0x14] = fVar4;
            pfVar6[0x15] = fVar4;
            pfVar6[0x16] = 0.0;
            pfVar6[0x17] = 0.0;
            pfVar6[0x18] = fVar4;
            pfVar6[0x19] = fVar4;
            pfVar6[0x1a] = 0.0;
            pfVar6[0x1b] = 0.0;
            pfVar6[0x1c] = fVar4;
            pfVar6[0x1d] = fVar4;
            pfVar6[0x1e] = 0.0;
            pfVar6[0x1f] = 0.0;
            pfVar6 = pfVar6 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_80577538;
    uVar7 = (uint)((int)param_1 + (0xc3 - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x2d) {
      do {
        *pfVar6 = fVar4;
        pfVar6[1] = fVar4;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6 = pfVar6 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_80255624((int)(param_1 + 0x2d),&LAB_802f0854,FUN_802f0874,0xc,3);
  fVar4 = FLOAT_8057753c;
  param_1[0xd] = 0;
  param_1[0xb] = fVar4;
  param_1[0xc] = fVar4;
  param_1[0xe] = 0;
  param_1[7] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xf] = fVar4;
  param_1[0x10] = fVar4;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar4;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar4;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3d] = 0;
  param_1[0x19] = fVar4;
  param_1[0x1a] = fVar4;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x25] = fVar4;
  param_1[0x26] = fVar4;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x3e] = 0;
  param_1[0x1d] = fVar4;
  param_1[0x1e] = fVar4;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x29] = fVar4;
  param_1[0x2a] = fVar4;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 0;
  return param_1;
}



// ===== 802f0874 FUN_802f0874 =====

int * FUN_802f0874(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f08cc FUN_802f08cc =====

undefined4 * FUN_802f08cc(void)

{
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  return &DAT_80548270;
}



// ===== 802f0930 FUN_802f0930 =====

int FUN_802f0930(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0xb4,FUN_802f0874,0xc,3);
    if ((int *)(param_1 + 8) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 8),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802f09a8 FUN_802f09a8 =====

void FUN_802f09a8(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_8000443c(-0x7fab7ea0,0,0x100);
    FUN_80227738(0x80548160,0x100);
    *(undefined **)(param_1 + 4) = &DAT_80548160;
    FUN_8022c2b0();
    FUN_80243f40((undefined4 *)(param_1 + 0xd8),(undefined4 *)(param_1 + 0xe4));
    FUN_80243f54((undefined4 *)(param_1 + 0xdc),(undefined4 *)(param_1 + 0xe8));
    FUN_80243f68((undefined4 *)(param_1 + 0xe0),(undefined4 *)(param_1 + 0xec));
    FUN_80243e14(0,0);
    FUN_80243e78(0,0);
    FUN_80243edc(0,0);
    uVar1 = FUN_802450d8(FUN_802f1098);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined1 *)(param_1 + 0x18) = 1;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f0a7c FUN_802f0a7c =====

double FUN_802f0a7c(int param_1)

{
  float fVar1;
  
  if ((int)*(uint *)(param_1 + 0x28) < (int)*(uint *)(param_1 + 0x24)) {
    fVar1 = *(float *)(param_1 + 0x1c) +
            ((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x28) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x1c))) /
            (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x24) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x20);
  }
  return (double)fVar1;
}



// ===== 802f0ae8 FUN_802f0ae8 =====

/* WARNING: Removing unreachable block (ram,0x802f0e98) */
/* WARNING: Removing unreachable block (ram,0x802f0e90) */
/* WARNING: Removing unreachable block (ram,0x802f0e88) */
/* WARNING: Removing unreachable block (ram,0x802f0e80) */
/* WARNING: Removing unreachable block (ram,0x802f0b10) */
/* WARNING: Removing unreachable block (ram,0x802f0b08) */
/* WARNING: Removing unreachable block (ram,0x802f0b00) */
/* WARNING: Removing unreachable block (ram,0x802f0af8) */

void FUN_802f0ae8(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar10 = (double)FLOAT_8057753c;
  dVar11 = (double)FLOAT_80577538;
  iVar6 = 0;
  dVar12 = (double)FLOAT_80577548;
  iVar7 = param_1;
  dVar13 = DOUBLE_80577540;
  do {
    bVar3 = false;
    if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
      if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
        *(int *)(iVar7 + 0x90) = *(int *)(iVar7 + 0x90) + 1;
      }
      bVar3 = true;
    }
    if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
      if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
        *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
      }
      if (*(int *)(iVar7 + 0x5c) <= *(int *)(iVar7 + 0x60)) {
        FUN_802f1550();
      }
      bVar3 = true;
    }
    if (bVar3) {
      if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
        fVar1 = *(float *)(iVar7 + 0x84) +
                ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x90)) ^ 0x80000000) - dVar13
                        ) * (*(float *)(iVar7 + 0x88) - *(float *)(iVar7 + 0x84))) /
                (float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x8c)) ^ 0x80000000) - dVar13)
        ;
      }
      else {
        fVar1 = *(float *)(iVar7 + 0x88);
      }
      dVar8 = (double)fVar1;
      if (dVar8 <= dVar10) {
        if (dVar8 < dVar11) {
          dVar8 = dVar11;
        }
      }
      else {
        dVar8 = dVar10;
      }
      if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
        fVar1 = *(float *)(iVar7 + 0x54) +
                ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x60)) ^ 0x80000000) - dVar13
                        ) * (*(float *)(iVar7 + 0x58) - *(float *)(iVar7 + 0x54))) /
                (float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x5c)) ^ 0x80000000) - dVar13)
        ;
      }
      else {
        fVar1 = *(float *)(iVar7 + 0x58);
      }
      dVar9 = (double)fVar1;
      if (dVar9 <= dVar10) {
        if (dVar9 < dVar11) {
          dVar9 = dVar11;
        }
      }
      else {
        dVar9 = dVar10;
      }
      uVar4 = (undefined2)
              (int)(dVar12 * (double)(float)((double)(float)((double)FLOAT_8057753c * dVar8) * dVar9
                                            ));
      if (iVar6 == 1) {
        FUN_802449f4(uVar4);
      }
      else if (iVar6 < 1) {
        if (-1 < iVar6) {
          FUN_802449ec(uVar4);
        }
      }
      else if (iVar6 < 3) {
        FUN_802449fc(uVar4);
      }
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar6 < 3);
  if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    puVar5 = FUN_8030de70();
    FUN_8030e48c((int)puVar5,8);
  }
  if ((*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44)) &&
     (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44))) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  if ((*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) &&
     (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34))) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) {
    fVar1 = *(float *)(param_1 + 0x2c) +
            ((float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x38)) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c))) /
            (float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x34)) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44)) {
    fVar2 = *(float *)(param_1 + 0x3c) +
            ((float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x48)) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x3c))) /
            (float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x44)) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x40);
  }
  fVar1 = fVar1 * fVar2;
  fVar2 = FLOAT_8057753c;
  if ((fVar1 <= FLOAT_8057753c) && (fVar2 = FLOAT_80577538, FLOAT_80577538 <= fVar1)) {
    fVar2 = fVar1;
  }
  FUN_802449d4((int)(FLOAT_80577548 * fVar2) & 0xffff);
  return;
}



// ===== 802f0ebc FUN_802f0ebc =====

undefined4 FUN_802f0ebc(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 802f0ec4 FUN_802f0ec4 =====

void FUN_802f0ec4(int param_1,int *param_2,int param_3)

{
  int local_18 [3];
  
  FUN_8022c2b0();
  param_2[2] = param_3;
  local_18[0] = param_1 + 0xc;
  FUN_802deba4((int *)(param_1 + 8),local_18,param_2);
  FUN_8022c2d8();
  return;
}



// ===== 802f0f30 FUN_802f0f30 =====

void FUN_802f0f30(int param_1,int *param_2)

{
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1 + 8),param_2);
  FUN_8022c2d8();
  return;
}



// ===== 802f0f88 FUN_802f0f88 =====

void FUN_802f0f88(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (*piVar1 != iVar3) {
    FUN_8022c2b0();
    *piVar1 = iVar3;
    if (iVar3 == 2) {
      FUN_802449b4(2);
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        FUN_802449b4(0);
      }
      else if (-1 < iVar3) {
        FUN_802449b4(1);
      }
    }
    else if (iVar3 < 4) {
      FUN_802449b4(0);
    }
    puVar2 = FUN_8030de70();
    FUN_8030e48c((int)puVar2,0x10);
    piVar5 = piVar1 + 0x2d;
    iVar4 = 0;
    do {
      for (piVar6 = (int *)piVar5[1]; piVar6 != piVar5 + 1; piVar6 = (int *)*piVar6) {
        (**(code **)(piVar6[-1] + 0x18))(piVar6 + -1);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar4 < 3);
    if (iVar3 == 2) {
      piVar1[0x3f] = 0;
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 802f1090 FUN_802f1090 =====

undefined4 FUN_802f1090(undefined4 *param_1)

{
  return *param_1;
}



// ===== 802f1098 FUN_802f1098 =====

void FUN_802f1098(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_80255a04();
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  puVar2 = DAT_8054827c;
  while( true ) {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    if ((undefined4 **)puVar2 == &DAT_8054827c) break;
    puVar1 = (undefined4 *)*puVar2;
    (*(code *)puVar2[2])();
    puVar2 = puVar1;
  }
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if (DAT_80548284 != (code *)0x0) {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    (*DAT_80548284)();
  }
  FUN_80255a50();
  return;
}



// ===== 802f11f0 FUN_802f11f0 =====

void FUN_802f11f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  uVar7 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  iVar4 = iVar5 * 0x10;
  iVar6 = iVar3 + iVar4;
  if (*(int *)(iVar6 + 0x60) < *(int *)(iVar6 + 0x5c)) {
    FUN_802f1550();
  }
  fVar2 = FLOAT_8057753c;
  if ((int)*(uint *)(iVar6 + 0x60) < (int)*(uint *)(iVar6 + 0x5c)) {
    uStack_2c = *(uint *)(iVar6 + 0x60) ^ 0x80000000;
    uStack_24 = *(uint *)(iVar6 + 0x5c) ^ 0x80000000;
    local_30 = 0x43300000;
    fVar1 = *(float *)(iVar3 + iVar4 + 0x54);
    local_28 = 0x43300000;
    fVar1 = fVar1 + ((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80577540) *
                    (*(float *)(iVar3 + iVar4 + 0x58) - fVar1)) /
                    (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(iVar3 + iVar4 + 0x58);
  }
  iVar4 = iVar3 + iVar4;
  *(float *)(iVar4 + 0x54) = fVar1;
  *(float *)(iVar4 + 0x58) = fVar2;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(undefined4 *)(iVar4 + 0x60) = 0;
  if (iVar5 == 1) {
    FUN_802449f4(0x8000);
  }
  else if (iVar5 < 1) {
    if (-1 < iVar5) {
      FUN_802449ec(0x8000);
    }
  }
  else if (iVar5 < 3) {
    FUN_802449fc(0x8000);
  }
  iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar4 != 0) {
    FUN_8022c2b0();
    iVar4 = iVar3 + iVar5 * 0xc;
    if (*(int *)(iVar4 + 0xb4) == 0) {
      if (iVar5 == 1) {
        FUN_80243e78(-0x7fd0e9b0,1);
      }
      else if (iVar5 < 1) {
        if (-1 < iVar5) {
          FUN_80243e14(-0x7fd0e9b0,iVar5);
        }
      }
      else if (iVar5 < 3) {
        FUN_80243edc(-0x7fd0e9b0,iVar5);
      }
      *(undefined1 *)(iVar3 + iVar5 + 0xf0) = 2;
    }
    local_38[0] = iVar4 + 0xb8;
    FUN_802deba4((int *)(iVar4 + 0xb4),local_38,param_3 + 1);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 802f13f4 FUN_802f13f4 =====

/* WARNING: Removing unreachable block (ram,0x802f1444) */

void FUN_802f13f4(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    FUN_802f1550();
    fVar1 = FLOAT_80577538;
    iVar3 = param_1 + param_2 * 0x10;
    if (*(int *)(iVar3 + 0x60) < *(int *)(iVar3 + 0x5c)) {
      iVar2 = param_1 + param_2 * 0x10;
      *(float *)(iVar2 + 0x54) =
           *(float *)(iVar3 + 0x54) +
           ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar3 + 0x60)) ^ 0x80000000) -
                   DOUBLE_80577540) * (*(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x54))) /
           (float)((double)(CONCAT44(0x43300000,*(int *)(iVar3 + 0x5c)) ^ 0x80000000) -
                  DOUBLE_80577540);
      *(float *)(iVar2 + 0x58) = fVar1;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
  }
  else {
    iVar3 = param_1 + param_2 * 0x10;
    if ((int)*(uint *)(iVar3 + 0x60) < (int)*(uint *)(iVar3 + 0x5c)) {
      fVar1 = *(float *)(iVar3 + 0x54) +
              ((float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0x60) ^ 0x80000000) -
                      DOUBLE_80577540) * (*(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x54))) /
              (float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0x5c) ^ 0x80000000) -
                     DOUBLE_80577540);
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x58);
    }
    iVar3 = param_1 + param_2 * 0x10;
    *(float *)(iVar3 + 0x54) = fVar1;
    *(float *)(iVar3 + 0x58) = FLOAT_80577538;
    *(int *)(iVar3 + 0x5c) = (param_3 + 2) / 3;
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  return;
}



// ===== 802f1550 FUN_802f1550 =====

void FUN_802f1550(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  FUN_8022c2b0();
  iVar3 = iVar1 + iVar2 * 0xc;
  if (*(int *)(iVar3 + 0xb4) == 0) {
    FUN_8022c2d8();
  }
  else {
    for (puVar4 = *(undefined4 **)(iVar3 + 0xb8); puVar4 != (undefined4 *)(iVar3 + 0xb8);
        puVar4 = (undefined4 *)*puVar4) {
      (**(code **)(puVar4[-1] + 0x10))(puVar4 + -1);
    }
    FUN_802deaf8((int *)(iVar3 + 0xb4));
    if (iVar2 == 1) {
      FUN_80243e78(0,0);
      *(undefined4 *)(iVar1 + 0xf8) = 0;
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        FUN_80243e14(0,0);
        *(undefined4 *)(iVar1 + 0xf4) = 0;
      }
    }
    else if (iVar2 < 3) {
      FUN_80243edc(0,0);
      *(undefined4 *)(iVar1 + 0xfc) = 0;
    }
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}



// ===== 802f1650 FUN_802f1650 =====

void FUN_802f1650(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int local_38 [14];
  
  uVar7 = FUN_802559fc();
  piVar3 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  iVar1 = FUN_802302b4();
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if (DAT_80548270 == 2) {
    iVar6 = 4;
    local_38[0] = *piVar3;
    local_38[1] = piVar3[1];
    local_38[2] = piVar3[2];
    local_38[3] = piVar3[3];
  }
  else {
    iVar6 = 3;
    local_38[0] = *piVar3;
    local_38[1] = piVar3[1];
    local_38[2] = piVar3[2];
  }
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if ((&DAT_80548360)[iVar2] == '\0') {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    iVar4 = iVar2 * 0xc;
    if (*(int *)(&DAT_80548324 + iVar4) == 0) {
      piVar3 = local_38;
      iVar4 = 0;
      while( true ) {
        if (iVar6 <= iVar4) break;
        FUN_8000443c(*piVar3,0,0x180);
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + 1;
      }
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      iVar6 = FUN_802302b4();
      *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
    }
    else {
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      puVar5 = *(undefined4 **)(&DAT_80548328 + iVar4);
      while( true ) {
        if (DAT_80571d70 == '\0') {
          FUN_802f03ac(&DAT_80548270);
          FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
          DAT_80571d70 = '\x01';
        }
        if (puVar5 == (undefined4 *)(&DAT_80548328 + iVar4)) break;
        if (DAT_80571d70 == '\0') {
          FUN_802f03ac(&DAT_80548270);
          FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
          DAT_80571d70 = '\x01';
        }
        (**(code **)(puVar5[-1] + 0x14))
                  ((double)FLOAT_8057754c,puVar5 + -1,iVar6,local_38,0x180,0,DAT_80548270);
        puVar5 = (undefined4 *)*puVar5;
      }
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      iVar6 = FUN_802302b4();
      *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
    }
  }
  else {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    piVar3 = local_38;
    iVar4 = 0;
    (&DAT_80548360)[iVar2] = (&DAT_80548360)[iVar2] + -1;
    while( true ) {
      if (iVar6 <= iVar4) break;
      FUN_8000443c(*piVar3,0,0x180);
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
    }
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    iVar6 = FUN_802302b4();
    *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
  }
  FUN_80255a48();
  return;
}



// ===== 802f1a2c FUN_802f1a2c =====

void FUN_802f1a2c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  fVar2 = FLOAT_80577538;
  if (*(int *)(param_1 + 0x4c) == 0) {
    if ((int)*(uint *)(param_1 + 0x48) < (int)*(uint *)(param_1 + 0x44)) {
      fVar1 = *(float *)(param_1 + 0x3c) +
              ((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x48) ^ 0x80000000) -
                      DOUBLE_80577540) * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x3c)))
              / (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x44) ^ 0x80000000) -
                       DOUBLE_80577540);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x40);
    }
    *(float *)(param_1 + 0x3c) = fVar1;
    *(float *)(param_1 + 0x40) = fVar2;
    *(undefined4 *)(param_1 + 0x44) = 3;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
    uVar3 = FUN_80242bc0(FUN_802f1af4);
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
  }
  return;
}



// ===== 802f1af4 FUN_802f1af4 =====

void FUN_802f1af4(void)

{
  float fVar1;
  
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  (*DAT_805482bc)();
  if (DAT_80571d71 == '\0') {
    if ((int)DAT_805482b8 < (int)DAT_805482b4) {
      fVar1 = DAT_805482ac +
              ((float)((double)CONCAT44(0x43300000,DAT_805482b8 ^ 0x80000000) - DOUBLE_80577540) *
              (DAT_805482b0 - DAT_805482ac)) /
              (float)((double)CONCAT44(0x43300000,DAT_805482b4 ^ 0x80000000) - DOUBLE_80577540);
    }
    else {
      fVar1 = DAT_805482b0;
    }
    if (FLOAT_80577538 == fVar1) {
      DAT_80571d71 = '\x01';
    }
  }
  else if (DAT_805482c0 < 0) {
    FUN_802465b8(0);
    DAT_805482c0 = 6;
  }
  if (0 < DAT_805482c0) {
    DAT_805482c0 = DAT_805482c0 + -1;
  }
  return;
}



// ===== 802f1c1c FUN_802f1c1c =====

void FUN_802f1c1c(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0x8000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0x8000;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}



// ===== 802f1c60 FUN_802f1c60 =====

int FUN_802f1c60(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f1ca0 FUN_802f1ca0 =====

void FUN_802f1ca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  FUN_8000443c(param_1 + 0x1e,0,0x18);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  FUN_8022c2d8();
  return;
}



// ===== 802f1d20 FUN_802f1d20 =====

undefined4 FUN_802f1d20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  if (param_1[4] == 0) {
    FUN_8022c2d8();
    return 0;
  }
  if (*param_1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(*param_1 + 0xa2);
  }
  puVar2 = FUN_802f08cc();
  uVar3 = FUN_802f0ebc((int)puVar2);
  iVar1 = param_1[5];
  if (uVar3 != 0) {
    uVar3 = uVar3 + 0x80000000;
  }
  uVar5 = 0;
  if (iVar1 == 2) {
    uVar5 = uVar3;
  }
  else if (iVar1 < 2) {
    if (0 < iVar1) {
      uVar5 = uVar3 >> 1;
    }
  }
  else if (iVar1 < 4) {
    uVar5 = uVar3 * 2 + 2;
  }
  iVar1 = param_1[5];
  if (iVar1 == 2) {
    uVar3 = uVar5 + 0x100;
LAB_802f1e20:
    if ((uVar6 < uVar5) || (uVar3 <= uVar6)) {
      FUN_8022c2d8();
      uVar4 = 0;
    }
    else {
      FUN_8022c2d8();
      uVar4 = 1;
    }
  }
  else {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        uVar3 = uVar5 + 0x80;
        goto LAB_802f1e20;
      }
    }
    else if (iVar1 < 4) {
      uVar3 = uVar5 + 0x200;
      goto LAB_802f1e20;
    }
    FUN_8022c2d8();
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 802f1e68 FUN_802f1e68 =====

void FUN_802f1e68(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar1 = piVar2[5];
    if (uVar3 != 0) {
      uVar3 = uVar3 + 0x80000000;
    }
    iVar4 = 0;
    if (iVar1 == 2) {
      iVar4 = uVar3 + param_3;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        iVar4 = (uVar3 >> 1) + param_3;
      }
    }
    else if (iVar1 < 4) {
      iVar4 = param_3 % 0xe + uVar3 * 2 +
              ((uint)((ulonglong)param_3 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9a) = (short)((uint)iVar4 >> 0x10);
      *(short *)(*piVar2 + 0x9c) = (short)iVar4;
      uVar3 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar3 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar3 | 0x1000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 802f1f88 FUN_802f1f88 =====

void FUN_802f1f88(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar1 = piVar2[5];
    if (uVar3 != 0) {
      uVar3 = uVar3 + 0x80000000;
    }
    iVar4 = 0;
    if (iVar1 == 2) {
      iVar4 = uVar3 + param_3 + -1;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        iVar4 = param_3 + (uVar3 >> 1) + -1;
      }
    }
    else if (iVar1 < 4) {
      iVar4 = (param_3 - 1U) % 0xe + uVar3 * 2 +
              ((uint)((ulonglong)(param_3 - 1U) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9e) = (short)((uint)iVar4 >> 0x10);
      *(short *)(*piVar2 + 0xa0) = (short)iVar4;
      uVar3 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar3 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar3 | 0x2000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 802f20b4 FUN_802f20b4 =====

void FUN_802f20b4(int *param_1,undefined2 param_2)

{
  uint uVar1;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(undefined2 *)(*param_1 + 0x96) = param_2;
      uVar1 = *(uint *)(*param_1 + 0x1c);
      if ((uVar1 & 0x400) == 0) {
        *(uint *)(*param_1 + 0x1c) = uVar1 | 0x800;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f214c FUN_802f214c =====

void FUN_802f214c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    puVar3 = FUN_802f08cc();
    uVar4 = FUN_802f0ebc((int)puVar3);
    iVar1 = piVar2[5];
    if (uVar4 != 0) {
      uVar4 = uVar4 + 0x80000000;
    }
    uVar7 = 0;
    if (iVar1 == 2) {
      uVar7 = uVar4;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        uVar7 = uVar4 >> 1;
      }
    }
    else if (iVar1 < 4) {
      uVar7 = uVar4 * 2 + 2;
    }
    if (uVar5 != 0) {
      uVar5 = uVar5 + 0x80000000;
    }
    iVar6 = 0;
    if (iVar1 == 2) {
      iVar6 = uVar5 + param_3 + -1;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        iVar6 = param_3 + (uVar5 >> 1) + -1;
      }
    }
    else if (iVar1 < 4) {
      iVar6 = (param_3 - 1U) % 0xe + uVar5 * 2 +
              ((uint)((ulonglong)(param_3 - 1U) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9a) = (short)(uVar7 >> 0x10);
      *(short *)(*piVar2 + 0x9c) = (short)uVar7;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x1000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(*piVar2 + 0x9e) = (short)((uint)iVar6 >> 0x10);
      *(short *)(*piVar2 + 0xa0) = (short)iVar6;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x2000;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (*piVar2 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(undefined2 *)(*piVar2 + 0x96) = 0;
      uVar5 = *(uint *)(*piVar2 + 0x1c);
      if ((uVar5 & 0x400) == 0) {
        *(uint *)(*piVar2 + 0x1c) = uVar5 | 0x800;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}



// ===== 802f2348 FUN_802f2348 =====

undefined4 FUN_802f2348(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar2 = 0;
    if (uVar3 != 0) {
      bVar1 = false;
      if ((param_2 <= uVar3) && (uVar3 <= param_3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 1;
      }
    }
    FUN_8022c2d8();
  }
  return uVar2;
}



// ===== 802f23e0 FUN_802f23e0 =====

int FUN_802f23e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
    iVar2 = 0;
  }
  else if (param_1[4] == 0) {
    FUN_8022c2d8();
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_802f1d20(param_1);
    if (iVar3 == 0) {
      if (*param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*param_1 + 0xa2);
      }
      uVar4 = param_1[4];
      iVar1 = param_1[5];
      if (uVar4 != 0) {
        uVar4 = uVar4 + 0x80000000;
      }
      iVar2 = 0;
      if (iVar1 == 2) {
        iVar2 = iVar3 - uVar4;
      }
      else if (iVar1 < 2) {
        if (0 < iVar1) {
          iVar2 = iVar3 - (uVar4 >> 1);
        }
      }
      else if (iVar1 < 4) {
        uVar4 = iVar3 + uVar4 * -2;
        iVar2 = (uVar4 & 0xf) + (uVar4 >> 4) * 0xe + -2;
      }
      FUN_8022c2d8();
    }
    else {
      if (*param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*param_1 + 0x9e);
      }
      uVar4 = param_1[4];
      iVar1 = param_1[5];
      if (uVar4 != 0) {
        uVar4 = uVar4 + 0x80000000;
      }
      iVar2 = 0;
      if (iVar1 == 2) {
        iVar2 = iVar3 - uVar4;
      }
      else if (iVar1 < 2) {
        if (0 < iVar1) {
          iVar2 = iVar3 - (uVar4 >> 1);
        }
      }
      else if (iVar1 < 4) {
        uVar4 = iVar3 + uVar4 * -2;
        iVar2 = (uVar4 & 0xf) + (uVar4 >> 4) * 0xe + -2;
      }
      FUN_8022c2d8();
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}



// ===== 802f258c FUN_802f258c =====

void FUN_802f258c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *puVar2 = 0;
  puVar2[1] = 0;
  piVar1 = FUN_802f46b8();
  FUN_802f4c2c(piVar1,(int)puVar2);
  FUN_8022c2d8();
  return;
}



// ===== 802f25e8 FUN_802f25e8 =====

int FUN_802f25e8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    param_1 = param_1 + 0x80000000;
  }
  iVar1 = 0;
  if (param_3 == 2) {
    iVar1 = param_2 - param_1;
  }
  else if (param_3 < 2) {
    if (0 < param_3) {
      iVar1 = param_2 - (param_1 >> 1);
    }
  }
  else if (param_3 < 4) {
    uVar2 = param_2 + param_1 * -2;
    iVar1 = (uVar2 & 0xf) + (uVar2 >> 4) * 0xe + -2;
  }
  return iVar1;
}



// ===== 802f2650 FUN_802f2650 =====

void FUN_802f2650(undefined4 *param_1,int param_2)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  FUN_802436b4((int *)*param_1,param_2);
  return;
}



// ===== 802f2664 FUN_802f2664 =====

void FUN_802f2664(int *param_1,undefined2 param_2)

{
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    *(undefined2 *)(*param_1 + 0x3a) = param_2;
    param_1[1] = param_1[1] | 8;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f26c4 FUN_802f26c4 =====

void FUN_802f26c4(int *param_1,undefined2 param_2)

{
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    *(undefined2 *)(*param_1 + 0xfe) = param_2;
    param_1[1] = param_1[1] | 0x800000;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f2724 FUN_802f2724 =====

void FUN_802f2724(int *param_1)

{
  short local_38 [3];
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + *(short *)(*param_1 + 0x94) * 0x60;
      *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)(*param_1 + 0x94) = 0;
      *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x100;
      FUN_8022c2d8();
    }
    local_38[0] = *(short *)((int)param_1 + 0x1e);
    local_38[1] = 0;
    local_38[2] = *(short *)(param_1 + 8);
    local_32 = 0;
    local_30 = *(undefined2 *)(param_1 + 9);
    local_2e = 0;
    local_2c = *(undefined2 *)((int)param_1 + 0x26);
    local_2a = 0;
    local_28 = *(undefined2 *)((int)param_1 + 0x2a);
    local_26 = 0;
    local_24 = *(undefined2 *)(param_1 + 0xb);
    local_22 = 0;
    local_20 = *(undefined2 *)(param_1 + 0xc);
    local_1e = 0;
    local_1c = *(undefined2 *)((int)param_1 + 0x32);
    local_1a = 0;
    local_18 = *(undefined2 *)((int)param_1 + 0x22);
    local_16 = 0;
    local_14 = *(undefined2 *)(param_1 + 10);
    local_12 = 0;
    local_10 = *(undefined2 *)((int)param_1 + 0x2e);
    local_e = 0;
    local_c = *(undefined2 *)(param_1 + 0xd);
    local_a = 0;
    FUN_802f3ff0(param_1,local_38,1);
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f2874 FUN_802f2874 =====

void FUN_802f2874(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  FUN_8022c2b0();
  if (*piVar2 == 0) {
    FUN_8022c2d8();
    goto LAB_802f2c30;
  }
  if (param_6 < param_4) {
    puVar3 = FUN_802f08cc();
    uVar4 = FUN_802f0ebc((int)puVar3);
    iVar7 = piVar2[5];
    iVar9 = 0;
    uVar1 = uVar4;
    if (uVar4 != 0) {
      uVar1 = uVar4 + 0x80000000;
    }
    uVar5 = 0;
    if (iVar7 == 2) {
      uVar5 = uVar1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar5 = uVar1 >> 1;
      }
    }
    else if (iVar7 < 4) {
      uVar5 = uVar1 * 2 + 2;
    }
    uVar1 = uVar4;
    if (uVar4 != 0) {
      uVar1 = uVar4 + 0x80000000;
    }
    uVar6 = 0;
    if (iVar7 == 2) {
      uVar6 = uVar1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar6 = uVar1 >> 1;
      }
    }
    else if (iVar7 < 4) {
      uVar6 = uVar1 * 2 + 2;
    }
    if (uVar4 != 0) {
      uVar4 = uVar4 + 0x80000000;
    }
    iVar8 = 0;
    if (iVar7 == 2) {
      iVar8 = uVar4 + 1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        iVar8 = (uVar4 >> 1) + 1;
      }
    }
    else if (iVar7 < 4) {
      iVar8 = uVar4 * 2 + 3;
    }
  }
  else {
    if (iVar9 == 0) {
      puVar3 = FUN_802f08cc();
      uVar1 = FUN_802f0ebc((int)puVar3);
      iVar7 = piVar2[5];
      if (uVar1 != 0) {
        uVar1 = uVar1 + 0x80000000;
      }
      uVar6 = 0;
      if (iVar7 == 2) {
        uVar6 = uVar1;
      }
      else if (iVar7 < 2) {
        if (0 < iVar7) {
          uVar6 = uVar1 >> 1;
        }
      }
      else if (iVar7 < 4) {
        uVar6 = uVar1 * 2 + 2;
      }
    }
    else {
      iVar7 = piVar2[5];
      uVar1 = param_3;
      if (param_3 != 0) {
        uVar1 = param_3 + 0x80000000;
      }
      uVar6 = 0;
      if (iVar7 == 2) {
        uVar6 = uVar1 + param_5;
      }
      else if (iVar7 < 2) {
        if (0 < iVar7) {
          uVar6 = (uVar1 >> 1) + param_5;
        }
      }
      else if (iVar7 < 4) {
        uVar6 = param_5 % 0xe + uVar1 * 2 +
                ((uint)((ulonglong)param_5 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
      }
    }
    uVar1 = param_3;
    if (param_3 != 0) {
      uVar1 = param_3 + 0x80000000;
    }
    uVar5 = 0;
    if (iVar7 == 2) {
      uVar5 = uVar1 + param_4;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        uVar5 = (uVar1 >> 1) + param_4;
      }
    }
    else if (iVar7 < 4) {
      uVar5 = param_4 % 0xe + uVar1 * 2 +
              ((uint)((ulonglong)param_4 * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
    if (param_3 != 0) {
      param_3 = param_3 + 0x80000000;
    }
    iVar8 = 0;
    if (iVar7 == 2) {
      iVar8 = param_3 + param_6 + -1;
    }
    else if (iVar7 < 2) {
      if (0 < iVar7) {
        iVar8 = param_6 + (param_3 >> 1) + -1;
      }
    }
    else if (iVar7 < 4) {
      iVar8 = (param_6 - 1) % 0xe + param_3 * 2 +
              ((uint)((ulonglong)(param_6 - 1) * 0x124924925 >> 0x20) & 0xfffffff0) + 2;
    }
  }
  local_38 = (undefined2)iVar9;
  iVar9 = piVar2[5];
  if (iVar9 == 2) {
    local_36 = 0x19;
  }
  else if (iVar9 < 2) {
    if (iVar9 < 1) {
LAB_802f2be8:
      local_36 = 0;
    }
    else {
      local_36 = 10;
    }
  }
  else {
    if (3 < iVar9) goto LAB_802f2be8;
    local_36 = 0;
  }
  local_34 = (undefined2)(uVar6 >> 0x10);
  local_30 = (undefined2)((uint)iVar8 >> 0x10);
  local_2c = (undefined2)(uVar5 >> 0x10);
  local_32 = (undefined2)uVar6;
  local_2e = (undefined2)iVar8;
  local_2a = (undefined2)uVar5;
  if (*piVar2 != 0) {
    FUN_80246338(*piVar2,(undefined4 *)&local_38);
  }
  FUN_8022c2d8();
LAB_802f2c30:
  FUN_80255a50();
  return;
}



// ===== 802f2c48 FUN_802f2c48 =====

/* WARNING: Removing unreachable block (ram,0x802f2d04) */
/* WARNING: Removing unreachable block (ram,0x802f2c58) */

void FUN_802f2c48(double param_1,int *param_2,int param_3)

{
  float fVar1;
  
  FUN_8022c2b0();
  if (*param_2 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_3 == 5) {
      fVar1 = (float)(param_1 *
                     (double)(float)((double)CONCAT44(0x43300000,param_2[6] ^ 0x80000000) -
                                    DOUBLE_80577560)) / FLOAT_80577550;
      if (fVar1 <= FLOAT_80577554) {
        if (fVar1 <= FLOAT_80577558) {
          param_3 = 4;
        }
        else {
          param_3 = 3;
        }
      }
      else {
        param_3 = 2;
      }
    }
    FUN_802f4268(param_2,param_3);
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f2d28 FUN_802f2d28 =====

void FUN_802f2d28(int *param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_38 [32];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar1 = param_1[5];
    if (iVar1 == 2) {
      FUN_8000443c((int)auStack_38,0,0x20);
      local_18 = 0x100;
      local_16 = 0;
      local_14 = 0;
      local_12 = 0;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        FUN_8000443c((int)auStack_38,0,0x20);
        local_18 = 0x800;
        local_16 = 0;
        local_14 = 0;
        local_12 = 0;
      }
    }
    else if (iVar1 < 4) {
      FUN_80004338((uint)auStack_38,param_2,0x20);
      local_18 = *(undefined2 *)(param_2 + 0x20);
      local_16 = *(undefined2 *)(param_2 + 0x22);
      local_14 = *(undefined2 *)(param_2 + 0x24);
      local_12 = *(undefined2 *)(param_2 + 0x26);
    }
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      FUN_80004338(*param_1 + 0xa6,(uint)auStack_38,0x28);
      param_1[1] = param_1[1] | 0x8000;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f2e74 FUN_802f2e74 =====

uint FUN_802f2e74(int param_1,short *param_2)

{
  if (*(short *)(param_1 + 0x1e) != *param_2) {
    return 1;
  }
  if (*(short *)(param_1 + 0x20) != param_2[1]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x22) != param_2[2]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x24) != param_2[3]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x26) != param_2[4]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x28) != param_2[5]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2a) != param_2[6]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2c) != param_2[7]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2e) != param_2[8]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x30) != param_2[9]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x32) == param_2[10]) {
    return ((uint)(ushort)param_2[0xb] - (uint)*(ushort *)(param_1 + 0x34) |
           (uint)*(ushort *)(param_1 + 0x34) - (uint)(ushort)param_2[0xb]) >> 0x1f;
  }
  return 1;
}



// ===== 802f2f98 FUN_802f2f98 =====

void FUN_802f2f98(int *param_1,undefined2 *param_2)

{
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_1[5] == 3) {
      local_18 = *param_2;
      local_16 = param_2[1];
      local_14 = param_2[2];
    }
    else {
      local_18 = 0;
      local_16 = 0;
      local_14 = 0;
    }
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      FUN_80004338(*param_1 + 0xdc,(uint)&local_18,6);
      param_1[1] = param_1[1] | 0x40000;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f3070 FUN_802f3070 =====

void FUN_802f3070(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int *piVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  short local_78;
  short local_76;
  undefined2 local_74;
  short local_72;
  undefined2 local_70;
  short local_6e;
  undefined2 local_6c;
  short local_6a;
  undefined2 local_68;
  short local_66;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  short local_5e;
  undefined2 local_5c;
  short local_5a;
  undefined2 local_58;
  short local_56;
  undefined2 local_54;
  short local_52;
  undefined2 local_50;
  short local_4e;
  undefined2 local_4c;
  short local_4a;
  
  uVar26 = FUN_802559e0();
  piVar12 = (int *)((ulonglong)uVar26 >> 0x20);
  puVar13 = (ushort *)uVar26;
  FUN_8022c2b0();
  if (*piVar12 == 0) {
    FUN_8022c2d8();
  }
  else {
    if ((*(char *)(piVar12 + 7) != '\0') || (*(short *)(*piVar12 + 0x38) != 1)) {
      uVar1 = puVar13[1];
      uVar2 = puVar13[2];
      uVar3 = puVar13[3];
      uVar4 = puVar13[4];
      uVar5 = puVar13[5];
      uVar6 = puVar13[6];
      uVar7 = puVar13[7];
      uVar8 = puVar13[8];
      uVar9 = puVar13[9];
      uVar10 = puVar13[10];
      uVar11 = puVar13[0xb];
      *(ushort *)((int)piVar12 + 0x1e) = *puVar13;
      *(ushort *)(piVar12 + 8) = uVar1;
      *(ushort *)((int)piVar12 + 0x22) = uVar2;
      *(ushort *)(piVar12 + 9) = uVar3;
      *(ushort *)((int)piVar12 + 0x26) = uVar4;
      *(ushort *)(piVar12 + 10) = uVar5;
      *(ushort *)((int)piVar12 + 0x2a) = uVar6;
      *(ushort *)(piVar12 + 0xb) = uVar7;
      *(ushort *)((int)piVar12 + 0x2e) = uVar8;
      *(ushort *)(piVar12 + 0xc) = uVar9;
      *(ushort *)((int)piVar12 + 0x32) = uVar10;
      *(ushort *)(piVar12 + 0xd) = uVar11;
      *(undefined1 *)(piVar12 + 7) = 0;
    }
    FUN_802f2e74((int)piVar12,(short *)puVar13);
    local_78 = *(short *)((int)piVar12 + 0x1e);
    local_74 = *(undefined2 *)(piVar12 + 8);
    local_58 = *(undefined2 *)((int)piVar12 + 0x22);
    local_70 = *(undefined2 *)(piVar12 + 9);
    local_6c = *(undefined2 *)((int)piVar12 + 0x26);
    local_54 = *(undefined2 *)(piVar12 + 10);
    local_68 = *(undefined2 *)((int)piVar12 + 0x2a);
    local_64 = *(undefined2 *)(piVar12 + 0xb);
    local_50 = *(undefined2 *)((int)piVar12 + 0x2e);
    local_60 = *(undefined2 *)(piVar12 + 0xc);
    local_5c = *(undefined2 *)((int)piVar12 + 0x32);
    local_4c = *(undefined2 *)(piVar12 + 0xd);
    if ((uint)*(ushort *)((int)piVar12 + 0x1e) == (uint)*puVar13) {
      iVar25 = 0;
    }
    else {
      iVar25 = (uint)*puVar13 - (uint)*(ushort *)((int)piVar12 + 0x1e);
      iVar25 = iVar25 / 0x60 + (iVar25 >> 0x1f);
      iVar25 = iVar25 - (iVar25 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 8) == (uint)puVar13[1]) {
      iVar24 = 0;
    }
    else {
      iVar24 = (uint)puVar13[1] - (uint)*(ushort *)(piVar12 + 8);
      iVar24 = iVar24 / 0x60 + (iVar24 >> 0x1f);
      iVar24 = iVar24 - (iVar24 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x22) == (uint)puVar13[2]) {
      iVar23 = 0;
    }
    else {
      iVar23 = (uint)puVar13[2] - (uint)*(ushort *)((int)piVar12 + 0x22);
      iVar23 = iVar23 / 0x60 + (iVar23 >> 0x1f);
      iVar23 = iVar23 - (iVar23 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 9) == (uint)puVar13[3]) {
      iVar22 = 0;
    }
    else {
      iVar22 = (uint)puVar13[3] - (uint)*(ushort *)(piVar12 + 9);
      iVar22 = iVar22 / 0x60 + (iVar22 >> 0x1f);
      iVar22 = iVar22 - (iVar22 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x26) == (uint)puVar13[4]) {
      iVar21 = 0;
    }
    else {
      iVar21 = (uint)puVar13[4] - (uint)*(ushort *)((int)piVar12 + 0x26);
      iVar21 = iVar21 / 0x60 + (iVar21 >> 0x1f);
      iVar21 = iVar21 - (iVar21 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 10) == (uint)puVar13[5]) {
      iVar20 = 0;
    }
    else {
      iVar20 = (uint)puVar13[5] - (uint)*(ushort *)(piVar12 + 10);
      iVar20 = iVar20 / 0x60 + (iVar20 >> 0x1f);
      iVar20 = iVar20 - (iVar20 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x2a) == (uint)puVar13[6]) {
      iVar19 = 0;
    }
    else {
      iVar19 = (uint)puVar13[6] - (uint)*(ushort *)((int)piVar12 + 0x2a);
      iVar19 = iVar19 / 0x60 + (iVar19 >> 0x1f);
      iVar19 = iVar19 - (iVar19 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xb) == (uint)puVar13[7]) {
      iVar18 = 0;
    }
    else {
      iVar18 = (uint)puVar13[7] - (uint)*(ushort *)(piVar12 + 0xb);
      iVar18 = iVar18 / 0x60 + (iVar18 >> 0x1f);
      iVar18 = iVar18 - (iVar18 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x2e) == (uint)puVar13[8]) {
      iVar17 = 0;
    }
    else {
      iVar17 = (uint)puVar13[8] - (uint)*(ushort *)((int)piVar12 + 0x2e);
      iVar17 = iVar17 / 0x60 + (iVar17 >> 0x1f);
      iVar17 = iVar17 - (iVar17 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xc) == (uint)puVar13[9]) {
      iVar16 = 0;
    }
    else {
      iVar16 = (uint)puVar13[9] - (uint)*(ushort *)(piVar12 + 0xc);
      iVar16 = iVar16 / 0x60 + (iVar16 >> 0x1f);
      iVar16 = iVar16 - (iVar16 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x32) == (uint)puVar13[10]) {
      iVar15 = 0;
    }
    else {
      iVar15 = (uint)puVar13[10] - (uint)*(ushort *)((int)piVar12 + 0x32);
      iVar15 = iVar15 / 0x60 + (iVar15 >> 0x1f);
      iVar15 = iVar15 - (iVar15 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xd) == (uint)puVar13[0xb]) {
      iVar14 = 0;
    }
    else {
      iVar14 = (uint)puVar13[0xb] - (uint)*(ushort *)(piVar12 + 0xd);
      iVar14 = iVar14 / 0x60 + (iVar14 >> 0x1f);
      iVar14 = iVar14 - (iVar14 >> 0x1f);
    }
    local_76 = (short)iVar25;
    local_72 = (short)iVar24;
    local_6e = (short)iVar22;
    local_6a = (short)iVar21;
    local_66 = (short)iVar19;
    local_62 = (short)iVar18;
    local_5e = (short)iVar16;
    local_5a = (short)iVar15;
    local_56 = (short)iVar23;
    local_52 = (short)iVar20;
    local_4e = (short)iVar17;
    local_4a = (short)iVar14;
    FUN_802f3ff0(piVar12,&local_78,0);
    if ((*puVar13 == 0) || (iVar25 == 0)) {
      *(ushort *)((int)piVar12 + 0x1e) = *puVar13;
    }
    else {
      *(short *)((int)piVar12 + 0x1e) = *(short *)((int)piVar12 + 0x1e) + (short)iVar25 * 0x60;
    }
    if ((puVar13[1] == 0) || (iVar24 == 0)) {
      *(ushort *)(piVar12 + 8) = puVar13[1];
    }
    else {
      *(short *)(piVar12 + 8) = *(short *)(piVar12 + 8) + (short)iVar24 * 0x60;
    }
    if ((puVar13[2] == 0) || (iVar23 == 0)) {
      *(ushort *)((int)piVar12 + 0x22) = puVar13[2];
    }
    else {
      *(short *)((int)piVar12 + 0x22) = *(short *)((int)piVar12 + 0x22) + (short)iVar23 * 0x60;
    }
    if ((puVar13[3] == 0) || (iVar22 == 0)) {
      *(ushort *)(piVar12 + 9) = puVar13[3];
    }
    else {
      *(short *)(piVar12 + 9) = *(short *)(piVar12 + 9) + (short)iVar22 * 0x60;
    }
    if ((puVar13[4] == 0) || (iVar21 == 0)) {
      *(ushort *)((int)piVar12 + 0x26) = puVar13[4];
    }
    else {
      *(short *)((int)piVar12 + 0x26) = *(short *)((int)piVar12 + 0x26) + (short)iVar21 * 0x60;
    }
    if ((puVar13[5] == 0) || (iVar20 == 0)) {
      *(ushort *)(piVar12 + 10) = puVar13[5];
    }
    else {
      *(short *)(piVar12 + 10) = *(short *)(piVar12 + 10) + (short)iVar20 * 0x60;
    }
    if ((puVar13[6] == 0) || (iVar19 == 0)) {
      *(ushort *)((int)piVar12 + 0x2a) = puVar13[6];
    }
    else {
      *(short *)((int)piVar12 + 0x2a) = *(short *)((int)piVar12 + 0x2a) + (short)iVar19 * 0x60;
    }
    if ((puVar13[7] == 0) || (iVar18 == 0)) {
      *(ushort *)(piVar12 + 0xb) = puVar13[7];
    }
    else {
      *(short *)(piVar12 + 0xb) = *(short *)(piVar12 + 0xb) + (short)iVar18 * 0x60;
    }
    if ((puVar13[8] == 0) || (iVar17 == 0)) {
      *(ushort *)((int)piVar12 + 0x2e) = puVar13[8];
    }
    else {
      *(short *)((int)piVar12 + 0x2e) = *(short *)((int)piVar12 + 0x2e) + (short)iVar17 * 0x60;
    }
    if ((puVar13[9] == 0) || (iVar16 == 0)) {
      *(ushort *)(piVar12 + 0xc) = puVar13[9];
    }
    else {
      *(short *)(piVar12 + 0xc) = *(short *)(piVar12 + 0xc) + (short)iVar16 * 0x60;
    }
    if ((puVar13[10] == 0) || (iVar15 == 0)) {
      *(ushort *)((int)piVar12 + 0x32) = puVar13[10];
    }
    else {
      *(short *)((int)piVar12 + 0x32) = *(short *)((int)piVar12 + 0x32) + (short)iVar15 * 0x60;
    }
    if ((puVar13[0xb] == 0) || (iVar14 == 0)) {
      *(ushort *)(piVar12 + 0xd) = puVar13[0xb];
    }
    else {
      *(short *)(piVar12 + 0xd) = *(short *)(piVar12 + 0xd) + (short)iVar14 * 0x60;
    }
    FUN_8022c2d8();
  }
  FUN_80255a2c();
  return;
}



// ===== 802f3694 FUN_802f3694 =====

void FUN_802f3694(int *param_1,short *param_2)

{
  short local_28 [3];
  undefined2 local_22;
  short local_20;
  undefined2 local_1e;
  short local_1c;
  undefined2 local_1a;
  short local_18;
  undefined2 local_16;
  short local_14;
  undefined2 local_12;
  short local_10;
  undefined2 local_e;
  short local_c;
  undefined2 local_a;
  
  local_28[0] = *param_2;
  local_28[2] = param_2[1];
  local_20 = param_2[2];
  local_1c = param_2[3];
  local_18 = param_2[4];
  local_14 = param_2[5];
  local_10 = param_2[6];
  local_c = param_2[7];
  local_28[1] = 0;
  local_22 = 0;
  local_1e = 0;
  local_1a = 0;
  local_16 = 0;
  local_12 = 0;
  local_e = 0;
  local_a = 0;
  FUN_802f4348(param_1,local_28);
  return;
}



// ===== 802f371c FUN_802f371c =====

/* WARNING: Removing unreachable block (ram,0x802f38c0) */
/* WARNING: Removing unreachable block (ram,0x802f372c) */

void FUN_802f371c(double param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_8022c2b0();
  if (*param_2 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_3 == 0) {
      local_28 = 0x43300000;
      uStack_24 = param_2[6] ^ 0x80000000;
      dVar5 = (double)((float)(param_1 *
                              (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                             DOUBLE_80577560)) / FLOAT_80577550);
      FUN_8022c2b0();
      iVar3 = *param_2;
      if (iVar3 == 0) {
        FUN_8022c2d8();
      }
      else {
        iVar4 = FUN_802558e4((double)(float)((double)FLOAT_80577570 * dVar5));
        *(short *)(iVar3 + 0xce) = (short)((uint)iVar4 >> 0x10);
        *(short *)(*param_2 + 0xd0) = (short)iVar4;
        if ((param_2[1] & 0x10000U) == 0) {
          param_2[1] = param_2[1] | 0x20000;
        }
        FUN_8022c2d8();
      }
    }
    else {
      local_28 = 0x43300000;
      uStack_24 = param_2[6] ^ 0x80000000;
      fVar1 = (float)(param_1 *
                     (double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577560)) /
              FLOAT_80577550;
      fVar2 = FLOAT_80577568;
      if ((fVar1 <= FLOAT_80577568) && (fVar2 = FLOAT_8057756c, FLOAT_8057756c <= fVar1)) {
        fVar2 = fVar1;
      }
      iVar3 = FUN_802558e4((double)(FLOAT_80577570 * fVar2));
      local_38 = (undefined2)((uint)iVar3 >> 0x10);
      local_36 = (undefined2)iVar3;
      local_34 = 0;
      local_32 = 0;
      local_30 = 0;
      local_2e = 0;
      local_2c = 0;
      FUN_8022c2b0();
      if (*param_2 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_2 + 0xce,(uint)&local_38,0xe);
        param_2[1] = param_2[1] & 0xfffdffffU | 0x10000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f38e8 FUN_802f38e8 =====

/* WARNING: Removing unreachable block (ram,0x802f39a4) */
/* WARNING: Removing unreachable block (ram,0x802f399c) */
/* WARNING: Removing unreachable block (ram,0x802f3900) */
/* WARNING: Removing unreachable block (ram,0x802f38f8) */

void FUN_802f38e8(double param_1,double param_2,int *param_3)

{
  double dVar1;
  
  FUN_8022c2b0();
  if (*param_3 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_3 == 0) {
      FUN_8022c2d8();
    }
    else {
      if (*(char *)(param_3 + 3) != '\0') {
        dVar1 = (double)FLOAT_80577574;
        *(undefined1 *)(param_3 + 3) = 0;
        *(short *)(param_3 + 2) = (short)(int)(dVar1 * param_2);
      }
      *(short *)((int)param_3 + 0xe) = (short)(int)((double)FLOAT_80577574 * param_1);
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f39c4 FUN_802f39c4 =====

void FUN_802f39c4(int *param_1,uint param_2)

{
  short local_28;
  short local_26 [3];
  undefined2 local_20;
  undefined2 local_1e;
  short sStack_1c;
  short asStack_1a [5];
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_2 < 16000) {
      if (*(short *)(*param_1 + 0xe2) == 1) {
        FUN_802464fc(param_2,local_26,&local_28);
        FUN_8022c2b0();
        if (*param_1 == 0) {
          FUN_8022c2d8();
        }
        else {
          *(short *)(*param_1 + 0xe6) = local_26[0];
          *(short *)(*param_1 + 0xe8) = local_28;
          param_1[1] = param_1[1] | 0x100000;
          FUN_8022c2d8();
        }
      }
      else {
        local_20 = 1;
        local_1e = 0;
        FUN_802464fc(param_2,&sStack_1c,asStack_1a);
        FUN_8022c2b0();
        if (*param_1 == 0) {
          FUN_8022c2d8();
        }
        else {
          FUN_80004338(*param_1 + 0xe2,(uint)&local_20,8);
          param_1[1] = param_1[1] | 0x80000;
          FUN_8022c2d8();
        }
      }
    }
    else {
      asStack_1a[1] = 0;
      asStack_1a[2] = 0;
      FUN_8022c2b0();
      if (*param_1 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_1 + 0xe2,(uint)(asStack_1a + 1),8);
        param_1[1] = param_1[1] | 0x80000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f3b54 FUN_802f3b54 =====

void FUN_802f3b54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,uint param_10)

{
  undefined4 in_r10;
  undefined8 uVar1;
  undefined2 auStackY_4c [2];
  uint in_stack_ffffffb8;
  ushort local_44;
  ushort local_42;
  ushort local_40 [2];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 local_28 [14];
  
  FUN_8022c2b0();
  if (*param_9 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_10 == 0) {
      local_28[0] = 0;
      FUN_8022c2b0();
      if (*param_9 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_9 + 0x13c,(uint)local_28,0x14);
        param_9[1] = param_9[1] | 0x10000000;
        FUN_8022c2d8();
      }
    }
    else if (*(short *)(*param_9 + 0x13c) == 2) {
      uVar1 = FUN_8030e8c4(param_10,local_40,&local_42,&local_44,auStackY_4c + 3,auStackY_4c + 2);
      FUN_802f4534(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2,
                   (uint)local_40[0],(uint)local_42,(uint)local_44,in_stack_ffffffb8 & 0xffff,
                   in_stack_ffffffb8 >> 0x10,in_r10,in_stack_ffffffb8);
    }
    else {
      local_3c = 2;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      FUN_8030e8c4(param_10,&uStack_32,&uStack_30,&uStack_2e,&uStack_2c,&uStack_2a);
      FUN_8022c2b0();
      if (*param_9 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_9 + 0x13c,(uint)&local_3c,0x14);
        param_9[1] = param_9[1] | 0x10000000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f3ce4 FUN_802f3ce4 =====

void FUN_802f3ce4(undefined4 param_1,undefined4 param_2,undefined2 *param_3,uint param_4,int param_5
                 ,uint param_6)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [32];
  undefined2 local_28;
  ushort local_26;
  undefined2 local_24;
  undefined2 local_22;
  
  uVar6 = FUN_80255a08();
  FUN_80004338((uint)auStack_48,param_6,0x20);
  local_28 = *(undefined2 *)(param_6 + 0x20);
  local_26 = *(ushort *)(param_6 + 0x22);
  local_24 = *(undefined2 *)(param_6 + 0x24);
  local_22 = *(undefined2 *)(param_6 + 0x26);
  iVar4 = param_5;
  if (param_5 != 0) {
    iVar4 = param_5 + -0x80000000;
  }
  uVar5 = iVar4 * 2 + 2;
  if (param_5 != 0) {
    param_5 = param_5 + -0x80000000;
  }
  while( true ) {
    if (param_4 % 0xe + param_5 * 2 +
        ((uint)((ulonglong)param_4 * 0x124924925 >> 0x20) & 0xfffffff0) + 2 <= uVar5) break;
    if ((uVar5 & 0xf) == 0) {
      uVar2 = uVar5 >> 1;
      uVar5 = uVar5 + 2;
      local_26 = (ushort)*(byte *)(uVar2 + 0x80000000);
    }
    bVar1 = *(byte *)((uVar5 >> 1) + 0x80000000);
    uVar3 = (ushort)((int)(uint)bVar1 >> 4);
    if ((uVar5 & 1) != 0) {
      uVar3 = bVar1 & 0xf;
    }
    FUN_8031061c((int)auStack_48,uVar3);
    uVar5 = uVar5 + 1;
  }
  *(ushort *)((ulonglong)uVar6 >> 0x20) = local_26;
  *(undefined2 *)uVar6 = local_24;
  *param_3 = local_22;
  FUN_80255a54();
  return;
}



// ===== 802f3e20 FUN_802f3e20 =====

void FUN_802f3e20(int *param_1)

{
  int iVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar4 = -1;
    *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)(param_1 + 2);
    uVar5 = (uint)*(ushort *)((int)param_1 + 0xe);
    iVar1 = (int)(uVar5 - *(ushort *)(param_1 + 2)) / 0x60 +
            ((int)(uVar5 - *(ushort *)(param_1 + 2)) >> 0x1f);
    sVar3 = (short)iVar1 - (short)(iVar1 >> 0x1f);
    uVar6 = (uint)sVar3;
    if (uVar6 != (int)(-uVar6 & ~uVar6) >> 0x1f) {
      iVar4 = 1;
    }
    iVar1 = uVar5 - ((uint)*(ushort *)(param_1 + 2) + iVar4 * 0x60);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = uVar5 - ((uint)*(ushort *)(param_1 + 2) + uVar6 * 0x60);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < iVar1) {
      *(short *)(*param_1 + 0x94) = sVar3;
    }
    else {
      *(short *)(*param_1 + 0x94) = (short)iVar4;
    }
    iVar4 = *param_1;
    iVar1 = (uint)*(ushort *)(param_1 + 2) + *(short *)(iVar4 + 0x94) * 0x60;
    if (iVar1 < 0) {
      iVar1 = (int)-(uint)*(ushort *)(param_1 + 2) / 0x60 +
              ((int)-(uint)*(ushort *)(param_1 + 2) >> 0x1f);
      *(short *)(iVar4 + 0x94) = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    else if (0x7fff < iVar1) {
      iVar1 = (int)(0x7fff - (uint)*(ushort *)(param_1 + 2)) / 0x60 +
              ((int)(0x7fff - (uint)*(ushort *)(param_1 + 2)) >> 0x1f);
      *(short *)(iVar4 + 0x94) = (short)iVar1 - (short)(iVar1 >> 0x1f);
    }
    if ((*(short *)(*param_1 + 0x94) == 0) && (*(short *)((int)param_1 + 10) == 0)) {
      *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)((int)param_1 + 0xe);
    }
    iVar1 = *param_1;
    uVar5 = param_1[1] & 0xfffffdffU | 0x100;
    param_1[1] = uVar5;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar1 + 0x92);
    *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(iVar1 + 0x94);
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | uVar5;
    param_1[1] = 0;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f3fc4 FUN_802f3fc4 =====

void FUN_802f3fc4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 2) = 0x8000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined2 *)((int)param_1 + 0xe) = 0x8000;
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}



// ===== 802f3ff0 FUN_802f3ff0 =====

void FUN_802f3ff0(int *param_1,short *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_8022c2d8();
  }
  else {
    sVar1 = *param_2;
    *(short *)(iVar3 + 0x3c) = sVar1;
    uVar2 = (uint)(sVar1 != 0);
    sVar1 = param_2[1];
    *(short *)(iVar3 + 0x3e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = 5;
    }
    sVar1 = param_2[2];
    *(short *)(iVar3 + 0x40) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 2;
    }
    sVar1 = param_2[3];
    *(short *)(iVar3 + 0x42) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 6;
    }
    sVar1 = param_2[4];
    *(short *)(iVar3 + 0x44) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x10000;
    }
    sVar1 = param_2[5];
    *(short *)(iVar3 + 0x46) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x50000;
    }
    sVar1 = param_2[6];
    *(short *)(iVar3 + 0x48) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x20000;
    }
    sVar1 = param_2[7];
    *(short *)(iVar3 + 0x4a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x60000;
    }
    sVar1 = param_2[8];
    *(short *)(iVar3 + 0x4c) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x200000;
    }
    sVar1 = param_2[9];
    *(short *)(iVar3 + 0x4e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0xa00000;
    }
    sVar1 = param_2[10];
    *(short *)(iVar3 + 0x50) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x400000;
    }
    sVar1 = param_2[0xb];
    *(short *)(iVar3 + 0x52) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0xc00000;
    }
    sVar1 = param_2[0xc];
    *(short *)(iVar3 + 0x54) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x4000000;
    }
    sVar1 = param_2[0xd];
    *(short *)(iVar3 + 0x56) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x14000000;
    }
    sVar1 = param_2[0xe];
    *(short *)(iVar3 + 0x58) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x8000000;
    }
    sVar1 = param_2[0xf];
    *(short *)(iVar3 + 0x5a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x18000000;
    }
    sVar1 = param_2[0x10];
    *(short *)(iVar3 + 0x5c) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 8;
    }
    sVar1 = param_2[0x11];
    *(short *)(iVar3 + 0x5e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x18;
    }
    sVar1 = param_2[0x12];
    *(short *)(iVar3 + 0x60) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    sVar1 = param_2[0x13];
    *(short *)(iVar3 + 0x62) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x180000;
    }
    sVar1 = param_2[0x14];
    *(short *)(iVar3 + 100) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x1000000;
    }
    sVar1 = param_2[0x15];
    *(short *)(iVar3 + 0x66) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x3000000;
    }
    sVar1 = param_2[0x16];
    *(short *)(iVar3 + 0x68) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x20000000;
    }
    sVar1 = param_2[0x17];
    *(short *)(iVar3 + 0x6a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x60000000;
    }
    *(uint *)(*param_1 + 0x34) = uVar2;
    if (param_3 == 0) {
      param_1[1] = param_1[1] | 0x12;
    }
    else {
      *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x12;
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f4268 FUN_802f4268 =====

void FUN_802f4268(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_2 == 2) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 0;
    }
    else if (param_2 < 2) {
      if (param_2 == 0) {
        *(undefined2 *)(iVar1 + 0x30) = 2;
      }
      else if (-1 < param_2) {
        *(undefined2 *)(iVar1 + 0x30) = 1;
      }
    }
    else if (param_2 == 4) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 2;
    }
    else if (param_2 < 4) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 1;
    }
    param_1[1] = param_1[1] | 1;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f4348 FUN_802f4348 =====

void FUN_802f4348(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_8022c2b0();
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    sVar1 = *param_2;
    *(short *)(iVar2 + 0x102) = sVar1;
    uVar3 = (ushort)(sVar1 != 0);
    sVar1 = param_2[1];
    *(short *)(iVar2 + 0x104) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 2;
    }
    sVar1 = param_2[2];
    *(short *)(iVar2 + 0x106) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 4;
    }
    sVar1 = param_2[3];
    *(short *)(iVar2 + 0x108) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 8;
    }
    sVar1 = param_2[4];
    *(short *)(iVar2 + 0x10a) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x10;
    }
    sVar1 = param_2[5];
    *(short *)(iVar2 + 0x10c) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x20;
    }
    sVar1 = param_2[6];
    *(short *)(iVar2 + 0x10e) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x40;
    }
    sVar1 = param_2[7];
    *(short *)(iVar2 + 0x110) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x80;
    }
    sVar1 = param_2[8];
    *(short *)(iVar2 + 0x112) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x100;
    }
    sVar1 = param_2[9];
    *(short *)(iVar2 + 0x114) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x200;
    }
    sVar1 = param_2[10];
    *(short *)(iVar2 + 0x116) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x400;
    }
    sVar1 = param_2[0xb];
    *(short *)(iVar2 + 0x118) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x800;
    }
    sVar1 = param_2[0xc];
    *(short *)(iVar2 + 0x11a) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x1000;
    }
    sVar1 = param_2[0xd];
    *(short *)(iVar2 + 0x11c) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x2000;
    }
    sVar1 = param_2[0xe];
    *(short *)(iVar2 + 0x11e) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x4000;
    }
    sVar1 = param_2[0xf];
    *(short *)(iVar2 + 0x120) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x8000;
    }
    *(ushort *)(*param_1 + 0x100) = uVar3;
    param_1[1] = param_1[1] | 0x3000000;
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f4534 FUN_802f4534 =====

void FUN_802f4534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  byte in_cr1;
  undefined8 extraout_f1;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined2 local_38 [4];
  undefined2 local_30;
  char local_2c [4];
  undefined4 *local_28;
  undefined8 *local_24;
  
  local_98 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)local_98 >> 0x20);
  iVar3 = (int)local_98;
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = extraout_f1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  FUN_8022c2b0();
  if (*piVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (iVar3 == 1) {
      iVar4 = 2;
    }
    else {
      if (iVar3 != 2) {
        FUN_8022c2d8();
        goto LAB_802f46a0;
      }
      iVar4 = 5;
    }
    local_28 = &param_17;
    local_24 = &local_98;
    puVar6 = local_38;
    local_2c[0] = '\x02';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      piVar2 = FUN_802550f0(local_2c,1);
      *puVar6 = (short)*piVar2;
      puVar6 = puVar6 + 1;
    }
    if (iVar3 == 1) {
      *(undefined2 *)(*piVar1 + 0x140) = local_38[0];
      *(undefined2 *)(*piVar1 + 0x142) = local_38[1];
      piVar1[1] = piVar1[1] | 0x20000000;
    }
    else {
      *(undefined2 *)(*piVar1 + 0x146) = local_38[0];
      *(undefined2 *)(*piVar1 + 0x148) = local_38[1];
      *(undefined2 *)(*piVar1 + 0x14a) = local_38[2];
      *(undefined2 *)(*piVar1 + 0x14c) = local_38[3];
      *(undefined2 *)(*piVar1 + 0x14e) = local_30;
      piVar1[1] = piVar1[1] | 0x40000000;
    }
    FUN_8022c2d8();
  }
LAB_802f46a0:
  FUN_80255a54();
  return;
}



// ===== 802f46b8 FUN_802f46b8 =====

undefined4 * FUN_802f46b8(void)

{
  if (DAT_80571d78 == '\0') {
    DAT_8054837c = 0;
    DAT_80548380 = &DAT_80548380;
    DAT_80548384 = &DAT_80548380;
    DAT_80548388 = 0;
    DAT_8054838c = &DAT_8054838c;
    DAT_80548390 = &DAT_8054838c;
    DAT_80548394 = 0;
    DAT_80548398 = &DAT_80548398;
    DAT_8054839c = &DAT_80548398;
    DAT_805483a0 = 0;
    FUN_802551b8(&DAT_8054837c,FUN_802f475c,(undefined4 *)&DAT_80548370);
    DAT_80571d78 = '\x01';
  }
  return &DAT_8054837c;
}



// ===== 802f475c FUN_802f475c =====

int * FUN_802f475c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_1 + 6 != (int *)0x0) {
      FUN_802dea2c(param_1 + 6,0);
    }
    if (param_1 + 3 != (int *)0x0) {
      FUN_802dea2c(param_1 + 3,0);
    }
    if (param_1 != (int *)0x0) {
      FUN_802dea2c(param_1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802f47e0 FUN_802f47e0 =====

int FUN_802f47e0(undefined4 param_1,int param_2)

{
  return (param_2 + 0x10) * 0x48;
}



// ===== 802f47ec FUN_802f47ec =====

void FUN_802f47ec(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int local_18 [2];
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar1 = 0;
    *(uint *)(param_1 + 0x28) = param_3 / 0x48;
    if (param_3 / 0x48 != 0) {
      for (; uVar1 < *(uint *)(param_1 + 0x28); uVar1 = uVar1 + 1) {
        local_18[0] = param_1 + 0x10;
        FUN_802deba4((int *)(param_1 + 0xc),local_18,(int *)(param_2 + 0x40));
        param_2 = param_2 + 0x48;
      }
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}



// ===== 802f4890 FUN_802f4890 =====

void FUN_802f4890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  int *local_58;
  undefined4 *local_54;
  int *local_50;
  int *local_4c [19];
  
  uVar6 = FUN_802559e0();
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (piVar1[6] != 0) {
    while (piVar1[6] != 0) {
      piVar3 = (int *)piVar1[7];
      piVar5 = piVar3 + -0x10;
      if ((code *)piVar3[-2] != (code *)0x0) {
        (*(code *)piVar3[-2])(piVar5,1,piVar3[-1]);
      }
      if (DAT_80571d78 == '\0') {
        DAT_8054837c = 0;
        DAT_80548380 = &DAT_80548380;
        DAT_80548384 = &DAT_80548380;
        DAT_80548388 = 0;
        DAT_8054838c = &DAT_8054838c;
        DAT_80548390 = &DAT_8054838c;
        DAT_80548394 = 0;
        DAT_80548398 = &DAT_80548398;
        DAT_8054839c = &DAT_80548398;
        DAT_805483a0 = 0;
        FUN_802551b8(&DAT_8054837c,FUN_802f475c,(undefined4 *)&DAT_80548370);
        DAT_80571d78 = '\x01';
      }
      FUN_8022c2b0();
      if ((int *)*piVar5 != (int *)0x0) {
        FUN_802434b8((int *)*piVar5);
      }
      FUN_802f1c60((int)piVar5,-1);
      FUN_8022c2b0();
      if (*(char *)((int)piVar3 + -0x23) == '\0') {
        FUN_802debd0(&DAT_8054837c,piVar3);
      }
      else {
        FUN_802debd0(&DAT_80548394,piVar3);
      }
      local_54 = &DAT_8054838c;
      FUN_802deba4(&DAT_80548388,(int *)&local_54,piVar3);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  if (piVar1[3] == 0) {
    FUN_8022c2d8();
    puVar4 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)piVar1[4];
    local_50 = piVar3;
    FUN_802deab0(piVar1 + 3,&local_50);
    puVar4 = (undefined4 *)0x0;
    if (piVar3 + -0x10 != (int *)0x0) {
      puVar4 = (undefined4 *)FUN_802f1c1c(piVar3 + -0x10);
    }
    local_4c[0] = piVar1 + 1;
    FUN_802deba4(piVar1,(int *)local_4c,piVar3);
    FUN_8022c2d8();
  }
  if (puVar4 == (undefined4 *)0x0) {
    FUN_8022c2d8();
  }
  else {
    iVar2 = FUN_80243534((int)uVar6,FUN_802f258c,(int)puVar4);
    if (iVar2 == 0) {
      FUN_802f1c60((int)puVar4,-1);
      FUN_8022c2b0();
      if (*(char *)((int)puVar4 + 0x1d) == '\0') {
        FUN_802debd0(piVar1,puVar4 + 0x10);
      }
      else {
        FUN_802debd0(piVar1 + 6,puVar4 + 0x10);
      }
      local_58 = piVar1 + 4;
      FUN_802deba4(piVar1 + 3,(int *)&local_58,puVar4 + 0x10);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
    else {
      FUN_802f3fc4(puVar4,iVar2);
      puVar4[0xe] = param_3;
      puVar4[0xf] = param_4;
      FUN_8022c2d8();
    }
  }
  FUN_80255a2c();
  return;
}



// ===== 802f4b60 FUN_802f4b60 =====

void FUN_802f4b60(int *param_1,undefined4 *param_2)

{
  int *local_18 [2];
  
  FUN_8022c2b0();
  if ((int *)*param_2 != (int *)0x0) {
    FUN_802434b8((int *)*param_2);
  }
  FUN_802f1c60((int)param_2,-1);
  FUN_8022c2b0();
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    FUN_802debd0(param_1,param_2 + 0x10);
  }
  else {
    FUN_802debd0(param_1 + 6,param_2 + 0x10);
  }
  local_18[0] = param_1 + 4;
  FUN_802deba4(param_1 + 3,(int *)local_18,param_2 + 0x10);
  FUN_8022c2d8();
  FUN_8022c2d8();
  return;
}



// ===== 802f4c2c FUN_802f4c2c =====

void FUN_802f4c2c(int *param_1,int param_2)

{
  int *local_18 [2];
  
  FUN_8022c2b0();
  *(undefined1 *)(param_2 + 0x1d) = 1;
  FUN_8022c2b0();
  FUN_802debd0(param_1,(int *)(param_2 + 0x40));
  local_18[0] = param_1 + 7;
  FUN_802deba4(param_1 + 6,(int *)local_18,(int *)(param_2 + 0x40));
  FUN_8022c2d8();
  FUN_8022c2d8();
  return;
}



// ===== 802f4cc0 FUN_802f4cc0 =====

void FUN_802f4cc0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_38 [14];
  
  iVar1 = FUN_802559f4();
  if (*(int *)(iVar1 + 0x18) != 0) {
    while (*(int *)(iVar1 + 0x18) != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      piVar3 = piVar2 + -0x10;
      if ((code *)piVar2[-2] != (code *)0x0) {
        (*(code *)piVar2[-2])(piVar3,1,piVar2[-1]);
      }
      if (DAT_80571d78 == '\0') {
        DAT_8054837c = 0;
        DAT_80548380 = &DAT_80548380;
        DAT_80548384 = &DAT_80548380;
        DAT_80548388 = 0;
        DAT_8054838c = &DAT_8054838c;
        DAT_80548390 = &DAT_8054838c;
        DAT_80548394 = 0;
        DAT_80548398 = &DAT_80548398;
        DAT_8054839c = &DAT_80548398;
        DAT_805483a0 = 0;
        FUN_802551b8(&DAT_8054837c,FUN_802f475c,(undefined4 *)&DAT_80548370);
        DAT_80571d78 = '\x01';
      }
      FUN_8022c2b0();
      if ((int *)*piVar3 != (int *)0x0) {
        FUN_802434b8((int *)*piVar3);
      }
      FUN_802f1c60((int)piVar3,-1);
      FUN_8022c2b0();
      if (*(char *)((int)piVar2 + -0x23) == '\0') {
        FUN_802debd0(&DAT_8054837c,piVar2);
      }
      else {
        FUN_802debd0(&DAT_80548394,piVar2);
      }
      local_38[0] = &DAT_8054838c;
      FUN_802deba4(&DAT_80548388,(int *)local_38,piVar2);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  FUN_80255a40();
  return;
}



// ===== 802f4e40 FUN_802f4e40 =====

uint FUN_802f4e40(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8026d004(param_2,param_3,0);
    *param_1 = uVar1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 802f4ea8 FUN_802f4ea8 =====

void FUN_802f4ea8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_8026d088(*param_1);
    *param_1 = 0;
  }
  return;
}



// ===== 802f4eec FUN_802f4eec =====

void FUN_802f4eec(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_80249740(param_2,param_3);
  FUN_80249734(FUN_802f4f74,&LAB_802f4fd4);
  DAT_80571d80 = param_1;
  DAT_80571d84 = 0;
  return;
}



// ===== 802f4f40 FUN_802f4f40 =====

undefined4 FUN_802f4f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80249734(param_2,param_3);
  DAT_80571d80 = 0;
  return DAT_80571d84;
}



// ===== 802f4f74 FUN_802f4f74 =====

void FUN_802f4f74(int param_1)

{
  FUN_8026d0b8(*DAT_80571d80,param_1,4);
  DAT_80571d80[1] = DAT_80571d80[1] + 1;
  DAT_80571d84 = DAT_80571d84 + (param_1 + 3U & 0xfffffffc);
  return;
}



// ===== 802f500c FUN_802f500c =====

int * FUN_802f500c(int *param_1,int *param_2)

{
  FUN_802f527c(param_1,param_2);
  param_1[3] = 0;
  return param_1;
}



// ===== 802f5044 FUN_802f5044 =====

int FUN_802f5044(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f5084 FUN_802f5084 =====

undefined4 * FUN_802f5084(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  byte local_ac;
  byte local_ab;
  byte local_aa;
  undefined1 local_a9;
  byte local_a8;
  int local_a4;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  byte local_9d;
  undefined4 local_9c;
  undefined4 auStack_98 [2];
  int local_90;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  iVar5 = FUN_802f5418(param_1,&local_b4,*param_2,param_2[1],param_2[2]);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar5 = FUN_802f56e4(param_1,auStack_98,&local_b4,(int *)param_1[3],&local_b8);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar5 = 2;
      if (local_90 < 3) {
        iVar5 = local_90;
      }
      puVar6 = (undefined4 *)FUN_802f838c(iVar5,param_2[6],param_2[5],param_2[7],param_2[8]);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        uVar4 = param_2[2];
        puVar6[0x31] = param_2[1];
        dVar3 = DOUBLE_80577588;
        fVar2 = FLOAT_80577578;
        uStack_14 = uVar4 ^ 0x80000000;
        puVar6[0x32] = (uint)local_9f;
        uStack_c = (uint)local_9d;
        fVar1 = (float)((double)(CONCAT44(local_18,uVar4) ^ 0x80000000) - dVar3) / fVar2;
        puVar6[0x2b] = fVar1 * fVar1 *
                       ((float)((double)CONCAT44(local_10,uStack_c) - DOUBLE_80577590) / fVar2);
        puVar6[0x2e] = local_9c;
        FUN_802f909c((int)puVar6,(uint)local_ac);
        FUN_802f90b4((int)puVar6,(uint)local_ab);
        FUN_802f90cc((int)puVar6,(uint)local_aa);
        FUN_802f916c((int)puVar6,local_a9);
        FUN_802f9174((int)puVar6,(uint)local_a8);
        fVar1 = FLOAT_80577580;
        uStack_14 = local_9e - 0x40 ^ 0x80000000;
        uStack_c = param_2[4] ^ 0x80000000;
        puVar6[0x2c] = (float)((double)(CONCAT44(local_18,local_9e - 0x40) ^ 0x80000000) -
                              DOUBLE_80577588) / FLOAT_8057757c +
                       (float)((double)(CONCAT44(local_10,param_2[4]) ^ 0x80000000) -
                              DOUBLE_80577588) / FLOAT_8057757c;
        puVar6[0x2d] = fVar1;
        puVar6[0x36] = (uint)local_a0;
        uVar4 = countLeadingZeros(local_a4 + -1);
        *(char *)((int)puVar6 + 0x3a) = (char)(uVar4 >> 5);
        if (local_b4 == 2) {
          puVar6[0x39] = local_b0;
          puVar6[0x3a] = local_b8;
        }
        FUN_802f7f80(puVar6,auStack_98,param_2[3],0);
      }
    }
  }
  return puVar6;
}



// ===== 802f527c FUN_802f527c =====

void FUN_802f527c(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 == 0x52424e4b) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x102) - (0x102 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  iVar2 = param_2[4];
  *param_1 = (int)param_2;
  if (iVar2 != 0) {
    param_1[1] = iVar2 + (int)param_2;
  }
  iVar2 = *(int *)(*param_1 + 0x18);
  if (iVar2 == 0) {
    return;
  }
  param_1[2] = iVar2 + *param_1;
  return;
}



// ===== 802f530c FUN_802f530c =====

int FUN_802f530c(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 == 0) {
    iVar2 = 0;
  }
  else if ((param_2 < 0) || (*(int *)(param_1[1] + 8) <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[1] + param_2 * 8;
    pbVar3 = (byte *)(iVar2 + 0xc);
    cVar1 = *(char *)(iVar2 + 0xd);
    if (cVar1 == '\x04') {
      iVar2 = 0;
    }
    else if ((cVar1 == '\x01') ||
            (pbVar3 = FUN_802f55bc((int)param_1,pbVar3,param_3), pbVar3 != (byte *)0x0)) {
      if (pbVar3[1] == 4) {
        iVar2 = 0;
      }
      else if ((pbVar3[1] == 1) ||
              (pbVar3 = FUN_802f55bc((int)param_1,pbVar3,param_4), pbVar3 != (byte *)0x0)) {
        if (pbVar3[1] == 1) {
          iVar2 = FUN_8030e93c((uint)*pbVar3,*(int *)(pbVar3 + 4),param_1[1] + 8);
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 802f5418 FUN_802f5418 =====

/* WARNING: Removing unreachable block (ram,0x802f5574) */

undefined4 FUN_802f5418(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)FUN_802f530c(param_1,param_3,param_4,param_5);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  cVar1 = *(char *)((int)piVar3 + 9);
  if (cVar1 == '\0') {
    if (*piVar3 < 0) {
      return 0;
    }
    *param_2 = 0;
    param_2[1] = *piVar3;
  }
  else if (cVar1 == '\x01') {
    if (*piVar3 == 0) {
      return 0;
    }
    *param_2 = 1;
    param_2[1] = *piVar3;
  }
  else {
    if (cVar1 != '\x02') {
      return 0;
    }
    if (*piVar3 == 0) {
      return 0;
    }
    *param_2 = 2;
    param_2[1] = *piVar3;
  }
  iVar4 = *param_1;
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(piVar3 + 1);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(piVar3 + 2);
  *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)piVar3 + 5);
  *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)((int)piVar3 + 6);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)piVar3 + 7);
  *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(piVar3 + 3);
  *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)((int)piVar3 + 0xe);
  fVar2 = FLOAT_80577598;
  if (*(ushort *)(iVar4 + 6) < 0x101) {
    *(undefined1 *)((int)param_2 + 0x17) = 0x7f;
    param_2[6] = fVar2;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)((int)piVar3 + 0xd);
    param_2[6] = piVar3[4];
  }
  if (*(char *)((int)piVar3 + 10) == '\x01') {
    param_2[4] = 1;
  }
  else {
    if (*(char *)((int)piVar3 + 10) != '\0') {
      return 0;
    }
    param_2[4] = 0;
  }
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)((int)piVar3 + 0xb);
  return 1;
}



// ===== 802f55bc FUN_802f55bc =====

/* WARNING: Removing unreachable block (ram,0x802f55f0) */

byte * FUN_802f55bc(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  bVar1 = param_2[1];
  pbVar2 = (byte *)0x0;
  if (bVar1 == 2) {
    pbVar2 = (byte *)FUN_8030e93c((uint)*param_2,*(int *)(param_2 + 4),*(int *)(param_1 + 4) + 8);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = 0;
    while ((int)(uint)pbVar2[iVar3 + 1] < param_3) {
      iVar3 = iVar3 + 1;
      if ((int)(uint)*pbVar2 <= iVar3) {
        return (byte *)0x0;
      }
    }
    pbVar2 = pbVar2 + (*pbVar2 + 4 & 0xfffffffc) + iVar3 * 8;
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      pbVar2 = param_2;
    }
  }
  else if (bVar1 < 4) {
    pbVar2 = (byte *)FUN_8030e93c((uint)*param_2,*(int *)(param_2 + 4),*(int *)(param_1 + 4) + 8);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((param_3 < (int)(uint)*pbVar2) || ((int)(uint)pbVar2[1] < param_3)) {
      return (byte *)0x0;
    }
    pbVar2 = pbVar2 + (param_3 - (uint)*pbVar2) * 8 + 4;
  }
  return pbVar2;
}



// ===== 802f56e4 FUN_802f56e4 =====

undefined4 FUN_802f56e4(int *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_28;
  int iStack_24;
  int aiStack_20 [5];
  
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *param_3;
    if (iVar1 == 0) {
      iVar1 = param_1[2];
      uVar7 = param_3[1];
      if (iVar1 == 0) {
        FUN_8030e960(aiStack_20,param_4);
        iVar1 = FUN_8030e9d4(aiStack_20,uVar7);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_8030ea5c(&iStack_24,iVar1);
          uVar2 = FUN_8030ea84(&iStack_24,param_2,0);
        }
      }
      else if (uVar7 < *(uint *)(iVar1 + 8)) {
        iVar4 = iVar1 + uVar7 * 8;
        iVar1 = FUN_8030e93c((uint)*(byte *)(iVar4 + 0xc),*(int *)(iVar4 + 0x10),iVar1 + 8);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_8030ea7c(&uStack_28,iVar1);
          uVar2 = FUN_8030ea84(&uStack_28,param_2,(int)param_4);
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else if (iVar1 == 1) {
      if (param_3[1] == 0) {
        uVar2 = 0;
      }
      else {
        if (param_5 != (int *)0x0) {
          *param_5 = param_3[1];
        }
        puVar6 = (undefined4 *)param_3[1];
        puVar5 = param_2 + 5;
        puVar3 = puVar6 + 5;
        *param_2 = *puVar6;
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar6 + 1);
        param_2[2] = puVar6[2];
        param_2[3] = puVar6[3];
        param_2[4] = puVar6[4];
        param_2[5] = puVar6[5];
        iVar1 = 0xd;
        do {
          puVar6 = puVar3 + 1;
          puVar3 = puVar3 + 2;
          uVar2 = *puVar3;
          puVar5[1] = *puVar6;
          puVar5 = puVar5 + 2;
          *puVar5 = uVar2;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        uVar2 = 1;
      }
    }
    else if (iVar1 == 2) {
      if ((int *)param_3[1] == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*(int *)param_3[1] + 8))();
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          if (param_5 != (int *)0x0) {
            *param_5 = (int)puVar3;
          }
          puVar5 = puVar3 + 5;
          puVar6 = param_2 + 5;
          *param_2 = *puVar3;
          *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar3 + 1);
          param_2[2] = puVar3[2];
          param_2[3] = puVar3[3];
          param_2[4] = puVar3[4];
          param_2[5] = puVar3[5];
          iVar1 = 0xd;
          do {
            puVar3 = puVar5 + 1;
            puVar5 = puVar5 + 2;
            uVar2 = *puVar5;
            puVar6[1] = *puVar3;
            puVar6 = puVar6 + 2;
            *puVar6 = uVar2;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 802f5938 FUN_802f5938 =====

void FUN_802f5938(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  pfVar8 = (float *)(param_1 + 0x21);
  pfVar7 = (float *)(param_1 + 0x33);
  *param_1 = &DAT_8039d068;
  param_1[0x1b] = fVar4;
  param_1[0x1c] = fVar4;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = fVar5;
  param_1[0x1f] = fVar5;
  param_1[0x20] = fVar5;
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  if (pfVar8 < pfVar7) {
    uVar9 = (int)pfVar7 - (int)(param_1 + 0x21);
    uVar10 = uVar9 + 0x17;
    iVar6 = (int)uVar10 / 0x18 + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x21 <= pfVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar9 = (uint)((int)param_1 + (0xcb - (int)pfVar8)) / 0xc0;
        if (pfVar8 < param_1 + 3) {
          do {
            *pfVar8 = fVar4;
            pfVar8[1] = fVar4;
            pfVar8[2] = fVar5;
            pfVar8[3] = fVar5;
            pfVar8[4] = fVar5;
            pfVar8[5] = fVar5;
            pfVar8[6] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[8] = fVar5;
            pfVar8[9] = fVar5;
            pfVar8[10] = fVar5;
            pfVar8[0xb] = fVar5;
            pfVar8[0xc] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xe] = fVar5;
            pfVar8[0xf] = fVar5;
            pfVar8[0x10] = fVar5;
            pfVar8[0x11] = fVar5;
            pfVar8[0x12] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x14] = fVar5;
            pfVar8[0x15] = fVar5;
            pfVar8[0x16] = fVar5;
            pfVar8[0x17] = fVar5;
            pfVar8[0x18] = fVar4;
            pfVar8[0x19] = fVar4;
            pfVar8[0x1a] = fVar5;
            pfVar8[0x1b] = fVar5;
            pfVar8[0x1c] = fVar5;
            pfVar8[0x1d] = fVar5;
            pfVar8[0x1e] = fVar4;
            pfVar8[0x1f] = fVar4;
            pfVar8[0x20] = fVar5;
            pfVar8[0x21] = fVar5;
            pfVar8[0x22] = fVar5;
            pfVar8[0x23] = fVar5;
            pfVar8[0x24] = fVar4;
            pfVar8[0x25] = fVar4;
            pfVar8[0x26] = fVar5;
            pfVar8[0x27] = fVar5;
            pfVar8[0x28] = fVar5;
            pfVar8[0x29] = fVar5;
            pfVar8[0x2a] = fVar4;
            pfVar8[0x2b] = fVar4;
            pfVar8[0x2c] = fVar5;
            pfVar8[0x2d] = fVar5;
            pfVar8[0x2e] = fVar5;
            pfVar8[0x2f] = fVar5;
            pfVar8 = pfVar8 + 0x30;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar5 = FLOAT_805775a4;
    fVar4 = FLOAT_805775a0;
    uVar9 = (uint)((int)param_1 + (0xe3 - (int)pfVar8)) / 0x18;
    if (pfVar8 < param_1 + 0x33) {
      do {
        *pfVar8 = fVar4;
        pfVar8[1] = fVar4;
        pfVar8[2] = fVar5;
        pfVar8[3] = fVar5;
        pfVar8[4] = fVar5;
        pfVar8[5] = fVar5;
        pfVar8 = pfVar8 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  param_1[3] = FLOAT_805775a4;
  param_1[0x33] = 0xffffffff;
  param_1[1] = fVar4;
  param_1[2] = fVar4;
  param_1[4] = fVar5;
  param_1[5] = fVar5;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[8] = fVar4;
  param_1[9] = fVar5;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = fVar5;
  param_1[0xd] = fVar5;
  param_1[0xe] = fVar5;
  param_1[0xf] = fVar4;
  param_1[0x13] = fVar5;
  param_1[0x17] = fVar5;
  param_1[0x10] = fVar4;
  param_1[0x14] = fVar5;
  param_1[0x18] = fVar5;
  param_1[0x11] = fVar4;
  param_1[0x15] = fVar5;
  param_1[0x19] = fVar5;
  param_1[0x12] = fVar4;
  param_1[0x16] = fVar5;
  param_1[0x1a] = fVar5;
  param_1[0x1b] = fVar4;
  param_1[0x1c] = fVar4;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = fVar5;
  param_1[0x1f] = fVar5;
  param_1[0x20] = fVar5;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar4;
  param_1[0x23] = fVar5;
  param_1[0x24] = fVar5;
  param_1[0x25] = fVar5;
  param_1[0x26] = fVar5;
  param_1[0x27] = fVar4;
  param_1[0x28] = fVar4;
  param_1[0x29] = fVar5;
  param_1[0x2a] = fVar5;
  param_1[0x2b] = fVar5;
  param_1[0x2c] = fVar5;
  param_1[0x2d] = fVar4;
  param_1[0x2e] = fVar4;
  param_1[0x2f] = fVar5;
  param_1[0x30] = fVar5;
  param_1[0x31] = fVar5;
  param_1[0x32] = fVar5;
  return;
}



// ===== 802f5c2c FUN_802f5c2c =====

void FUN_802f5c2c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805775a4;
  fVar1 = FLOAT_805775a0;
  *(float *)(param_1 + 0xc) = FLOAT_805775a4;
  *(float *)(param_1 + 4) = fVar1;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0x10) = fVar2;
  *(float *)(param_1 + 0x14) = fVar2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) = fVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x30) = fVar2;
  *(float *)(param_1 + 0x34) = fVar2;
  *(float *)(param_1 + 0x38) = fVar2;
  *(float *)(param_1 + 0x3c) = fVar1;
  *(float *)(param_1 + 0x4c) = fVar2;
  *(float *)(param_1 + 0x5c) = fVar2;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x50) = fVar2;
  *(float *)(param_1 + 0x60) = fVar2;
  *(float *)(param_1 + 0x44) = fVar1;
  *(float *)(param_1 + 0x54) = fVar2;
  *(float *)(param_1 + 100) = fVar2;
  *(float *)(param_1 + 0x48) = fVar1;
  *(float *)(param_1 + 0x58) = fVar2;
  *(float *)(param_1 + 0x68) = fVar2;
  *(float *)(param_1 + 0x6c) = fVar1;
  *(float *)(param_1 + 0x70) = fVar1;
  *(float *)(param_1 + 0x74) = fVar2;
  *(float *)(param_1 + 0x78) = fVar2;
  *(float *)(param_1 + 0x7c) = fVar2;
  *(float *)(param_1 + 0x80) = fVar2;
  *(float *)(param_1 + 0x84) = fVar1;
  *(float *)(param_1 + 0x88) = fVar1;
  *(float *)(param_1 + 0x8c) = fVar2;
  *(float *)(param_1 + 0x90) = fVar2;
  *(float *)(param_1 + 0x94) = fVar2;
  *(float *)(param_1 + 0x98) = fVar2;
  *(float *)(param_1 + 0x9c) = fVar1;
  *(float *)(param_1 + 0xa0) = fVar1;
  *(float *)(param_1 + 0xa4) = fVar2;
  *(float *)(param_1 + 0xa8) = fVar2;
  *(float *)(param_1 + 0xac) = fVar2;
  *(float *)(param_1 + 0xb0) = fVar2;
  *(float *)(param_1 + 0xb4) = fVar1;
  *(float *)(param_1 + 0xb8) = fVar1;
  *(float *)(param_1 + 0xbc) = fVar2;
  *(float *)(param_1 + 0xc0) = fVar2;
  *(float *)(param_1 + 0xc4) = fVar2;
  *(float *)(param_1 + 200) = fVar2;
  return;
}



// ===== 802f5d08 FUN_802f5d08 =====

void FUN_802f5d08(double param_1,int param_2,int param_3)

{
  *(float *)(param_2 + param_3 * 4 + 0x30) = (float)param_1;
  return;
}



// ===== 802f5d18 FUN_802f5d18 =====

double FUN_802f5d18(int param_1,int param_2)

{
  return (double)*(float *)(param_1 + param_2 * 4 + 0x30);
}



// ===== 802f5d28 FUN_802f5d28 =====

void FUN_802f5d28(double param_1,int param_2,int param_3)

{
  *(float *)(param_2 + param_3 * 4 + 0x3c) = (float)param_1;
  return;
}



// ===== 802f5d38 FUN_802f5d38 =====

double FUN_802f5d38(int param_1,int param_2)

{
  return (double)*(float *)(param_1 + param_2 * 4 + 0x3c);
}



// ===== 802f5d48 FUN_802f5d48 =====

double FUN_802f5d48(int param_1,int param_2)

{
  return (double)*(float *)(param_1 + param_2 * 4 + 0x4c);
}



// ===== 802f5d58 FUN_802f5d58 =====

double FUN_802f5d58(int param_1,int param_2)

{
  return (double)*(float *)(param_1 + param_2 * 4 + 0x5c);
}



// ===== 802f5d68 FUN_802f5d68 =====

int FUN_802f5d68(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f5da8 FUN_802f5da8 =====

void FUN_802f5da8(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  *param_1 = &DAT_8039d090;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar2;
  param_1[0xf] = fVar2;
  param_1[0x10] = fVar2;
  param_1[0x11] = fVar2;
  param_1[0x13] = fVar1;
  param_1[0x14] = fVar1;
  param_1[0x15] = fVar2;
  param_1[0x16] = fVar2;
  param_1[0x17] = fVar2;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = fVar2;
  param_1[0x1b] = fVar2;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = fVar2;
  param_1[0x26] = fVar2;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 1;
  *(undefined1 *)(param_1 + 0x23) = param_2;
  param_1[0x12] = param_3;
  return;
}



// ===== 802f5e7c FUN_802f5e7c =====

/* WARNING: Removing unreachable block (ram,0x802f5ed8) */

void FUN_802f5e7c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar2 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(float *)(param_1 + 0x58) = fVar2;
  *(float *)(param_1 + 0x5c) = fVar2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x6c) = fVar1;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  fVar3 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  uVar4 = 1;
  *(float *)(param_1 + 0x58) = fVar2;
  *(float *)(param_1 + 0x5c) = fVar1;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(float *)(param_1 + 0xa4) = fVar1;
  *(float *)(param_1 + 0xb0) = fVar1;
  *(float *)(param_1 + 0xa8) = fVar3;
  *(float *)(param_1 + 0xac) = fVar3;
  *(float *)(param_1 + 0x94) = fVar1;
  *(float *)(param_1 + 0x98) = fVar1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(float *)(param_1 + 0xb4) = fVar3;
  fVar2 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34);
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar4;
  *(float *)(param_1 + 0xbc) = fVar1;
  *(float *)(param_1 + 0xc0) = fVar2;
  *(float *)(param_1 + 0xc4) = fVar2;
  *(float *)(param_1 + 200) = fVar2;
  *(float *)(param_1 + 0xcc) = fVar2;
  *(float *)(param_1 + 0xd0) = fVar1;
  *(float *)(param_1 + 0xd4) = fVar1;
  *(float *)(param_1 + 0xd8) = fVar1;
  *(float *)(param_1 + 0xdc) = fVar1;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x34) = fVar1;
  *(float *)(param_1 + 0x38) = fVar2;
  *(float *)(param_1 + 0x3c) = fVar2;
  *(float *)(param_1 + 0x40) = fVar2;
  *(float *)(param_1 + 0x44) = fVar2;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// ===== 802f5fc0 FUN_802f5fc0 =====

void FUN_802f5fc0(int param_1)

{
  if (*(char *)(param_1 + 0x79) == '\0') {
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}



// ===== 802f5fd8 FUN_802f5fd8 =====

void FUN_802f5fd8(int *param_1,int param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = (int *)(**(code **)(*param_1 + 0x24))();
  if ((((param_2 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x18))(), iVar6 == 0)) ||
      (iVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5), iVar6 == 0)) ||
     (iVar6 = (**(code **)(*piVar5 + 0x20))(piVar5), fVar4 = FLOAT_805775ac, iVar6 != 0)) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    iVar7 = param_1[0x18];
    iVar6 = param_1[0x19];
    if (iVar6 < iVar7) {
      fVar2 = (float)param_1[0x16] +
              ((float)((double)(CONCAT44(0x43300000,iVar6) ^ 0x80000000) - DOUBLE_805775b0) *
              ((float)param_1[0x17] - (float)param_1[0x16])) /
              (float)((double)(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar2 = (float)param_1[0x17];
    }
    dVar1 = (double)(CONCAT44(0x43300000,param_2) ^ 0x80000000) - DOUBLE_805775b0;
    if (iVar6 < iVar7) {
      fVar3 = (float)param_1[0x16] +
              ((float)((double)(CONCAT44(0x43300000,iVar6) ^ 0x80000000) - DOUBLE_805775b0) *
              ((float)param_1[0x17] - (float)param_1[0x16])) /
              (float)((double)(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar3 = (float)param_1[0x17];
    }
    param_1[0x16] = (int)fVar3;
    param_1[0x17] = (int)fVar4;
    param_1[0x18] = (int)((float)dVar1 * fVar2);
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x23) = 0;
    if (param_1[4] != 0) {
      FUN_80305c60(param_1[4],(int)param_1);
    }
    (**(code **)(*param_1 + 0x2c))(param_1);
    *(undefined1 *)((int)param_1 + 0x7a) = 0;
    param_1[0x1f] = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined1 *)((int)param_1 + 0x7b) = 1;
  }
  return;
}



// ===== 802f61c0 FUN_802f61c0 =====

void FUN_802f61c0(int param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  fVar2 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (((iVar3 != 0) && (-1 < iVar3)) && (iVar3 < 4)) {
      uVar5 = *(uint *)(param_1 + 0x70);
      uVar4 = *(uint *)(param_1 + 0x74);
      if ((int)uVar4 < (int)uVar5) {
        fVar2 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar2 = *(float *)(param_1 + 0x6c);
      }
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805775b0) *
                   (FLOAT_805775a8 - fVar2));
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if ((int)uVar4 < (int)uVar5) {
        fVar2 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar2 = *(float *)(param_1 + 0x6c);
      }
      *(float *)(param_1 + 0x68) = fVar2;
      *(float *)(param_1 + 0x6c) = fVar1;
      *(int *)(param_1 + 0x70) = iVar3;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar3 != 2) {
      if (iVar3 < 2) {
        if (iVar3 < 0) {
          return;
        }
      }
      else if (3 < iVar3) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x70);
      uVar4 = *(uint *)(param_1 + 0x74);
      if ((int)uVar4 < (int)uVar5) {
        fVar1 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x6c);
      }
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805775b0) *
                   fVar1);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if ((int)uVar4 < (int)uVar5) {
        fVar1 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x6c);
      }
      *(float *)(param_1 + 0x68) = fVar1;
      *(float *)(param_1 + 0x6c) = fVar2;
      *(int *)(param_1 + 0x70) = iVar3;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(undefined1 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}



// ===== 802f6424 FUN_802f6424 =====

void FUN_802f6424(int param_1,int param_2)

{
  *(int *)(param_1 + 0x84) = param_2;
  *(byte *)(param_1 + 0x7a) =
       (byte)((byte)((uint)-param_2 >> 0x18) & ~(byte)((uint)param_2 >> 0x18)) >> 7;
  return;
}



// ===== 802f643c FUN_802f643c =====

void FUN_802f643c(int param_1,uint param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  fVar4 = FLOAT_805775a8;
  if (*(char *)(param_1 + 0x7b) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x60);
    uVar5 = *(uint *)(param_1 + 100);
    if ((int)uVar5 < (int)uVar6) {
      fVar2 = *(float *)(param_1 + 0x58) +
              ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0) *
              (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58))) /
              (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar2 = *(float *)(param_1 + 0x5c);
    }
    fVar2 = FLOAT_805775a8 - fVar2;
    dVar1 = (double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805775b0;
    if ((int)uVar5 < (int)uVar6) {
      fVar3 = *(float *)(param_1 + 0x58) +
              ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0) *
              (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58))) /
              (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar3 = *(float *)(param_1 + 0x5c);
    }
    *(float *)(param_1 + 0x58) = fVar3;
    *(float *)(param_1 + 0x5c) = fVar4;
    *(int *)(param_1 + 0x60) = (int)((float)dVar1 * fVar2);
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}



// ===== 802f6540 FUN_802f6540 =====

undefined4 FUN_802f6540(int param_1)

{
  if (*(int *)(param_1 + 0x7c) == 1) {
    return 1;
  }
  if (*(int *)(param_1 + 0x7c) == 2) {
    return 1;
  }
  return 0;
}



// ===== 802f6560 FUN_802f6560 =====

void FUN_802f6560(int *param_1)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  float afStack_dc [15];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64 [17];
  undefined1 uStack_1d;
  float local_1c [4];
  
  piVar6 = (int *)(**(code **)(*param_1 + 0x24))();
  if ((*(char *)((int)param_1 + 0x7a) != '\0') &&
     (iVar7 = (**(code **)(*piVar6 + 0x18))(), iVar7 != 0)) {
    if (param_1[0x21] == 0) {
      if ((param_1[0x1f] == 0) || (param_1[0x1f] == 3)) {
        (**(code **)(*param_1 + 0x24))(param_1);
        (**(code **)(*param_1 + 0x10))(param_1);
        return;
      }
    }
    else {
      param_1[0x21] = param_1[0x21] + -1;
    }
  }
  bVar5 = false;
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    if (*(char *)(param_1 + 0x1e) == '\0') {
      return;
    }
    iVar7 = (**(code **)(*param_1 + 0x14))(param_1);
    if (iVar7 == 0) {
      return;
    }
    bVar5 = true;
  }
  iVar7 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  if ((iVar7 != 0) && (param_1[0x22] != -1)) {
    param_1[0x22] = param_1[0x22] + 1;
  }
  iVar7 = (**(code **)(*piVar6 + 0x18))(piVar6);
  if (iVar7 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    iVar7 = param_1[0x1f];
    if ((iVar7 == 1) || (iVar7 == 3)) {
      if (param_1[0x1d] < param_1[0x1c]) {
        param_1[0x1d] = param_1[0x1d] + 1;
      }
    }
    else if (iVar7 == 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    piVar8 = (int *)param_1[8];
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))(piVar8,param_1[10],param_1);
    }
    if (param_1[7] != 0) {
      pfVar10 = local_64;
      local_90 = FLOAT_805775ac;
      local_98 = FLOAT_805775a8;
      local_94 = FLOAT_805775a8;
      local_8c = FLOAT_805775ac;
      local_88 = FLOAT_805775ac;
      local_84 = FLOAT_805775ac;
      local_80 = 0;
      local_7c = FLOAT_805775a8;
      local_78 = FLOAT_805775a8;
      local_74 = FLOAT_805775ac;
      local_70 = FLOAT_805775ac;
      local_6c = FLOAT_805775ac;
      local_68 = FLOAT_805775ac;
      if (pfVar10 < local_1c) {
        uVar9 = (int)local_1c + -(int)pfVar10 + 0x17;
        iVar7 = (int)uVar9 / 0x18 + ((int)uVar9 >> 0x1f);
        uVar11 = iVar7 - (iVar7 >> 0x1f);
        uVar12 = uVar11 + 1;
        if (8 < (int)uVar12) {
          bVar4 = false;
          bVar3 = false;
          if (pfVar10 <= local_1c) {
            bVar2 = true;
            if ((((int)local_1c + -(int)pfVar10 & 0x80000000U) == 0) && ((uVar9 & 0x80000000) != 0))
            {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            bVar3 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar3 = false;
            }
            if (bVar3) {
              bVar4 = true;
            }
          }
          if ((bVar4) &&
             (uVar9 = (uint)((int)local_1c + (-1 - (int)pfVar10)) / 0xc0, pfVar10 < afStack_dc)) {
            do {
              *pfVar10 = FLOAT_805775a8;
              pfVar10[1] = FLOAT_805775a8;
              pfVar10[2] = FLOAT_805775ac;
              pfVar10[3] = FLOAT_805775ac;
              pfVar10[4] = FLOAT_805775ac;
              pfVar10[5] = FLOAT_805775ac;
              pfVar10[6] = FLOAT_805775a8;
              pfVar10[7] = FLOAT_805775a8;
              pfVar10[8] = FLOAT_805775ac;
              pfVar10[9] = FLOAT_805775ac;
              pfVar10[10] = FLOAT_805775ac;
              pfVar10[0xb] = FLOAT_805775ac;
              pfVar10[0xc] = FLOAT_805775a8;
              pfVar10[0xd] = FLOAT_805775a8;
              pfVar10[0xe] = FLOAT_805775ac;
              pfVar10[0xf] = FLOAT_805775ac;
              pfVar10[0x10] = FLOAT_805775ac;
              pfVar10[0x11] = FLOAT_805775ac;
              pfVar10[0x12] = FLOAT_805775a8;
              pfVar10[0x13] = FLOAT_805775a8;
              pfVar10[0x14] = FLOAT_805775ac;
              pfVar10[0x15] = FLOAT_805775ac;
              pfVar10[0x16] = FLOAT_805775ac;
              pfVar10[0x17] = FLOAT_805775ac;
              pfVar10[0x18] = FLOAT_805775a8;
              pfVar10[0x19] = FLOAT_805775a8;
              pfVar10[0x1a] = FLOAT_805775ac;
              pfVar10[0x1b] = FLOAT_805775ac;
              pfVar10[0x1c] = FLOAT_805775ac;
              pfVar10[0x1d] = FLOAT_805775ac;
              pfVar10[0x1e] = FLOAT_805775a8;
              pfVar10[0x1f] = FLOAT_805775a8;
              pfVar10[0x20] = FLOAT_805775ac;
              pfVar10[0x21] = FLOAT_805775ac;
              pfVar10[0x22] = FLOAT_805775ac;
              pfVar10[0x23] = FLOAT_805775ac;
              pfVar10[0x24] = FLOAT_805775a8;
              pfVar10[0x25] = FLOAT_805775a8;
              pfVar10[0x26] = FLOAT_805775ac;
              pfVar10[0x27] = FLOAT_805775ac;
              pfVar10[0x28] = FLOAT_805775ac;
              pfVar10[0x29] = FLOAT_805775ac;
              pfVar10[0x2a] = FLOAT_805775a8;
              pfVar10[0x2b] = FLOAT_805775a8;
              pfVar10[0x2c] = FLOAT_805775ac;
              pfVar10[0x2d] = FLOAT_805775ac;
              pfVar10[0x2e] = FLOAT_805775ac;
              pfVar10[0x2f] = FLOAT_805775ac;
              pfVar10 = pfVar10 + 0x30;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        uVar9 = (uint)((int)local_1c + (0x17 - (int)pfVar10)) / 0x18;
        if (pfVar10 < local_1c) {
          do {
            *pfVar10 = FLOAT_805775a8;
            pfVar10[1] = FLOAT_805775a8;
            pfVar10[2] = FLOAT_805775ac;
            pfVar10[3] = FLOAT_805775ac;
            pfVar10[4] = FLOAT_805775ac;
            pfVar10[5] = FLOAT_805775ac;
            pfVar10 = pfVar10 + 6;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      (**(code **)(*(int *)param_1[7] + 0xc))
                ((int *)param_1[7],param_1[10],param_1[0x24],*(undefined1 *)((int)param_1 + 0x8d),
                 &local_98);
      pfVar10 = &local_98;
      param_1[0xc] = (int)local_98;
      param_1[0xd] = (int)local_94;
      param_1[0xe] = (int)local_90;
      param_1[0xf] = (int)local_8c;
      param_1[0x10] = (int)local_88;
      param_1[0x11] = (int)local_84;
      param_1[0x12] = local_80;
      piVar8 = piVar6;
      for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)((int)param_1 + 0x8d); iVar7 = iVar7 + 1) {
        piVar8[0x1b] = (int)pfVar10[7];
        piVar8[0x1c] = (int)pfVar10[8];
        piVar8[0x1d] = (int)pfVar10[9];
        piVar8[0x1e] = (int)pfVar10[10];
        piVar8[0x1f] = (int)pfVar10[0xb];
        pfVar1 = pfVar10 + 0xc;
        pfVar10 = pfVar10 + 6;
        piVar8[0x20] = (int)*pfVar1;
        piVar8 = piVar8 + 6;
      }
    }
    iVar7 = param_1[5];
    if (iVar7 != 0) {
      param_1[0x13] = *(int *)(iVar7 + 0x48);
      param_1[0x14] = *(int *)(iVar7 + 0x4c);
      param_1[0x15] = *(int *)(iVar7 + 0x50);
    }
    (**(code **)(*param_1 + 0x34))(param_1);
    if ((*(char *)((int)param_1 + 0x7b) == '\0') || (param_1[0x19] < param_1[0x18])) {
      if (bVar5) {
        iVar7 = (**(code **)(*piVar6 + 0xc))(piVar6);
        if (iVar7 == 0) {
          (**(code **)(*param_1 + 0x10))(param_1);
          return;
        }
        *(undefined1 *)((int)param_1 + 0x79) = 1;
        *(undefined1 *)(param_1 + 0x1e) = 0;
      }
      if (param_1[0x1f] == 1) {
        if (param_1[0x1c] <= param_1[0x1d]) {
          (**(code **)(*piVar6 + 0x14))(piVar6,1);
          param_1[0x1f] = 2;
        }
      }
      else if ((param_1[0x1f] == 3) && (param_1[0x1c] <= param_1[0x1d])) {
        param_1[0x1f] = 0;
      }
      if (*(char *)(param_1 + 0x20) != '\0') {
        (**(code **)(*piVar6 + 0x14))(piVar6,0);
        *(undefined1 *)(param_1 + 0x20) = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x7b) = 0;
      (**(code **)(*param_1 + 0x10))(param_1);
    }
  }
  return;
}



// ===== 802f6b64 FUN_802f6b64 =====

void FUN_802f6b64(int param_1)

{
  if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x60)) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  if (*(int *)(param_1 + 0xa0) < *(int *)(param_1 + 0x9c)) {
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
    return;
  }
  return;
}



// ===== 802f6b98 FUN_802f6b98 =====

/* WARNING: Removing unreachable block (ram,0x802f6f10) */
/* WARNING: Removing unreachable block (ram,0x802f6f08) */
/* WARNING: Removing unreachable block (ram,0x802f6f00) */
/* WARNING: Removing unreachable block (ram,0x802f6ef8) */
/* WARNING: Removing unreachable block (ram,0x802f6ef0) */
/* WARNING: Removing unreachable block (ram,0x802f6ee8) */
/* WARNING: Removing unreachable block (ram,0x802f6ee0) */
/* WARNING: Removing unreachable block (ram,0x802f6bd8) */
/* WARNING: Removing unreachable block (ram,0x802f6bd0) */
/* WARNING: Removing unreachable block (ram,0x802f6bc8) */
/* WARNING: Removing unreachable block (ram,0x802f6bc0) */
/* WARNING: Removing unreachable block (ram,0x802f6bb8) */
/* WARNING: Removing unreachable block (ram,0x802f6bb0) */
/* WARNING: Removing unreachable block (ram,0x802f6ba8) */

void FUN_802f6b98(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  double dVar11;
  double in_f25;
  double dVar12;
  double in_f26;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8 [4];
  float local_a8 [4];
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  piVar5 = (int *)FUN_80255a0c();
  iVar6 = piVar5[4];
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  if (piVar5[0x28] < piVar5[0x27]) {
    uStack_94 = piVar5[0x28] ^ 0x80000000;
    uStack_8c = piVar5[0x27] ^ 0x80000000;
    fVar2 = (float)piVar5[0x25] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x26] - (float)piVar5[0x25])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar2 = (float)piVar5[0x26];
  }
  if (piVar5[0x19] < piVar5[0x18]) {
    uStack_94 = piVar5[0x19] ^ 0x80000000;
    uStack_8c = piVar5[0x18] ^ 0x80000000;
    fVar3 = (float)piVar5[0x16] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x17] - (float)piVar5[0x16])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar3 = (float)piVar5[0x17];
  }
  if (piVar5[0x1d] < piVar5[0x1c]) {
    uStack_94 = piVar5[0x1d] ^ 0x80000000;
    uStack_8c = piVar5[0x1c] ^ 0x80000000;
    fVar4 = (float)piVar5[0x1a] +
            ((float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_805775b0) *
            ((float)piVar5[0x1b] - (float)piVar5[0x1a])) /
            (float)((double)CONCAT44(0x43300000,uStack_8c) - DOUBLE_805775b0);
  }
  else {
    fVar4 = (float)piVar5[0x1b];
  }
  pfVar10 = local_a8;
  iVar7 = 0;
  dVar15 = (double)(FLOAT_805775a8 * (float)piVar5[0x2c] * (float)piVar5[0xd] * (float)piVar5[0x14])
  ;
  dVar17 = (double)(FLOAT_805775ac + (float)piVar5[0x2a] + (float)piVar5[0xe] + (float)piVar5[0x15])
  ;
  dVar18 = (double)(FLOAT_805775a8 * (float)piVar5[0x29] * *(float *)(iVar6 + 0x2c) * fVar2 * fVar3
                    * fVar4 * (float)piVar5[0xc] * (float)piVar5[0x13]);
  dVar16 = (double)(FLOAT_805775ac + (float)piVar5[0x2b] + (float)piVar5[0xf]);
  dVar14 = (double)((float)piVar5[0x2d] + (float)piVar5[0x11] + *(float *)(iVar6 + 0x30));
  iVar8 = piVar5[0x2e];
  dVar13 = (double)(FLOAT_805775a8 * (float)piVar5[0x2f] * *(float *)(iVar6 + 0x38));
  dVar12 = (double)FLOAT_805775a8;
  piVar9 = piVar5;
  do {
    *pfVar10 = (float)dVar12;
    dVar11 = FUN_80305c50(piVar5[4],iVar7);
    iVar7 = iVar7 + 1;
    pfVar1 = (float *)(piVar9 + 0x34);
    piVar9 = piVar9 + 1;
    *pfVar10 = (float)((double)*pfVar10 * dVar11) * *pfVar1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 4);
  iVar6 = piVar5[4];
  local_b8[1] = FLOAT_805775ac + (float)piVar5[0x32] + *(float *)(iVar6 + 0x54);
  local_b8[2] = FLOAT_805775ac + (float)piVar5[0x33] + *(float *)(iVar6 + 0x58);
  local_b8[0] = FLOAT_805775ac + (float)piVar5[0x31] + *(float *)(iVar6 + 0x50) +
                (float)piVar5[0x10];
  dVar12 = (double)(FLOAT_805775ac + (float)piVar5[0x30] + *(float *)(iVar6 + 0x4c));
  iVar6 = (**(code **)(*piVar5 + 0x24))(piVar5);
  *(float *)(iVar6 + 4) = (float)dVar18;
  pfVar10 = local_a8;
  iVar7 = 0;
  *(float *)(iVar6 + 0xc) = (float)dVar17;
  *(float *)(iVar6 + 0x10) = (float)dVar16;
  *(float *)(iVar6 + 8) = (float)dVar15;
  *(float *)(iVar6 + 0x14) = (float)dVar14;
  *(int *)(iVar6 + 0x1c) = iVar8;
  *(float *)(iVar6 + 0x20) = (float)dVar13;
  do {
    FUN_802f5d28((double)*pfVar10,iVar6,iVar7);
    iVar7 = iVar7 + 1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 4);
  *(float *)(iVar6 + 0x24) = (float)dVar12;
  pfVar10 = local_b8;
  iVar7 = 0;
  do {
    FUN_802f5d08((double)*pfVar10,iVar6,iVar7);
    iVar7 = iVar7 + 1;
    pfVar10 = pfVar10 + 1;
  } while (iVar7 < 3);
  FUN_80255a58();
  return;
}



// ===== 802f6f30 FUN_802f6f30 =====

void FUN_802f6f30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))();
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x7b) != '\0') {
      piVar1[1] = (int)FLOAT_805775ac;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  param_1[0x24] = -1;
  iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
  *(undefined4 *)(iVar2 + 0xcc) = 0xffffffff;
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_8030571c((int *)param_1[2]);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    FUN_8030571c((int *)param_1[3]);
  }
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if (param_1[1] != 0) {
    FUN_803063dc(param_1[4],(int)param_1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    FUN_803060d0((int *)param_1[4],(int)param_1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    FUN_802f93b4((int *)param_1[6],(int)param_1);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1[10],param_1);
    param_1[10] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x7b) = 0;
  return;
}



// ===== 802f709c FUN_802f709c =====

void FUN_802f709c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 802f70a4 FUN_802f70a4 =====

void FUN_802f70a4(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 802f70b0 FUN_802f70b0 =====

void FUN_802f70b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// ===== 802f70b8 FUN_802f70b8 =====

void FUN_802f70b8(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// ===== 802f70c4 FUN_802f70c4 =====

void FUN_802f70c4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 802f70cc FUN_802f70cc =====

void FUN_802f70cc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// ===== 802f70d4 FUN_802f70d4 =====

void FUN_802f70d4(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 802f70e0 FUN_802f70e0 =====

uint FUN_802f70e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x60);
  return uVar1 - *(int *)(param_1 + 100) &
         ~-(uint)!CARRY4(*(int *)(param_1 + 100) - uVar1,uVar1 ^ 0x80000000);
}



// ===== 802f7104 FUN_802f7104 =====

undefined1 FUN_802f7104(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}



// ===== 802f710c FUN_802f710c =====

void FUN_802f710c(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x23) = param_2;
  if (param_1[4] != 0) {
    FUN_80305c60(param_1[4],(int)param_1);
  }
  (**(code **)(*param_1 + 0x2c))(param_1);
  return;
}



// ===== 802f7168 FUN_802f7168 =====

void FUN_802f7168(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805775ac, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  *(float *)(param_2 + 0xa4) = (float)dVar1;
  return;
}



// ===== 802f7194 FUN_802f7194 =====

void FUN_802f7194(double param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805775ac, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  if ((int)*(uint *)(param_2 + 0xa0) < (int)*(uint *)(param_2 + 0x9c)) {
    fVar1 = *(float *)(param_2 + 0x94) +
            ((float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0xa0) ^ 0x80000000) -
                    DOUBLE_805775b0) * (*(float *)(param_2 + 0x98) - *(float *)(param_2 + 0x94))) /
            (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x9c) ^ 0x80000000) -
                   DOUBLE_805775b0);
  }
  else {
    fVar1 = *(float *)(param_2 + 0x98);
  }
  *(float *)(param_2 + 0x94) = fVar1;
  *(float *)(param_2 + 0x98) = (float)dVar2;
  *(undefined4 *)(param_2 + 0x9c) = param_3;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return;
}



// ===== 802f7238 FUN_802f7238 =====

void FUN_802f7238(double param_1,int param_2)

{
  *(float *)(param_2 + 0xb0) = (float)param_1;
  return;
}



