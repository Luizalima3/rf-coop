// ===== 80004000 FUN_80004000 =====

void FUN_80004000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if ((DAT_800030e4 & 0xeef) == 0xeef) {
    FUN_8022e224(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  return;
}



// ===== 80004028 FUN_80004028 =====

void FUN_80004028(void)

{
  DAT_80571540 = 1;
  return;
}



// ===== 80004034 FUN_80004034 =====

undefined1 FUN_80004034(void)

{
  return DAT_80571540;
}



// ===== 8000403c FUN_8000403c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8000403c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ushort *puVar2;
  ushort *extraout_r4;
  int iVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 **ppuVar6;
  uint in_r7;
  int in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined1 *puVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar10;
  
  FUN_800041a8();
  FUN_800042e0();
  uVar10 = FUN_80004238();
  DAT_80000044 = 0;
  if (DAT_800000f4 == (undefined1 *)0x0) {
    if (DAT_80000034 != 0) {
      in_r7 = DAT_800030e8;
      goto LAB_800040a4;
    }
  }
  else {
    in_r7 = *(uint *)(DAT_800000f4 + 0xc);
LAB_800040a4:
    iVar3 = 0;
    if ((in_r7 == 2) || (iVar3 = 1, in_r7 == 3)) {
      FUN_8026aab8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,iVar3,(undefined4 *)FUN_8026aab8,
                   in_r7,in_r8,in_r9,in_r10);
    }
    else if (in_r7 == 4) {
      FUN_80004028();
    }
  }
  puVar4 = DAT_800000f4;
  ppuVar6 = &DAT_800000f4;
  if (DAT_800000f4 != (undefined1 *)0x0) {
    ppuVar6 = *(undefined1 ***)(DAT_800000f4 + 8);
    if (ppuVar6 != (undefined1 **)0x0) {
      ppuVar6 = (undefined1 **)(DAT_800000f4 + (int)ppuVar6);
      puVar7 = *ppuVar6;
      if (puVar7 != (undefined1 *)0x0) {
        ppuVar8 = ppuVar6 + 1;
        puVar9 = puVar7;
        do {
          ppuVar6 = ppuVar6 + 1;
          *ppuVar6 = puVar4 + (int)*ppuVar6;
          puVar9 = puVar9 + -1;
        } while (puVar9 != (undefined1 *)0x0);
        DAT_80000034 = (uint)ppuVar8 & 0xffffffe0;
        in_r7 = (uint)ppuVar8 & 0xffffffe0;
        puVar4 = &DAT_80003110;
        _DAT_80003110 = in_r7;
        goto LAB_80004158;
      }
    }
  }
  puVar7 = (undefined1 *)0x0;
  ppuVar8 = (undefined1 **)0x0;
LAB_80004158:
  uVar10 = FUN_802251cc();
  uVar10 = FUN_80225d74(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,puVar4,ppuVar6,in_r7,in_r8,
                        in_r9,in_r10);
  puVar2 = &DAT_800030e6;
  puVar5 = (undefined *)(DAT_800030e6 & 0x8000);
  if (((DAT_800030e6 & 0x8000) == 0) || ((DAT_800030e6 & 0x7fff) == 1)) {
    uVar10 = FUN_80004000(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    puVar2 = extraout_r4;
  }
  cVar1 = FUN_80004034();
  if (cVar1 == '\x01') {
    FUN_8026ab50(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,puVar2,puVar5,
                 ppuVar6,in_r7,in_r8,in_r9,in_r10);
  }
  uVar10 = FUN_8023368c();
  FUN_8003dc84(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar7,ppuVar8,puVar5,
               (int *)ppuVar6,in_r7,in_r8,in_r9,in_r10);
  FUN_802336f4();
  return;
}



// ===== 800041a8 FUN_800041a8 =====

undefined8 FUN_800041a8(void)

{
  return 0;
}



// ===== 80004238 FUN_80004238 =====

void FUN_80004238(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  for (ppuVar1 = &PTR_FUN_80006420; puVar2 = ppuVar1[2], puVar2 != (undefined *)0x0;
      ppuVar1 = ppuVar1 + 3) {
    puVar3 = ppuVar1[1];
    if (puVar3 != *ppuVar1) {
      FUN_80004338((uint)puVar3,(uint)*ppuVar1,(int)puVar2);
      FUN_80004304((uint)puVar3,(int)puVar2);
    }
  }
  for (ppuVar1 = &PTR_DAT_800064a4; ppuVar1[1] != (undefined *)0x0; ppuVar1 = ppuVar1 + 2) {
    FUN_8000443c((int)*ppuVar1,0,(uint)ppuVar1[1]);
  }
  return;
}



// ===== 800042e0 FUN_800042e0 =====

void FUN_800042e0(void)

{
  FUN_802265ac();
  FUN_802252b4();
  FUN_80227b94();
  return;
}



// ===== 80004304 FUN_80004304 =====

void FUN_80004304(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xfffffff1;
  iVar1 = param_2 + (param_1 - uVar2);
  do {
    dataCacheBlockStore(uVar2);
    sync(0);
    instructionCacheBlockInvalidate(uVar2);
    uVar2 = uVar2 + 8;
    iVar1 = iVar1 + -8;
  } while (-1 < iVar1);
  instructionSynchronize();
  return;
}



// ===== 80004338 FUN_80004338 =====

void FUN_80004338(uint param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_2 < param_1) {
    puVar1 = (undefined1 *)(param_2 + param_3);
    puVar3 = (undefined1 *)(param_1 + param_3);
    iVar2 = param_3 + 1;
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      puVar1 = puVar1 + -1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar1;
    }
    return;
  }
  puVar1 = (undefined1 *)(param_2 - 1);
  puVar3 = (undefined1 *)(param_1 - 1);
  iVar2 = param_3 + 1;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  }
  return;
}



// ===== 80004388 FUN_80004388 =====

void FUN_80004388(int param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  pbVar3 = (byte *)(param_1 + -1);
  if (0x1f < param_3) {
    uVar1 = ~(uint)pbVar3 & 3;
    if (uVar1 != 0) {
      param_3 = param_3 - uVar1;
      do {
        uVar1 = uVar1 - 1;
        pbVar3 = pbVar3 + 1;
        *pbVar3 = param_2;
      } while (uVar1 != 0);
    }
    if (param_2 != 0) {
      uVar4 = (uint)CONCAT11(param_2,param_2) | (uint)param_2 << 0x18 | uVar4 << 0x10;
    }
    puVar2 = (uint *)(pbVar3 + -3);
    for (uVar1 = param_3 >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar2[1] = uVar4;
      puVar2[2] = uVar4;
      puVar2[3] = uVar4;
      puVar2[4] = uVar4;
      puVar2[5] = uVar4;
      puVar2[6] = uVar4;
      puVar2[7] = uVar4;
      puVar2 = puVar2 + 8;
      *puVar2 = uVar4;
    }
    for (uVar1 = param_3 >> 2 & 7; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar2 = puVar2 + 1;
      *puVar2 = uVar4;
    }
    pbVar3 = (byte *)((int)puVar2 + 3);
    param_3 = param_3 & 3;
  }
  if (param_3 == 0) {
    return;
  }
  do {
    param_3 = param_3 - 1;
    pbVar3 = pbVar3 + 1;
    *pbVar3 = (byte)uVar4;
  } while (param_3 != 0);
  return;
}



// ===== 8000443c FUN_8000443c =====

int FUN_8000443c(int param_1,byte param_2,uint param_3)

{
  FUN_80004388(param_1,param_2,param_3);
  return param_1;
}



// ===== 8000446c FUN_8000446c =====

int FUN_8000446c(int param_1,byte param_2,uint param_3)

{
  FUN_80268abc(param_1,param_2,param_3);
  return param_1;
}



// ===== 8000449c FUN_8000449c =====

void FUN_8000449c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)(param_2 + -1);
  puVar3 = (undefined1 *)(param_1 + -1);
  iVar2 = param_3 + 1;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  }
  return;
}



// ===== 800063f4 FUN_800063f4 =====

void FUN_800063f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8022e224(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800308a0 FUN_800308a0 =====

void FUN_800308a0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  fVar2 = FLOAT_80571e44;
  fVar1 = FLOAT_80571e40;
  pfVar3 = (float *)&DAT_8039de80;
  pfVar4 = (float *)&DAT_803a0e80;
  iVar5 = 0x80;
  do {
    *pfVar3 = fVar1;
    *pfVar4 = fVar1;
    pfVar3[4] = fVar2;
    pfVar4[4] = fVar2;
    pfVar3[8] = fVar2;
    pfVar4[8] = fVar2;
    pfVar3[1] = fVar2;
    pfVar4[1] = fVar2;
    pfVar3[5] = fVar1;
    pfVar4[5] = fVar1;
    pfVar3[9] = fVar2;
    pfVar4[9] = fVar2;
    pfVar3[2] = fVar2;
    pfVar4[2] = fVar2;
    pfVar3[6] = fVar2;
    pfVar4[6] = fVar2;
    pfVar3[10] = fVar1;
    pfVar4[10] = fVar1;
    pfVar3[3] = fVar2;
    pfVar4[3] = fVar2;
    pfVar3[7] = fVar2;
    pfVar4[7] = fVar2;
    pfVar3[0xb] = fVar2;
    pfVar4[0xb] = fVar2;
    pfVar3[0xc] = fVar1;
    pfVar4[0xc] = fVar1;
    pfVar3[0x10] = fVar2;
    pfVar4[0x10] = fVar2;
    pfVar3[0x14] = fVar2;
    pfVar4[0x14] = fVar2;
    pfVar3[0xd] = fVar2;
    pfVar4[0xd] = fVar2;
    pfVar3[0x11] = fVar1;
    pfVar4[0x11] = fVar1;
    pfVar3[0x15] = fVar2;
    pfVar4[0x15] = fVar2;
    pfVar3[0xe] = fVar2;
    pfVar4[0xe] = fVar2;
    pfVar3[0x12] = fVar2;
    pfVar4[0x12] = fVar2;
    pfVar3[0x16] = fVar1;
    pfVar4[0x16] = fVar1;
    pfVar3[0xf] = fVar2;
    pfVar4[0xf] = fVar2;
    pfVar3[0x13] = fVar2;
    pfVar4[0x13] = fVar2;
    pfVar3[0x17] = fVar2;
    pfVar3 = pfVar3 + 0x18;
    pfVar4[0x17] = fVar2;
    pfVar4 = pfVar4 + 0x18;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_8007b12c(1,1,1);
  FUN_8007d104((double)FLOAT_80571e40);
  FUN_8007d10c(1);
  return;
}



// ===== 800309c8 FUN_800309c8 =====

undefined4 * FUN_800309c8(void)

{
  return &DAT_8039de80;
}



// ===== 800309d4 FUN_800309d4 =====

undefined4 * FUN_800309d4(void)

{
  return &DAT_803a0e80;
}



// ===== 800309e0 FUN_800309e0 =====

void FUN_800309e0(float *param_1,char *param_2,int param_3)

{
  ushort uVar1;
  int *piVar2;
  float fVar3;
  
  FUN_80233c84((double)*(float *)(param_2 + 0x2c),(double)*(float *)(param_2 + 0x30),
               (double)*(float *)(param_2 + 0x34),param_1);
  FUN_80042250(param_1,(float *)(param_2 + 0x3c));
  FUN_80042190(param_1,(float *)(param_2 + 0x4c));
  param_1[0x14] = (float)param_1;
  param_1[0x19] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  uVar1 = *(ushort *)(param_2 + 0x5c);
  *(ushort *)(param_1 + 0xd) = uVar1;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(char *)((int)param_1 + 0x37) = param_2[0x60];
  param_1[0xf] = (float)param_2;
  param_1[0x15] = (float)(param_2 + 0x14);
  *(ushort *)(param_1 + 0xd) = uVar1 | 0x2000;
  FUN_8007b13c((int)param_1,(undefined1 *)0x0);
  param_1[0x18] = 0.0;
  if (param_3 != 0) {
    piVar2 = FUN_80038e04(param_3,param_2);
    param_1[0xe] = (float)piVar2;
  }
  if ((param_1[0xe] != 0.0) && (fVar3 = *(float *)((int)param_1[0xe] + 0x1c), fVar3 != 0.0)) {
    uVar1 = *(ushort *)(param_1 + 0xd);
    param_1[0x15] = fVar3;
    *(ushort *)(param_1 + 0xd) = uVar1 | 0x1000;
    if (*(int *)((int)fVar3 + 0x20) != 0) {
      *(ushort *)(param_1 + 0xd) = uVar1 | 0x1100;
    }
  }
  return;
}



// ===== 80030b04 FUN_80030b04 =====

/* WARNING: Removing unreachable block (ram,0x80030b58) */
/* WARNING: Removing unreachable block (ram,0x80030b54) */
/* WARNING: Removing unreachable block (ram,0x80030b50) */
/* WARNING: Removing unreachable block (ram,0x80030b4c) */
/* WARNING: Removing unreachable block (ram,0x80030b48) */
/* WARNING: Removing unreachable block (ram,0x80030b44) */
/* WARNING: Removing unreachable block (ram,0x80030b40) */
/* WARNING: Removing unreachable block (ram,0x80030b3c) */
/* WARNING: Removing unreachable block (ram,0x80030b38) */
/* WARNING: Removing unreachable block (ram,0x80030b34) */
/* WARNING: Removing unreachable block (ram,0x80030b30) */
/* WARNING: Removing unreachable block (ram,0x80030b2c) */

void FUN_80030b04(float *param_1,char *param_2,int param_3)

{
  FUN_800309e0(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  param_1[0x13] = (float)(param_1 + 0x1a);
  param_1[0x1a] = *param_1;
  param_1[0x1b] = param_1[1];
  param_1[0x1c] = param_1[2];
  param_1[0x1d] = param_1[3];
  param_1[0x1e] = param_1[4];
  param_1[0x1f] = param_1[5];
  param_1[0x20] = param_1[6];
  param_1[0x21] = param_1[7];
  param_1[0x22] = param_1[8];
  param_1[0x23] = param_1[9];
  param_1[0x24] = param_1[10];
  param_1[0x25] = param_1[0xb];
  return;
}



// ===== 80030b70 FUN_80030b70 =====

void FUN_80030b70(float *param_1,char *param_2,int param_3)

{
  float fVar1;
  
  FUN_80030b04(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x36) = 2;
  fVar1 = FLOAT_80571e40;
  param_1[0x12] = (float)(param_1 + 0x26);
  param_1[0x26] = *(float *)(param_2 + 0x2c);
  param_1[0x27] = *(float *)(param_2 + 0x30);
  param_1[0x28] = *(float *)(param_2 + 0x34);
  param_1[0x2d] = *(float *)(param_2 + 0x4c);
  param_1[0x2e] = *(float *)(param_2 + 0x50);
  param_1[0x2f] = *(float *)(param_2 + 0x54);
  param_1[0x29] = *(float *)(param_2 + 0x3c);
  param_1[0x2a] = *(float *)(param_2 + 0x40);
  param_1[0x2b] = *(float *)(param_2 + 0x44);
  param_1[0x2c] = *(float *)(param_2 + 0x48);
  param_1[0x30] = 0.0;
  param_1[0x31] = fVar1;
  return;
}



// ===== 80030c18 FUN_80030c18 =====

void FUN_80030c18(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  for (uVar12 = 1; (int)uVar12 < (int)(*param_1 / 9); uVar12 = uVar12 * 3 + 1) {
  }
  do {
    if ((int)uVar12 < 1) {
      return;
    }
    uVar11 = param_1[1];
    for (uVar10 = uVar12; uVar10 < *param_1; uVar10 = uVar10 + 1) {
      uVar5 = uVar10;
      while ((int)uVar12 <= (int)uVar5) {
        iVar3 = uVar5 * 4;
        iVar4 = (uVar5 - uVar12) * 4;
        pcVar9 = *(char **)(*(int *)(uVar11 + iVar3) + 0x3c);
        pcVar6 = *(char **)(*(int *)(uVar11 + iVar4) + 0x3c);
        bVar1 = pcVar9[99];
        bVar2 = pcVar6[99];
        if (bVar1 < bVar2) {
          iVar7 = 1;
        }
        else if (bVar2 < bVar1) {
          iVar7 = -1;
        }
        else {
          iVar7 = FUN_8025ecd8(pcVar6,pcVar9);
        }
        if (iVar7 < 1) break;
        uVar8 = *(undefined4 *)(uVar11 + iVar4);
        *(undefined4 *)(uVar11 + iVar4) = *(undefined4 *)(uVar11 + iVar3);
        *(undefined4 *)(uVar11 + iVar3) = uVar8;
        uVar5 = uVar5 - uVar12;
      }
    }
    uVar12 = (int)uVar12 / 3;
  } while( true );
}



// ===== 80030d1c FUN_80030d1c =====

void FUN_80030d1c(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_2 + param_3 * 8;
  uVar3 = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(int *)(iVar4 + 0x7c) = *param_1;
  while( true ) {
    if (*(uint *)(param_2 + 0x34) <= uVar3) break;
    iVar1 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * uVar3;
    if (((*(ushort *)(iVar1 + 0x34) & 0x1000) != 0) &&
       (*(byte *)(*(int *)(iVar1 + 0x3c) + 0x61) == param_3)) {
      iVar2 = *(int *)(iVar4 + 0x78);
      *(int *)(*(int *)(iVar4 + 0x7c) + iVar2 * 4) = iVar1;
      *(int *)(iVar4 + 0x78) = iVar2 + 1;
    }
    FUN_8007c250(iVar1,(undefined *)0x0);
    uVar3 = uVar3 + 1;
  }
  *param_1 = *(int *)(iVar4 + 0x7c) + *(int *)(iVar4 + 0x78) * 4;
  if (*(int *)(iVar4 + 0x78) == 0) {
    *(undefined4 *)(iVar4 + 0x7c) = 0;
  }
  return;
}



// ===== 80030df0 FUN_80030df0 =====

void FUN_80030df0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = 0;
  do {
    FUN_80030d1c(param_1,param_2,uVar3);
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  puVar4 = (uint *)(param_2 + 0x78);
  iVar2 = 0;
  do {
    FUN_80030c18(puVar4);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 2;
  } while (iVar2 < 3);
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x34); uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * uVar3;
    if (*(short *)(*(int *)(iVar1 + 0x3c) + 0x66) != -1) {
      *(int *)(*(int *)(param_2 + 0x68) + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
    }
  }
  return;
}



// ===== 80030eb4 FUN_80030eb4 =====

undefined4 FUN_80030eb4(int param_1)

{
  if (param_1 == 1) {
    return 0x98;
  }
  if (param_1 < 1) {
    if (-1 < param_1) {
      return 0x68;
    }
  }
  else if (param_1 < 3) {
    return 200;
  }
  return 0;
}



// ===== 80030ef8 FUN_80030ef8 =====

int FUN_80030ef8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = iVar1 + -1) {
    if (iVar4 < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * iVar4;
    }
    if (*(short *)(iVar2 + 0x66) != -1) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar4 + 1;
  }
  return iVar3;
}



// ===== 80030f50 FUN_80030f50 =====

void FUN_80030f50(undefined4 param_1,undefined4 param_2,float param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
  fVar6 = (float)uVar9;
  fVar7 = *(float *)((int)fVar6 + 8);
  fVar4 = (float)FUN_80030eb4(param_4);
  fVar1 = FLOAT_80571e44;
  fVar5 = FLOAT_80571e40;
  pfVar8 = (float *)(*piVar3 + 3U & 0xfffffffc);
  *piVar3 = (int)(pfVar8 + 0x24);
  *pfVar8 = fVar5;
  pfVar8[4] = fVar1;
  pfVar8[8] = fVar1;
  pfVar8[1] = fVar1;
  pfVar8[5] = fVar5;
  pfVar8[9] = fVar1;
  pfVar8[2] = fVar1;
  pfVar8[6] = fVar1;
  pfVar8[10] = fVar5;
  pfVar8[3] = fVar1;
  pfVar8[7] = fVar1;
  pfVar8[0xb] = fVar1;
  *(short *)((int)pfVar8 + 0x32) = (short)param_4;
  pfVar8[0xd] = fVar7;
  pfVar8[0xf] = fVar4;
  *(undefined2 *)(pfVar8 + 0xc) = 0;
  pfVar8[0x12] = 0.0;
  pfVar8[0x10] = 0.0;
  pfVar8[0x11] = 0.0;
  pfVar8[0x13] = fVar6;
  pfVar8[0x14] = param_3;
  pfVar8[0x15] = fVar1;
  pfVar8[0x16] = fVar5;
  pfVar8[0x17] = fVar1;
  pfVar8[0x18] = fVar5;
  *(undefined2 *)(pfVar8 + 0x19) = 0;
  pfVar8[0x1a] = 0.0;
  *(undefined2 *)((int)pfVar8 + 0x66) = 0;
  pfVar8[0x1b] = 0.0;
  fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
  *piVar3 = (int)fVar5 + ((int)fVar4 * (int)fVar7 + 3U & 0xfffffffc);
  pfVar8[0xe] = fVar5;
  if (*(int *)((int)fVar6 + 0x3c) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(*(int *)((int)fVar6 + 0x3c) + 4);
  }
  if (uVar2 != 0) {
    fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
    *piVar3 = (int)fVar5 + uVar2 * 0x30;
    pfVar8[0x1b] = fVar5;
  }
  uVar2 = FUN_80030ef8((int)fVar6);
  *(short *)(pfVar8 + 0x19) = (short)uVar2;
  if ((uVar2 & 0xffff) != 0) {
    fVar5 = (float)(*piVar3 + 3U & 0xfffffffc);
    *piVar3 = (int)fVar5 + (uVar2 & 0xffff) * 4;
    pfVar8[0x1a] = fVar5;
  }
  pfVar8[0x1e] = 0.0;
  pfVar8[0x1f] = 0.0;
  pfVar8[0x20] = 0.0;
  pfVar8[0x21] = 0.0;
  pfVar8[0x22] = 0.0;
  pfVar8[0x23] = 0.0;
  FUN_80255a54();
  return;
}



// ===== 800310ec FUN_800310ec =====

void FUN_800310ec(float *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  
  for (fVar4 = 0.0; (uint)fVar4 < (uint)param_1[0xd]; fVar4 = (float)((int)fVar4 + 1)) {
    pfVar3 = (float *)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar4);
    fVar1 = (float)(int)*(short *)((int)pfVar3[0xf] + 0x68);
    if (((int)fVar1 < 0) || ((uint)param_1[0xd] <= (uint)fVar1)) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = (float *)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar1);
    }
    if (pfVar2 == (float *)0x0) {
      pfVar2 = param_1;
    }
    pfVar3[0xc] = (float)pfVar2;
    FUN_802337a0(pfVar2,pfVar3,pfVar3);
  }
  return;
}



// ===== 80031188 FUN_80031188 =====

int FUN_80031188(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x66);
  *(ushort *)(param_1 + 0x66) = uVar1 + 1;
  return *(int *)(param_1 + 0x6c) + (uint)uVar1 * 0x30;
}



// ===== 800311a4 FUN_800311a4 =====

void FUN_800311a4(int param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
    if (*(char *)(*(int *)(iVar2 + 0x3c) + 0x62) != '\0') {
      puVar1 = (ushort *)FUN_80031188(param_1);
      FUN_8007c600(param_1,iVar2,puVar1);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
    if (*(int *)(iVar2 + 100) != 0) {
      FUN_8007c76c(param_1,iVar2);
    }
  }
  return;
}



// ===== 80031268 FUN_80031268 =====

float * FUN_80031268(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  char *pcVar2;
  float fVar3;
  int local_18 [4];
  
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 0x30);
  }
  local_18[0] = param_4;
  pfVar1 = (float *)FUN_80030f50(local_18,param_1,param_2,param_3);
  if (param_3 == 1) {
    for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
      if ((int)fVar3 < 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                         *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
      }
      FUN_80030b04((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                   (int)pfVar1[0x14]);
    }
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
        if ((int)fVar3 < 0) {
          pcVar2 = (char *)0x0;
        }
        else {
          pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                           *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
        }
        FUN_800309e0((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                     (int)pfVar1[0x14]);
      }
    }
  }
  else if (param_3 < 3) {
    for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
      if ((int)fVar3 < 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                         *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
      }
      FUN_80030b70((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                   (int)pfVar1[0x14]);
    }
  }
  FUN_800310ec(pfVar1);
  FUN_80030df0(local_18,(int)pfVar1);
  FUN_800311a4((int)pfVar1);
  return pfVar1;
}



// ===== 8003140c FUN_8003140c =====

uint FUN_8003140c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x30);
  }
  iVar2 = 0x90;
  if (param_2 == 1) {
    iVar2 = iVar3 * 0x98 + 0x90;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      iVar2 = iVar3 * 0x68 + 0x90;
    }
  }
  else if (param_2 < 3) {
    iVar2 = iVar3 * 200 + 0x90;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 4);
  }
  return iVar2 + uVar1 * 0x30 + iVar3 * 8 + 0xf & 0xfffffff0;
}



// ===== 8003149c FUN_8003149c =====

void FUN_8003149c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x34) <= uVar1) break;
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar1;
    if ((*(ushort *)(iVar2 + 0x34) & 0x400) != 0) {
      FUN_80041fc4(*(float **)(iVar2 + 0x4c),*(float **)(iVar2 + 0x48));
      *(ushort *)(iVar2 + 0x34) = *(ushort *)(iVar2 + 0x34) & 0xfbff;
    }
    uVar1 = uVar1 + 1;
  }
  return;
}



// ===== 80031520 FUN_80031520 =====

/* WARNING: Removing unreachable block (ram,0x80031564) */
/* WARNING: Removing unreachable block (ram,0x80031560) */
/* WARNING: Removing unreachable block (ram,0x8003155c) */
/* WARNING: Removing unreachable block (ram,0x80031558) */
/* WARNING: Removing unreachable block (ram,0x80031554) */
/* WARNING: Removing unreachable block (ram,0x80031550) */
/* WARNING: Removing unreachable block (ram,0x8003154c) */
/* WARNING: Removing unreachable block (ram,0x80031548) */
/* WARNING: Removing unreachable block (ram,0x80031544) */
/* WARNING: Removing unreachable block (ram,0x80031540) */
/* WARNING: Removing unreachable block (ram,0x8003153c) */
/* WARNING: Removing unreachable block (ram,0x80031538) */

void FUN_80031520(float *param_1,float *param_2)

{
  code *pcVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  fVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = fVar2;
  fVar2 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = fVar2;
  fVar2 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = fVar2;
  fVar2 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = fVar2;
  fVar2 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = fVar2;
  for (fVar2 = 0.0; (uint)fVar2 < (uint)param_1[0xd]; fVar2 = (float)((int)fVar2 + 1)) {
    pcVar1 = *(code **)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar2 + 0x58);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
  }
  return;
}



// ===== 800315c0 FUN_800315c0 =====

void FUN_800315c0(float *param_1,float *param_2)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x32);
  if (sVar1 == 2) {
    FUN_8003149c((int)param_1);
  }
  else {
    if (1 < sVar1) {
      return;
    }
    if (sVar1 < 1) {
      return;
    }
  }
  FUN_80031520(param_1,param_2);
  return;
}



// ===== 80031620 FUN_80031620 =====

void FUN_80031620(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  if (*(int *)(param_3 + 0x28) == 0) {
    pfVar2 = (float *)FUN_8004d97c();
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_3 + 0x1e); iVar5 = iVar5 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0x20) + iVar4);
      iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
      pfVar6 = (float *)(&DAT_8039de80 + uVar3 * 0xc);
      pfVar7 = *(float **)(*(int *)(iVar1 + 0x3c) + 0x70);
      FUN_802337a0(pfVar2,*(float **)(iVar1 + 0x50),pfVar6);
      FUN_802337a0(pfVar6,pfVar7,pfVar6);
      FUN_80233964(pfVar6,(float *)(&DAT_803a0e80 + uVar3 * 0xc));
      iVar4 = iVar4 + 2;
    }
    FUN_8004cc20(0,*(float **)(param_2 + 0x50));
  }
  else {
    iVar5 = 0;
    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_3 + 0x1e); iVar4 = iVar4 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0x20) + iVar5);
      iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
      FUN_802337a0(*(float **)(iVar1 + 0x50),*(float **)(*(int *)(iVar1 + 0x3c) + 0x70),
                   (float *)(&DAT_8039de80 + uVar3 * 0xc));
      FUN_80233964((float *)(&DAT_8039de80 + uVar3 * 0xc),(float *)(&DAT_803a0e80 + uVar3 * 0xc));
      iVar5 = iVar5 + 2;
    }
    FUN_8004cc20(0,(float *)0x0);
  }
  return;
}



// ===== 80031774 FUN_80031774 =====

undefined4 FUN_80031774(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x34) & 0x3010) == 0x3010) {
    iVar2 = FUN_800450e8();
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if ((*(ushort *)(param_1 + 0x34) & 2) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800317e0 FUN_800317e0 =====

void FUN_800317e0(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(*(int *)(param_1 + 0x50) + 0x18) == 0) {
    iVar5 = 0;
    for (uVar4 = 0; uVar4 < *param_2; uVar4 = uVar4 + 1) {
      iVar3 = *(int *)(param_2[1] + iVar5);
      if ((*(ushort *)(iVar3 + 0x34) & 0x3010) == 0x3010) {
        iVar2 = FUN_800450e8();
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else if ((*(ushort *)(iVar3 + 0x34) & 2) == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        (**(code **)(iVar3 + 0x5c))(param_1,iVar3);
        FUN_80040278();
      }
      iVar5 = iVar5 + 4;
    }
  }
  return;
}



// ===== 800318a8 FUN_800318a8 =====

void FUN_800318a8(int param_1,uint param_2)

{
  uint *puVar1;
  
  FUN_8007b194(param_1);
  if ((param_2 & 1) != 0) {
    puVar1 = (uint *)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x78) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_800317e0(param_1,puVar1);
    }
  }
  if ((param_2 & 2) != 0) {
    puVar1 = (uint *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x80) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_800317e0(param_1,puVar1);
    }
  }
  if ((param_2 & 4) != 0) {
    puVar1 = (uint *)(param_1 + 0x88);
    if (*(int *)(param_1 + 0x88) == 0) {
      puVar1 = (uint *)0x0;
    }
    if (puVar1 != (uint *)0x0) {
      FUN_80044e3c(1,0,3);
      FUN_800317e0(param_1,puVar1);
      FUN_80044e3c(1,1,3);
    }
  }
  thunk_FUN_800401d0();
  return;
}



// ===== 80031998 FUN_80031998 =====

/* WARNING: Removing unreachable block (ram,0x80031ae0) */
/* WARNING: Removing unreachable block (ram,0x80031b14) */
/* WARNING: Removing unreachable block (ram,0x80031adc) */
/* WARNING: Removing unreachable block (ram,0x80031af4) */
/* WARNING: Removing unreachable block (ram,0x80031aec) */
/* WARNING: Removing unreachable block (ram,0x80031b40) */
/* WARNING: Removing unreachable block (ram,0x80031b3c) */
/* WARNING: Removing unreachable block (ram,0x80031af0) */
/* WARNING: Removing unreachable block (ram,0x80031b18) */
/* WARNING: Removing unreachable block (ram,0x80031b70) */
/* WARNING: Removing unreachable block (ram,0x80031b10) */
/* WARNING: Removing unreachable block (ram,0x80031b48) */
/* WARNING: Removing unreachable block (ram,0x80031b68) */
/* WARNING: Removing unreachable block (ram,0x80031b78) */
/* WARNING: Removing unreachable block (ram,0x80031ba8) */
/* WARNING: Removing unreachable block (ram,0x80031ba0) */
/* WARNING: Removing unreachable block (ram,0x80031b6c) */
/* WARNING: Removing unreachable block (ram,0x80031b64) */
/* WARNING: Removing unreachable block (ram,0x80031b74) */
/* WARNING: Removing unreachable block (ram,0x80031b9c) */
/* WARNING: Removing unreachable block (ram,0x80031ba4) */
/* WARNING: Removing unreachable block (ram,0x80031b04) */
/* WARNING: Removing unreachable block (ram,0x80031b08) */
/* WARNING: Removing unreachable block (ram,0x80031b0c) */
/* WARNING: Removing unreachable block (ram,0x80031ae8) */
/* WARNING: Removing unreachable block (ram,0x80031ae4) */
/* WARNING: Removing unreachable block (ram,0x80031b44) */
/* WARNING: Removing unreachable block (ram,0x80031af8) */
/* WARNING: Removing unreachable block (ram,0x80031b90) */
/* WARNING: Removing unreachable block (ram,0x80031b98) */
/* WARNING: Removing unreachable block (ram,0x80031b38) */
/* WARNING: Removing unreachable block (ram,0x80031b30) */

void FUN_80031998(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar14 = FUN_80255a04();
  iVar8 = (int)((ulonglong)uVar14 >> 0x20);
  pfVar10 = (float *)uVar14;
  bVar4 = false;
  for (uVar12 = 0; uVar12 < *(uint *)(iVar8 + 0x34); uVar12 = uVar12 + 1) {
    pfVar9 = (float *)(*(int *)(iVar8 + 0x38) + *(int *)(iVar8 + 0x3c) * uVar12);
    if (((uint)pfVar9[0xd] & 0x1000000) == 0) {
      if (pfVar9[0x10] == 0.0) {
        pfVar11 = (float *)pfVar9[0x15];
      }
      else {
        pfVar11 = (float *)(*(int *)((int)pfVar9[0x10] + 0x20) + 0x40);
      }
      local_88 = *pfVar11;
      local_84 = pfVar11[1];
      local_80 = pfVar11[2];
      local_7c = pfVar11[3];
      local_78 = pfVar11[1];
      local_74 = pfVar11[2];
      local_70 = *pfVar11;
      local_6c = pfVar11[4];
      local_68 = pfVar11[2];
      local_64 = pfVar11[3];
      local_60 = pfVar11[4];
      local_5c = pfVar11[2];
      local_58 = *pfVar11;
      local_54 = pfVar11[1];
      local_50 = pfVar11[5];
      local_4c = pfVar11[3];
      local_48 = pfVar11[1];
      local_44 = pfVar11[5];
      local_40 = *pfVar11;
      local_3c = pfVar11[4];
      local_38 = pfVar11[5];
      local_34 = pfVar11[3];
      local_30 = pfVar11[4];
      local_2c = pfVar11[5];
      FUN_80234170(pfVar9,&local_88,(int)&local_88,8);
      if (bVar4) {
        pfVar9 = &local_88;
        iVar13 = 8;
        do {
          fVar1 = *pfVar9;
          fVar3 = pfVar9[1];
          fVar2 = pfVar9[2];
          fVar5 = *pfVar10;
          if (*pfVar10 < 0.0) {
            fVar5 = fVar1;
          }
          fVar6 = pfVar10[1];
          if (pfVar10[1] < 0.0) {
            fVar6 = fVar3;
          }
          fVar7 = pfVar10[2];
          if (pfVar10[2] < 0.0) {
            fVar7 = fVar2;
          }
          if (fVar1 < 0.0) {
            fVar1 = pfVar10[3];
          }
          if (fVar3 < 0.0) {
            fVar3 = pfVar10[4];
          }
          if (fVar2 < 0.0) {
            fVar2 = pfVar10[5];
          }
          *pfVar10 = fVar5;
          pfVar10[1] = fVar6;
          pfVar10[2] = fVar7;
          pfVar10[3] = fVar1;
          pfVar10[4] = fVar3;
          pfVar10[5] = fVar2;
          pfVar9 = pfVar9 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      else {
        *pfVar10 = local_88;
        pfVar10[1] = local_84;
        pfVar10[2] = local_80;
        pfVar10[3] = local_7c;
        pfVar10[4] = local_78;
        pfVar10[5] = local_74;
        iVar13 = 7;
        pfVar9 = &local_7c;
        do {
          fVar1 = *pfVar9;
          fVar3 = pfVar9[1];
          fVar2 = pfVar9[2];
          fVar5 = *pfVar10;
          if (*pfVar10 < 0.0) {
            fVar5 = fVar1;
          }
          fVar6 = pfVar10[1];
          if (pfVar10[1] < 0.0) {
            fVar6 = fVar3;
          }
          fVar7 = pfVar10[2];
          if (pfVar10[2] < 0.0) {
            fVar7 = fVar2;
          }
          if (fVar1 < 0.0) {
            fVar1 = pfVar10[3];
          }
          if (fVar3 < 0.0) {
            fVar3 = pfVar10[4];
          }
          if (fVar2 < 0.0) {
            fVar2 = pfVar10[5];
          }
          *pfVar10 = fVar5;
          pfVar10[1] = fVar6;
          pfVar10[2] = fVar7;
          pfVar10[3] = fVar1;
          pfVar10[4] = fVar3;
          pfVar10[5] = fVar2;
          pfVar9 = pfVar9 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        bVar4 = true;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80031be0 FUN_80031be0 =====

int FUN_80031be0(int param_1,char *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_80042618((char *)&local_28,param_2);
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x2c) == 0) {
    iVar6 = 0;
    for (iVar3 = *(int *)(param_1 + 0x34); iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar4 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * iVar6;
      piVar5 = *(int **)(iVar4 + 0x3c);
      if (piVar5[4] == local_18) {
        bVar1 = false;
        if ((((*piVar5 == local_28) && (piVar5[1] == local_24)) && (piVar5[2] == local_20)) &&
           (piVar5[3] == local_1c)) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return iVar4;
      }
      iVar6 = iVar6 + 1;
    }
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_80042818(*(int *)(param_1 + 0x4c),&local_28);
    if (((int)uVar2 < 0) || (*(uint *)(param_1 + 0x34) <= uVar2)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar2;
    }
  }
  return iVar3;
}



// ===== 80031cf8 FUN_80031cf8 =====

int FUN_80031cf8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * iVar3;
      if (param_2 == *(ushort *)(*(int *)(iVar2 + 0x3c) + 0x5e)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}



// ===== 80031d44 FUN_80031d44 =====

int FUN_80031d44(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_3 + param_2;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    cVar1 = (&DAT_803359e0)[param_1];
    iVar4 = iVar3;
    for (iVar2 = 0; iVar2 < cVar1; iVar2 = iVar2 + 1) {
      FUN_80031fe0(iVar4,param_3);
      iVar4 = iVar4 + 0x18;
    }
  }
  return iVar3;
}



// ===== 80031ddc FUN_80031ddc =====

void FUN_80031ddc(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (char *)0x0) {
    iVar1 = FUN_80031d44((int)*param_1,*(int *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = iVar1;
    iVar1 = FUN_80031d44((int)param_1[1],*(int *)(param_1 + 8),param_2);
    *(int *)(param_1 + 8) = iVar1;
    iVar1 = FUN_80031d44((int)param_1[2],*(int *)(param_1 + 0xc),param_2);
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    iVar1 = 0;
    iVar4 = 0;
    while( true ) {
      if ((int)(uint)(byte)param_1[3] <= iVar1) break;
      iVar3 = *(int *)(param_1 + 0x10) + iVar4;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x14) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = param_2 + *(int *)(iVar3 + 0x14);
        }
        *(int *)(iVar3 + 0x14) = iVar2;
        FUN_80031fe0(iVar2,param_2);
      }
      iVar4 = iVar4 + 0x18;
      iVar1 = iVar1 + 1;
    }
  }
  return;
}



// ===== 80031edc FUN_80031edc =====

int FUN_80031edc(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 8); uVar4 = uVar4 + 1) {
      if ((int)uVar4 < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xc) + iVar1;
      }
      if (*(int *)(iVar3 + 4) == 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(param_1 + *(int *)(iVar3 + 4));
      }
      *(char **)(iVar3 + 4) = pcVar2;
      FUN_80031ddc(pcVar2,param_1);
      iVar1 = iVar1 + 0xc;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 80031fe0 FUN_80031fe0 =====

void FUN_80031fe0(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    puVar2 = FUN_80034a78(param_1);
    *(undefined **)(param_1 + 0x14) = puVar2;
  }
  return;
}



// ===== 80032054 FUN_80032054 =====

int FUN_80032054(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + param_1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_80031fe0(iVar1,param_2);
  }
  return iVar1;
}



// ===== 800320a8 FUN_800320a8 =====

/* WARNING: Removing unreachable block (ram,0x800323ac) */
/* WARNING: Removing unreachable block (ram,0x800323a4) */
/* WARNING: Removing unreachable block (ram,0x8003239c) */
/* WARNING: Removing unreachable block (ram,0x80032394) */
/* WARNING: Removing unreachable block (ram,0x8003238c) */
/* WARNING: Removing unreachable block (ram,0x80032388) */
/* WARNING: Removing unreachable block (ram,0x80032384) */
/* WARNING: Removing unreachable block (ram,0x80032370) */
/* WARNING: Removing unreachable block (ram,0x8003236c) */
/* WARNING: Removing unreachable block (ram,0x80032368) */
/* WARNING: Removing unreachable block (ram,0x80032364) */
/* WARNING: Removing unreachable block (ram,0x800322b4) */
/* WARNING: Removing unreachable block (ram,0x800322b0) */
/* WARNING: Removing unreachable block (ram,0x8003229c) */
/* WARNING: Removing unreachable block (ram,0x80032298) */
/* WARNING: Removing unreachable block (ram,0x80032294) */
/* WARNING: Removing unreachable block (ram,0x80032290) */
/* WARNING: Removing unreachable block (ram,0x800321e0) */
/* WARNING: Removing unreachable block (ram,0x800321dc) */
/* WARNING: Removing unreachable block (ram,0x800321c8) */
/* WARNING: Removing unreachable block (ram,0x800321c4) */
/* WARNING: Removing unreachable block (ram,0x800321c0) */
/* WARNING: Removing unreachable block (ram,0x800321bc) */
/* WARNING: Removing unreachable block (ram,0x800320d8) */
/* WARNING: Removing unreachable block (ram,0x800320d0) */
/* WARNING: Removing unreachable block (ram,0x800320c8) */
/* WARNING: Removing unreachable block (ram,0x800320c0) */
/* WARNING: Removing unreachable block (ram,0x800320b8) */

void FUN_800320a8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_80255a0c();
  pfVar9 = (float *)((ulonglong)uVar17 >> 0x20);
  pfVar10 = (float *)uVar17;
  dVar16 = (double)FLOAT_80571e4c;
  dVar15 = (double)((float)((double)FLOAT_80571e48 * extraout_f1) * (float)(dVar16 - extraout_f1));
  dVar12 = (double)(pfVar10[3] * param_5[3] +
                   pfVar10[2] * param_5[2] + *pfVar10 * *param_5 + pfVar10[1] * param_5[1]);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  dVar11 = extraout_f1;
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * extraout_f1;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - extraout_f1);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar13 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar13);
    dVar14 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar11) * dVar13)
                         );
    dVar12 = (double)(float)(dVar14 * (double)(float)dVar12);
    dVar13 = FUN_80262b10((double)(float)(dVar11 * dVar13));
    dVar16 = dVar16 * (double)(float)(dVar14 * (double)(float)dVar13);
  }
  dVar16 = (double)(float)dVar16;
  fVar1 = (float)((double)*param_5 * dVar16 + (double)*pfVar10 * dVar12);
  fVar5 = (float)((double)param_5[1] * dVar16 + (double)pfVar10[1] * dVar12);
  fVar2 = (float)((double)param_5[2] * dVar16 + (double)pfVar10[2] * dVar12);
  fVar6 = (float)((double)param_5[3] * dVar16 + (double)pfVar10[3] * dVar12);
  dVar16 = (double)FLOAT_80571e4c;
  dVar12 = (double)(param_3[3] * param_4[3] +
                   param_3[2] * param_4[2] + *param_3 * *param_4 + param_3[1] * param_4[1]);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * dVar11;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - dVar11);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar14 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar14);
    dVar13 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar11) * dVar14)
                         );
    dVar12 = (double)(float)(dVar13 * (double)(float)dVar12);
    dVar11 = FUN_80262b10((double)(float)(dVar11 * dVar14));
    dVar16 = dVar16 * (double)(float)(dVar13 * (double)(float)dVar11);
  }
  dVar16 = (double)(float)dVar16;
  fVar3 = (float)((double)*param_4 * dVar16 + (double)*param_3 * dVar12);
  fVar7 = (float)((double)param_4[1] * dVar16 + (double)param_3[1] * dVar12);
  fVar4 = (float)((double)param_4[2] * dVar16 + (double)param_3[2] * dVar12);
  fVar8 = (float)((double)param_4[3] * dVar16 + (double)param_3[3] * dVar12);
  dVar16 = (double)FLOAT_80571e4c;
  dVar12 = (double)(fVar6 * fVar8 + fVar2 * fVar4 + fVar1 * fVar3 + fVar5 * fVar7);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * dVar15;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - dVar15);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar13 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar13);
    dVar11 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar15) * dVar13)
                         );
    dVar12 = (double)(float)(dVar11 * (double)(float)dVar12);
    dVar15 = FUN_80262b10((double)(float)(dVar15 * dVar13));
    dVar16 = dVar16 * (double)(float)(dVar11 * (double)(float)dVar15);
  }
  dVar16 = (double)(float)dVar16;
  *pfVar9 = (float)((double)fVar3 * dVar16 + (double)fVar1 * dVar12);
  pfVar9[1] = (float)((double)fVar7 * dVar16 + (double)fVar5 * dVar12);
  pfVar9[2] = (float)((double)fVar4 * dVar16 + (double)fVar2 * dVar12);
  pfVar9[3] = (float)((double)fVar8 * dVar16 + (double)fVar6 * dVar12);
  FUN_80255a58();
  return;
}



// ===== 800323cc FUN_800323cc =====

/* WARNING: Removing unreachable block (ram,0x800324d0) */
/* WARNING: Removing unreachable block (ram,0x800323dc) */

double FUN_800323cc(double param_1,ushort *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  uVar1 = FUN_802558e4(param_1);
  puVar3 = *(uint **)(param_2 + 6);
  iVar4 = 0;
  puVar2 = puVar3;
  uVar5 = (uint)*param_2;
  while( true ) {
    if (uVar5 == 0) {
      *param_3 = *param_2 - 1;
      dVar6 = (double)FLOAT_80571e50;
      *param_4 = 0;
      return dVar6;
    }
    if (uVar1 < (*puVar2 & 0xffffff)) break;
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 - 1;
  }
  *param_3 = iVar4 + -1;
  *param_4 = iVar4;
  if ((puVar3[iVar4] & 0x10000000) != 0) {
    return (double)FLOAT_80571e50;
  }
  if ((puVar3[iVar4] & 0x20000000) == 0) {
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,puVar3[iVar4 + -1] & 0xffffff) -
                           DOUBLE_80571e58);
    return (double)((float)(param_1 - dVar6) /
                   (float)((double)(float)((double)CONCAT44(0x43300000,puVar3[iVar4] & 0xffffff) -
                                          DOUBLE_80571e58) - dVar6));
  }
  return (double)FLOAT_80571e4c;
}



// ===== 800324f4 FUN_800324f4 =====

/* WARNING: Removing unreachable block (ram,0x80032594) */
/* WARNING: Removing unreachable block (ram,0x8003258c) */
/* WARNING: Removing unreachable block (ram,0x80032584) */
/* WARNING: Removing unreachable block (ram,0x8003257c) */
/* WARNING: Removing unreachable block (ram,0x80032570) */
/* WARNING: Removing unreachable block (ram,0x80032568) */
/* WARNING: Removing unreachable block (ram,0x80032554) */
/* WARNING: Removing unreachable block (ram,0x8003254c) */

void FUN_800324f4(double param_1,float *param_2,ushort *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_18;
  int local_14 [3];
  
  dVar3 = FUN_800323cc(param_1,param_3,local_14,&local_18);
  dVar2 = (double)*(float *)(param_3 + 2);
  dVar4 = (double)*(float *)(param_3 + 4);
  iVar1 = *(int *)(param_3 + 8);
  if (local_14[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar1 + local_18 * 2) *
                               0x3ff0000000000000) * dVar2 + dVar4);
  }
  else if (local_18 == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar1 + local_14[0] * 2) *
                               0x3ff0000000000000) * dVar2 + dVar4);
  }
  else {
    dVar5 = (double)(float)((double)((longlong)(double)*(short *)(iVar1 + local_14[0] * 2) *
                                    0x3ff0000000000000) * dVar2 + dVar4);
    *param_2 = (float)(dVar3 * (double)(float)((double)(float)((double)((longlong)
                                                                        (double)*(short *)(iVar1 + 
                                                  local_18 * 2) * 0x3ff0000000000000) * dVar2 +
                                                  dVar4) - dVar5) + dVar5);
  }
  return;
}



// ===== 800325c4 FUN_800325c4 =====

/* WARNING: Removing unreachable block (ram,0x8003269c) */
/* WARNING: Removing unreachable block (ram,0x80032698) */
/* WARNING: Removing unreachable block (ram,0x8003268c) */
/* WARNING: Removing unreachable block (ram,0x80032688) */
/* WARNING: Removing unreachable block (ram,0x80032680) */
/* WARNING: Removing unreachable block (ram,0x8003267c) */
/* WARNING: Removing unreachable block (ram,0x80032670) */
/* WARNING: Removing unreachable block (ram,0x8003266c) */
/* WARNING: Removing unreachable block (ram,0x80032638) */
/* WARNING: Removing unreachable block (ram,0x80032634) */
/* WARNING: Removing unreachable block (ram,0x80032628) */
/* WARNING: Removing unreachable block (ram,0x80032624) */
/* WARNING: Removing unreachable block (ram,0x80032660) */
/* WARNING: Removing unreachable block (ram,0x8003265c) */
/* WARNING: Removing unreachable block (ram,0x80032650) */
/* WARNING: Removing unreachable block (ram,0x8003264c) */

void FUN_800325c4(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_28;
  int local_24 [7];
  
  dVar6 = FUN_800323cc(param_1,param_3,local_24,&local_28);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar7 = (double)*(float *)(param_3 + 4);
  psVar3 = (short *)(*(int *)(param_3 + 8) + local_24[0] * 6);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_28 * 6);
  if (local_24[0] == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar5 + dVar7);
  }
  else if (local_28 == -1) {
    sVar2 = psVar3[1];
    sVar1 = psVar3[2];
    *param_2 = (float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar5 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar5 + dVar7);
  }
  else {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    dVar10 = (double)(float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 +
                            dVar7);
    dVar9 = (double)(float)((double)((longlong)(double)psVar3[1] * 0x3ff0000000000000) * dVar5 +
                           dVar7);
    dVar8 = (double)(float)((double)((longlong)(double)psVar3[2] * 0x3ff0000000000000) * dVar5 +
                           dVar7);
    *param_2 = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)*psVar4 *
                                                                       0x3ff0000000000000) * dVar5 +
                                                              dVar7) - dVar10) + dVar10);
    param_2[1] = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)sVar2 *
                                                                         0x3ff0000000000000) * dVar5
                                                                + dVar7) - dVar9) + dVar9);
    param_2[2] = (float)(dVar6 * (double)(float)((double)(float)((double)((longlong)(double)sVar1 *
                                                                         0x3ff0000000000000) * dVar5
                                                                + dVar7) - dVar8) + dVar8);
  }
  return;
}



// ===== 800326f4 FUN_800326f4 =====

/* WARNING: Removing unreachable block (ram,0x800328dc) */
/* WARNING: Removing unreachable block (ram,0x800328d4) */
/* WARNING: Removing unreachable block (ram,0x800328cc) */
/* WARNING: Removing unreachable block (ram,0x800328c4) */
/* WARNING: Removing unreachable block (ram,0x800328c0) */
/* WARNING: Removing unreachable block (ram,0x800328bc) */
/* WARNING: Removing unreachable block (ram,0x800328a8) */
/* WARNING: Removing unreachable block (ram,0x800328a4) */
/* WARNING: Removing unreachable block (ram,0x800328a0) */
/* WARNING: Removing unreachable block (ram,0x8003289c) */
/* WARNING: Removing unreachable block (ram,0x800327ec) */
/* WARNING: Removing unreachable block (ram,0x800327e8) */
/* WARNING: Removing unreachable block (ram,0x800327dc) */
/* WARNING: Removing unreachable block (ram,0x800327d8) */
/* WARNING: Removing unreachable block (ram,0x800327d0) */
/* WARNING: Removing unreachable block (ram,0x800327cc) */
/* WARNING: Removing unreachable block (ram,0x800327c0) */
/* WARNING: Removing unreachable block (ram,0x800327bc) */
/* WARNING: Removing unreachable block (ram,0x800327b0) */
/* WARNING: Removing unreachable block (ram,0x800327ac) */
/* WARNING: Removing unreachable block (ram,0x800327a0) */
/* WARNING: Removing unreachable block (ram,0x8003279c) */
/* WARNING: Removing unreachable block (ram,0x80032788) */
/* WARNING: Removing unreachable block (ram,0x80032784) */
/* WARNING: Removing unreachable block (ram,0x80032778) */
/* WARNING: Removing unreachable block (ram,0x80032774) */
/* WARNING: Removing unreachable block (ram,0x8003271c) */
/* WARNING: Removing unreachable block (ram,0x80032714) */
/* WARNING: Removing unreachable block (ram,0x8003270c) */
/* WARNING: Removing unreachable block (ram,0x80032704) */

void FUN_800326f4(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  dVar7 = FUN_800323cc(param_1,param_3,&local_74,&local_78);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_74 * 8);
  dVar6 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  psVar5 = (short *)(*(int *)(param_3 + 8) + local_78 * 8);
  if (local_74 == -1) {
    sVar2 = psVar5[1];
    sVar1 = psVar5[2];
    sVar3 = psVar5[3];
    *param_2 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar8);
  }
  else if (local_78 == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    sVar3 = psVar4[3];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar8);
  }
  else {
    local_70 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar8);
    local_6c = (float)((double)((longlong)(double)psVar4[1] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_68 = (float)((double)((longlong)(double)psVar4[2] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_64 = (float)((double)((longlong)(double)psVar4[3] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_60 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar8);
    local_5c = (float)((double)((longlong)(double)psVar5[1] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_58 = (float)((double)((longlong)(double)psVar5[2] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_54 = (float)((double)((longlong)(double)psVar5[3] * 0x3ff0000000000000) * dVar6 + dVar8);
    dVar6 = (double)FLOAT_80571e4c;
    dVar8 = (double)(local_64 * local_54 +
                    local_68 * local_58 + local_70 * local_60 + local_6c * local_5c);
    if (dVar8 < (double)FLOAT_80571e50) {
      dVar8 = -dVar8;
      dVar6 = -dVar6;
    }
    if ((double)FLOAT_80571e54 < dVar8) {
      dVar6 = dVar6 * dVar7;
      dVar8 = (double)(float)((double)FLOAT_80571e4c - dVar7);
    }
    else {
      dVar8 = thunk_FUN_8025ed80(dVar8);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar9);
      dVar10 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar8);
      dVar8 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar7) * dVar9))
      ;
      dVar8 = (double)(float)(dVar10 * (double)(float)dVar8);
      dVar7 = FUN_80262b10((double)(float)(dVar7 * dVar9));
      dVar6 = dVar6 * (double)(float)(dVar10 * (double)(float)dVar7);
    }
    dVar6 = (double)(float)dVar6;
    *param_2 = (float)((double)local_60 * dVar6 + (double)local_70 * dVar8);
    param_2[1] = (float)((double)local_5c * dVar6 + (double)local_6c * dVar8);
    param_2[2] = (float)((double)local_58 * dVar6 + (double)local_68 * dVar8);
    param_2[3] = (float)((double)local_54 * dVar6 + (double)local_64 * dVar8);
  }
  return;
}



// ===== 800328fc FUN_800328fc =====

/* WARNING: Removing unreachable block (ram,0x800329c0) */
/* WARNING: Removing unreachable block (ram,0x800329ac) */
/* WARNING: Removing unreachable block (ram,0x800329a8) */
/* WARNING: Removing unreachable block (ram,0x800329a4) */
/* WARNING: Removing unreachable block (ram,0x800329a0) */
/* WARNING: Removing unreachable block (ram,0x800329c4) */

void FUN_800328fc(double param_1,float *param_2,ushort *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  double dVar9;
  int local_18;
  int local_14 [3];
  
  dVar9 = FUN_800323cc(param_1,param_3,local_14,&local_18);
  pcVar7 = (char *)(*(int *)(param_3 + 8) + local_14[0] * 4);
  pcVar8 = (char *)(*(int *)(param_3 + 8) + local_18 * 4);
  if (local_14[0] == -1) {
    *(char *)param_2 = *pcVar8;
    *(char *)((int)param_2 + 1) = pcVar8[1];
    *(char *)((int)param_2 + 2) = pcVar8[2];
    *(char *)((int)param_2 + 3) = pcVar8[3];
  }
  else if (local_18 == -1) {
    *(char *)param_2 = *pcVar7;
    *(char *)((int)param_2 + 1) = pcVar7[1];
    *(char *)((int)param_2 + 2) = pcVar7[2];
    *(char *)((int)param_2 + 3) = pcVar7[3];
  }
  else {
    cVar3 = pcVar7[1];
    cVar1 = pcVar7[2];
    cVar4 = pcVar7[3];
    cVar5 = pcVar8[1];
    cVar2 = pcVar8[2];
    cVar6 = pcVar8[3];
    *(char *)param_2 =
         (char)((((double)((longlong)(double)*pcVar8 * 0x3ff0000000000000) -
                 (double)((longlong)(double)*pcVar7 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)*pcVar7 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 1) =
         (char)((((double)((longlong)(double)cVar5 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar3 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar3 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 2) =
         (char)((((double)((longlong)(double)cVar2 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar1 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar1 * 0x3ff0000000000000)) * 1.0);
    *(char *)((int)param_2 + 3) =
         (char)((((double)((longlong)(double)cVar6 * 0x3ff0000000000000) -
                 (double)((longlong)(double)cVar4 * 0x3ff0000000000000)) * dVar9 +
                (double)((longlong)(double)cVar4 * 0x3ff0000000000000)) * 1.0);
  }
  return;
}



// ===== 800329e0 FUN_800329e0 =====

/* WARNING: Removing unreachable block (ram,0x80032c00) */
/* WARNING: Removing unreachable block (ram,0x80032bf8) */
/* WARNING: Removing unreachable block (ram,0x80032bf0) */
/* WARNING: Removing unreachable block (ram,0x80032be8) */
/* WARNING: Removing unreachable block (ram,0x80032be0) */
/* WARNING: Removing unreachable block (ram,0x80032bd8) */
/* WARNING: Removing unreachable block (ram,0x80032ad8) */
/* WARNING: Removing unreachable block (ram,0x80032ad0) */
/* WARNING: Removing unreachable block (ram,0x80032ac8) */
/* WARNING: Removing unreachable block (ram,0x80032ac0) */
/* WARNING: Removing unreachable block (ram,0x80032ab8) */
/* WARNING: Removing unreachable block (ram,0x80032ab0) */
/* WARNING: Removing unreachable block (ram,0x80032aa8) */
/* WARNING: Removing unreachable block (ram,0x80032aa0) */
/* WARNING: Removing unreachable block (ram,0x80032a94) */
/* WARNING: Removing unreachable block (ram,0x80032a8c) */
/* WARNING: Removing unreachable block (ram,0x80032a78) */
/* WARNING: Removing unreachable block (ram,0x80032a70) */
/* WARNING: Removing unreachable block (ram,0x80032a18) */
/* WARNING: Removing unreachable block (ram,0x80032a10) */
/* WARNING: Removing unreachable block (ram,0x80032a08) */
/* WARNING: Removing unreachable block (ram,0x80032a00) */
/* WARNING: Removing unreachable block (ram,0x800329f8) */
/* WARNING: Removing unreachable block (ram,0x800329f0) */

void FUN_800329e0(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  short *psVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int local_98;
  int local_94 [11];
  
  dVar7 = FUN_800323cc(param_1,param_3,local_94,&local_98);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_94[0] * 8);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  psVar3 = (short *)(*(int *)(param_3 + 8) + local_98 * 8);
  if (local_94[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 + dVar8);
  }
  else if (local_98 == -1) {
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar5 + dVar8);
  }
  else {
    dVar11 = (double)FLOAT_80571e4c;
    dVar6 = (double)FLOAT_80571e50;
    dVar9 = dVar7;
    dVar12 = dVar11;
    while( true ) {
      dVar14 = (double)(float)(dVar11 - dVar9);
      dVar13 = (double)(float)(dVar9 * (double)(float)(dVar9 * dVar9));
      dVar10 = (double)(float)(dVar14 * (double)(float)(dVar14 * dVar14));
      fVar1 = FLOAT_80571e64 * (float)(dVar9 * (double)(float)(dVar14 * dVar14));
      fVar2 = FLOAT_80571e64 * (float)(dVar9 * (double)(float)(dVar14 * dVar9));
      dVar14 = (double)(float)(dVar13 * dVar11 +
                              (double)(fVar2 * (float)(dVar11 - (double)(FLOAT_80571e60 *
                                                                        (float)((double)CONCAT44(
                                                  0x43300000,(uint)*(byte *)(psVar3 + 3)) -
                                                  DOUBLE_80571e58))) +
                                      (float)(dVar10 * (double)FLOAT_80571e50 +
                                             (double)(fVar1 * FLOAT_80571e60 *
                                                              (float)((double)CONCAT44(0x43300000,
                                                                                       (uint)*(byte 
                                                  *)((int)psVar4 + 7)) - DOUBLE_80571e58)))));
      if (ABS((float)(dVar14 - dVar7)) < FLOAT_80571e68) break;
      if (dVar14 < dVar7) {
        dVar6 = dVar9;
      }
      else {
        dVar12 = dVar9;
      }
      dVar9 = (double)(FLOAT_80571e6c * (float)(dVar12 + dVar6));
    }
    *param_2 = (float)(dVar13 * (double)(float)((double)((longlong)(double)*psVar3 *
                                                        0x3ff0000000000000) * dVar5 + dVar8) +
                      (double)(fVar2 * (float)((double)((longlong)(double)psVar3[1] *
                                                       0x3ff0000000000000) * dVar5 + dVar8) +
                              (float)(dVar10 * (double)(float)((double)((longlong)(double)*psVar4 *
                                                                       0x3ff0000000000000) * dVar5 +
                                                              dVar8) +
                                     (double)(fVar1 * (float)((double)((longlong)(double)psVar4[2] *
                                                                      0x3ff0000000000000) * dVar5 +
                                                             dVar8)))));
  }
  return;
}



// ===== 80032c20 FUN_80032c20 =====

/* WARNING: Removing unreachable block (ram,0x80033120) */
/* WARNING: Removing unreachable block (ram,0x80033118) */
/* WARNING: Removing unreachable block (ram,0x80033110) */
/* WARNING: Removing unreachable block (ram,0x80033108) */
/* WARNING: Removing unreachable block (ram,0x80033100) */
/* WARNING: Removing unreachable block (ram,0x800330f8) */
/* WARNING: Removing unreachable block (ram,0x800330f0) */
/* WARNING: Removing unreachable block (ram,0x800330e8) */
/* WARNING: Removing unreachable block (ram,0x800330e0) */
/* WARNING: Removing unreachable block (ram,0x800330d8) */
/* WARNING: Removing unreachable block (ram,0x800330d0) */
/* WARNING: Removing unreachable block (ram,0x800330c8) */
/* WARNING: Removing unreachable block (ram,0x800330c0) */
/* WARNING: Removing unreachable block (ram,0x800330b8) */
/* WARNING: Removing unreachable block (ram,0x800330b0) */
/* WARNING: Removing unreachable block (ram,0x800330a8) */
/* WARNING: Removing unreachable block (ram,0x800330a0) */
/* WARNING: Removing unreachable block (ram,0x80033098) */
/* WARNING: Removing unreachable block (ram,0x80032df4) */
/* WARNING: Removing unreachable block (ram,0x80032df0) */
/* WARNING: Removing unreachable block (ram,0x80032de4) */
/* WARNING: Removing unreachable block (ram,0x80032de0) */
/* WARNING: Removing unreachable block (ram,0x80032ddc) */
/* WARNING: Removing unreachable block (ram,0x80032dd8) */
/* WARNING: Removing unreachable block (ram,0x80032dcc) */
/* WARNING: Removing unreachable block (ram,0x80032dc8) */
/* WARNING: Removing unreachable block (ram,0x80032dc0) */
/* WARNING: Removing unreachable block (ram,0x80032dbc) */
/* WARNING: Removing unreachable block (ram,0x80032db0) */
/* WARNING: Removing unreachable block (ram,0x80032dac) */
/* WARNING: Removing unreachable block (ram,0x80032da4) */
/* WARNING: Removing unreachable block (ram,0x80032da0) */
/* WARNING: Removing unreachable block (ram,0x80032d94) */
/* WARNING: Removing unreachable block (ram,0x80032d90) */
/* WARNING: Removing unreachable block (ram,0x80032d88) */
/* WARNING: Removing unreachable block (ram,0x80032d84) */
/* WARNING: Removing unreachable block (ram,0x80032d78) */
/* WARNING: Removing unreachable block (ram,0x80032d74) */
/* WARNING: Removing unreachable block (ram,0x80032d6c) */
/* WARNING: Removing unreachable block (ram,0x80032d68) */
/* WARNING: Removing unreachable block (ram,0x80032d5c) */
/* WARNING: Removing unreachable block (ram,0x80032d58) */
/* WARNING: Removing unreachable block (ram,0x80032d4c) */
/* WARNING: Removing unreachable block (ram,0x80032d48) */
/* WARNING: Removing unreachable block (ram,0x80032d3c) */
/* WARNING: Removing unreachable block (ram,0x80032d38) */
/* WARNING: Removing unreachable block (ram,0x80032d24) */
/* WARNING: Removing unreachable block (ram,0x80032d20) */
/* WARNING: Removing unreachable block (ram,0x80032d14) */
/* WARNING: Removing unreachable block (ram,0x80032d10) */
/* WARNING: Removing unreachable block (ram,0x80032cb8) */
/* WARNING: Removing unreachable block (ram,0x80032cb0) */
/* WARNING: Removing unreachable block (ram,0x80032ca8) */
/* WARNING: Removing unreachable block (ram,0x80032ca0) */
/* WARNING: Removing unreachable block (ram,0x80032c98) */
/* WARNING: Removing unreachable block (ram,0x80032c90) */
/* WARNING: Removing unreachable block (ram,0x80032c88) */
/* WARNING: Removing unreachable block (ram,0x80032c80) */
/* WARNING: Removing unreachable block (ram,0x80032c78) */
/* WARNING: Removing unreachable block (ram,0x80032c70) */
/* WARNING: Removing unreachable block (ram,0x80032c68) */
/* WARNING: Removing unreachable block (ram,0x80032c60) */
/* WARNING: Removing unreachable block (ram,0x80032c58) */
/* WARNING: Removing unreachable block (ram,0x80032c50) */
/* WARNING: Removing unreachable block (ram,0x80032c48) */
/* WARNING: Removing unreachable block (ram,0x80032c40) */
/* WARNING: Removing unreachable block (ram,0x80032c38) */
/* WARNING: Removing unreachable block (ram,0x80032c30) */

void FUN_80032c20(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  short *psVar16;
  short *psVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int local_188;
  int local_184 [23];
  
  dVar20 = FUN_800323cc(param_1,param_3,local_184,&local_188);
  fVar15 = FLOAT_80571e64;
  dVar18 = (double)*(float *)(param_3 + 2);
  dVar21 = (double)*(float *)(param_3 + 4);
  psVar16 = (short *)(*(int *)(param_3 + 8) + local_184[0] * 0x18);
  psVar17 = (short *)(*(int *)(param_3 + 8) + local_188 * 0x18);
  if (local_184[0] == -1) {
    sVar5 = psVar17[1];
    sVar2 = psVar17[2];
    *param_2 = (float)((double)((longlong)(double)*psVar17 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[1] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[2] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21);
  }
  else if (local_188 == -1) {
    sVar5 = psVar16[1];
    sVar2 = psVar16[2];
    *param_2 = (float)((double)((longlong)(double)*psVar16 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[1] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[2] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21);
  }
  else {
    sVar2 = *psVar16;
    sVar6 = psVar16[1];
    sVar5 = psVar16[6];
    sVar7 = psVar16[7];
    sVar3 = psVar17[3];
    sVar8 = psVar17[4];
    sVar4 = *psVar17;
    sVar9 = psVar17[1];
    dVar19 = (double)FLOAT_80571e60;
    dVar28 = (double)FLOAT_80571e50;
    dVar27 = (double)FLOAT_80571e4c;
    dVar24 = dVar20;
    dVar23 = dVar27;
    dVar22 = dVar28;
    while( true ) {
      dVar26 = (double)(float)(dVar27 - dVar24);
      dVar26 = (double)(float)((double)(float)(dVar24 * (double)(float)(dVar24 * dVar24)) * dVar27 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar24 * (double)(float)(dVar26 * dVar24)) *
                                       (float)(dVar27 - (double)(float)((double)((longlong)
                                                                                 (double)*(char *)(
                                                  psVar17 + 9) * 0x3ff0000000000000) * dVar19)) +
                                      (float)((double)(float)(dVar26 * (double)(float)(dVar26 * 
                                                  dVar26)) * dVar28 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar24 * (double)(float)(dVar26 * 
                                                  dVar26)) *
                                                  (float)((double)((longlong)
                                                                   (double)*(char *)((int)psVar16 +
                                                                                    0x15) *
                                                                  0x3ff0000000000000) * dVar19)))));
      if (ABS((float)(dVar26 - dVar20)) < FLOAT_80571e68) break;
      if (dVar26 < dVar20) {
        dVar22 = dVar24;
      }
      else {
        dVar23 = dVar24;
      }
      dVar24 = (double)(FLOAT_80571e6c * (float)(dVar23 + dVar22));
    }
    dVar22 = dVar27 - (double)(float)((double)((longlong)(double)*(char *)((int)psVar17 + 0x13) *
                                              0x3ff0000000000000) * dVar19);
    dVar26 = (double)FLOAT_80571e4c;
    dVar23 = (double)FLOAT_80571e50;
    dVar25 = dVar20;
    while( true ) {
      dVar29 = (double)(float)(dVar26 - dVar25);
      dVar29 = (double)(float)((double)(float)(dVar25 * (double)(float)(dVar25 * dVar25)) * dVar26 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar25 * (double)(float)(dVar29 * dVar25)) *
                                       (float)dVar22 +
                                      (float)((double)(float)(dVar29 * (double)(float)(dVar29 * 
                                                  dVar29)) * dVar23 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar25 * (double)(float)(dVar29 * 
                                                  dVar29)) *
                                                  (float)((double)((longlong)
                                                                   (double)*(char *)(psVar16 + 0xb)
                                                                  * 0x3ff0000000000000) * dVar19))))
                              );
      if (ABS((float)(dVar29 - dVar20)) < FLOAT_80571e68) break;
      if (dVar29 < dVar20) {
        dVar28 = dVar25;
      }
      else {
        dVar27 = dVar25;
      }
      dVar25 = (double)(FLOAT_80571e6c * (float)(dVar27 + dVar28));
    }
    dVar28 = dVar26 - (double)(float)((double)((longlong)(double)*(char *)(psVar17 + 10) *
                                              0x3ff0000000000000) * dVar19);
    dVar27 = (double)FLOAT_80571e4c;
    dVar22 = dVar20;
    while( true ) {
      dVar29 = (double)(float)(dVar27 - dVar22);
      dVar30 = (double)(float)(dVar22 * (double)(float)(dVar22 * dVar22));
      fVar1 = (float)(dVar29 * (double)(float)(dVar29 * dVar29));
      fVar10 = FLOAT_80571e64 * (float)(dVar22 * (double)(float)(dVar29 * dVar29));
      fVar11 = FLOAT_80571e64 * (float)(dVar22 * (double)(float)(dVar29 * dVar22));
      dVar29 = (double)(float)(dVar30 * dVar27 +
                              (double)(fVar11 * (float)dVar28 +
                                      fVar1 * FLOAT_80571e50 +
                                      fVar10 * (float)((double)((longlong)
                                                                (double)*(char *)((int)psVar16 +
                                                                                 0x17) *
                                                               0x3ff0000000000000) * dVar19)));
      if (ABS((float)(dVar29 - dVar20)) < FLOAT_80571e68) break;
      if (dVar29 < dVar20) {
        dVar23 = dVar22;
      }
      else {
        dVar26 = dVar22;
      }
      dVar22 = (double)(FLOAT_80571e6c * (float)(dVar26 + dVar23));
    }
    dVar28 = (double)(float)(dVar27 - dVar24);
    dVar20 = (double)(float)(dVar27 - dVar25);
    fVar12 = FLOAT_80571e64 * (float)(dVar24 * (double)(float)(dVar28 * dVar28));
    fVar13 = FLOAT_80571e64 * (float)(dVar25 * (double)(float)(dVar20 * dVar20));
    fVar14 = FLOAT_80571e64 * (float)(dVar24 * (double)(float)(dVar28 * dVar24));
    param_2[2] = (float)(dVar30 * (double)(float)((double)((longlong)(double)psVar17[2] *
                                                          0x3ff0000000000000) * dVar18 + dVar21) +
                        (double)(fVar11 * (float)((double)((longlong)(double)psVar17[5] *
                                                          0x3ff0000000000000) * dVar18 + dVar21) +
                                fVar1 * (float)((double)((longlong)(double)psVar16[2] *
                                                        0x3ff0000000000000) * dVar18 + dVar21) +
                                fVar10 * (float)((double)((longlong)(double)psVar16[8] *
                                                         0x3ff0000000000000) * dVar18 + dVar21)));
    *param_2 = (float)(dVar24 * (double)(float)(dVar24 * dVar24)) *
               (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar18 + dVar21) +
               fVar14 * (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar18 +
                               dVar21) +
               (float)(dVar28 * (double)(float)(dVar28 * dVar28)) *
               (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21) +
               fVar12 * (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 +
                               dVar21);
    param_2[1] = (float)(dVar25 * (double)(float)(dVar25 * dVar25)) *
                 (float)((double)((longlong)(double)sVar9 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 fVar15 * (float)(dVar25 * (double)(float)(dVar20 * dVar25)) *
                 (float)((double)((longlong)(double)sVar8 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 (float)(dVar20 * (double)(float)(dVar20 * dVar20)) *
                 (float)((double)((longlong)(double)sVar6 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 fVar13 * (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar18 +
                                 dVar21);
  }
  return;
}



// ===== 80033140 FUN_80033140 =====

/* WARNING: Removing unreachable block (ram,0x80033260) */
/* WARNING: Removing unreachable block (ram,0x8003325c) */
/* WARNING: Removing unreachable block (ram,0x80033250) */
/* WARNING: Removing unreachable block (ram,0x8003324c) */
/* WARNING: Removing unreachable block (ram,0x80033240) */
/* WARNING: Removing unreachable block (ram,0x8003323c) */
/* WARNING: Removing unreachable block (ram,0x80033230) */
/* WARNING: Removing unreachable block (ram,0x8003322c) */
/* WARNING: Removing unreachable block (ram,0x80033220) */
/* WARNING: Removing unreachable block (ram,0x8003321c) */
/* WARNING: Removing unreachable block (ram,0x80033210) */
/* WARNING: Removing unreachable block (ram,0x8003320c) */
/* WARNING: Removing unreachable block (ram,0x80033200) */
/* WARNING: Removing unreachable block (ram,0x800331fc) */
/* WARNING: Removing unreachable block (ram,0x800331f0) */
/* WARNING: Removing unreachable block (ram,0x800331ec) */
/* WARNING: Removing unreachable block (ram,0x800331b4) */
/* WARNING: Removing unreachable block (ram,0x800331b0) */
/* WARNING: Removing unreachable block (ram,0x800331a4) */
/* WARNING: Removing unreachable block (ram,0x800331a0) */
/* WARNING: Removing unreachable block (ram,0x800331dc) */
/* WARNING: Removing unreachable block (ram,0x800331d8) */
/* WARNING: Removing unreachable block (ram,0x800331cc) */
/* WARNING: Removing unreachable block (ram,0x800331c8) */

void FUN_80033140(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  double dVar6;
  double dVar7;
  int local_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_800323cc(param_1,param_3,&local_54,&local_58);
  dVar6 = (double)*(float *)(param_3 + 2);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_54 * 0x10);
  dVar7 = (double)*(float *)(param_3 + 4);
  psVar5 = (short *)(*(int *)(param_3 + 8) + local_58 * 0x10);
  if (local_54 == -1) {
    sVar2 = psVar5[1];
    sVar1 = psVar5[2];
    sVar3 = psVar5[3];
    *param_2 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else if (local_58 == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    sVar3 = psVar4[3];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else {
    local_50 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_4c = (float)((double)((longlong)(double)psVar4[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_48 = (float)((double)((longlong)(double)psVar4[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_44 = (float)((double)((longlong)(double)psVar4[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_40 = (float)((double)((longlong)(double)psVar4[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_3c = (float)((double)((longlong)(double)psVar4[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_38 = (float)((double)((longlong)(double)psVar4[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_34 = (float)((double)((longlong)(double)psVar4[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_30 = (float)((double)((longlong)(double)psVar5[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_2c = (float)((double)((longlong)(double)psVar5[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_28 = (float)((double)((longlong)(double)psVar5[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_24 = (float)((double)((longlong)(double)psVar5[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_20 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_1c = (float)((double)((longlong)(double)psVar5[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_18 = (float)((double)((longlong)(double)psVar5[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_14 = (float)((double)((longlong)(double)psVar5[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    FUN_800320a8(param_2,&local_50,&local_40,&local_30,&local_20);
  }
  return;
}



// ===== 80033288 FUN_80033288 =====

/* WARNING: Removing unreachable block (ram,0x800338f4) */
/* WARNING: Removing unreachable block (ram,0x800338ec) */
/* WARNING: Removing unreachable block (ram,0x800338e4) */
/* WARNING: Removing unreachable block (ram,0x800338dc) */
/* WARNING: Removing unreachable block (ram,0x800338d4) */
/* WARNING: Removing unreachable block (ram,0x800338cc) */
/* WARNING: Removing unreachable block (ram,0x800338c4) */
/* WARNING: Removing unreachable block (ram,0x800338bc) */
/* WARNING: Removing unreachable block (ram,0x800338b4) */
/* WARNING: Removing unreachable block (ram,0x800338ac) */
/* WARNING: Removing unreachable block (ram,0x800338a4) */
/* WARNING: Removing unreachable block (ram,0x8003389c) */
/* WARNING: Removing unreachable block (ram,0x80033894) */
/* WARNING: Removing unreachable block (ram,0x8003388c) */
/* WARNING: Removing unreachable block (ram,0x80033884) */
/* WARNING: Removing unreachable block (ram,0x8003387c) */
/* WARNING: Removing unreachable block (ram,0x80033874) */
/* WARNING: Removing unreachable block (ram,0x8003386c) */
/* WARNING: Removing unreachable block (ram,0x80033868) */
/* WARNING: Removing unreachable block (ram,0x80033864) */
/* WARNING: Removing unreachable block (ram,0x80033858) */
/* WARNING: Removing unreachable block (ram,0x80033854) */
/* WARNING: Removing unreachable block (ram,0x80033464) */
/* WARNING: Removing unreachable block (ram,0x80033460) */
/* WARNING: Removing unreachable block (ram,0x80033454) */
/* WARNING: Removing unreachable block (ram,0x80033450) */
/* WARNING: Removing unreachable block (ram,0x8003344c) */
/* WARNING: Removing unreachable block (ram,0x80033448) */
/* WARNING: Removing unreachable block (ram,0x8003343c) */
/* WARNING: Removing unreachable block (ram,0x80033438) */
/* WARNING: Removing unreachable block (ram,0x80033430) */
/* WARNING: Removing unreachable block (ram,0x8003342c) */
/* WARNING: Removing unreachable block (ram,0x80033420) */
/* WARNING: Removing unreachable block (ram,0x8003341c) */
/* WARNING: Removing unreachable block (ram,0x80033414) */
/* WARNING: Removing unreachable block (ram,0x80033410) */
/* WARNING: Removing unreachable block (ram,0x80033404) */
/* WARNING: Removing unreachable block (ram,0x80033400) */
/* WARNING: Removing unreachable block (ram,0x800333f8) */
/* WARNING: Removing unreachable block (ram,0x800333f4) */
/* WARNING: Removing unreachable block (ram,0x800333e8) */
/* WARNING: Removing unreachable block (ram,0x800333e4) */
/* WARNING: Removing unreachable block (ram,0x800333dc) */
/* WARNING: Removing unreachable block (ram,0x800333d8) */
/* WARNING: Removing unreachable block (ram,0x800333cc) */
/* WARNING: Removing unreachable block (ram,0x800333c8) */
/* WARNING: Removing unreachable block (ram,0x80033320) */
/* WARNING: Removing unreachable block (ram,0x80033318) */
/* WARNING: Removing unreachable block (ram,0x80033310) */
/* WARNING: Removing unreachable block (ram,0x80033308) */
/* WARNING: Removing unreachable block (ram,0x80033300) */
/* WARNING: Removing unreachable block (ram,0x800332f8) */
/* WARNING: Removing unreachable block (ram,0x800332f0) */
/* WARNING: Removing unreachable block (ram,0x800332e8) */
/* WARNING: Removing unreachable block (ram,0x800332e0) */
/* WARNING: Removing unreachable block (ram,0x800332d8) */
/* WARNING: Removing unreachable block (ram,0x800332d0) */
/* WARNING: Removing unreachable block (ram,0x800332c8) */
/* WARNING: Removing unreachable block (ram,0x800332c0) */
/* WARNING: Removing unreachable block (ram,0x800332b8) */
/* WARNING: Removing unreachable block (ram,0x800332b0) */
/* WARNING: Removing unreachable block (ram,0x800332a8) */
/* WARNING: Removing unreachable block (ram,0x800332a0) */
/* WARNING: Removing unreachable block (ram,0x80033298) */

void FUN_80033288(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int local_1e8;
  int local_1e4 [47];
  
  dVar7 = FUN_800323cc(param_1,param_3,local_1e4,&local_1e8);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  pcVar3 = (char *)(*(int *)(param_3 + 8) + local_1e4[0] * 0x14);
  pcVar4 = (char *)(*(int *)(param_3 + 8) + local_1e8 * 0x14);
  if (local_1e4[0] == -1) {
    *(char *)param_2 = *pcVar4;
    *(char *)((int)param_2 + 1) = pcVar4[1];
    *(char *)((int)param_2 + 2) = pcVar4[2];
    *(char *)((int)param_2 + 3) = pcVar4[3];
  }
  else if (local_1e8 == -1) {
    *(char *)param_2 = *pcVar3;
    *(char *)((int)param_2 + 1) = pcVar3[1];
    *(char *)((int)param_2 + 2) = pcVar3[2];
    *(char *)((int)param_2 + 3) = pcVar3[3];
  }
  else {
    dVar6 = (double)FLOAT_80571e60;
    dVar15 = (double)FLOAT_80571e50;
    dVar14 = (double)FLOAT_80571e4c;
    dVar10 = dVar7;
    dVar9 = dVar14;
    dVar12 = dVar15;
    while( true ) {
      dVar13 = (double)(float)(dVar14 - dVar10);
      dVar13 = (double)(float)((double)(float)(dVar10 * (double)(float)(dVar10 * dVar10)) * dVar14 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar10 * (double)(float)(dVar13 * dVar10)) *
                                       (float)(dVar14 - (double)(float)((double)((longlong)
                                                                                 (double)pcVar4[0x10
                                                  ] * 0x3ff0000000000000) * dVar6)) +
                                      (float)((double)(float)(dVar13 * (double)(float)(dVar13 * 
                                                  dVar13)) * dVar15 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar10 * (double)(float)(dVar13 * 
                                                  dVar13)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xc] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar13 - dVar7)) < FLOAT_80571e68) break;
      if (dVar13 < dVar7) {
        dVar12 = dVar10;
      }
      else {
        dVar9 = dVar10;
      }
      dVar10 = (double)(FLOAT_80571e6c * (float)(dVar9 + dVar12));
    }
    dVar12 = dVar14 - (double)(float)((double)((longlong)(double)pcVar4[0x11] * 0x3ff0000000000000)
                                     * dVar6);
    dVar13 = (double)FLOAT_80571e4c;
    dVar9 = (double)FLOAT_80571e50;
    dVar11 = dVar7;
    while( true ) {
      dVar16 = (double)(float)(dVar13 - dVar11);
      dVar16 = (double)(float)((double)(float)(dVar11 * (double)(float)(dVar11 * dVar11)) * dVar13 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar11 * (double)(float)(dVar16 * dVar11)) *
                                       (float)dVar12 +
                                      (float)((double)(float)(dVar16 * (double)(float)(dVar16 * 
                                                  dVar16)) * dVar9 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar11 * (double)(float)(dVar16 * 
                                                  dVar16)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xd] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar16 - dVar7)) < FLOAT_80571e68) break;
      if (dVar16 < dVar7) {
        dVar15 = dVar11;
      }
      else {
        dVar14 = dVar11;
      }
      dVar11 = (double)(FLOAT_80571e6c * (float)(dVar14 + dVar15));
    }
    dVar15 = dVar13 - (double)(float)((double)((longlong)(double)pcVar4[0x12] * 0x3ff0000000000000)
                                     * dVar6);
    dVar16 = (double)FLOAT_80571e4c;
    dVar12 = (double)FLOAT_80571e50;
    dVar14 = dVar7;
    while( true ) {
      dVar17 = (double)(float)(dVar16 - dVar14);
      dVar17 = (double)(float)((double)(float)(dVar14 * (double)(float)(dVar14 * dVar14)) * dVar16 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar14 * (double)(float)(dVar17 * dVar14)) *
                                       (float)dVar15 +
                                      (float)((double)(float)(dVar17 * (double)(float)(dVar17 * 
                                                  dVar17)) * dVar12 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar14 * (double)(float)(dVar17 * 
                                                  dVar17)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xe] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar17 - dVar7)) < FLOAT_80571e68) break;
      if (dVar17 < dVar7) {
        dVar9 = dVar14;
      }
      else {
        dVar13 = dVar14;
      }
      dVar14 = (double)(FLOAT_80571e6c * (float)(dVar13 + dVar9));
    }
    dVar15 = dVar16 - (double)(float)((double)((longlong)(double)pcVar4[0x13] * 0x3ff0000000000000)
                                     * dVar6);
    dVar13 = (double)FLOAT_80571e4c;
    dVar9 = dVar7;
    while( true ) {
      dVar17 = (double)(float)(dVar13 - dVar9);
      dVar17 = (double)(float)((double)(float)(dVar9 * (double)(float)(dVar9 * dVar9)) * dVar13 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar9 * (double)(float)(dVar17 * dVar9)) *
                                       (float)dVar15 +
                                      (float)(dVar17 * (double)(float)(dVar17 * dVar17)) *
                                      FLOAT_80571e50 +
                                      FLOAT_80571e64 *
                                      (float)(dVar9 * (double)(float)(dVar17 * dVar17)) *
                                      (float)((double)((longlong)(double)pcVar3[0xf] *
                                                      0x3ff0000000000000) * dVar6)));
      if (ABS((float)(dVar17 - dVar7)) < FLOAT_80571e68) break;
      if (dVar17 < dVar7) {
        dVar12 = dVar9;
      }
      else {
        dVar16 = dVar9;
      }
      dVar9 = (double)(FLOAT_80571e6c * (float)(dVar16 + dVar12));
    }
    dVar12 = (double)(float)(dVar13 - dVar10);
    dVar15 = (double)(float)(dVar13 - dVar11);
    dVar7 = (double)(float)(dVar13 - dVar14);
    fVar1 = ((float)(dVar11 * (double)(float)(dVar11 * dVar11)) *
             (float)((double)((longlong)(double)pcVar4[1] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar11 * (double)(float)(dVar15 * dVar11)) *
            (float)((double)((longlong)(double)pcVar4[5] * 0x3ff0000000000000) * dVar5 + dVar8) +
            (float)(dVar15 * (double)(float)(dVar15 * dVar15)) *
            (float)((double)((longlong)(double)pcVar3[1] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar11 * (double)(float)(dVar15 * dVar15)) *
            (float)((double)((longlong)(double)pcVar3[9] * 0x3ff0000000000000) * dVar5 + dVar8)) *
            FLOAT_80571e70;
    fVar2 = ((float)(dVar14 * (double)(float)(dVar14 * dVar14)) *
             (float)((double)((longlong)(double)pcVar4[2] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar14 * (double)(float)(dVar7 * dVar14)) *
            (float)((double)((longlong)(double)pcVar4[6] * 0x3ff0000000000000) * dVar5 + dVar8) +
            (float)(dVar7 * (double)(float)(dVar7 * dVar7)) *
            (float)((double)((longlong)(double)pcVar3[2] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar14 * (double)(float)(dVar7 * dVar7)) *
            (float)((double)((longlong)(double)pcVar3[10] * 0x3ff0000000000000) * dVar5 + dVar8)) *
            FLOAT_80571e70;
    *(char *)param_2 =
         (char)(((float)(dVar10 * (double)(float)(dVar10 * dVar10)) *
                 (float)((double)((longlong)(double)*pcVar4 * 0x3ff0000000000000) * dVar5 + dVar8) +
                FLOAT_80571e64 * (float)(dVar10 * (double)(float)(dVar12 * dVar10)) *
                (float)((double)((longlong)(double)pcVar4[4] * 0x3ff0000000000000) * dVar5 + dVar8)
                + (float)(dVar12 * (double)(float)(dVar12 * dVar12)) *
                  (float)((double)((longlong)(double)*pcVar3 * 0x3ff0000000000000) * dVar5 + dVar8)
                  + FLOAT_80571e64 * (float)(dVar10 * (double)(float)(dVar12 * dVar12)) *
                    (float)((double)((longlong)(double)pcVar3[8] * 0x3ff0000000000000) * dVar5 +
                           dVar8)) * FLOAT_80571e70 * 1.0);
    *(char *)((int)param_2 + 1) = (char)(fVar1 * 1.0);
    *(char *)((int)param_2 + 2) = (char)(fVar2 * 1.0);
  }
  return;
}



// ===== 80033914 FUN_80033914 =====

/* WARNING: Removing unreachable block (ram,0x80033a18) */
/* WARNING: Removing unreachable block (ram,0x80033a10) */
/* WARNING: Removing unreachable block (ram,0x80033a08) */
/* WARNING: Removing unreachable block (ram,0x80033a00) */
/* WARNING: Removing unreachable block (ram,0x800339f8) */
/* WARNING: Removing unreachable block (ram,0x800339f0) */
/* WARNING: Removing unreachable block (ram,0x800339e8) */
/* WARNING: Removing unreachable block (ram,0x800339e0) */
/* WARNING: Removing unreachable block (ram,0x80033998) */
/* WARNING: Removing unreachable block (ram,0x80033990) */
/* WARNING: Removing unreachable block (ram,0x8003397c) */
/* WARNING: Removing unreachable block (ram,0x80033974) */

void FUN_80033914(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  int iVar2;
  byte *pbVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_48;
  int local_44 [15];
  
  dVar4 = FUN_800323cc(param_1,param_3,local_44,&local_48);
  dVar8 = (double)*(float *)(param_3 + 2);
  iVar2 = *(int *)(param_3 + 8) + local_44[0] * 8;
  dVar11 = (double)*(float *)(param_3 + 4);
  pbVar3 = (byte *)(*(int *)(param_3 + 8) + local_48 * 8);
  if (local_44[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar3 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11);
  }
  else if (local_48 == -1) {
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar2 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11);
  }
  else {
    dVar9 = (double)(FLOAT_80571e74 *
                    (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar2 + 1)) -
                           DOUBLE_80571e58));
    dVar10 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar3) - DOUBLE_80571e58));
    dVar5 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar4) && (dVar5 != dVar4)) &&
       (dVar6 = (double)(float)(dVar9 + dVar10), (double)FLOAT_80571e50 != dVar6)) {
      if (dVar5 < dVar6) {
        dVar9 = (double)(float)(dVar9 * (double)(float)(dVar5 / dVar6));
        dVar10 = (double)(float)(dVar10 * (double)(float)(dVar5 / dVar6));
      }
      dVar6 = (double)FLOAT_80571e4c;
      dVar7 = (double)(float)(dVar6 / (double)(float)((double)(float)((double)FLOAT_80571e48 - dVar9
                                                                     ) - dVar10));
      if (dVar9 <= dVar4) {
        if ((double)(float)(dVar6 - dVar10) <= dVar4) {
          dVar4 = -(double)(float)((double)(float)(dVar5 - dVar4) *
                                   (double)(float)((double)(float)(dVar5 - dVar4) *
                                                  (double)(float)(dVar7 / dVar10)) - dVar6);
        }
        else {
          dVar4 = (double)(float)(dVar7 * (double)(float)((double)FLOAT_80571e48 * dVar4 - dVar9));
        }
      }
      else {
        dVar4 = (double)(float)(dVar4 * (double)(float)(dVar4 * (double)(float)(dVar7 / dVar9)));
      }
    }
    dVar9 = (double)(float)(dVar4 * dVar4);
    dVar5 = (double)(float)(dVar4 * dVar9);
    fVar1 = (float)((double)FLOAT_80571e48 * dVar5 - (double)(float)((double)FLOAT_80571e64 * dVar9)
                   );
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar3 + 4) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * (float)(dVar5 - dVar9) +
               (float)((double)((longlong)(double)*(short *)(iVar2 + 6) * 0x3ff0000000000000) *
                       dVar8 + dVar11) *
               (float)(dVar5 + -(double)(float)((double)FLOAT_80571e48 * dVar9 - dVar4)) +
               (float)((double)((longlong)(double)*(short *)(iVar2 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * (FLOAT_80571e4c + fVar1) +
               (float)((double)((longlong)(double)*(short *)(pbVar3 + 2) * 0x3ff0000000000000) *
                       dVar8 + dVar11) * FLOAT_80571e78 * fVar1;
  }
  return;
}



// ===== 80033b34 FUN_80033b34 =====

/* WARNING: Removing unreachable block (ram,0x80033e14) */
/* WARNING: Removing unreachable block (ram,0x80033e0c) */
/* WARNING: Removing unreachable block (ram,0x80033e04) */
/* WARNING: Removing unreachable block (ram,0x80033dfc) */
/* WARNING: Removing unreachable block (ram,0x80033df4) */
/* WARNING: Removing unreachable block (ram,0x80033ca8) */
/* WARNING: Removing unreachable block (ram,0x80033ca4) */
/* WARNING: Removing unreachable block (ram,0x80033c98) */
/* WARNING: Removing unreachable block (ram,0x80033c94) */
/* WARNING: Removing unreachable block (ram,0x80033c8c) */
/* WARNING: Removing unreachable block (ram,0x80033c88) */
/* WARNING: Removing unreachable block (ram,0x80033c7c) */
/* WARNING: Removing unreachable block (ram,0x80033c78) */
/* WARNING: Removing unreachable block (ram,0x80033c70) */
/* WARNING: Removing unreachable block (ram,0x80033c6c) */
/* WARNING: Removing unreachable block (ram,0x80033c60) */
/* WARNING: Removing unreachable block (ram,0x80033c5c) */
/* WARNING: Removing unreachable block (ram,0x80033c54) */
/* WARNING: Removing unreachable block (ram,0x80033c50) */
/* WARNING: Removing unreachable block (ram,0x80033c44) */
/* WARNING: Removing unreachable block (ram,0x80033c40) */
/* WARNING: Removing unreachable block (ram,0x80033bf8) */
/* WARNING: Removing unreachable block (ram,0x80033bf4) */
/* WARNING: Removing unreachable block (ram,0x80033be8) */
/* WARNING: Removing unreachable block (ram,0x80033be4) */
/* WARNING: Removing unreachable block (ram,0x80033bd0) */
/* WARNING: Removing unreachable block (ram,0x80033bcc) */
/* WARNING: Removing unreachable block (ram,0x80033bc0) */
/* WARNING: Removing unreachable block (ram,0x80033bbc) */
/* WARNING: Removing unreachable block (ram,0x80033b64) */
/* WARNING: Removing unreachable block (ram,0x80033b5c) */
/* WARNING: Removing unreachable block (ram,0x80033b54) */
/* WARNING: Removing unreachable block (ram,0x80033b4c) */
/* WARNING: Removing unreachable block (ram,0x80033b44) */

void FUN_80033b34(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  float fVar12;
  int iVar13;
  byte *pbVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_b8;
  int local_b4 [23];
  
  dVar15 = FUN_800323cc(param_1,param_3,local_b4,&local_b8);
  dVar19 = (double)*(float *)(param_3 + 2);
  dVar22 = (double)*(float *)(param_3 + 4);
  iVar13 = *(int *)(param_3 + 8) + local_b4[0] * 0x14;
  pbVar14 = (byte *)(*(int *)(param_3 + 8) + local_b8 * 0x14);
  if (local_b4[0] == -1) {
    sVar7 = *(short *)(pbVar14 + 4);
    sVar4 = *(short *)(pbVar14 + 6);
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar14 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22);
    param_2[1] = (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 + dVar22);
    param_2[2] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 + dVar22);
  }
  else if (local_b8 == -1) {
    sVar7 = *(short *)(iVar13 + 4);
    sVar4 = *(short *)(iVar13 + 6);
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar13 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22);
    param_2[1] = (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 + dVar22);
    param_2[2] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 + dVar22);
  }
  else {
    dVar20 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar13 + 1)) -
                            DOUBLE_80571e58));
    dVar21 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar14) - DOUBLE_80571e58));
    sVar8 = *(short *)(iVar13 + 4);
    sVar4 = *(short *)(iVar13 + 6);
    sVar9 = *(short *)(pbVar14 + 4);
    sVar7 = *(short *)(pbVar14 + 6);
    sVar10 = *(short *)(iVar13 + 0x10);
    sVar5 = *(short *)(iVar13 + 0x12);
    sVar11 = *(short *)(pbVar14 + 10);
    sVar6 = *(short *)(pbVar14 + 0xc);
    dVar16 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar15) && (dVar16 != dVar15)) &&
       (dVar17 = (double)(float)(dVar20 + dVar21), (double)FLOAT_80571e50 != dVar17)) {
      if (dVar16 < dVar17) {
        dVar20 = (double)(float)(dVar20 * (double)(float)(dVar16 / dVar17));
        dVar21 = (double)(float)(dVar21 * (double)(float)(dVar16 / dVar17));
      }
      dVar17 = (double)FLOAT_80571e4c;
      dVar18 = (double)(float)(dVar17 / (double)(float)((double)(float)((double)FLOAT_80571e48 -
                                                                       dVar20) - dVar21));
      if (dVar20 <= dVar15) {
        if ((double)(float)(dVar17 - dVar21) <= dVar15) {
          dVar15 = -(double)(float)((double)(float)(dVar16 - dVar15) *
                                    (double)(float)((double)(float)(dVar16 - dVar15) *
                                                   (double)(float)(dVar18 / dVar21)) - dVar17);
        }
        else {
          dVar15 = (double)(float)(dVar18 * (double)(float)((double)FLOAT_80571e48 * dVar15 - dVar20
                                                           ));
        }
      }
      else {
        dVar15 = (double)(float)(dVar15 * (double)(float)(dVar15 * (double)(float)(dVar18 / dVar20))
                                );
      }
    }
    dVar20 = (double)(float)(dVar15 * dVar15);
    dVar16 = (double)(float)(dVar15 * dVar20);
    fVar2 = (float)((double)FLOAT_80571e48 * dVar16 -
                   (double)(float)((double)FLOAT_80571e64 * dVar20));
    fVar3 = (float)(dVar16 - dVar20);
    fVar1 = (float)(dVar16 + -(double)(float)((double)FLOAT_80571e48 * dVar20 - dVar15));
    fVar12 = FLOAT_80571e78 * fVar2;
    fVar2 = FLOAT_80571e4c + fVar2;
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar14 + 8) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar3 +
               (float)((double)((longlong)(double)*(short *)(iVar13 + 0xe) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar1 +
               (float)((double)((longlong)(double)*(short *)(iVar13 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar2 +
               (float)((double)((longlong)(double)*(short *)(pbVar14 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar12;
    param_2[1] = (float)((double)((longlong)(double)sVar11 * 0x3ff0000000000000) * dVar19 + dVar22)
                 * fVar3 + (float)((double)((longlong)(double)sVar10 * 0x3ff0000000000000) * dVar19
                                  + dVar22) * fVar1 +
                           (float)((double)((longlong)(double)sVar8 * 0x3ff0000000000000) * dVar19 +
                                  dVar22) * fVar2 +
                           (float)((double)((longlong)(double)sVar9 * 0x3ff0000000000000) * dVar19 +
                                  dVar22) * fVar12;
    param_2[2] = (float)((double)((longlong)(double)sVar6 * 0x3ff0000000000000) * dVar19 + dVar22) *
                 fVar3 + (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar1 +
                         (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar2 +
                         (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar12;
  }
  return;
}



// ===== 80033e34 FUN_80033e34 =====

/* WARNING: Removing unreachable block (ram,0x80033f54) */
/* WARNING: Removing unreachable block (ram,0x80033f50) */
/* WARNING: Removing unreachable block (ram,0x80033f44) */
/* WARNING: Removing unreachable block (ram,0x80033f40) */
/* WARNING: Removing unreachable block (ram,0x80033f34) */
/* WARNING: Removing unreachable block (ram,0x80033f30) */
/* WARNING: Removing unreachable block (ram,0x80033f24) */
/* WARNING: Removing unreachable block (ram,0x80033f20) */
/* WARNING: Removing unreachable block (ram,0x80033f14) */
/* WARNING: Removing unreachable block (ram,0x80033f10) */
/* WARNING: Removing unreachable block (ram,0x80033f04) */
/* WARNING: Removing unreachable block (ram,0x80033f00) */
/* WARNING: Removing unreachable block (ram,0x80033ef4) */
/* WARNING: Removing unreachable block (ram,0x80033ef0) */
/* WARNING: Removing unreachable block (ram,0x80033ee4) */
/* WARNING: Removing unreachable block (ram,0x80033ee0) */
/* WARNING: Removing unreachable block (ram,0x80033ea8) */
/* WARNING: Removing unreachable block (ram,0x80033ea4) */
/* WARNING: Removing unreachable block (ram,0x80033e98) */
/* WARNING: Removing unreachable block (ram,0x80033e94) */
/* WARNING: Removing unreachable block (ram,0x80033ed0) */
/* WARNING: Removing unreachable block (ram,0x80033ecc) */
/* WARNING: Removing unreachable block (ram,0x80033ec0) */
/* WARNING: Removing unreachable block (ram,0x80033ebc) */

void FUN_80033e34(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  double dVar6;
  double dVar7;
  int local_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_800323cc(param_1,param_3,&local_54,&local_58);
  dVar6 = (double)*(float *)(param_3 + 2);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_54 * 0x10);
  dVar7 = (double)*(float *)(param_3 + 4);
  psVar5 = (short *)(*(int *)(param_3 + 8) + local_58 * 0x10);
  if (local_54 == -1) {
    sVar2 = psVar5[1];
    sVar1 = psVar5[2];
    sVar3 = psVar5[3];
    *param_2 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else if (local_58 == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    sVar3 = psVar4[3];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else {
    local_50 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_4c = (float)((double)((longlong)(double)psVar4[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_48 = (float)((double)((longlong)(double)psVar4[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_44 = (float)((double)((longlong)(double)psVar4[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_40 = (float)((double)((longlong)(double)psVar4[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_3c = (float)((double)((longlong)(double)psVar4[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_38 = (float)((double)((longlong)(double)psVar4[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_34 = (float)((double)((longlong)(double)psVar4[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_30 = (float)((double)((longlong)(double)psVar5[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_2c = (float)((double)((longlong)(double)psVar5[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_28 = (float)((double)((longlong)(double)psVar5[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_24 = (float)((double)((longlong)(double)psVar5[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_20 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_1c = (float)((double)((longlong)(double)psVar5[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_18 = (float)((double)((longlong)(double)psVar5[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_14 = (float)((double)((longlong)(double)psVar5[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    FUN_800320a8(param_2,&local_50,&local_40,&local_30,&local_20);
  }
  return;
}



// ===== 80033f7c FUN_80033f7c =====

/* WARNING: Removing unreachable block (ram,0x8003429c) */
/* WARNING: Removing unreachable block (ram,0x80034294) */
/* WARNING: Removing unreachable block (ram,0x8003428c) */
/* WARNING: Removing unreachable block (ram,0x80034284) */
/* WARNING: Removing unreachable block (ram,0x8003427c) */
/* WARNING: Removing unreachable block (ram,0x80034274) */
/* WARNING: Removing unreachable block (ram,0x80034270) */
/* WARNING: Removing unreachable block (ram,0x8003426c) */
/* WARNING: Removing unreachable block (ram,0x80034260) */
/* WARNING: Removing unreachable block (ram,0x8003425c) */
/* WARNING: Removing unreachable block (ram,0x800340e8) */
/* WARNING: Removing unreachable block (ram,0x800340e4) */
/* WARNING: Removing unreachable block (ram,0x800340d8) */
/* WARNING: Removing unreachable block (ram,0x800340d4) */
/* WARNING: Removing unreachable block (ram,0x800340cc) */
/* WARNING: Removing unreachable block (ram,0x800340c8) */
/* WARNING: Removing unreachable block (ram,0x800340bc) */
/* WARNING: Removing unreachable block (ram,0x800340b8) */
/* WARNING: Removing unreachable block (ram,0x800340b0) */
/* WARNING: Removing unreachable block (ram,0x800340ac) */
/* WARNING: Removing unreachable block (ram,0x800340a8) */
/* WARNING: Removing unreachable block (ram,0x800340a4) */
/* WARNING: Removing unreachable block (ram,0x800340a0) */
/* WARNING: Removing unreachable block (ram,0x8003409c) */
/* WARNING: Removing unreachable block (ram,0x80034098) */
/* WARNING: Removing unreachable block (ram,0x80034094) */
/* WARNING: Removing unreachable block (ram,0x80033fb4) */
/* WARNING: Removing unreachable block (ram,0x80033fac) */
/* WARNING: Removing unreachable block (ram,0x80033fa4) */
/* WARNING: Removing unreachable block (ram,0x80033f9c) */
/* WARNING: Removing unreachable block (ram,0x80033f94) */
/* WARNING: Removing unreachable block (ram,0x80033f8c) */

void FUN_80033f7c(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_e8;
  int local_e4 [31];
  
  dVar9 = FUN_800323cc(param_1,param_3,local_e4,&local_e8);
  dVar13 = (double)*(float *)(param_3 + 2);
  dVar16 = (double)*(float *)(param_3 + 4);
  puVar7 = (undefined1 *)(*(int *)(param_3 + 8) + local_e4[0] * 0xe);
  pbVar8 = (byte *)(*(int *)(param_3 + 8) + local_e8 * 0xe);
  if (local_e4[0] == -1) {
    *(byte *)param_2 = *pbVar8;
    *(byte *)((int)param_2 + 1) = pbVar8[1];
    *(byte *)((int)param_2 + 2) = pbVar8[2];
    *(byte *)((int)param_2 + 3) = pbVar8[3];
  }
  else if (local_e8 == -1) {
    *(undefined1 *)param_2 = *puVar7;
    *(undefined1 *)((int)param_2 + 1) = puVar7[1];
    *(undefined1 *)((int)param_2 + 2) = puVar7[2];
    *(undefined1 *)((int)param_2 + 3) = puVar7[3];
  }
  else {
    dVar14 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)(byte)puVar7[1]) - DOUBLE_80571e58));
    dVar15 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar8) - DOUBLE_80571e58));
    dVar10 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar9) && (dVar10 != dVar9)) &&
       (dVar11 = (double)(float)(dVar14 + dVar15), (double)FLOAT_80571e50 != dVar11)) {
      if (dVar10 < dVar11) {
        dVar14 = (double)(float)(dVar14 * (double)(float)(dVar10 / dVar11));
        dVar15 = (double)(float)(dVar15 * (double)(float)(dVar10 / dVar11));
      }
      dVar11 = (double)FLOAT_80571e4c;
      dVar12 = (double)(float)(dVar11 / (double)(float)((double)(float)((double)FLOAT_80571e48 -
                                                                       dVar14) - dVar15));
      if (dVar14 <= dVar9) {
        if ((double)(float)(dVar11 - dVar15) <= dVar9) {
          dVar9 = -(double)(float)((double)(float)(dVar10 - dVar9) *
                                   (double)(float)((double)(float)(dVar10 - dVar9) *
                                                  (double)(float)(dVar12 / dVar15)) - dVar11);
        }
        else {
          dVar9 = (double)(float)(dVar12 * (double)(float)((double)FLOAT_80571e48 * dVar9 - dVar14))
          ;
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 * (double)(float)(dVar9 * (double)(float)(dVar12 / dVar14)));
      }
    }
    dVar14 = (double)(float)(dVar9 * dVar9);
    dVar10 = (double)(float)(dVar9 * dVar14);
    fVar2 = (float)((double)FLOAT_80571e48 * dVar10 -
                   (double)(float)((double)FLOAT_80571e64 * dVar14));
    fVar1 = (float)(dVar10 + -(double)(float)((double)FLOAT_80571e48 * dVar14 - dVar9));
    fVar3 = (float)(dVar10 - dVar14);
    fVar4 = FLOAT_80571e78 * fVar2;
    fVar2 = FLOAT_80571e4c + fVar2;
    fVar5 = ((float)((double)((longlong)(double)(char)pbVar8[7] * 0x3ff0000000000000) * dVar13 +
                    dVar16) * fVar3 +
            (float)((double)((longlong)(double)(char)puVar7[0xb] * 0x3ff0000000000000) * dVar13 +
                   dVar16) * fVar1 +
            (float)(double)((longlong)(double)(char)puVar7[3] * 0x3ff0000000000000) * fVar2 +
            (float)(double)((longlong)(double)(char)pbVar8[3] * 0x3ff0000000000000) * fVar4) *
            FLOAT_80571e70;
    fVar6 = ((float)((double)((longlong)(double)(char)pbVar8[8] * 0x3ff0000000000000) * dVar13 +
                    dVar16) * fVar3 +
            (float)((double)((longlong)(double)(char)puVar7[0xc] * 0x3ff0000000000000) * dVar13 +
                   dVar16) * fVar1 +
            (float)(double)((longlong)(double)(char)puVar7[4] * 0x3ff0000000000000) * fVar2 +
            (float)(double)((longlong)(double)(char)pbVar8[4] * 0x3ff0000000000000) * fVar4) *
            FLOAT_80571e70;
    *(char *)param_2 =
         (char)(((float)((double)((longlong)(double)(char)pbVar8[6] * 0x3ff0000000000000) * dVar13 +
                        dVar16) * fVar3 +
                (float)((double)((longlong)(double)(char)puVar7[10] * 0x3ff0000000000000) * dVar13 +
                       dVar16) * fVar1 +
                (float)(double)((longlong)(double)(char)puVar7[2] * 0x3ff0000000000000) * fVar2 +
                (float)(double)((longlong)(double)(char)pbVar8[2] * 0x3ff0000000000000) * fVar4) *
                FLOAT_80571e70 * 1.0);
    *(char *)((int)param_2 + 1) = (char)(fVar5 * 1.0);
    *(char *)((int)param_2 + 2) = (char)(fVar6 * 1.0);
  }
  return;
}



// ===== 800342bc FUN_800342bc =====

/* WARNING: Removing unreachable block (ram,0x800343ac) */
/* WARNING: Removing unreachable block (ram,0x800342cc) */

void FUN_800342bc(double param_1,ushort *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  
  uVar5 = FUN_802558e4(param_1);
  fVar2 = FLOAT_80571e78;
  fVar1 = FLOAT_80571e50;
  pbVar7 = *(byte **)(param_2 + 6);
  iVar8 = 0;
  pbVar6 = pbVar7;
  uVar9 = (uint)*param_2;
  while( true ) {
    if (uVar9 == 0) {
      *param_3 = *param_2 - 1;
      param_3[1] = 0;
      param_3[6] = (int)fVar1;
      param_3[8] = (int)fVar1;
      param_3[7] = (int)fVar2;
      return;
    }
    if (uVar5 < *pbVar6) break;
    iVar8 = iVar8 + 1;
    pbVar6 = pbVar6 + 1;
    uVar9 = uVar9 - 1;
  }
  *param_3 = iVar8 + -1;
  dVar4 = DOUBLE_80571e80;
  param_3[1] = iVar8;
  fVar3 = FLOAT_80571e4c;
  fVar1 = (float)(param_1 -
                 (double)(float)((double)CONCAT44(0x43300000,pbVar7[iVar8 + -1] ^ 0x80000000) -
                                dVar4));
  fVar2 = (float)((double)CONCAT44(0x43300000,
                                   (uint)pbVar7[iVar8] - (uint)pbVar7[iVar8 + -1] ^ 0x80000000) -
                 dVar4);
  param_3[8] = (int)fVar1;
  fVar1 = fVar1 / fVar2;
  param_3[9] = (int)fVar2;
  param_3[6] = (int)fVar1;
  param_3[7] = (int)(fVar1 - fVar3);
  return;
}



// ===== 800343cc FUN_800343cc =====

/* WARNING: Removing unreachable block (ram,0x800344c4) */
/* WARNING: Removing unreachable block (ram,0x800343dc) */

void FUN_800343cc(double param_1,ushort *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  
  uVar5 = FUN_802558e4(param_1);
  fVar2 = FLOAT_80571e78;
  fVar1 = FLOAT_80571e50;
  puVar7 = *(ushort **)(param_2 + 6);
  iVar8 = 0;
  puVar6 = puVar7;
  uVar9 = (uint)*param_2;
  while( true ) {
    if (uVar9 == 0) {
      *param_3 = *param_2 - 1;
      param_3[1] = 0;
      param_3[6] = (int)fVar1;
      param_3[8] = (int)fVar1;
      param_3[7] = (int)fVar2;
      return;
    }
    if (uVar5 < *puVar6) break;
    puVar6 = puVar6 + 1;
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 - 1;
  }
  *param_3 = iVar8 + -1;
  dVar4 = DOUBLE_80571e80;
  param_3[1] = iVar8;
  fVar3 = FLOAT_80571e4c;
  fVar1 = (float)(param_1 -
                 (double)(float)((double)CONCAT44(0x43300000,puVar7[iVar8 + -1] ^ 0x80000000) -
                                dVar4));
  fVar2 = (float)((double)CONCAT44(0x43300000,
                                   (uint)puVar7[iVar8] - (uint)puVar7[iVar8 + -1] ^ 0x80000000) -
                 dVar4);
  param_3[8] = (int)fVar1;
  fVar1 = fVar1 / fVar2;
  param_3[9] = (int)fVar2;
  param_3[6] = (int)fVar1;
  param_3[7] = (int)(fVar1 - fVar3);
  return;
}



// ===== 800344e4 FUN_800344e4 =====

/* WARNING: Removing unreachable block (ram,0x80034548) */
/* WARNING: Removing unreachable block (ram,0x80034540) */
/* WARNING: Removing unreachable block (ram,0x8003452c) */
/* WARNING: Removing unreachable block (ram,0x80034524) */

void FUN_800344e4(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  ushort *puVar8;
  ushort *puVar9;
  double dVar10;
  double dVar11;
  
  dVar7 = DOUBLE_80571e58;
  puVar8 = (ushort *)(*(int *)(param_2 + 0x10) + *param_3 * 4);
  dVar10 = (double)*(float *)(param_2 + 4);
  puVar9 = (ushort *)(*(int *)(param_2 + 0x10) + param_3[1] * 4);
  dVar11 = (double)*(float *)(param_2 + 8);
  if (*param_3 == -1) {
    *param_1 = (float)((double)((longlong)(double)(short)*puVar9 * 0x3ff0000000000000) * dVar10 +
                      dVar11);
  }
  else if (param_3[1] == -1) {
    *param_1 = (float)((double)((longlong)(double)(short)*puVar8 * 0x3ff0000000000000) * dVar10 +
                      dVar11);
  }
  else {
    fVar3 = (float)param_3[6];
    fVar6 = FLOAT_80571e48 * fVar3 - FLOAT_80571e64;
    fVar1 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)*puVar8) -
                                            DOUBLE_80571e58) + dVar11);
    param_3[2] = (int)fVar1;
    fVar4 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)puVar8[1]) - dVar7) +
                   dVar11) - fVar1;
    param_3[3] = (int)fVar4;
    fVar2 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)*puVar9) - dVar7) +
                   dVar11);
    param_3[4] = (int)fVar2;
    fVar5 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,(uint)puVar9[1]) - dVar7) +
                   dVar11) - fVar2;
    param_3[5] = (int)fVar5;
    *param_1 = (float)param_3[8] * (float)param_3[7] * ((float)param_3[7] * fVar4 + fVar3 * fVar5) +
               fVar3 * fVar3 * fVar6 * (fVar1 - fVar2) + fVar1;
  }
  return;
}



// ===== 80034600 FUN_80034600 =====

void FUN_80034600(double param_1,float *param_2,ushort *param_3)

{
  int aiStack_38 [12];
  
  if (*(int *)(param_3 + 8) == 0) {
    *param_2 = *(float *)(param_3 + 4);
  }
  else {
    FUN_800342bc(param_1,param_3,aiStack_38);
    FUN_800344e4(param_2,(int)param_3,aiStack_38);
  }
  return;
}



// ===== 80034668 FUN_80034668 =====

void FUN_80034668(double param_1,float *param_2,ushort *param_3)

{
  int aiStack_38 [12];
  
  if (*(int *)(param_3 + 8) == 0) {
    *param_2 = *(float *)(param_3 + 4);
  }
  else {
    FUN_800343cc(param_1,param_3,aiStack_38);
    FUN_800344e4(param_2,(int)param_3,aiStack_38);
  }
  return;
}



// ===== 80034840 FUN_80034840 =====

/* WARNING: Removing unreachable block (ram,0x800349c0) */
/* WARNING: Removing unreachable block (ram,0x800349b8) */
/* WARNING: Removing unreachable block (ram,0x80034970) */
/* WARNING: Removing unreachable block (ram,0x8003496c) */
/* WARNING: Removing unreachable block (ram,0x80034958) */
/* WARNING: Removing unreachable block (ram,0x80034954) */
/* WARNING: Removing unreachable block (ram,0x80034950) */
/* WARNING: Removing unreachable block (ram,0x8003494c) */
/* WARNING: Removing unreachable block (ram,0x80034900) */
/* WARNING: Removing unreachable block (ram,0x800348fc) */
/* WARNING: Removing unreachable block (ram,0x800348f8) */
/* WARNING: Removing unreachable block (ram,0x800348f4) */
/* WARNING: Removing unreachable block (ram,0x800348e0) */
/* WARNING: Removing unreachable block (ram,0x800348dc) */
/* WARNING: Removing unreachable block (ram,0x800348d8) */
/* WARNING: Removing unreachable block (ram,0x800348d4) */
/* WARNING: Removing unreachable block (ram,0x8003489c) */
/* WARNING: Removing unreachable block (ram,0x80034898) */
/* WARNING: Removing unreachable block (ram,0x8003488c) */
/* WARNING: Removing unreachable block (ram,0x80034888) */
/* WARNING: Removing unreachable block (ram,0x80034850) */
/* WARNING: Removing unreachable block (ram,0x80034848) */

void FUN_80034840(double param_1,float *param_2,ushort *param_3)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  short *psVar15;
  double dVar16;
  double dVar17;
  undefined8 local_28;
  
  uVar1 = (uint)param_1;
  dVar16 = (double)*(float *)(param_3 + 2);
  dVar17 = (double)*(float *)(param_3 + 4);
  if ((int)uVar1 < (int)(uint)*param_3) {
    local_28 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    psVar15 = (short *)(*(int *)(param_3 + 8) + uVar1 * 8);
    fVar2 = (float)(param_1 - (double)(float)(local_28 - DOUBLE_80571e80));
    fVar6 = (float)((double)((longlong)(double)*psVar15 * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar10 = (float)((double)((longlong)(double)psVar15[1] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar7 = (float)((double)((longlong)(double)psVar15[2] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar11 = (float)((double)((longlong)(double)psVar15[3] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar8 = (float)((double)((longlong)(double)psVar15[4] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar12 = (float)((double)((longlong)(double)psVar15[5] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar9 = (float)((double)((longlong)(double)psVar15[6] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar13 = (float)((double)((longlong)(double)psVar15[7] * 0x3ff0000000000000) * dVar16 + dVar17);
    fVar14 = FLOAT_80571e4c - fVar2;
    if (fVar11 * fVar13 + fVar7 * fVar9 + fVar6 * fVar8 + fVar10 * fVar12 < FLOAT_80571e50) {
      fVar2 = -fVar2;
    }
    *param_2 = fVar8 * fVar2 + fVar6 * fVar14;
    param_2[1] = fVar12 * fVar2 + fVar10 * fVar14;
    param_2[2] = fVar9 * fVar2 + fVar7 * fVar14;
    param_2[3] = fVar13 * fVar2 + fVar11 * fVar14;
    fVar2 = param_2[1];
    fVar6 = *param_2;
    fVar7 = param_2[2];
    fVar8 = param_2[3];
    fVar9 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 + fVar2 * fVar2);
    *param_2 = fVar6 * fVar9;
    param_2[1] = fVar2 * fVar9;
    param_2[2] = fVar7 * fVar9;
    param_2[3] = fVar8 * fVar9;
  }
  else {
    psVar15 = (short *)(*(int *)(param_3 + 8) + (uVar1 - 1) * 8);
    sVar4 = psVar15[1];
    sVar3 = psVar15[2];
    sVar5 = psVar15[3];
    *param_2 = (float)((double)((longlong)(double)*psVar15 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[1] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[2] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar16 + dVar17);
    param_2[3] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar16 + dVar17);
  }
  return;
}



// ===== 80034a78 FUN_80034a78 =====

/* WARNING: Removing unreachable block (ram,0x80034b88) */
/* WARNING: Removing unreachable block (ram,0x80034b1c) */
/* WARNING: Removing unreachable block (ram,0x80034bf4) */

undefined * FUN_80034a78(int param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)(param_1 + 3);
  if (cVar1 == '\0') {
    switch(*(undefined1 *)(param_1 + 2)) {
    case 0:
      return FUN_800324f4;
    case 1:
      return FUN_800329e0;
    case 2:
      return FUN_80033914;
    case 3:
      return &LAB_800346d0;
    default:
      return (undefined *)0x0;
    case 5:
      return FUN_80034600;
    case 6:
      return FUN_80034668;
    }
  }
  if (cVar1 == '\x01') {
    bVar2 = *(byte *)(param_1 + 2);
    if (bVar2 == 2) {
      return FUN_80033b34;
    }
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        return FUN_800325c4;
      }
      return FUN_80032c20;
    }
    if (bVar2 < 4) {
      return &LAB_80034768;
    }
    return (undefined *)0x0;
  }
  if (cVar1 == '\x02') {
    bVar2 = *(byte *)(param_1 + 2);
    if (bVar2 == 2) {
      return FUN_80033e34;
    }
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        return FUN_800326f4;
      }
      return FUN_80033140;
    }
    if (bVar2 < 4) {
      return FUN_80034840;
    }
    return (undefined *)0x0;
  }
  if (cVar1 != '\x03') {
    return (undefined *)0x0;
  }
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 == 2) {
    return FUN_80033f7c;
  }
  if (1 < bVar2) {
    if (bVar2 < 4) {
      return &LAB_800349d0;
    }
    return (undefined *)0x0;
  }
  if (bVar2 == 0) {
    return FUN_800328fc;
  }
  return FUN_80033288;
}



// ===== 80034c44 FUN_80034c44 =====

/* WARNING: Removing unreachable block (ram,0x80034cdc) */
/* WARNING: Removing unreachable block (ram,0x80034c54) */

void FUN_80034c44(undefined8 param_1,int param_2,short *param_3)

{
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))();
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,param_2 + 8,param_3 + 0xc);
    *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * FLOAT_80571e78;
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,param_2 + 4,param_3 + 0x18);
  }
  return;
}



// ===== 80034cfc FUN_80034cfc =====

void FUN_80034cfc(undefined8 param_1,int param_2,int param_3)

{
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 4,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 8,param_3 + 0x30);
  return;
}



// ===== 80034d78 FUN_80034d78 =====

/* WARNING: Removing unreachable block (ram,0x80034dd4) */
/* WARNING: Removing unreachable block (ram,0x80034dd0) */
/* WARNING: Removing unreachable block (ram,0x80034dcc) */
/* WARNING: Removing unreachable block (ram,0x80034dc8) */

void FUN_80034d78(undefined8 param_1,float *param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  cVar1 = *param_3;
  if (cVar1 == '\x03') {
    FUN_80034c44(param_1,(int)param_2,*(short **)(param_3 + 4));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\a') {
      FUN_80034cfc(param_1,(int)param_2,*(int *)(param_3 + 4));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar4 = *(float **)(param_3 + 4);
    fVar3 = pfVar4[1];
    fVar2 = pfVar4[2];
    *param_2 = *pfVar4;
    param_2[1] = fVar3;
    param_2[2] = fVar2;
    return;
  }
  if (cVar1 < '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80034dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 4) + 0x14))();
  return;
}



// ===== 80034ddc FUN_80034ddc =====

/* WARNING: Removing unreachable block (ram,0x80034f74) */
/* WARNING: Removing unreachable block (ram,0x80034dec) */

void FUN_80034ddc(undefined8 param_1,float *param_2,short *param_3)

{
  double dVar1;
  float local_38 [2];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_20 = DAT_80571e88;
  local_1c = DAT_80571e8c;
  local_28 = DAT_80571e90;
  local_24 = DAT_80571e94;
  local_30 = DAT_80571e98;
  local_2c = DAT_80571e9c;
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))(local_38);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_20 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_1c = (float)dVar1;
    }
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,local_38,param_3 + 0xc);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_30 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_2c = (float)dVar1;
    }
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,local_38,param_3 + 0x18);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_28 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_24 = (float)dVar1;
    }
  }
  param_2[3] = local_2c * local_1c * local_24 - local_30 * local_20 * local_28;
  *param_2 = local_2c * local_20 * local_24 + local_30 * local_1c * local_28;
  param_2[1] = local_2c * local_1c * local_28 + local_30 * local_20 * local_24;
  param_2[2] = local_30 * local_1c * local_24 + local_2c * local_20 * local_28;
  return;
}



// ===== 80034f94 FUN_80034f94 =====

/* WARNING: Removing unreachable block (ram,0x80035054) */
/* WARNING: Removing unreachable block (ram,0x80034fa4) */

void FUN_80034f94(undefined8 param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 1,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 2,param_3 + 0x30);
  (**(code **)(param_3 + 0x5c))(param_1,param_2 + 3,param_3 + 0x48);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  *param_2 = fVar2 * fVar5;
  param_2[1] = fVar1 * fVar5;
  param_2[2] = fVar3 * fVar5;
  param_2[3] = fVar4 * fVar5;
  return;
}



// ===== 80035074 FUN_80035074 =====

/* WARNING: Removing unreachable block (ram,0x800350d0) */
/* WARNING: Removing unreachable block (ram,0x800350cc) */
/* WARNING: Removing unreachable block (ram,0x800350c8) */
/* WARNING: Removing unreachable block (ram,0x800350c4) */

void FUN_80035074(undefined8 param_1,float *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  cVar1 = *(char *)(param_3 + 1);
  if (cVar1 == '\x03') {
    FUN_80034ddc(param_1,param_2,*(short **)(param_3 + 8));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\b') {
      FUN_80034f94(param_1,param_2,*(int *)(param_3 + 8));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar5 = *(float **)(param_3 + 8);
    fVar3 = pfVar5[1];
    fVar2 = pfVar5[2];
    fVar4 = pfVar5[3];
    *param_2 = *pfVar5;
    param_2[1] = fVar3;
    param_2[2] = fVar2;
    param_2[3] = fVar4;
    return;
  }
  if (cVar1 < '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800350bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 8) + 0x14))();
  return;
}



// ===== 800350d8 FUN_800350d8 =====

void FUN_800350d8(undefined8 param_1,int param_2,short *param_3)

{
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))();
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,param_2 + 8,param_3 + 0xc);
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,param_2 + 4,param_3 + 0x18);
  }
  return;
}



// ===== 80035178 FUN_80035178 =====

void FUN_80035178(undefined8 param_1,int param_2,int param_3)

{
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 4,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 8,param_3 + 0x30);
  return;
}



// ===== 800351f4 FUN_800351f4 =====

/* WARNING: Removing unreachable block (ram,0x80035250) */
/* WARNING: Removing unreachable block (ram,0x8003524c) */
/* WARNING: Removing unreachable block (ram,0x80035248) */
/* WARNING: Removing unreachable block (ram,0x80035244) */

void FUN_800351f4(undefined8 param_1,float *param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  cVar1 = *(char *)(param_3 + 2);
  if (cVar1 == '\x03') {
    FUN_800350d8(param_1,(int)param_2,*(short **)(param_3 + 0xc));
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\a') {
      FUN_80035178(param_1,(int)param_2,*(int *)(param_3 + 0xc));
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    pfVar4 = *(float **)(param_3 + 0xc);
    fVar3 = pfVar4[1];
    fVar2 = pfVar4[2];
    *param_2 = *pfVar4;
    param_2[1] = fVar3;
    param_2[2] = fVar2;
    return;
  }
  if (cVar1 < '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8003523c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_3 + 0xc) + 0x14))();
  return;
}



// ===== 80035258 FUN_80035258 =====

/* WARNING: Removing unreachable block (ram,0x80035344) */
/* WARNING: Removing unreachable block (ram,0x80035268) */

void FUN_80035258(undefined8 param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  float *pfVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(*(int *)(param_2 + 0xc0) + 4);
  if (pcVar4 != (char *)0x0) {
    pfVar3 = (float *)(param_2 + 0x98);
    if (*(int *)(pcVar4 + 4) != 0) {
      FUN_80034d78(param_1,pfVar3,pcVar4);
      uVar2 = *(ushort *)(*(int *)(param_2 + 0x3c) + 0x5c);
      if ((uVar2 & 0x8000) == 0) {
        if ((uVar2 & 0x4000) != 0) {
          fVar1 = *(float *)(param_2 + 0xc4);
          *pfVar3 = *pfVar3 * fVar1;
          *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * fVar1;
          *(float *)(param_2 + 0xa0) = *(float *)(param_2 + 0xa0) * fVar1;
        }
      }
      else {
        *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * *(float *)(param_2 + 0xc4);
      }
    }
    if (*(int *)(pcVar4 + 8) != 0) {
      FUN_80035074(param_1,(float *)(param_2 + 0xa4),(int)pcVar4);
    }
    if (*(int *)(pcVar4 + 0xc) != 0) {
      FUN_800351f4(param_1,(float *)(param_2 + 0xb4),(int)pcVar4);
    }
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x400;
  }
  return;
}



// ===== 80035368 FUN_80035368 =====

/* WARNING: Removing unreachable block (ram,0x800354dc) */
/* WARNING: Removing unreachable block (ram,0x800354d4) */
/* WARNING: Removing unreachable block (ram,0x80035380) */
/* WARNING: Removing unreachable block (ram,0x80035378) */

void FUN_80035368(undefined8 param_1,double param_2,int param_3)

{
  ushort uVar1;
  char *pcVar2;
  float afStack_58 [4];
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  pcVar2 = *(char **)(*(int *)(param_3 + 0xc0) + 4);
  if (pcVar2 != (char *)0x0) {
    local_3c = *(float *)(param_3 + 0x98);
    local_38 = *(float *)(param_3 + 0x9c);
    local_34 = *(float *)(param_3 + 0xa0);
    local_48 = *(float *)(param_3 + 0xb4);
    local_44 = *(undefined4 *)(param_3 + 0xb8);
    local_40 = *(undefined4 *)(param_3 + 0xbc);
    if (*(int *)(pcVar2 + 4) != 0) {
      FUN_80034d78(param_1,&local_3c,pcVar2);
      uVar1 = *(ushort *)(*(int *)(param_3 + 0x3c) + 0x5c);
      if ((uVar1 & 0x8000) == 0) {
        if ((uVar1 & 0x4000) != 0) {
          local_3c = local_3c * *(float *)(param_3 + 0xc4);
          local_38 = local_38 * *(float *)(param_3 + 0xc4);
          local_34 = local_34 * *(float *)(param_3 + 0xc4);
        }
      }
      else {
        local_38 = local_38 * *(float *)(param_3 + 0xc4);
      }
      FUN_8004c6dc(param_2,(float *)(param_3 + 0x98),(float *)(param_3 + 0x98),&local_3c);
    }
    if (*(int *)(pcVar2 + 8) != 0) {
      FUN_80035074(param_1,afStack_58,(int)pcVar2);
      FUN_80042b84(param_2,(float *)(param_3 + 0xa4),(float *)(param_3 + 0xa4),afStack_58);
    }
    if (*(int *)(pcVar2 + 0xc) != 0) {
      FUN_800351f4(param_1,&local_48,(int)pcVar2);
      FUN_8004c6dc(param_2,(float *)(param_3 + 0xb4),(float *)(param_3 + 0xb4),&local_48);
    }
    *(ushort *)(param_3 + 0x34) = *(ushort *)(param_3 + 0x34) | 0x400;
  }
  return;
}



// ===== 80035500 FUN_80035500 =====

undefined4 FUN_80035500(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x48) + 0x18);
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x54) +
       *(float *)(param_1 + 0x58) * *(float *)(*(int *)(param_1 + 0x48) + 0x1c);
  if ((*(ushort *)(param_1 + 0x30) & 2) != 0) {
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x58);
  }
  fVar2 = *(float *)(param_1 + 0x54);
  if (fVar2 < FLOAT_80571e50) {
    if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
      *(float *)(param_1 + 0x54) = FLOAT_80571e50;
      return 1;
    }
    *(float *)(param_1 + 0x54) = fVar2 + fVar1;
    return 0;
  }
  if (fVar2 < fVar1) {
    return 0;
  }
  if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
    *(float *)(param_1 + 0x54) = fVar1;
    return 1;
  }
  *(float *)(param_1 + 0x54) = fVar2 - fVar1;
  return 0;
}



// ===== 800355ac FUN_800355ac =====

/* WARNING: Removing unreachable block (ram,0x80035720) */
/* WARNING: Removing unreachable block (ram,0x80035718) */
/* WARNING: Removing unreachable block (ram,0x800355c4) */
/* WARNING: Removing unreachable block (ram,0x800355bc) */

undefined4 FUN_800355ac(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = 1;
  }
  else if ((param_2 & 1) == 0) {
    if ((*(ushort *)(param_1 + 0x30) & 2) == 0) {
      for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
        iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
        if (*(int *)(iVar2 + 0xc0) != 0) {
          FUN_80035258((double)*(float *)(param_1 + 0x54),iVar2);
        }
      }
    }
    else {
      dVar5 = (double)FLOAT_80571e50;
      if (dVar5 < (double)*(float *)(param_1 + 0x5c)) {
        dVar4 = (double)*(float *)(param_1 + 0x58);
        if ((float)ABS((double)*(float *)(param_1 + 0x58)) < FLOAT_80571ea0) {
          dVar4 = dVar5;
        }
        dVar5 = (double)(float)((double)FLOAT_80571e4c / (double)*(float *)(param_1 + 0x60));
        dVar6 = (double)(float)(dVar4 * dVar5);
        dVar4 = FUN_8004571c((double)FLOAT_80571e50,(double)FLOAT_80571e50,(double)FLOAT_80571e4c,
                             (double)FLOAT_80571e48,
                             (double)(float)((double)*(float *)(param_1 + 0x5c) * dVar5));
        dVar5 = (double)FLOAT_80571e4c;
        if (dVar6 < (double)(float)(dVar5 - dVar4)) {
          dVar5 = (double)(float)(dVar6 / (double)(float)(dVar5 - dVar4));
        }
      }
      if ((double)FLOAT_80571e50 < dVar5) {
        for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
          iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
          if (*(int *)(iVar2 + 0xc0) != 0) {
            FUN_80035368((double)*(float *)(param_1 + 0x54),dVar5,iVar2);
          }
        }
        if ((double)FLOAT_80571e4c <= dVar5) {
          *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xfffd;
        }
      }
    }
    uVar1 = FUN_80035500(param_1);
  }
  else {
    uVar1 = FUN_80035500(param_1);
  }
  return uVar1;
}



// ===== 80035740 FUN_80035740 =====

/* WARNING: Removing unreachable block (ram,0x80035938) */
/* WARNING: Removing unreachable block (ram,0x80035930) */
/* WARNING: Removing unreachable block (ram,0x80035758) */
/* WARNING: Removing unreachable block (ram,0x80035750) */

void FUN_80035740(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a0c();
  fVar2 = FLOAT_80571e50;
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  if (*(short *)(iVar4 + 0x32) == 2) {
    uVar3 = *(uint *)(*(int *)(iVar4 + 0x4c) + 0x2c);
    uVar3 = (-uVar3 | uVar3) >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    dVar10 = extraout_f1;
    if (extraout_f1 < (double)FLOAT_80571e4c) {
      dVar10 = (double)FLOAT_80571e50;
    }
    dVar11 = (double)FLOAT_80571e50;
    *(ushort *)(iVar4 + 0x30) = param_3;
    *(int *)(iVar4 + 0x48) = iVar6;
    *(float *)(iVar4 + 0x54) = fVar2;
    *(float *)(iVar4 + 0x58) = FLOAT_80570640;
    *(float *)(iVar4 + 0x5c) = fVar2;
    *(float *)(iVar4 + 0x60) = (float)dVar10;
    if (dVar11 != dVar10) {
      *(ushort *)(iVar4 + 0x30) = param_3 | 2;
    }
    for (uVar3 = 0; uVar3 < *(uint *)(iVar4 + 0x34); uVar3 = uVar3 + 1) {
      *(undefined4 *)(*(int *)(iVar4 + 0x38) + *(int *)(iVar4 + 0x3c) * uVar3 + 0xc0) = 0;
    }
    if (iVar6 != 0) {
      dVar11 = (double)FLOAT_80571e50;
      dVar10 = (double)FLOAT_80571e4c;
      iVar8 = 0;
      for (uVar3 = 0; uVar3 < *(uint *)(iVar6 + 8); uVar3 = uVar3 + 1) {
        iVar9 = *(int *)(iVar6 + 0xc) + iVar8;
        uVar5 = FUN_80042818(*(int *)(iVar4 + 0x4c),
                             (int *)(*(int *)(iVar6 + 0x10) +
                                    *(short *)(iVar8 + *(int *)(iVar6 + 0xc)) * 0x14));
        if (uVar5 == 0xffffffff) {
          iVar7 = 0;
        }
        else if (((int)uVar5 < 0) || (*(uint *)(iVar4 + 0x34) <= uVar5)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar4 + 0x38) + *(int *)(iVar4 + 0x3c) * uVar5;
        }
        if (iVar7 == 0) {
          bVar1 = false;
        }
        else if ((*(ushort *)(iVar7 + 0x34) & 0x800) == 0) {
          if ((*(int *)(iVar7 + 100) == 0) || ((*(ushort *)(iVar9 + 2) & 3) != 0)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          *(int *)(iVar7 + 0xc0) = iVar9;
          *(float *)(iVar7 + 0xc4) = (float)dVar10;
          if (((*(uint *)(iVar6 + 0x14) & 1) != 0) && (dVar11 != (double)*(float *)(iVar9 + 8))) {
            *(float *)(iVar7 + 0xc4) =
                 (float)((double)*(float *)(*(int *)(iVar7 + 0x3c) + 0x38) /
                        (double)*(float *)(iVar9 + 8));
          }
        }
        iVar8 = iVar8 + 0xc;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80035958 FUN_80035958 =====

/* WARNING: Removing unreachable block (ram,0x80035acc) */
/* WARNING: Removing unreachable block (ram,0x80035ac4) */
/* WARNING: Removing unreachable block (ram,0x80035970) */
/* WARNING: Removing unreachable block (ram,0x80035968) */

void FUN_80035958(int param_1,undefined1 param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  
  iVar1 = FUN_8004c670(param_1,0);
  FUN_80252494((uint *)(iVar1 + 0x20),0,0);
  FUN_802524b0((uint *)(iVar1 + 0x20),0,0);
  FUN_8004b358(iVar1,(float *)0x0,0);
  FUN_8004ca7c(1);
  local_38 = DAT_80571ea8;
  dVar3 = (double)FLOAT_80571eac;
  local_37 = DAT_80571ea9;
  dVar2 = (double)FLOAT_80571eb0;
  local_36 = DAT_80571eaa;
  local_35 = param_2;
  FUN_8004cd5c(0x101);
  FUN_8003d05c(&local_38,&local_38,0x101);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = DAT_803a3e8c;
  DAT_cc008000 = DAT_803a3e90;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = (float)((double)DAT_803a3e8c + dVar2);
  DAT_cc008000 = DAT_803a3e90;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = DAT_803a3e8c;
  DAT_cc008000 = (float)((double)DAT_803a3e90 + dVar2);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eac;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = (float)((double)DAT_803a3e8c + dVar2);
  DAT_cc008000 = (float)((double)DAT_803a3e90 + dVar2);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = FLOAT_80571eb4;
  DAT_cc008000 = FLOAT_80571eb4;
  FUN_8004ca7c(0);
  return;
}



// ===== 80035aec FUN_80035aec =====

void FUN_80035aec(void)

{
  DAT_803a3e80 = FUN_8004bf2c(-0x7fcb3be0,0);
  DAT_803a3e88 = 1;
  DAT_803a3e89 = 0;
  DAT_803a3e84 = 0;
  DAT_803a3e8a = 0;
  DAT_803a3e8c = FLOAT_80571eb8;
  DAT_803a3e90 = FLOAT_80571ebc;
  DAT_803a3e8b = 1;
  return;
}



// ===== 80035b50 FUN_80035b50 =====

uint FUN_80035b50(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((int)DAT_803a3e88);
  return uVar1 >> 5;
}



// ===== 80035b6c FUN_80035b6c =====

void FUN_80035b6c(int param_1)

{
  if (param_1 == 0) {
    DAT_803a3e88 = 1;
    return;
  }
  DAT_803a3e88 = 0;
  DAT_803a3e89 = 0;
  DAT_803a3e84 = 0;
  DAT_803a3e8a = 0;
  return;
}



// ===== 80035ba0 FUN_80035ba0 =====

void FUN_80035ba0(int param_1)

{
  if (param_1 == 0) {
    DAT_803a3e8b = 0;
    DAT_803a3e84 = 0;
    DAT_803a3e8a = 0;
    DAT_803a3e89 = 0;
    return;
  }
  DAT_803a3e8b = 1;
  return;
}



// ===== 80035bd4 FUN_80035bd4 =====

void FUN_80035bd4(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 local_18;
  
  GetPlayerInputStruct(0);
  if ((DAT_803a3e8b != '\0') && ((DAT_803a3e88 != '\0' || (iVar2 = FUN_80035df4(), iVar2 != 0)))) {
    iVar2 = FUN_802302b4();
    local_18 = (double)CONCAT44(0x43300000,(uint)(iVar2 - DAT_803a3e84) / (DAT_800000f8 / 4000));
    fVar1 = (float)(local_18 - DOUBLE_80571ed0);
    if (DAT_803a3e89 == '\x02') {
      if (FLOAT_80571ec8 <= fVar1) {
        DAT_803a3e84 = FUN_802302b4();
        DAT_803a3e89 = '\x03';
      }
    }
    else if (DAT_803a3e89 < '\x02') {
      if (DAT_803a3e89 == '\0') {
        puVar3 = GetPlayerInputStruct(0);
        if ((((puVar3[1] & 0x8000) != 0) || ((puVar3[5] & 0x800) != 0)) &&
           ((uVar4 = FUN_80035b50(), uVar4 == 0 ||
            ((uVar4 = FUN_8003c20c(), uVar4 == 0 || (iVar2 = FUN_80035df4(), iVar2 != 0)))))) {
          DAT_803a3e89 = '\x01';
          DAT_803a3e84 = FUN_802302b4();
          DAT_803a3e8a = 0;
        }
      }
      else if ((-1 < DAT_803a3e89) &&
              (DAT_803a3e8a = (undefined1)(int)(FLOAT_80571ec0 * (fVar1 / FLOAT_80571ec4)),
              FLOAT_80571ec4 <= fVar1)) {
        DAT_803a3e84 = FUN_802302b4();
        DAT_803a3e89 = '\x02';
        DAT_803a3e8a = 0xff;
      }
    }
    else if ((DAT_803a3e89 < '\x04') &&
            (DAT_803a3e8a = (undefined1)
                            (int)(FLOAT_80571ec0 * ((FLOAT_80571ec4 - fVar1) / FLOAT_80571ec4)),
            FLOAT_80571ec4 <= fVar1)) {
      DAT_803a3e8a = 0;
      DAT_803a3e89 = '\0';
    }
    FUN_80035958(DAT_803a3e80,DAT_803a3e8a);
  }
  return;
}



// ===== 80035dc4 FUN_80035dc4 =====

/* WARNING: Removing unreachable block (ram,0x80035de8) */
/* WARNING: Removing unreachable block (ram,0x80035dd4) */
/* WARNING: Removing unreachable block (ram,0x80035dd0) */
/* WARNING: Removing unreachable block (ram,0x80035dcc) */
/* WARNING: Removing unreachable block (ram,0x80035dc8) */
/* WARNING: Removing unreachable block (ram,0x80035dec) */

void FUN_80035dc4(float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  double dVar7;
  
  dVar7 = (double)FLOAT_80571ed8;
  cVar3 = *(char *)((int)param_2 + 1);
  cVar1 = *(char *)((int)param_2 + 2);
  cVar4 = *(char *)((int)param_2 + 3);
  cVar5 = *(char *)((int)param_3 + 1);
  cVar2 = *(char *)((int)param_3 + 2);
  cVar6 = *(char *)((int)param_3 + 3);
  *(char *)param_1 =
       (char)((double)((longlong)(double)*(char *)param_2 * 0x3ff0000000000000) *
              (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 1) =
       (char)((double)((longlong)(double)cVar3 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar5 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 2) =
       (char)((double)((longlong)(double)cVar1 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar2 * 0x3ff0000000000000) * dVar7 * 1.0);
  *(char *)((int)param_1 + 3) =
       (char)((double)((longlong)(double)cVar4 * 0x3ff0000000000000) *
              (double)((longlong)(double)cVar6 * 0x3ff0000000000000) * dVar7 * 1.0);
  return;
}



// ===== 80035df4 FUN_80035df4 =====

undefined4 FUN_80035df4(void)

{
  return DAT_80570fc4;
}



// ===== 80035dfc FUN_80035dfc =====

undefined4 FUN_80035dfc(undefined4 param_1)

{
  uint uVar1;
  byte bVar3;
  undefined4 uVar2;
  
  bVar3 = FUN_802750cc();
  uVar1 = (uint)bVar3;
  switch(param_1) {
  case 0:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fae8 + uVar1 * 4);
    break;
  case 1:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faec + uVar1 * 4);
    break;
  case 2:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf0 + uVar1 * 4);
    break;
  case 3:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf4 + uVar1 * 4);
    break;
  case 4:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf8 + uVar1 * 4);
    break;
  case 5:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fafc + uVar1 * 4);
    break;
  case 6:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb00 + uVar1 * 4);
    break;
  case 7:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb04 + uVar1 * 4);
    break;
  case 8:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb08 + uVar1 * 4);
    break;
  case 9:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb0c + uVar1 * 4);
    break;
  case 10:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb10 + uVar1 * 4);
    break;
  case 0xb:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb14 + uVar1 * 4);
    break;
  case 0xc:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb18 + uVar1 * 4);
    break;
  case 0xd:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb1c + uVar1 * 4);
    break;
  case 0xe:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb20 + uVar1 * 4);
    break;
  case 0xf:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb24 + uVar1 * 4);
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80035fcc FUN_80035fcc =====

/* WARNING: Removing unreachable block (ram,0x800360f8) */
/* WARNING: Removing unreachable block (ram,0x800360f0) */
/* WARNING: Removing unreachable block (ram,0x800360e8) */
/* WARNING: Removing unreachable block (ram,0x800360e0) */
/* WARNING: Removing unreachable block (ram,0x80035ff4) */
/* WARNING: Removing unreachable block (ram,0x80035fec) */
/* WARNING: Removing unreachable block (ram,0x80035fe4) */
/* WARNING: Removing unreachable block (ram,0x80035fdc) */

void FUN_80035fcc(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_68 [2];
  undefined4 local_60;
  uint uStack_5c;
  
  dVar5 = DOUBLE_80571ef0;
  dVar4 = DOUBLE_80571ee8;
  fVar1 = FLOAT_80571ee0;
  dVar3 = (double)FLOAT_80571ee0;
  uStack_5c = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
  *param_2 = FLOAT_80571ee0;
  dVar2 = (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar4);
  *param_3 = fVar1;
  while (local_60 = 0x43300000, *param_1 != '\0') {
    local_68[0] = 0;
    if (*param_1 == '\n') {
      if ((double)*param_2 < dVar3) {
        *param_2 = (float)dVar3;
      }
      param_1 = param_1 + 1;
      uStack_5c = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
      dVar3 = (double)FLOAT_80571ee0;
      dVar2 = (double)(float)(dVar2 + (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar4
                                                     ));
    }
    else {
      param_1 = (char *)FUN_8022c1f8(param_1,local_68);
      uStack_5c = local_68[0] ^ 0x80000000;
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar5
                                                     ));
    }
  }
  if ((double)*param_2 < dVar3) {
    *param_2 = (float)dVar3;
  }
  if ((double)*param_3 < dVar2) {
    *param_3 = (float)dVar2;
  }
  return;
}



// ===== 80036120 FUN_80036120 =====

/* WARNING: Removing unreachable block (ram,0x800363f4) */
/* WARNING: Removing unreachable block (ram,0x800363ec) */
/* WARNING: Removing unreachable block (ram,0x800363e4) */
/* WARNING: Removing unreachable block (ram,0x800363dc) */
/* WARNING: Removing unreachable block (ram,0x800363d4) */
/* WARNING: Removing unreachable block (ram,0x800363cc) */
/* WARNING: Removing unreachable block (ram,0x800363c4) */
/* WARNING: Removing unreachable block (ram,0x80036160) */
/* WARNING: Removing unreachable block (ram,0x80036158) */
/* WARNING: Removing unreachable block (ram,0x80036150) */
/* WARNING: Removing unreachable block (ram,0x80036148) */
/* WARNING: Removing unreachable block (ram,0x80036140) */
/* WARNING: Removing unreachable block (ram,0x80036138) */
/* WARNING: Removing unreachable block (ram,0x80036130) */

void FUN_80036120(double param_1,double param_2,undefined4 param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined4 auStack_e8 [4];
  char acStack_d8 [32];
  uint auStack_b8 [8];
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  dVar9 = param_1;
  FUN_8004ca7c(1);
  FUN_8004cd5c(0x101);
  FUN_8003d05c(param_3,param_3,0x101);
  uStack_94 = (uint)*(ushort *)(DAT_80570fc0 + 0x1e);
  uStack_8c = (uint)*(ushort *)(DAT_80570fc0 + 0x20);
  dVar8 = (double)(FLOAT_80571ef8 / (float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_80571ee8))
  ;
  dVar7 = (double)(FLOAT_80571ef8 / (float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_80571ee8))
  ;
  iVar6 = DAT_80570fc0;
  dVar10 = DOUBLE_80571ee8;
  dVar11 = DOUBLE_80571ef0;
  while (*param_4 != '\0') {
    local_ec = 0;
    local_f0 = 0;
    local_f4 = 0;
    local_f8 = 0;
    if (*param_4 == '\n') {
      uStack_94 = (uint)*(ushort *)(iVar6 + 0x12);
      param_4 = param_4 + 1;
      param_2 = (double)(float)(param_2 +
                               (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10));
      dVar9 = param_1;
    }
    else {
      param_4 = (char *)FUN_8022c0a8(param_4,&local_ec,&local_f0,&local_f4,&local_f8);
      FUN_8004b72c(auStack_e8,(uint)*(ushort *)(DAT_80570fc0 + 0x18),
                   (uint)*(ushort *)(DAT_80570fc0 + 0x1e),(uint)*(ushort *)(DAT_80570fc0 + 0x20),0,
                   local_ec);
      FUN_8004b7a0(acStack_d8,(char *)0x0,auStack_e8,0);
      FUN_80252494(auStack_b8,0,0);
      FUN_802524b0(auStack_b8,1,1);
      FUN_8004b358((int)acStack_d8,(float *)0x0,6);
      FUN_80250b74(0x98,7,4);
      uStack_8c = local_f8 ^ 0x80000000;
      uStack_94 = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
      fVar1 = (float)(dVar9 + (double)(float)((double)(CONCAT44(local_90,local_f8) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = (float)dVar9;
      fVar2 = (float)(param_2 + (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10));
      fVar4 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_90,local_f0) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = (float)param_2;
      DAT_cc008000 = FLOAT_80571ee0;
      fVar5 = (float)(dVar7 * (double)(float)((double)(CONCAT44(local_98,local_f4) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = fVar4;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = fVar1;
      fVar3 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_90,local_f8) ^ 0x80000000) -
                                             dVar11) + (double)fVar4);
      DAT_cc008000 = (float)param_2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = (float)dVar9;
      fVar5 = (float)(dVar7 * (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10) +
                     (double)fVar5);
      DAT_cc008000 = fVar2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar4;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = fVar1;
      dVar9 = (double)(float)(dVar9 + (double)(float)((double)(CONCAT44(local_90,local_f8) ^
                                                              0x80000000) - dVar11));
      DAT_cc008000 = fVar2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar5;
      iVar6 = DAT_80570fc0;
    }
  }
  FUN_8004ca7c(0);
  return;
}



// ===== 80036418 FUN_80036418 =====

/* WARNING: Removing unreachable block (ram,0x80036500) */
/* WARNING: Removing unreachable block (ram,0x800364f8) */
/* WARNING: Removing unreachable block (ram,0x800364f0) */
/* WARNING: Removing unreachable block (ram,0x800364e8) */
/* WARNING: Removing unreachable block (ram,0x80036440) */
/* WARNING: Removing unreachable block (ram,0x80036438) */
/* WARNING: Removing unreachable block (ram,0x80036430) */
/* WARNING: Removing unreachable block (ram,0x80036428) */

void FUN_80036418(double param_1,double param_2,double param_3,double param_4)

{
  FUN_8004ca7c(1);
  FUN_8004cd5c(1);
  FUN_8003d05c(&DAT_8057064c,&DAT_8057064c,1);
  FUN_8004b358(0,(float *)0x0,5);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = FLOAT_80571ee0;
  DAT_cc008000 = (float)(param_1 + param_3);
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = FLOAT_80571ee0;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = (float)(param_2 + param_4);
  DAT_cc008000 = FLOAT_80571ee0;
  DAT_cc008000 = (float)(param_1 + param_3);
  DAT_cc008000 = (float)(param_2 + param_4);
  DAT_cc008000 = FLOAT_80571ee0;
  FUN_8004ca7c(0);
  return;
}



// ===== 80036518 FUN_80036518 =====

/* WARNING: Removing unreachable block (ram,0x800365c0) */
/* WARNING: Removing unreachable block (ram,0x800365b8) */
/* WARNING: Removing unreachable block (ram,0x80036530) */
/* WARNING: Removing unreachable block (ram,0x80036528) */

void FUN_80036518(char *param_1)

{
  double dVar1;
  double dVar2;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  float local_34;
  float local_30 [3];
  
  local_30[0] = FLOAT_80571ee0;
  local_34 = FLOAT_80571ee0;
  FUN_80035fcc(param_1,local_30,&local_34);
  dVar1 = (double)(FLOAT_80571efc * (float)((double)FLOAT_80571f04 - (double)local_34));
  dVar2 = (double)(FLOAT_80571efc * (float)((double)FLOAT_80571f00 - (double)local_30[0]));
  FUN_80036418((double)FLOAT_80571ee0,dVar1,(double)FLOAT_80571f00,(double)local_34);
  local_38 = DAT_80570648;
  local_37 = DAT_80570649;
  local_36 = DAT_8057064a;
  local_35 = DAT_8057064b;
  FUN_80036120(dVar2,dVar1,&local_38,param_1);
  return;
}



// ===== 800365dc FUN_800365dc =====

void FUN_800365dc(void)

{
  ushort uVar1;
  
  uVar1 = FUN_8022b208();
  if (uVar1 == 1) {
    DAT_80570fc0 = FUN_80040cd8(1,0x120f00,0x4e4f5320,s_ROM_FONT_8034f5a0);
  }
  else {
    DAT_80570fc0 = FUN_80040cd8(1,0x20120,0x4e4f5320,s_ROM_FONT_8034f5a0);
  }
  FUN_8022beb8(DAT_80570fc0);
  DAT_80570fc4 = 0;
  DAT_80570fc8 = 0;
  return;
}



// ===== 80036660 FUN_80036660 =====

void FUN_80036660(void)

{
  undefined4 uVar1;
  
  DAT_80570fc4 = 0;
  uVar1 = thunk_FUN_802391bc();
  switch(uVar1) {
  case 4:
    DAT_80570fc4 = 4;
    break;
  case 6:
    DAT_80570fc4 = 3;
    break;
  case 0xb:
    DAT_80570fc4 = 2;
    break;
  case 0xffffffff:
    DAT_80570fc4 = 1;
  }
  if (DAT_80570fc4 != 0) {
    DAT_80570fc8 = DAT_80570fc4;
  }
  return;
}



// ===== 800366e8 FUN_800366e8 =====

void FUN_800366e8(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  if (DAT_80571270 == 0) {
    if (DAT_80570fc4 == 0) {
      if (DAT_80570fc8 != 0) {
        FUN_80035ba0(1);
        iVar1 = FUN_8003c97c();
        if ((iVar1 == 0) && (uVar2 = FUN_80059e8c(), uVar2 == 0)) {
          FUN_8004f3bc(0,0);
          FUN_80043b34();
        }
        DAT_80570fc8 = 0;
      }
    }
    else {
      local_8 = DAT_80571f08;
      local_7 = DAT_80571f09;
      local_6 = DAT_80571f0a;
      local_5 = DAT_80571f0b;
      FUN_80051e9c((double)FLOAT_80571ee0,&local_8);
      FUN_80044e78(0,0,0,0,0xffffff);
      FUN_80035ba0(0);
      FUN_8004f3bc(1,0);
      FUN_80043ab4();
      if (DAT_80570fc4 == 3) {
        pcVar3 = (char *)FUN_80035dfc(8);
        FUN_80036518(pcVar3);
      }
      else if (DAT_80570fc4 < 3) {
        if (DAT_80570fc4 == 1) {
          pcVar3 = (char *)FUN_80035dfc(10);
          FUN_80036518(pcVar3);
        }
        else if (0 < DAT_80570fc4) {
          pcVar3 = (char *)FUN_80035dfc(9);
          FUN_80036518(pcVar3);
        }
      }
      else if (DAT_80570fc4 < 5) {
        pcVar3 = (char *)FUN_80035dfc(7);
        FUN_80036518(pcVar3);
      }
    }
  }
  return;
}



// ===== 80036828 FUN_80036828 =====

void FUN_80036828(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(param_1 + 4) = param_1 + *(int *)(param_1 + 4);
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  *(int *)(param_1 + 8) = param_1 + *(int *)(param_1 + 8);
  return;
}



// ===== 80036854 FUN_80036854 =====

undefined4 * FUN_80036854(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803a4ba8;
  if (DAT_803a4ba8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *DAT_803a4ba8;
  *DAT_803a4ba8 = 0;
  DAT_803a4ba8 = (undefined4 *)uVar1;
  return puVar2;
}



// ===== 80036884 FUN_80036884 =====

void FUN_80036884(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bac;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    DAT_803a4bac = param_1;
  }
  else {
    *piVar1 = (int)param_1;
  }
  *param_1 = 0;
  return;
}



// ===== 800368cc FUN_800368cc =====

undefined4 FUN_800368cc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_803a4bac;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1 == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}



// ===== 80036900 FUN_80036900 =====

void FUN_80036900(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bac;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != param_1))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_803a4bac != param_1) {
      return;
    }
    DAT_803a4bac = (int *)*param_1;
  }
  else {
    *piVar1 = *param_1;
  }
  *param_1 = (int)DAT_803a4bb0;
  DAT_803a4bb0 = param_1;
  return;
}



// ===== 80036968 FUN_80036968 =====

void FUN_80036968(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bb0;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != param_1))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_803a4bb0 != param_1) {
      return;
    }
    DAT_803a4bb0 = (int *)*param_1;
  }
  else {
    *piVar1 = *param_1;
  }
  *param_1 = DAT_803a4ba8;
  DAT_803a4ba8 = param_1;
  return;
}



// ===== 800369d0 FUN_800369d0 =====

undefined * FUN_800369d0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_803a3ea8;
  iVar2 = 0x20;
  do {
    if (*(int *)(puVar1 + 0x3c) == 0) {
      *(undefined4 *)(puVar1 + 0x3c) = 1;
      return puVar1;
    }
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}



// ===== 80036a0c FUN_80036a0c =====

void FUN_80036a0c(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// ===== 80036a2c FUN_80036a2c =====

void FUN_80036a2c(void)

{
  FUN_8000443c(-0x7fc5c158,0,0x800);
  return;
}



// ===== 80036a44 FUN_80036a44 =====

void FUN_80036a44(int param_1,int *param_2,int *param_3)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (param_3 != (int *)0x0)) {
    *param_3 = *param_3 + *(int *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (param_2 == (int *)0x0) {
      return;
    }
    *param_2 = *(int *)(param_1 + 0x2c);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  *param_2 = *param_2 - *(int *)(param_1 + 0x28);
  return;
}



// ===== 80036aa4 FUN_80036aa4 =====

int FUN_80036aa4(int *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[1] == 0) {
    piVar2 = (int *)(*(int *)(DAT_803a3ea0 + 4) + *param_1 * 0x10);
    if (piVar2[1] == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = *piVar2 + 0x1fU & 0xffffffe0;
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *piVar2 + 0x1fU & 0xffffffe0;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = piVar2[1] + 0x1fU & 0xffffffe0;
      }
    }
    if (param_4 != (int *)0x0) {
      *param_4 = piVar2[2];
    }
    FUN_80036a44((int)param_1,(int *)param_3,param_4);
    iVar1 = DAT_803a3ea4 + piVar2[3] * 0x3c;
  }
  else {
    if (param_3 != (uint *)0x0) {
      *param_3 = *(int *)(param_1[0xc] + 0x34) + 0x1fU & 0xffffffe0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    FUN_80036a44((int)param_1,(int *)param_3,param_4);
    iVar1 = param_1[0xc];
  }
  return iVar1;
}



// ===== 80036be0 thunk_FUN_802390f4 =====

undefined4 thunk_FUN_802390f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_8022c2b0();
  if (param_1[3] == 3) {
    uVar2 = 1;
  }
  else if (param_1[3] == 5) {
    uVar2 = 4;
  }
  else if (DAT_80571650 == &DAT_804e5c90) {
    puVar1 = FUN_80239c3c();
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1 == (undefined4 *)&DAT_804e5c90) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_1[3];
      }
    }
    else if (param_1 == puVar1) {
      uVar2 = 1;
    }
    else {
      uVar2 = param_1[3];
    }
  }
  else {
    uVar2 = param_1[3];
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 80036be4 FUN_80036be4 =====

int FUN_80036be4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  int aiStack_48 [13];
  int local_14;
  
  iVar1 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar7 = local_14 + 0x1fU & 0xffffffe0;
    iVar1 = FUN_80040cd8(0,uVar7,0x4e4f5320,s_DIRTABLE_8034f620);
    piVar4 = (int *)0x0;
    uVar5 = 0;
    uVar6 = 2;
    uVar8 = FUN_80234db8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         aiStack_48,iVar1,uVar7,0,0,2,in_r9,in_r10);
    uVar8 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar7,piVar4,uVar5,uVar6,in_r9,
                         in_r10);
    while( true ) {
      uVar8 = FUN_8003cdc0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
      uVar3 = extraout_r4;
      iVar2 = thunk_FUN_802390f4(aiStack_48);
      if (iVar2 == 0) break;
      uVar8 = FUN_8003ce24(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3
                           ,uVar7,piVar4,uVar5,uVar6,in_r9,in_r10);
    }
    FUN_80234b88(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_48);
    FUN_80036828(iVar1);
  }
  return iVar1;
}



// ===== 80036cb0 FUN_80036cb0 =====

void FUN_80036cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  DAT_803a3ea0 = FUN_80036be4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((DAT_803a3ea0 != 0) && (uVar4 = *(uint *)(DAT_803a3ea0 + 0x10), uVar4 != 0)) {
    DAT_803a3ea4 = FUN_80040cd8(0,uVar4 * 0x3c,0x4e4f5320,s_FILEINFO_8034f62c);
    uVar6 = extraout_f1;
    for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      uVar6 = FUN_802348dc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    puVar1 = &DAT_803a46a8;
    iVar2 = 0;
    iVar5 = 8;
    do {
      if (iVar2 < 0x1f) {
        *puVar1 = puVar1 + 10;
      }
      else {
        *puVar1 = 0;
      }
      *(undefined2 *)(puVar1 + 9) = 0xffff;
      if (iVar2 + 1 < 0x1f) {
        puVar1[10] = puVar1 + 0x14;
      }
      else {
        puVar1[10] = 0;
      }
      *(undefined2 *)(puVar1 + 0x13) = 0xffff;
      if (iVar2 + 2 < 0x1f) {
        puVar1[0x14] = puVar1 + 0x1e;
      }
      else {
        puVar1[0x14] = 0;
      }
      *(undefined2 *)(puVar1 + 0x1d) = 0xffff;
      if (iVar2 + 3 < 0x1f) {
        puVar1[0x1e] = puVar1 + 0x28;
      }
      else {
        puVar1[0x1e] = 0;
      }
      *(undefined2 *)(puVar1 + 0x27) = 0xffff;
      puVar1 = puVar1 + 0x28;
      iVar2 = iVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    DAT_803a4ba8 = &DAT_803a46a8;
    DAT_803a4bac = 0;
    DAT_803a4bb0 = 0;
    DAT_803a4bb4 = 0;
    DAT_803a4bb8 = 0;
    FUN_80036a2c();
  }
  return;
}



// ===== 80036e14 FUN_80036e14 =====

void FUN_80036e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  
  FUN_8022c2b0();
  iVar6 = DAT_803a4bac;
  if (DAT_803a4bac != 0) {
    if (*(short *)(DAT_803a4bac + 0x22) < 0) {
      DAT_803a4bb8 = 0;
      iVar8 = 0;
      for (iVar9 = 0; iVar9 < *(int *)(iVar6 + 8); iVar9 = iVar9 + 1) {
        piVar7 = (int *)(*(int *)(iVar6 + 4) + iVar8);
        if (piVar7[1] == 0) {
          uVar4 = FUN_800371f4(piVar7);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar4;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar7[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (iVar2 != 0) {
            uVar10 = extraout_f1;
            uVar4 = FUN_800371f4(piVar7);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar4;
            FUN_80234b88(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)piVar7[0xc]);
          }
          param_1 = FUN_80036a0c((int)piVar7);
        }
        iVar8 = iVar8 + 0x34;
      }
      param_1 = FUN_800373f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6);
      *(ushort *)(iVar6 + 0x22) = *(ushort *)(iVar6 + 0x22) & 0x7fff;
    }
    if ((DAT_803acbcc >> 5 & 1) != 0) {
      iVar8 = *(int *)(iVar6 + 0x18);
      puVar3 = (undefined4 *)FUN_80036aa4(*(int **)(iVar6 + 0xc),(uint *)0x0,(uint *)0x0,(int *)0x0)
      ;
      uVar4 = 1;
      if (DAT_803acbd0 == 0x20) {
        uVar5 = 0;
        if ((0 < DAT_803acbd8) || (DAT_803acbed != '\0')) {
          uVar5 = 1;
        }
        uVar4 = countLeadingZeros(uVar5);
        uVar4 = uVar4 >> 5;
      }
      else if (DAT_803acbd0 < 0x20) {
        if (DAT_803acbd0 == 0x10) {
          uVar5 = 0;
          if ((0 < DAT_803acbd8) || (DAT_803acbe0 != '\0')) {
            uVar5 = 1;
          }
          uVar4 = countLeadingZeros(uVar5);
          uVar4 = uVar4 >> 5;
        }
      }
      else if (DAT_803acbd0 == 0x30) {
        uVar5 = 0;
        if ((0 < DAT_803acbd8) || (DAT_803acbdf != '\0')) {
          uVar5 = 1;
        }
        uVar4 = countLeadingZeros(uVar5);
        uVar4 = uVar4 >> 5;
      }
      if (uVar4 == 0) {
        iVar9 = FUN_802390f4(puVar3);
        if (iVar9 == 0) {
          *(uint *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)) =
               (iVar8 - DAT_803acbc8) + 0x1fU & 0xffffffe0;
          uVar4 = DAT_803acbcc >> 4 & 4;
          if (0x4000 < *(uint *)(&DAT_803acbc0 + uVar4)) {
            *(undefined4 *)(&DAT_803acbc0 + uVar4) = 0x4000;
          }
          if (*(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)) != 0) {
            FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                         &DAT_803a4bc0 + (DAT_803acbcc >> 6 & 1) * 0x4000,
                         *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)),
                         *(int *)(iVar6 + 0x1c) + DAT_803acbc8,0,2,in_r9,in_r10);
            DAT_803acbc8 = DAT_803acbc8 + *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4));
          }
          uVar4 = (uint)(DAT_803acbcc >> 7);
          iVar6 = *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 5 & 4));
          if (iVar6 != 0) {
            if (DAT_803acbd0 == 0x20) {
              FUN_8008cf14((int *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
            }
            else if (DAT_803acbd0 < 0x20) {
              if (DAT_803acbd0 == 0x10) {
                FUN_8008ccf8((int *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
              }
            }
            else if (DAT_803acbd0 == 0x30) {
              FUN_8008cb28((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
            }
            DAT_803acbcc = ('\x01' - (char)((DAT_803acbcc & 0xffffff7f) >> 6)) * '@' & 0x40U |
                           (((char)DAT_803acbcc >> 7) + '\x01') * -0x80 | DAT_803acbcc & 0x3f;
          }
        }
      }
      else {
        FUN_80037258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      }
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 80037178 FUN_80037178 =====

uint FUN_80037178(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(DAT_803a3ea0 + 4) + param_1 * 0x10);
  iVar2 = piVar1[1];
  if (iVar2 == 0) {
    iVar2 = *piVar1;
  }
  return iVar2 + 0x1fU & 0xffffffe0;
}



// ===== 800371a8 FUN_800371a8 =====

undefined4
FUN_800371a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_f1;
  int aiStack_48 [13];
  undefined4 local_14;
  
  iVar1 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else {
    FUN_80234b88(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_48);
  }
  return local_14;
}



// ===== 800371f4 FUN_800371f4 =====

uint FUN_800371f4(int *param_1)

{
  if (param_1[1] == 0) {
    return *(int *)(*(int *)(DAT_803a3ea0 + 4) + *param_1 * 0x10) + 0x1fU & 0xffffffe0;
  }
  return *(int *)(param_1[0xc] + 0x34) + 0x1fU & 0xffffffe0;
}



// ===== 80037238 FUN_80037238 =====

void FUN_80037238(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80037250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,*(undefined4 *)(param_1 + 0x20),param_2);
  return;
}



// ===== 80037258 FUN_80037258 =====

void FUN_80037258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  piVar2 = DAT_803a4bac;
  if (-1 < param_9) {
    if ((*(ushort *)((int)DAT_803a4bac + 0x22) >> 0xe & 1) == 0) {
      iVar3 = DAT_803a4bac[3];
      if ((DAT_803acbcc >> 5 & 1) != 0) {
        FUN_80227768(*(uint *)(iVar3 + 0x10),DAT_803a4bac[5]);
      }
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int **)(iVar3 + 0x30));
      }
      FUN_80036a0c(iVar3);
      DAT_803a4bb4 = DAT_803a4bb4 + piVar2[6];
      sVar1 = *(short *)(piVar2 + 8);
      *(short *)(piVar2 + 8) = sVar1 + -1;
      if ((short)(sVar1 + -1) < 1) {
        piVar2[3] = 0;
        FUN_80036900(piVar2);
        FUN_80037238(iVar3,piVar2[4]);
      }
      else {
        uVar4 = FUN_80037238(iVar3,piVar2[4]);
        piVar2[3] = piVar2[3] + 0x34;
        FUN_800373f0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2);
      }
    }
  }
  return;
}



// ===== 8003734c FUN_8003734c =====

int FUN_8003734c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0xc) != 0) {
    return *(int *)(iVar4 + 0xc);
  }
  if ((DAT_803acbcc >> 5 & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  iVar1 = *(int *)(iVar4 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (iVar1 == 2) {
    iVar4 = FUN_80040cd8(1,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
    return iVar4;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      iVar4 = FUN_80040cd8(0,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
      return iVar4;
    }
    if (-1 < iVar1) {
      iVar4 = FUN_80040db8(0,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
      return iVar4;
    }
  }
  else if (iVar1 < 4) {
    iVar4 = FUN_80040db8(1,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
    return iVar4;
  }
  return 0;
}



// ===== 800373f0 FUN_800373f0 =====

void FUN_800373f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r9;
  undefined4 in_r10;
  uint *puVar4;
  undefined8 extraout_f1;
  
  puVar4 = *(uint **)(param_9 + 0xc);
  puVar1 = FUN_800369d0();
  puVar4[0xc] = (uint)puVar1;
  if ((puVar4[1] == 0) ||
     (iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     param_1 = extraout_f1, iVar2 != 0)) {
    if ((code *)puVar4[5] != (code *)0x0) {
      param_1 = (*(code *)puVar4[5])(puVar4,puVar4[7],*(undefined4 *)(param_9 + 0x10));
    }
    if ((puVar4[1] == 0) && ((*puVar4 & 0x80000000) != 0)) {
      puVar1 = &DAT_803b3ea0;
      DAT_803acbc8 = 0;
      DAT_803acbcc = DAT_803acbcc & 0x7f | 0x60;
      iVar2 = FUN_80036aa4((int *)puVar4,(uint *)(param_9 + 0x14),(uint *)(param_9 + 0x18),
                           (int *)(param_9 + 0x1c));
      FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                   &DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,0x20,*(uint *)(param_9 + 0x1c),2,
                   puVar1,in_r9,in_r10);
      *(undefined4 *)(&DAT_803acbc0 + (DAT_803acbcc >> 5 & 4)) = 0x20;
      DAT_803acbc8 = DAT_803acbc8 + 0x20;
      uVar3 = FUN_8003734c(param_9);
      puVar4[4] = uVar3;
      DAT_803acbd0 = (byte)(&DAT_803a4bc0)[(DAT_803acbcc & 0x80) * 0x80] & 0xf0;
      if (DAT_803acbd0 == 0x20) {
        FUN_8008caec((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                     puVar4[4]);
      }
      else if (DAT_803acbd0 < 0x20) {
        if (DAT_803acbd0 == 0x10) {
          FUN_8008cac4((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                       puVar4[4]);
        }
      }
      else if (DAT_803acbd0 == 0x30) {
        FUN_8008caa4((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + (DAT_803acbcc & 0x80) * 0x80,
                     puVar4[4]);
      }
    }
    else {
      DAT_803acbc8 = 0;
      DAT_803acbcc = DAT_803acbcc & 0x5f | 0x40;
      iVar2 = FUN_80036aa4((int *)puVar4,(uint *)(param_9 + 0x14),(uint *)(param_9 + 0x18),
                           (int *)(param_9 + 0x1c));
      uVar3 = FUN_8003734c(param_9);
      puVar4[4] = uVar3;
      if (*(short *)(param_9 + 0x24) == 2) {
        FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,puVar4[4]
                     ,*(int *)(param_9 + 0x18),*(uint *)(param_9 + 0x1c),FUN_80037258,2,in_r9,in_r10
                    );
      }
      else {
        FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,puVar4[4]
                     ,*(int *)(param_9 + 0x18),*(uint *)(param_9 + 0x1c),FUN_80037258,
                     (int)*(short *)(param_9 + 0x24),in_r9,in_r10);
      }
    }
  }
  return;
}



// ===== 80037648 FUN_80037648 =====

undefined4 * FUN_80037648(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_80036854();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_1;
    *(short *)(puVar1 + 8) = (short)param_2;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = param_3;
    *(ushort *)((int)puVar1 + 0x22) = *(ushort *)((int)puVar1 + 0x22) & 0xbfff | 0x8000;
    *(undefined2 *)(puVar1 + 9) = 2;
    FUN_80036884(puVar1);
  }
  return puVar1;
}



// ===== 800376e8 FUN_800376e8 =====

void FUN_800376e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined2 param_10)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  if (param_9 != 0) {
    if (DAT_803a4bac == param_9) {
      DAT_803a4bb4 = 0;
      DAT_803a4bb8 = 0;
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(param_9 + 8); iVar5 = iVar5 + 1) {
        piVar4 = (int *)(*(int *)(param_9 + 4) + iVar6);
        if (piVar4[1] == 0) {
          uVar3 = FUN_800371f4(piVar4);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar4[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (iVar2 != 0) {
            uVar7 = extraout_f1;
            uVar3 = FUN_800371f4(piVar4);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
            FUN_80234b88(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)piVar4[0xc]);
          }
          param_1 = FUN_80036a0c((int)piVar4);
        }
        iVar6 = iVar6 + 0x34;
      }
      *(undefined2 *)(param_9 + 0x24) = param_10;
      FUN_800373f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      *(ushort *)(param_9 + 0x22) = *(ushort *)(param_9 + 0x22) & 0x7fff;
    }
    else {
      *(undefined2 *)(param_9 + 0x24) = param_10;
      *(ushort *)(param_9 + 0x22) = *(ushort *)(param_9 + 0x22) | 0x8000;
    }
  }
  return;
}



// ===== 80037804 FUN_80037804 =====

void FUN_80037804(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_800376e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2);
  return;
}



// ===== 8003780c FUN_8003780c =====

void FUN_8003780c(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 in_f1;
  undefined8 in_f2;
  undefined8 in_f3;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  if (param_1 != 0) {
    if (DAT_803a4bac == param_1) {
      DAT_803a4bb4 = 0;
      DAT_803a4bb8 = 0;
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + 8); iVar5 = iVar5 + 1) {
        piVar4 = (int *)(*(int *)(param_1 + 4) + iVar6);
        if (piVar4[1] == 0) {
          uVar3 = FUN_800371f4(piVar4);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar4[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(in_f1,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8);
          if (iVar2 != 0) {
            uVar7 = extraout_f1;
            uVar3 = FUN_800371f4(piVar4);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar3;
            FUN_80234b88(uVar7,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8,(int *)piVar4[0xc]);
          }
          in_f1 = FUN_80036a0c((int)piVar4);
        }
        iVar6 = iVar6 + 0x34;
      }
      *(undefined2 *)(param_1 + 0x24) = param_2;
      FUN_800373f0(in_f1,in_f2,in_f3,in_f4,in_f5,in_f6,in_f7,in_f8,param_1);
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0x7fff;
    }
    else {
      *(undefined2 *)(param_1 + 0x24) = param_2;
      *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) | 0x8000;
    }
  }
  return;
}



// ===== 80037810 FUN_80037810 =====

uint FUN_80037810(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return (-*(uint *)(param_1 + 0xc) | *(uint *)(param_1 + 0xc)) >> 0x1f;
}



// ===== 80037834 FUN_80037834 =====

void FUN_80037834(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_9 != (int *)0x0) {
    *(ushort *)((int)param_9 + 0x22) = *(ushort *)((int)param_9 + 0x22) | 0x4000;
    iVar1 = FUN_800368cc(param_9);
    if (iVar1 != 0) {
      if ((-1 < *(short *)((int)param_9 + 0x22)) &&
         (piVar3 = (int *)param_9[3], piVar3 != (int *)0x0)) {
        piVar2 = (int *)FUN_80036aa4(piVar3,(uint *)0x0,(uint *)0x0,(int *)0x0);
        if (piVar2 != (int *)0x0) {
          FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2);
        }
        if ((piVar3[1] != 0) && ((int *)piVar3[0xc] != (int *)0x0)) {
          FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)piVar3[0xc]);
        }
        FUN_80036a0c((int)piVar3);
        DAT_803a4bb4 = DAT_803a4bb4 + param_9[6];
      }
      FUN_80036900(param_9);
    }
    FUN_80036968(param_9);
  }
  return;
}



// ===== 80037910 thunk_FUN_802391bc =====

undefined4 thunk_FUN_802391bc(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (DAT_805715cc == 0) {
    if (DAT_805715c8 == 0) {
      if (DAT_80571650 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else if (DAT_80571650 == (undefined4 *)&DAT_804e5b60) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_802390f4(DAT_80571650);
      }
    }
    else {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80037914 FUN_80037914 =====

void FUN_80037914(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  iVar1 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + iVar2;
    }
    *(int *)(*(int *)(param_1 + 0xc) + iVar1) = iVar2;
    iVar1 = iVar1 + 8;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 80037988 FUN_80037988 =====

undefined4 FUN_80037988(int param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 8);
}



// ===== 800379a8 FUN_800379a8 =====

void FUN_800379a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               s__s_02d_80335a00,param_10,param_11,param_13,param_14,param_15,param_16,param_17);
  return;
}



// ===== 800379c4 FUN_800379c4 =====

bool FUN_800379c4(int param_1)

{
  if (param_1 == -3) {
    FUN_802301e8(0,(DAT_800000f8 / 4000) * 10);
  }
  return param_1 == -3;
}



// ===== 80037a2c FUN_80037a2c =====

int FUN_80037a2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,uint *param_10,int param_11,int param_12)

{
  int iVar1;
  bool bVar2;
  
  do {
    iVar1 = FUN_80272fbc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         param_12,param_10);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037a90 FUN_80037a90 =====

int FUN_80037a90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,uint *param_10)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_18 [12];
  
  do {
    iVar1 = FUN_80271804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         (int)auStack_18);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037af8 FUN_80037af8 =====

int FUN_80037af8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  bool bVar2;
  
  do {
    iVar1 = FUN_80270de0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,param_12);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037b5c FUN_80037b5c =====

void FUN_80037b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint auStack_48 [17];
  
  FUN_8027293c(auStack_48);
  iVar1 = FUN_8027287c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_48);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return;
}



// ===== 80037ba0 FUN_80037ba0 =====

int FUN_80037ba0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = param_12;
  do {
    iVar1 = FUN_80271a64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         param_10,param_12,uVar3,param_13,param_14,param_15,param_16);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (iVar1 != 0) {
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
  }
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037c14 FUN_80037c14 =====

int FUN_80037c14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,uint *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  
  puVar3 = param_10;
  do {
    iVar1 = FUN_80270f40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037c78 FUN_80037c78 =====

int FUN_80037c78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 *param_10)

{
  int iVar1;
  bool bVar2;
  
  do {
    iVar1 = FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}



// ===== 80037cdc FUN_80037cdc =====

void FUN_80037cdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int iVar1;
  bool bVar2;
  
  do {
    iVar1 = FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  return;
}



// ===== 80037d18 FUN_80037d18 =====

uint FUN_80037d18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 *param_10,uint param_11,int param_12)

{
  uint uVar1;
  bool bVar2;
  
  do {
    uVar1 = FUN_80271228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,param_12);
    bVar2 = FUN_800379c4(uVar1);
  } while (bVar2);
  if (-1 < (int)uVar1) {
    uVar1 = (int)(uVar1 - param_12 | param_12 - uVar1) >> 0x1f & 0xffffffc0;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar1;
  }
  return uVar1;
}



// ===== 80037d9c FUN_80037d9c =====

uint FUN_80037d9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 *param_10,uint param_11,int param_12)

{
  uint uVar1;
  bool bVar2;
  
  do {
    uVar1 = FUN_80271148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,param_12);
    bVar2 = FUN_800379c4(uVar1);
  } while (bVar2);
  if (-1 < (int)uVar1) {
    uVar1 = (int)(uVar1 - param_12 | param_12 - uVar1) >> 0x1f & 0xffffffc0;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar1;
  }
  return uVar1;
}



// ===== 80037e20 FUN_80037e20 =====

int FUN_80037e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9)

{
  int iVar1;
  
  iVar1 = *param_9;
  FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(iVar1 + 0x10)
               ,(uint *)s_banner_bin_80335a07);
  return *(int *)(iVar1 + 0x10);
}



// ===== 80037e64 FUN_80037e64 =====

uint FUN_80037e64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined1 *param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  uint uStackY_10c;
  int in_stack_fffffef8;
  uint auStack_100 [16];
  int aiStack_c0 [36];
  
  pcVar6 = (char *)0x1;
  bVar1 = false;
  iVar8 = 0;
  puVar7 = (uint *)(*param_9 + 0x10);
  while( true ) {
    if (*(int *)(*param_9 + 8) <= iVar8) {
      if ((bVar1) && (*puVar7 == 0xfffffff4)) {
        *puVar7 = 0;
      }
      return *puVar7;
    }
    param_1 = FUN_800379a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)auStack_100,*(undefined4 *)(*param_9 + 0xc),iVar8,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffef8);
    uVar2 = FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)puVar7,auStack_100);
    *puVar7 = uVar2;
    if ((uVar2 != 0) && (uVar2 != 0xfffffff4)) break;
    if (uVar2 == 0xfffffff4) {
      uVar2 = *(int *)(*param_9 + 4) + 0x3fff;
      pcVar5 = pcVar6;
      iVar3 = FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)0x0,auStack_100 + -2,
                           (((int)uVar2 >> 0xe) + (uint)((int)uVar2 < 0 && (uVar2 & 0x3fff) != 0)) *
                           (int)pcVar6,(int)pcVar6);
      if (iVar3 == 0) {
        if (in_stack_fffffef8 == 0) {
          *param_10 = 0;
        }
        else {
          *param_10 = 0xfe;
        }
      }
      pcVar6 = pcVar6 + 1;
    }
    else {
      *param_10 = 1;
      bVar1 = true;
      pcVar5 = (char *)0x3;
      iVar3 = FUN_80037ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)puVar7,aiStack_c0,auStack_100,3,param_13,param_14,param_15,
                           param_16);
      if (iVar3 == 0) {
        uVar2 = *(int *)(*param_9 + 4) + 0x1f;
        uVar2 = FUN_80040cd8(0,(((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) *
                               0x20,0x4e4f5320,s_CLOAD_80570650);
        uVar4 = FUN_80037d9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             puVar7,aiStack_c0,uVar2,*(int *)(*param_9 + 4));
        if ((uVar4 != 0) &&
           (((uVar4 = *puVar7, uVar4 == 0xfffffff1 || (uVar4 == 0xfffffffb)) ||
            (uVar4 == 0xffffffc0)))) {
          *param_10 = 0xff;
        }
        pcVar5 = s_CLOAD_80570650;
        uVar9 = FUN_80040e98(0,uVar2);
        param_1 = FUN_80037cdc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               aiStack_c0);
      }
    }
    iVar8 = iVar8 + 1;
    param_10 = param_10 + 1;
    param_12 = (int)pcVar5;
  }
  return uVar2;
}



// ===== 8003802c FUN_8003802c =====

int FUN_8003802c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,uint *param_10)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_9;
  piVar3 = piVar2 + 4;
  if (((*param_10 & 1) == 0) || ((*param_10 & 2) != 0)) {
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (uint *)(piVar2 + 5),
                 (*(int *)(*piVar2 + 0xc) + -1) * 0x1200 + piVar2[1] * piVar2[2] + 0xa09fU >> 0xe,
                 piVar2[2] + 1);
  }
  else {
    uVar1 = piVar2[1] * piVar2[2] + 0x3fff;
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (uint *)(piVar2 + 5),
                 ((int)uVar1 >> 0xe) + (uint)((int)uVar1 < 0 && (uVar1 & 0x3fff) != 0),piVar2[2]);
  }
  return *piVar3;
}



// ===== 800380d4 FUN_800380d4 =====

void FUN_800380d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  piVar3 = param_9 + 10;
  param_9[1] = param_9[1] & 0x7fffffff;
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[10] + 0x10));
  if (iVar1 == 0) {
    uVar4 = extraout_f1;
    iVar1 = FUN_80037e20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3)
    ;
    if (iVar1 == 0) {
      param_9[1] = param_9[1] | 1;
    }
    else {
      if (iVar1 != -0xc) {
        *param_9 = 0;
        return;
      }
      iVar1 = FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           param_9 + 1);
      if (iVar1 != 0) {
        *param_9 = 0;
        return;
      }
    }
    uVar2 = FUN_80037e64(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         (undefined1 *)(param_9 + 2),param_11,param_12,param_13,param_14,param_15,
                         param_16);
    if (uVar2 == 0) {
      *param_9 = 0;
      param_9[1] = param_9[1] | 2;
      return;
    }
    if (uVar2 != 0xfffffff4) {
      *param_9 = 0;
      return;
    }
    iVar1 = FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         param_9 + 1);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
  }
  *param_9 = 0;
  return;
}



// ===== 800381e4 FUN_800381e4 =====

uint FUN_800381e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint param_10,int param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint local_a8;
  int aiStack_a4 [37];
  
  local_a8 = FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int *)&local_a8,param_9);
  if (((local_a8 == 0) || (local_a8 == 0xfffffff4)) && (local_a8 == 0xfffffff4)) {
    FUN_80037a2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&local_a8,
                 param_12,param_11 + 0x3fffU >> 0xe,1);
    if ((local_a8 == 0) && (*param_12 != 0)) {
      return 0;
    }
    iVar1 = FUN_80037af8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)&local_a8,param_9,0x30,0);
    if (iVar1 != 0) {
      return local_a8;
    }
  }
  iVar1 = FUN_80037ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&local_a8,aiStack_a4,param_9,3,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    uVar2 = FUN_80037d18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_a8,
                         aiStack_a4,param_10,param_11);
    if (uVar2 == 0) {
      FUN_80037c78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&local_a8,
                   aiStack_a4);
    }
    else {
      FUN_80037cdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a4);
    }
  }
  return local_a8;
}



// ===== 80038310 FUN_80038310 =====

void FUN_80038310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar4 = *(int **)(param_9 + 0x2c);
  iVar5 = *(int *)(*piVar4 + 0xc);
  FUN_80272d6c((undefined4 *)&DAT_803af160,piVar4[5],piVar4[6],piVar4[7]);
  if (*(int *)(*piVar4 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*piVar4 + 8);
  }
  uVar6 = FUN_80004338(0x803af200,**(uint **)(iVar1 + 0x14),0x6000);
  iVar1 = 0x20;
  for (uVar3 = 1; (int)uVar3 < iVar5; uVar3 = uVar3 + 1) {
    if (uVar3 < *(uint *)(*piVar4 + 0xc)) {
      iVar2 = *(int *)(*piVar4 + 8) + iVar1;
    }
    else {
      iVar2 = 0;
    }
    uVar6 = FUN_80004338((uint)(&DAT_803b5200 + (uVar3 - 1) * 0x1200),**(uint **)(iVar2 + 0x14),
                         0x1200);
    iVar2 = (uVar3 - 1) * 2;
    iVar1 = iVar1 + 0x20;
    DAT_803af168 = DAT_803af168 & ~(ushort)(3 << iVar2) |
                   (ushort)*(byte *)((int)piVar4 + uVar3 + 0x1f) << iVar2;
  }
  if (iVar5 + -1 < 8) {
    DAT_803af168 = DAT_803af168 & ~(ushort)(3 << (uVar3 - 1) * 2);
  }
  uVar3 = FUN_800381e4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)s_banner_bin_80335a07,0x803af160,(iVar5 + -1) * 0x1200 + 0x60a0,
                       (uint *)(piVar4 + 0xb),in_r7,in_r8,in_r9,in_r10);
  piVar4[10] = uVar3;
  return;
}



// ===== 80038474 FUN_80038474 =====

undefined4
FUN_80038474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStackY_4c;
  uint in_stack_ffffffb8;
  
  iVar2 = *(int *)(param_9 + 0x2c);
  uVar3 = FUN_800379a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)register0x00000004 + -0x48,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),param_12,param_13,param_14,param_15,param_16,
                       in_stack_ffffffb8);
  uVar1 = FUN_800381e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)((int)register0x00000004 + -0x48),*(uint *)(iVar2 + 8),
                       *(int *)(iVar2 + 4),(uint *)(iVar2 + 0x2c),param_13,param_14,param_15,
                       param_16);
  *(uint *)(iVar2 + 0x28) = uVar1;
  if ((uVar1 == 0) && (*(int *)(*(int *)(param_9 + 0x2c) + 0x2c) == 0)) {
    *(undefined1 *)(param_9 + *(int *)(iVar2 + 0xc) + 8) = 1;
  }
  return *(undefined4 *)(iVar2 + 0x28);
}



// ===== 800384fc FUN_800384fc =====

void FUN_800384fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  
  uVar4 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[0xb] + 0x28));
  puVar2 = (uint *)uVar4;
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    uVar4 = extraout_f1;
    if ((param_9[1] & 1) == 0) {
      puVar3 = (undefined4 *)param_9[0xb];
      param_9[10] = &local_28;
      FUN_8000443c((int)&local_28,0,0x18);
      local_28 = *puVar3;
      puVar2 = param_9 + 1;
      local_24 = puVar3[1];
      param_11 = puVar3[3];
      local_20 = param_11 + 1;
      local_1c = puVar3[4];
      FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 10,puVar2
                  );
      *(int *)(param_9[0xb] + 0x28) = local_18;
      if (local_18 == 0) {
        iVar1 = FUN_80038474(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)param_9,puVar2,param_11,param_12,param_13,param_14,param_15,
                             param_16);
        if (iVar1 != 0) {
          *param_9 = 0;
          return;
        }
        if ((param_9[1] & 1) == 0) {
          uVar4 = FUN_80038310(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)param_9);
          puVar2 = (uint *)uVar4;
          if (((int)((ulonglong)uVar4 >> 0x20) != 0) || (*(int *)(param_9[0xb] + 0x2c) != 0)) {
            *param_9 = 0;
            return;
          }
          param_9[1] = param_9[1] | 1;
          uVar4 = extraout_f1_00;
        }
      }
    }
    iVar1 = FUN_80038474(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         puVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
  }
  *param_9 = 0;
  return;
}



// ===== 80038630 FUN_80038630 =====

void FUN_80038630(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined1 auStackY_dc [4];
  undefined4 in_stack_ffffff28;
  int aiStack_98 [36];
  
  puVar3 = (uint *)(param_9[0xc] + 0x10);
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3
                      );
  if (iVar1 == 0) {
    uVar4 = FUN_800379a8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(auStackY_dc + 4),*(undefined4 *)(param_9[0xc] + 0xc),
                         *(undefined4 *)(param_9[0xc] + 8),param_12,param_13,param_14,param_15,
                         param_16,in_stack_ffffff28);
    iVar1 = FUN_80037ba0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3
                         ,aiStack_98,auStackY_dc + 4,3,param_13,param_14,param_15,param_16);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
    uVar2 = FUN_80037d9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                         aiStack_98,((int *)param_9[0xc])[1],*(int *)param_9[0xc]);
    if (uVar2 != 0) {
      FUN_80037cdc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar2 = *puVar3;
      if (((uVar2 == 0xfffffff1) || (uVar2 == 0xfffffffb)) || (uVar2 == 0xffffffc0)) {
        *(undefined1 *)((int)param_9 + *(int *)(param_9[0xc] + 8) + 8) = 0xff;
      }
      *param_9 = 0;
      return;
    }
    if (*puVar3 == 0) {
      *(undefined1 *)((int)param_9 + *(int *)(param_9[0xc] + 8) + 8) = 1;
    }
    FUN_80037c78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3,
                 aiStack_98);
  }
  *param_9 = 0;
  return;
}



// ===== 8003874c FUN_8003874c =====

void FUN_8003874c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined4 uStackY_4c;
  uint in_stack_ffffffb8;
  
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[0xd] + 8));
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)param_9[0xd];
    uVar3 = FUN_800379a8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)register0x00000004 + -0x48,((undefined4 *)param_9[0xd])[1],uVar2,
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    iVar1 = FUN_80037c14(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9[0xd] + 8),(uint *)((int)register0x00000004 + -0x48),uVar2,
                         param_12,param_13,param_14,param_15,param_16);
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_9 + *(int *)param_9[0xd] + 8) = 0;
    }
  }
  *param_9 = 0;
  return;
}



// ===== 800387d0 FUN_800387d0 =====

undefined4
FUN_800387d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  
  bVar1 = true;
  while (bVar1) {
    iVar2 = *param_9;
    if (iVar2 == 3) {
      param_1 = FUN_80038630(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4_02;
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        param_1 = FUN_800380d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
        param_10 = extraout_r4_00;
      }
      else if (iVar2 < 1) {
        if (-1 < iVar2) {
          param_1 = FUN_802301e8(0,(DAT_800000f8 / 4000) * 10);
          param_10 = extraout_r4;
        }
      }
      else {
        param_1 = FUN_800384fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
        param_10 = extraout_r4_01;
      }
    }
    else if (iVar2 == 5) {
      bVar1 = false;
    }
    else if (iVar2 < 5) {
      param_1 = FUN_8003874c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4_03;
    }
  }
  return 0;
}



// ===== 800388b4 FUN_800388b4 =====

void FUN_800388b4(void)

{
  DAT_803af118 = 0;
  DAT_803af11c = 0x80000000;
  FUN_8000443c(-0x7fc50ee0,0,0x1f);
  FUN_8022f550(&DAT_803ace00,FUN_800387d0,&DAT_803af118,0x803af118,0x2000,0xf,1);
  FUN_8022fbb8(-0x7fc53200);
  return;
}



// ===== 8003893c FUN_8003893c =====

void FUN_8003893c(int param_1)

{
  FUN_80043e8c((char)param_1);
  FUN_80035b6c(param_1);
  return;
}



// ===== 80038970 FUN_80038970 =====

undefined4 FUN_80038970(int param_1)

{
  if (DAT_803af118 == 0) {
    DAT_803af140 = param_1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    DAT_803af118 = 1;
    return 1;
  }
  return 0;
}



// ===== 800389ac FUN_800389ac =====

uint FUN_800389ac(void)

{
  return (-DAT_803af118 | DAT_803af118) >> 0x1f;
}



// ===== 800389c4 FUN_800389c4 =====

bool FUN_800389c4(int param_1)

{
  bool bVar1;
  
  FUN_8003893c(0);
  bVar1 = DAT_803af118 == 0;
  if (bVar1) {
    DAT_803af144 = param_1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    DAT_803af118 = 2;
  }
  return bVar1;
}



// ===== 80038a3c FUN_80038a3c =====

bool FUN_80038a3c(void)

{
  bool bVar1;
  
  bVar1 = DAT_803af118 != 0;
  if (!bVar1) {
    FUN_8003893c(1);
  }
  return bVar1;
}



// ===== 80038a7c FUN_80038a7c =====

undefined4 FUN_80038a7c(int param_1)

{
  if (DAT_803af118 == 0) {
    DAT_803af148 = param_1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    DAT_803af118 = 3;
    return 1;
  }
  return 0;
}



// ===== 80038ab4 FUN_80038ab4 =====

uint FUN_80038ab4(void)

{
  return (-DAT_803af118 | DAT_803af118) >> 0x1f;
}



// ===== 80038acc FUN_80038acc =====

bool FUN_80038acc(int param_1)

{
  bool bVar1;
  
  FUN_8003893c(0);
  bVar1 = DAT_803af118 == 0;
  if (bVar1) {
    DAT_803af14c = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
    DAT_803af118 = 4;
  }
  return bVar1;
}



// ===== 80038b40 FUN_80038b40 =====

bool FUN_80038b40(void)

{
  bool bVar1;
  
  bVar1 = DAT_803af118 != 0;
  if (!bVar1) {
    FUN_8003893c(1);
  }
  return bVar1;
}



// ===== 80038b80 FUN_80038b80 =====

undefined1 FUN_80038b80(int param_1)

{
  return (&DAT_803af120)[param_1];
}



// ===== 80038b94 FUN_80038b94 =====

void FUN_80038b94(void)

{
  DAT_803be200 = 0;
  DAT_803be20c = 0xffffffff;
  DAT_803be204 = 0;
  DAT_803be210 = 0xffffffff;
  DAT_803be208 = 0;
  DAT_803be214 = 0xffffffff;
  DAT_803be218 = 0;
  return;
}



// ===== 80038bc4 FUN_80038bc4 =====

void FUN_80038bc4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  iVar1 = param_1;
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_1 + 0x19); iVar4 = iVar4 + 1) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2 + *(int *)(iVar1 + 0x38);
    }
    *(int *)(iVar1 + 0x38) = iVar3;
    iVar1 = iVar1 + 0x10;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  iVar1 = 0;
  for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2c) + iVar1;
    if (*(int *)(iVar3 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *(int *)(iVar3 + 4);
    }
    *(int *)(iVar3 + 4) = iVar2;
    if (*(int *)(iVar3 + 8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *(int *)(iVar3 + 8);
    }
    *(int *)(iVar3 + 8) = iVar2;
    iVar1 = iVar1 + 0x10;
  }
  return;
}



// ===== 80038cb8 FUN_80038cb8 =====

void FUN_80038cb8(int param_1,int param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x16) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x24) * (int)*(short *)(param_1 + 0x16);
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return;
}



// ===== 80038ce4 FUN_80038ce4 =====

int FUN_80038ce4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar1;
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x34);
    }
    *(int *)(param_1 + 0x34) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x20) * uVar2;
      }
      FUN_80038cb8(iVar1,param_1);
    }
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x10); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x24) * uVar2;
      }
      FUN_80038bc4(iVar1,param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 80038e04 FUN_80038e04 =====

int * FUN_80038e04(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_80042618((char *)&local_28,param_2);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = 0;
  while( true ) {
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)(*(int *)(param_1 + 0xc) + iVar4);
    if (piVar3[4] == local_18) {
      bVar1 = false;
      if ((((*piVar3 == local_28) && (piVar3[1] == local_24)) && (piVar3[2] == local_20)) &&
         (piVar3[3] == local_1c)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 0x24;
    iVar2 = iVar2 + -1;
  }
  return piVar3;
}



// ===== 80038ec8 FUN_80038ec8 =====

/* WARNING: Removing unreachable block (ram,0x80039010) */
/* WARNING: Removing unreachable block (ram,0x80039008) */
/* WARNING: Removing unreachable block (ram,0x80039000) */
/* WARNING: Removing unreachable block (ram,0x80038ff8) */
/* WARNING: Removing unreachable block (ram,0x80038ff0) */
/* WARNING: Removing unreachable block (ram,0x80038fe8) */
/* WARNING: Removing unreachable block (ram,0x80038fe0) */
/* WARNING: Removing unreachable block (ram,0x80038fd8) */
/* WARNING: Removing unreachable block (ram,0x80038fd0) */
/* WARNING: Removing unreachable block (ram,0x80038fc8) */
/* WARNING: Removing unreachable block (ram,0x80038fc0) */
/* WARNING: Removing unreachable block (ram,0x80038fb8) */
/* WARNING: Removing unreachable block (ram,0x80038f70) */
/* WARNING: Removing unreachable block (ram,0x80038fa8) */
/* WARNING: Removing unreachable block (ram,0x80038f74) */
/* WARNING: Removing unreachable block (ram,0x80038fa4) */
/* WARNING: Removing unreachable block (ram,0x80038f44) */
/* WARNING: Removing unreachable block (ram,0x80038f40) */
/* WARNING: Removing unreachable block (ram,0x80038f3c) */
/* WARNING: Removing unreachable block (ram,0x80038f38) */
/* WARNING: Removing unreachable block (ram,0x80038f34) */
/* WARNING: Removing unreachable block (ram,0x80038f30) */
/* WARNING: Removing unreachable block (ram,0x80038f2c) */
/* WARNING: Removing unreachable block (ram,0x80038f28) */
/* WARNING: Removing unreachable block (ram,0x80038f20) */
/* WARNING: Removing unreachable block (ram,0x80038f18) */
/* WARNING: Removing unreachable block (ram,0x80038f10) */
/* WARNING: Removing unreachable block (ram,0x80038f08) */
/* WARNING: Removing unreachable block (ram,0x80038f00) */
/* WARNING: Removing unreachable block (ram,0x80038ef8) */
/* WARNING: Removing unreachable block (ram,0x80038ef0) */
/* WARNING: Removing unreachable block (ram,0x80038ee8) */
/* WARNING: Removing unreachable block (ram,0x80038ee0) */
/* WARNING: Removing unreachable block (ram,0x80038ed8) */
/* WARNING: Removing unreachable block (ram,0x80038ed0) */

ushort * FUN_80038ec8(float *param_1,float *param_2,int param_3,int param_4,ushort *param_5,
                     int param_6)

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
  short *psVar13;
  float *pfVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  fVar1 = *param_1;
  fVar7 = param_1[1];
  fVar2 = param_1[2];
  fVar8 = param_1[3];
  fVar3 = param_1[4];
  fVar9 = param_1[5];
  fVar4 = param_1[6];
  fVar10 = param_1[7];
  fVar5 = param_1[8];
  fVar11 = param_1[9];
  fVar6 = param_1[10];
  fVar12 = param_1[0xb];
  dVar17 = (double)*param_2;
  if (0 < param_6) {
    do {
      psVar13 = (short *)(param_3 + (uint)*param_5 * 6);
      pfVar14 = (float *)(param_4 + (uint)*param_5 * 0xc);
      dVar15 = (double)((longlong)(double)*psVar13 * 0x3ff0000000000000) * dVar17;
      dVar18 = (double)((longlong)(double)psVar13[1] * 0x3ff0000000000000) * dVar17;
      dVar16 = (double)((longlong)(double)psVar13[2] * 0x3ff0000000000000) * dVar17;
      *pfVar14 = (float)((double)fVar2 * dVar16 + (double)fVar1 * dVar15 +
                        (double)fVar8 * 1.0 + (double)fVar7 * dVar18);
      pfVar14[1] = (float)((double)fVar4 * dVar16 + (double)fVar3 * dVar15 +
                          (double)fVar10 * 1.0 + (double)fVar9 * dVar18);
      pfVar14[2] = (float)((double)fVar6 * dVar16 + (double)fVar5 * dVar15 +
                          (double)fVar12 * 1.0 + (double)fVar11 * dVar18);
      param_5 = param_5 + 1;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return param_5;
}



// ===== 80039020 FUN_80039020 =====

/* WARNING: Removing unreachable block (ram,0x800390f4) */
/* WARNING: Removing unreachable block (ram,0x800390ec) */
/* WARNING: Removing unreachable block (ram,0x800390e4) */
/* WARNING: Removing unreachable block (ram,0x800390dc) */
/* WARNING: Removing unreachable block (ram,0x800390d4) */
/* WARNING: Removing unreachable block (ram,0x800390cc) */
/* WARNING: Removing unreachable block (ram,0x8003908c) */
/* WARNING: Removing unreachable block (ram,0x800390bc) */
/* WARNING: Removing unreachable block (ram,0x800390b8) */
/* WARNING: Removing unreachable block (ram,0x80039090) */
/* WARNING: Removing unreachable block (ram,0x80039068) */
/* WARNING: Removing unreachable block (ram,0x80039064) */
/* WARNING: Removing unreachable block (ram,0x80039060) */
/* WARNING: Removing unreachable block (ram,0x8003905c) */
/* WARNING: Removing unreachable block (ram,0x80039058) */
/* WARNING: Removing unreachable block (ram,0x80039054) */
/* WARNING: Removing unreachable block (ram,0x80039050) */
/* WARNING: Removing unreachable block (ram,0x80039048) */
/* WARNING: Removing unreachable block (ram,0x80039040) */
/* WARNING: Removing unreachable block (ram,0x80039038) */
/* WARNING: Removing unreachable block (ram,0x80039030) */
/* WARNING: Removing unreachable block (ram,0x80039028) */

ushort * FUN_80039020(float *param_1,int param_2,int param_3,ushort *param_4,int param_5)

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
  char *pcVar13;
  char *pcVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  fVar1 = *param_1;
  fVar7 = param_1[1];
  fVar2 = param_1[2];
  fVar8 = param_1[3];
  fVar3 = param_1[4];
  fVar9 = param_1[5];
  fVar4 = param_1[6];
  fVar10 = param_1[7];
  fVar5 = param_1[8];
  fVar11 = param_1[9];
  fVar6 = param_1[10];
  fVar12 = param_1[0xb];
  if (0 < param_5) {
    do {
      pcVar13 = (char *)(param_2 + (uint)*param_4 * 3);
      pcVar14 = (char *)(param_3 + (uint)*param_4 * 3);
      dVar15 = (double)((longlong)(double)*pcVar13 * 0x3ff0000000000000);
      dVar17 = (double)((longlong)(double)pcVar13[1] * 0x3ff0000000000000);
      dVar16 = (double)((longlong)(double)pcVar13[2] * 0x3ff0000000000000);
      *pcVar14 = (char)(((double)fVar2 * dVar16 + (double)fVar1 * dVar15 +
                        (double)fVar8 * 1.0 + (double)fVar7 * dVar17) * 1.0);
      pcVar14[1] = (char)(((double)fVar4 * dVar16 + (double)fVar3 * dVar15 +
                          (double)fVar10 * 1.0 + (double)fVar9 * dVar17) * 1.0);
      pcVar14[2] = (char)(((double)fVar6 * dVar16 + (double)fVar5 * dVar15 +
                          (double)fVar12 * 1.0 + (double)fVar11 * dVar17) * 1.0);
      param_4 = param_4 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_4;
}



// ===== 80039104 FUN_80039104 =====

/* WARNING: Removing unreachable block (ram,0x800392a4) */
/* WARNING: Removing unreachable block (ram,0x8003929c) */
/* WARNING: Removing unreachable block (ram,0x80039294) */
/* WARNING: Removing unreachable block (ram,0x8003928c) */
/* WARNING: Removing unreachable block (ram,0x80039284) */
/* WARNING: Removing unreachable block (ram,0x8003927c) */
/* WARNING: Removing unreachable block (ram,0x80039274) */
/* WARNING: Removing unreachable block (ram,0x8003926c) */
/* WARNING: Removing unreachable block (ram,0x80039264) */
/* WARNING: Removing unreachable block (ram,0x8003925c) */
/* WARNING: Removing unreachable block (ram,0x80039254) */
/* WARNING: Removing unreachable block (ram,0x8003924c) */
/* WARNING: Removing unreachable block (ram,0x800391d0) */
/* WARNING: Removing unreachable block (ram,0x8003923c) */
/* WARNING: Removing unreachable block (ram,0x800391d4) */
/* WARNING: Removing unreachable block (ram,0x80039238) */
/* WARNING: Removing unreachable block (ram,0x800391a4) */
/* WARNING: Removing unreachable block (ram,0x8003919c) */
/* WARNING: Removing unreachable block (ram,0x80039198) */
/* WARNING: Removing unreachable block (ram,0x80039194) */
/* WARNING: Removing unreachable block (ram,0x80039190) */
/* WARNING: Removing unreachable block (ram,0x8003918c) */
/* WARNING: Removing unreachable block (ram,0x80039188) */
/* WARNING: Removing unreachable block (ram,0x80039184) */
/* WARNING: Removing unreachable block (ram,0x80039180) */
/* WARNING: Removing unreachable block (ram,0x8003917c) */
/* WARNING: Removing unreachable block (ram,0x80039178) */
/* WARNING: Removing unreachable block (ram,0x80039174) */
/* WARNING: Removing unreachable block (ram,0x80039170) */
/* WARNING: Removing unreachable block (ram,0x8003916c) */
/* WARNING: Removing unreachable block (ram,0x80039164) */
/* WARNING: Removing unreachable block (ram,0x8003915c) */
/* WARNING: Removing unreachable block (ram,0x80039154) */
/* WARNING: Removing unreachable block (ram,0x8003914c) */
/* WARNING: Removing unreachable block (ram,0x80039144) */
/* WARNING: Removing unreachable block (ram,0x8003913c) */
/* WARNING: Removing unreachable block (ram,0x80039134) */
/* WARNING: Removing unreachable block (ram,0x8003912c) */
/* WARNING: Removing unreachable block (ram,0x80039124) */
/* WARNING: Removing unreachable block (ram,0x8003911c) */
/* WARNING: Removing unreachable block (ram,0x80039114) */
/* WARNING: Removing unreachable block (ram,0x8003910c) */

ushort * FUN_80039104(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                     int param_6,ushort *param_7,int param_8)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  short *psVar25;
  float *pfVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  fVar1 = *param_1;
  fVar13 = param_1[1];
  fVar2 = param_1[2];
  fVar14 = param_1[3];
  fVar3 = param_1[4];
  fVar15 = param_1[5];
  fVar4 = param_1[6];
  fVar16 = param_1[7];
  fVar5 = param_1[8];
  fVar17 = param_1[9];
  fVar6 = param_1[10];
  fVar18 = param_1[0xb];
  fVar7 = *param_2;
  fVar19 = param_2[1];
  fVar8 = param_2[2];
  fVar20 = param_2[3];
  fVar9 = param_2[4];
  fVar21 = param_2[5];
  fVar10 = param_2[6];
  fVar22 = param_2[7];
  fVar11 = param_2[8];
  fVar23 = param_2[9];
  fVar12 = param_2[10];
  fVar24 = param_2[0xb];
  dVar30 = (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar32 = (double)((longlong)(double)*(char *)((int)param_3 + 1) * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar29 = (double)*param_4;
  if (0 < param_8) {
    do {
      psVar25 = (short *)(param_5 + (uint)*param_7 * 6);
      pfVar26 = (float *)(param_6 + (uint)*param_7 * 0xc);
      dVar27 = (double)((longlong)(double)*psVar25 * 0x3ff0000000000000) * dVar29;
      dVar31 = (double)((longlong)(double)psVar25[1] * 0x3ff0000000000000) * dVar29;
      dVar28 = (double)((longlong)(double)psVar25[2] * 0x3ff0000000000000) * dVar29;
      *pfVar26 = (float)(((double)fVar8 * dVar28 + (double)fVar7 * dVar27 +
                         (double)fVar20 * 1.0 + (double)fVar19 * dVar31) * dVar32 +
                        ((double)fVar2 * dVar28 + (double)fVar1 * dVar27 +
                        (double)fVar14 * 1.0 + (double)fVar13 * dVar31) * dVar30);
      pfVar26[1] = (float)(((double)fVar10 * dVar28 + (double)fVar9 * dVar27 +
                           (double)fVar22 * 1.0 + (double)fVar21 * dVar31) * dVar32 +
                          ((double)fVar4 * dVar28 + (double)fVar3 * dVar27 +
                          (double)fVar16 * 1.0 + (double)fVar15 * dVar31) * dVar30);
      pfVar26[2] = (float)(((double)fVar12 * dVar28 + (double)fVar11 * dVar27 +
                           (double)fVar24 * 1.0 + (double)fVar23 * dVar31) * dVar32 +
                          ((double)fVar6 * dVar28 + (double)fVar5 * dVar27 +
                          (double)fVar18 * 1.0 + (double)fVar17 * dVar31) * dVar30);
      param_7 = param_7 + 1;
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return param_7;
}



// ===== 800392b4 FUN_800392b4 =====

/* WARNING: Removing unreachable block (ram,0x80039430) */
/* WARNING: Removing unreachable block (ram,0x80039428) */
/* WARNING: Removing unreachable block (ram,0x80039420) */
/* WARNING: Removing unreachable block (ram,0x80039418) */
/* WARNING: Removing unreachable block (ram,0x80039410) */
/* WARNING: Removing unreachable block (ram,0x80039408) */
/* WARNING: Removing unreachable block (ram,0x80039400) */
/* WARNING: Removing unreachable block (ram,0x800393f8) */
/* WARNING: Removing unreachable block (ram,0x800393f0) */
/* WARNING: Removing unreachable block (ram,0x800393e8) */
/* WARNING: Removing unreachable block (ram,0x800393e0) */
/* WARNING: Removing unreachable block (ram,0x800393d0) */
/* WARNING: Removing unreachable block (ram,0x800393cc) */
/* WARNING: Removing unreachable block (ram,0x80039370) */
/* WARNING: Removing unreachable block (ram,0x8003936c) */
/* WARNING: Removing unreachable block (ram,0x80039344) */
/* WARNING: Removing unreachable block (ram,0x80039340) */
/* WARNING: Removing unreachable block (ram,0x8003933c) */
/* WARNING: Removing unreachable block (ram,0x80039338) */
/* WARNING: Removing unreachable block (ram,0x80039334) */
/* WARNING: Removing unreachable block (ram,0x80039330) */
/* WARNING: Removing unreachable block (ram,0x8003932c) */
/* WARNING: Removing unreachable block (ram,0x80039328) */
/* WARNING: Removing unreachable block (ram,0x80039324) */
/* WARNING: Removing unreachable block (ram,0x80039320) */
/* WARNING: Removing unreachable block (ram,0x8003931c) */
/* WARNING: Removing unreachable block (ram,0x80039318) */
/* WARNING: Removing unreachable block (ram,0x80039314) */
/* WARNING: Removing unreachable block (ram,0x8003930c) */
/* WARNING: Removing unreachable block (ram,0x80039304) */
/* WARNING: Removing unreachable block (ram,0x800392fc) */
/* WARNING: Removing unreachable block (ram,0x800392f4) */
/* WARNING: Removing unreachable block (ram,0x800392ec) */
/* WARNING: Removing unreachable block (ram,0x800392e4) */
/* WARNING: Removing unreachable block (ram,0x800392dc) */
/* WARNING: Removing unreachable block (ram,0x800392d4) */
/* WARNING: Removing unreachable block (ram,0x800392cc) */
/* WARNING: Removing unreachable block (ram,0x800392c4) */
/* WARNING: Removing unreachable block (ram,0x800392bc) */

ushort * FUN_800392b4(float *param_1,float *param_2,float *param_3,int param_4,int param_5,
                     ushort *param_6,int param_7)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  char *pcVar25;
  char *pcVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  fVar1 = *param_1;
  fVar13 = param_1[1];
  fVar2 = param_1[2];
  fVar14 = param_1[3];
  fVar3 = param_1[4];
  fVar15 = param_1[5];
  fVar4 = param_1[6];
  fVar16 = param_1[7];
  fVar5 = param_1[8];
  fVar17 = param_1[9];
  fVar6 = param_1[10];
  fVar18 = param_1[0xb];
  fVar7 = *param_2;
  fVar19 = param_2[1];
  fVar8 = param_2[2];
  fVar20 = param_2[3];
  fVar9 = param_2[4];
  fVar21 = param_2[5];
  fVar10 = param_2[6];
  fVar22 = param_2[7];
  fVar11 = param_2[8];
  fVar23 = param_2[9];
  fVar12 = param_2[10];
  fVar24 = param_2[0xb];
  dVar29 = (double)((longlong)(double)*(char *)param_3 * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  dVar31 = (double)((longlong)(double)*(char *)((int)param_3 + 1) * 0x3ff0000000000000) *
           (double)FLOAT_80571f10;
  if (0 < param_7) {
    do {
      pcVar25 = (char *)(param_4 + (uint)*param_6 * 3);
      pcVar26 = (char *)(param_5 + (uint)*param_6 * 3);
      dVar27 = (double)((longlong)(double)*pcVar25 * 0x3ff0000000000000);
      dVar30 = (double)((longlong)(double)pcVar25[1] * 0x3ff0000000000000);
      dVar28 = (double)((longlong)(double)pcVar25[2] * 0x3ff0000000000000);
      *pcVar26 = (char)((((double)fVar8 * dVar28 + (double)fVar7 * dVar27 +
                         (double)fVar20 * 1.0 + (double)fVar19 * dVar30) * dVar31 +
                        ((double)fVar2 * dVar28 + (double)fVar1 * dVar27 +
                        (double)fVar14 * 1.0 + (double)fVar13 * dVar30) * dVar29) * 1.0);
      pcVar26[1] = (char)((((double)fVar10 * dVar28 + (double)fVar9 * dVar27 +
                           (double)fVar22 * 1.0 + (double)fVar21 * dVar30) * dVar31 +
                          ((double)fVar4 * dVar28 + (double)fVar3 * dVar27 +
                          (double)fVar16 * 1.0 + (double)fVar15 * dVar30) * dVar29) * 1.0);
      pcVar26[2] = (char)((((double)fVar12 * dVar28 + (double)fVar11 * dVar27 +
                           (double)fVar24 * 1.0 + (double)fVar23 * dVar30) * dVar31 +
                          ((double)fVar6 * dVar28 + (double)fVar5 * dVar27 +
                          (double)fVar18 * 1.0 + (double)fVar17 * dVar30) * dVar29) * 1.0);
      param_6 = param_6 + 1;
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return param_6;
}



// ===== 80039440 FUN_80039440 =====

/* WARNING: Removing unreachable block (ram,0x80039690) */
/* WARNING: Removing unreachable block (ram,0x80039688) */
/* WARNING: Removing unreachable block (ram,0x80039680) */
/* WARNING: Removing unreachable block (ram,0x80039678) */
/* WARNING: Removing unreachable block (ram,0x80039670) */
/* WARNING: Removing unreachable block (ram,0x80039668) */
/* WARNING: Removing unreachable block (ram,0x80039660) */
/* WARNING: Removing unreachable block (ram,0x80039658) */
/* WARNING: Removing unreachable block (ram,0x80039650) */
/* WARNING: Removing unreachable block (ram,0x80039648) */
/* WARNING: Removing unreachable block (ram,0x80039640) */
/* WARNING: Removing unreachable block (ram,0x80039638) */
/* WARNING: Removing unreachable block (ram,0x80039630) */
/* WARNING: Removing unreachable block (ram,0x80039628) */
/* WARNING: Removing unreachable block (ram,0x80039620) */
/* WARNING: Removing unreachable block (ram,0x80039618) */
/* WARNING: Removing unreachable block (ram,0x80039610) */
/* WARNING: Removing unreachable block (ram,0x80039608) */
/* WARNING: Removing unreachable block (ram,0x80039560) */
/* WARNING: Removing unreachable block (ram,0x800395f8) */
/* WARNING: Removing unreachable block (ram,0x80039564) */
/* WARNING: Removing unreachable block (ram,0x800395f4) */
/* WARNING: Removing unreachable block (ram,0x80039534) */
/* WARNING: Removing unreachable block (ram,0x80039528) */
/* WARNING: Removing unreachable block (ram,0x80039524) */
/* WARNING: Removing unreachable block (ram,0x80039520) */
/* WARNING: Removing unreachable block (ram,0x8003951c) */
/* WARNING: Removing unreachable block (ram,0x80039518) */
/* WARNING: Removing unreachable block (ram,0x80039514) */
/* WARNING: Removing unreachable block (ram,0x80039510) */
/* WARNING: Removing unreachable block (ram,0x8003950c) */
/* WARNING: Removing unreachable block (ram,0x80039508) */
/* WARNING: Removing unreachable block (ram,0x80039504) */
/* WARNING: Removing unreachable block (ram,0x80039500) */
/* WARNING: Removing unreachable block (ram,0x800394fc) */
/* WARNING: Removing unreachable block (ram,0x800394f8) */
/* WARNING: Removing unreachable block (ram,0x800394f4) */
/* WARNING: Removing unreachable block (ram,0x800394f0) */
/* WARNING: Removing unreachable block (ram,0x800394ec) */
/* WARNING: Removing unreachable block (ram,0x800394e8) */
/* WARNING: Removing unreachable block (ram,0x800394e4) */
/* WARNING: Removing unreachable block (ram,0x800394e0) */
/* WARNING: Removing unreachable block (ram,0x800394dc) */
/* WARNING: Removing unreachable block (ram,0x800394d0) */
/* WARNING: Removing unreachable block (ram,0x800394c8) */
/* WARNING: Removing unreachable block (ram,0x800394c0) */
/* WARNING: Removing unreachable block (ram,0x800394b8) */
/* WARNING: Removing unreachable block (ram,0x800394b0) */
/* WARNING: Removing unreachable block (ram,0x800394a8) */
/* WARNING: Removing unreachable block (ram,0x800394a0) */
/* WARNING: Removing unreachable block (ram,0x80039498) */
/* WARNING: Removing unreachable block (ram,0x80039490) */
/* WARNING: Removing unreachable block (ram,0x80039488) */
/* WARNING: Removing unreachable block (ram,0x80039480) */
/* WARNING: Removing unreachable block (ram,0x80039478) */
/* WARNING: Removing unreachable block (ram,0x80039470) */
/* WARNING: Removing unreachable block (ram,0x80039468) */
/* WARNING: Removing unreachable block (ram,0x80039460) */
/* WARNING: Removing unreachable block (ram,0x80039458) */
/* WARNING: Removing unreachable block (ram,0x80039450) */
/* WARNING: Removing unreachable block (ram,0x80039448) */

ushort * FUN_80039440(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                     int param_6,int param_7,ushort *param_8,ushort param_9)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  uint uVar37;
  short *psVar38;
  float *pfVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  dVar44 = (double)FLOAT_80571f10;
  fVar1 = *param_1;
  fVar19 = param_1[1];
  fVar2 = param_1[2];
  fVar20 = param_1[3];
  fVar3 = param_1[4];
  fVar21 = param_1[5];
  fVar4 = param_1[6];
  fVar22 = param_1[7];
  fVar5 = param_1[8];
  fVar23 = param_1[9];
  fVar6 = param_1[10];
  fVar24 = param_1[0xb];
  fVar7 = *param_2;
  fVar25 = param_2[1];
  fVar8 = param_2[2];
  fVar26 = param_2[3];
  fVar9 = param_2[4];
  fVar27 = param_2[5];
  fVar10 = param_2[6];
  fVar28 = param_2[7];
  fVar11 = param_2[8];
  fVar29 = param_2[9];
  fVar12 = param_2[10];
  fVar30 = param_2[0xb];
  fVar13 = *param_3;
  fVar31 = param_3[1];
  fVar14 = param_3[2];
  fVar32 = param_3[3];
  fVar15 = param_3[4];
  fVar33 = param_3[5];
  fVar16 = param_3[6];
  fVar34 = param_3[7];
  fVar17 = param_3[8];
  fVar35 = param_3[9];
  fVar18 = param_3[10];
  fVar36 = param_3[0xb];
  dVar43 = (double)((longlong)(double)*(char *)param_4 * 0x3ff0000000000000) * dVar44;
  dVar46 = (double)((longlong)(double)*(char *)((int)param_4 + 1) * 0x3ff0000000000000) * dVar44;
  dVar44 = (double)((longlong)(double)*(char *)((int)param_4 + 2) * 0x3ff0000000000000) * dVar44;
  dVar42 = (double)*param_5;
  for (uVar37 = (uint)param_9; uVar37 != 0; uVar37 = uVar37 - 1) {
    psVar38 = (short *)(param_6 + (uint)*param_8 * 6);
    pfVar39 = (float *)(param_7 + (uint)*param_8 * 0xc);
    dVar40 = (double)((longlong)(double)*psVar38 * 0x3ff0000000000000) * dVar42;
    dVar45 = (double)((longlong)(double)psVar38[1] * 0x3ff0000000000000) * dVar42;
    dVar41 = (double)((longlong)(double)psVar38[2] * 0x3ff0000000000000) * dVar42;
    *pfVar39 = (float)(((double)fVar14 * dVar41 + (double)fVar13 * dVar40 +
                       (double)fVar32 * 1.0 + (double)fVar31 * dVar45) * dVar44 +
                      ((double)fVar8 * dVar41 + (double)fVar7 * dVar40 +
                      (double)fVar26 * 1.0 + (double)fVar25 * dVar45) * dVar46 +
                      ((double)fVar2 * dVar41 + (double)fVar1 * dVar40 +
                      (double)fVar20 * 1.0 + (double)fVar19 * dVar45) * dVar43);
    pfVar39[1] = (float)(((double)fVar16 * dVar41 + (double)fVar15 * dVar40 +
                         (double)fVar34 * 1.0 + (double)fVar33 * dVar45) * dVar44 +
                        ((double)fVar10 * dVar41 + (double)fVar9 * dVar40 +
                        (double)fVar28 * 1.0 + (double)fVar27 * dVar45) * dVar46 +
                        ((double)fVar4 * dVar41 + (double)fVar3 * dVar40 +
                        (double)fVar22 * 1.0 + (double)fVar21 * dVar45) * dVar43);
    pfVar39[2] = (float)(((double)fVar18 * dVar41 + (double)fVar17 * dVar40 +
                         (double)fVar36 * 1.0 + (double)fVar35 * dVar45) * dVar44 +
                        ((double)fVar12 * dVar41 + (double)fVar11 * dVar40 +
                        (double)fVar30 * 1.0 + (double)fVar29 * dVar45) * dVar46 +
                        ((double)fVar6 * dVar41 + (double)fVar5 * dVar40 +
                        (double)fVar24 * 1.0 + (double)fVar23 * dVar45) * dVar43);
    param_8 = param_8 + 1;
  }
  return param_8;
}



// ===== 800396a0 FUN_800396a0 =====

/* WARNING: Removing unreachable block (ram,0x800398d8) */
/* WARNING: Removing unreachable block (ram,0x800398d0) */
/* WARNING: Removing unreachable block (ram,0x800398c8) */
/* WARNING: Removing unreachable block (ram,0x800398c0) */
/* WARNING: Removing unreachable block (ram,0x800398b8) */
/* WARNING: Removing unreachable block (ram,0x800398b0) */
/* WARNING: Removing unreachable block (ram,0x800398a8) */
/* WARNING: Removing unreachable block (ram,0x800398a0) */
/* WARNING: Removing unreachable block (ram,0x80039898) */
/* WARNING: Removing unreachable block (ram,0x80039890) */
/* WARNING: Removing unreachable block (ram,0x80039888) */
/* WARNING: Removing unreachable block (ram,0x80039880) */
/* WARNING: Removing unreachable block (ram,0x80039878) */
/* WARNING: Removing unreachable block (ram,0x80039870) */
/* WARNING: Removing unreachable block (ram,0x80039868) */
/* WARNING: Removing unreachable block (ram,0x80039860) */
/* WARNING: Removing unreachable block (ram,0x80039858) */
/* WARNING: Removing unreachable block (ram,0x80039850) */
/* WARNING: Removing unreachable block (ram,0x800397b0) */
/* WARNING: Removing unreachable block (ram,0x80039840) */
/* WARNING: Removing unreachable block (ram,0x8003983c) */
/* WARNING: Removing unreachable block (ram,0x800397b4) */
/* WARNING: Removing unreachable block (ram,0x80039784) */
/* WARNING: Removing unreachable block (ram,0x80039780) */
/* WARNING: Removing unreachable block (ram,0x8003977c) */
/* WARNING: Removing unreachable block (ram,0x80039778) */
/* WARNING: Removing unreachable block (ram,0x80039774) */
/* WARNING: Removing unreachable block (ram,0x80039770) */
/* WARNING: Removing unreachable block (ram,0x8003976c) */
/* WARNING: Removing unreachable block (ram,0x80039768) */
/* WARNING: Removing unreachable block (ram,0x80039764) */
/* WARNING: Removing unreachable block (ram,0x80039760) */
/* WARNING: Removing unreachable block (ram,0x8003975c) */
/* WARNING: Removing unreachable block (ram,0x80039758) */
/* WARNING: Removing unreachable block (ram,0x80039754) */
/* WARNING: Removing unreachable block (ram,0x80039750) */
/* WARNING: Removing unreachable block (ram,0x8003974c) */
/* WARNING: Removing unreachable block (ram,0x80039748) */
/* WARNING: Removing unreachable block (ram,0x80039744) */
/* WARNING: Removing unreachable block (ram,0x80039740) */
/* WARNING: Removing unreachable block (ram,0x8003973c) */
/* WARNING: Removing unreachable block (ram,0x80039738) */
/* WARNING: Removing unreachable block (ram,0x80039730) */
/* WARNING: Removing unreachable block (ram,0x80039728) */
/* WARNING: Removing unreachable block (ram,0x80039720) */
/* WARNING: Removing unreachable block (ram,0x80039718) */
/* WARNING: Removing unreachable block (ram,0x80039710) */
/* WARNING: Removing unreachable block (ram,0x80039708) */
/* WARNING: Removing unreachable block (ram,0x80039700) */
/* WARNING: Removing unreachable block (ram,0x800396f8) */
/* WARNING: Removing unreachable block (ram,0x800396f0) */
/* WARNING: Removing unreachable block (ram,0x800396e8) */
/* WARNING: Removing unreachable block (ram,0x800396e0) */
/* WARNING: Removing unreachable block (ram,0x800396d8) */
/* WARNING: Removing unreachable block (ram,0x800396d0) */
/* WARNING: Removing unreachable block (ram,0x800396c8) */
/* WARNING: Removing unreachable block (ram,0x800396c0) */
/* WARNING: Removing unreachable block (ram,0x800396b8) */
/* WARNING: Removing unreachable block (ram,0x800396b0) */
/* WARNING: Removing unreachable block (ram,0x800396a8) */

ushort * FUN_800396a0(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                     int param_6,ushort *param_7,int param_8)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  char *pcVar37;
  char *pcVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  
  dVar42 = (double)FLOAT_80571f10;
  fVar1 = *param_1;
  fVar19 = param_1[1];
  fVar2 = param_1[2];
  fVar20 = param_1[3];
  fVar3 = param_1[4];
  fVar21 = param_1[5];
  fVar4 = param_1[6];
  fVar22 = param_1[7];
  fVar5 = param_1[8];
  fVar23 = param_1[9];
  fVar6 = param_1[10];
  fVar24 = param_1[0xb];
  fVar7 = *param_2;
  fVar25 = param_2[1];
  fVar8 = param_2[2];
  fVar26 = param_2[3];
  fVar9 = param_2[4];
  fVar27 = param_2[5];
  fVar10 = param_2[6];
  fVar28 = param_2[7];
  fVar11 = param_2[8];
  fVar29 = param_2[9];
  fVar12 = param_2[10];
  fVar30 = param_2[0xb];
  fVar13 = *param_3;
  fVar31 = param_3[1];
  fVar14 = param_3[2];
  fVar32 = param_3[3];
  fVar15 = param_3[4];
  fVar33 = param_3[5];
  fVar16 = param_3[6];
  fVar34 = param_3[7];
  fVar17 = param_3[8];
  fVar35 = param_3[9];
  fVar18 = param_3[10];
  fVar36 = param_3[0xb];
  dVar41 = (double)((longlong)(double)*(char *)param_4 * 0x3ff0000000000000) * dVar42;
  dVar44 = (double)((longlong)(double)*(char *)((int)param_4 + 1) * 0x3ff0000000000000) * dVar42;
  dVar42 = (double)((longlong)(double)*(char *)((int)param_4 + 2) * 0x3ff0000000000000) * dVar42;
  if (0 < param_8) {
    do {
      pcVar37 = (char *)(param_5 + (uint)*param_7 * 3);
      pcVar38 = (char *)(param_6 + (uint)*param_7 * 3);
      dVar39 = (double)((longlong)(double)*pcVar37 * 0x3ff0000000000000);
      dVar43 = (double)((longlong)(double)pcVar37[1] * 0x3ff0000000000000);
      dVar40 = (double)((longlong)(double)pcVar37[2] * 0x3ff0000000000000);
      *pcVar38 = (char)((((double)fVar14 * dVar40 + (double)fVar13 * dVar39 +
                         (double)fVar32 * 1.0 + (double)fVar31 * dVar43) * dVar42 +
                        ((double)fVar8 * dVar40 + (double)fVar7 * dVar39 +
                        (double)fVar26 * 1.0 + (double)fVar25 * dVar43) * dVar44 +
                        ((double)fVar2 * dVar40 + (double)fVar1 * dVar39 +
                        (double)fVar20 * 1.0 + (double)fVar19 * dVar43) * dVar41) * 1.0);
      pcVar38[1] = (char)((((double)fVar16 * dVar40 + (double)fVar15 * dVar39 +
                           (double)fVar34 * 1.0 + (double)fVar33 * dVar43) * dVar42 +
                          ((double)fVar10 * dVar40 + (double)fVar9 * dVar39 +
                          (double)fVar28 * 1.0 + (double)fVar27 * dVar43) * dVar44 +
                          ((double)fVar4 * dVar40 + (double)fVar3 * dVar39 +
                          (double)fVar22 * 1.0 + (double)fVar21 * dVar43) * dVar41) * 1.0);
      pcVar38[2] = (char)((((double)fVar18 * dVar40 + (double)fVar17 * dVar39 +
                           (double)fVar36 * 1.0 + (double)fVar35 * dVar43) * dVar42 +
                          ((double)fVar12 * dVar40 + (double)fVar11 * dVar39 +
                          (double)fVar30 * 1.0 + (double)fVar29 * dVar43) * dVar44 +
                          ((double)fVar6 * dVar40 + (double)fVar5 * dVar39 +
                          (double)fVar24 * 1.0 + (double)fVar23 * dVar43) * dVar41) * 1.0);
      param_7 = param_7 + 1;
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return param_7;
}



// ===== 800398e8 FUN_800398e8 =====

/* WARNING: Removing unreachable block (ram,0x80039b80) */
/* WARNING: Removing unreachable block (ram,0x80039b78) */
/* WARNING: Removing unreachable block (ram,0x80039b70) */
/* WARNING: Removing unreachable block (ram,0x80039b68) */
/* WARNING: Removing unreachable block (ram,0x80039b60) */
/* WARNING: Removing unreachable block (ram,0x80039b58) */
/* WARNING: Removing unreachable block (ram,0x80039b50) */
/* WARNING: Removing unreachable block (ram,0x80039b48) */
/* WARNING: Removing unreachable block (ram,0x80039b40) */
/* WARNING: Removing unreachable block (ram,0x80039b38) */
/* WARNING: Removing unreachable block (ram,0x80039b30) */
/* WARNING: Removing unreachable block (ram,0x80039b28) */
/* WARNING: Removing unreachable block (ram,0x80039b20) */
/* WARNING: Removing unreachable block (ram,0x80039b18) */
/* WARNING: Removing unreachable block (ram,0x80039b10) */
/* WARNING: Removing unreachable block (ram,0x80039b08) */
/* WARNING: Removing unreachable block (ram,0x80039b00) */
/* WARNING: Removing unreachable block (ram,0x80039af8) */
/* WARNING: Removing unreachable block (ram,0x80039aa4) */
/* WARNING: Removing unreachable block (ram,0x80039ac8) */
/* WARNING: Removing unreachable block (ram,0x80039ab4) */
/* WARNING: Removing unreachable block (ram,0x80039a0c) */
/* WARNING: Removing unreachable block (ram,0x80039ae4) */
/* WARNING: Removing unreachable block (ram,0x80039aa0) */
/* WARNING: Removing unreachable block (ram,0x80039ae8) */
/* WARNING: Removing unreachable block (ram,0x80039acc) */
/* WARNING: Removing unreachable block (ram,0x80039ab8) */
/* WARNING: Removing unreachable block (ram,0x80039a10) */
/* WARNING: Removing unreachable block (ram,0x800399e0) */
/* WARNING: Removing unreachable block (ram,0x800399d4) */
/* WARNING: Removing unreachable block (ram,0x800399d0) */
/* WARNING: Removing unreachable block (ram,0x800399cc) */
/* WARNING: Removing unreachable block (ram,0x800399c8) */
/* WARNING: Removing unreachable block (ram,0x800399c4) */
/* WARNING: Removing unreachable block (ram,0x800399c0) */
/* WARNING: Removing unreachable block (ram,0x800399bc) */
/* WARNING: Removing unreachable block (ram,0x800399b8) */
/* WARNING: Removing unreachable block (ram,0x800399b4) */
/* WARNING: Removing unreachable block (ram,0x800399b0) */
/* WARNING: Removing unreachable block (ram,0x800399ac) */
/* WARNING: Removing unreachable block (ram,0x800399a8) */
/* WARNING: Removing unreachable block (ram,0x800399a4) */
/* WARNING: Removing unreachable block (ram,0x800399a0) */
/* WARNING: Removing unreachable block (ram,0x8003999c) */
/* WARNING: Removing unreachable block (ram,0x80039998) */
/* WARNING: Removing unreachable block (ram,0x80039994) */
/* WARNING: Removing unreachable block (ram,0x80039990) */
/* WARNING: Removing unreachable block (ram,0x8003998c) */
/* WARNING: Removing unreachable block (ram,0x80039988) */
/* WARNING: Removing unreachable block (ram,0x80039978) */
/* WARNING: Removing unreachable block (ram,0x80039970) */
/* WARNING: Removing unreachable block (ram,0x80039968) */
/* WARNING: Removing unreachable block (ram,0x80039960) */
/* WARNING: Removing unreachable block (ram,0x80039958) */
/* WARNING: Removing unreachable block (ram,0x80039950) */
/* WARNING: Removing unreachable block (ram,0x80039948) */
/* WARNING: Removing unreachable block (ram,0x80039940) */
/* WARNING: Removing unreachable block (ram,0x80039938) */
/* WARNING: Removing unreachable block (ram,0x80039930) */
/* WARNING: Removing unreachable block (ram,0x80039928) */
/* WARNING: Removing unreachable block (ram,0x80039920) */
/* WARNING: Removing unreachable block (ram,0x80039918) */
/* WARNING: Removing unreachable block (ram,0x80039910) */
/* WARNING: Removing unreachable block (ram,0x80039908) */
/* WARNING: Removing unreachable block (ram,0x80039900) */
/* WARNING: Removing unreachable block (ram,0x800398f8) */
/* WARNING: Removing unreachable block (ram,0x800398f0) */

ushort * FUN_800398e8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                     float *param_6,int param_7,int param_8,ushort *param_9,ushort param_10)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  short *psVar46;
  float *pfVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  
  dVar53 = (double)FLOAT_80571f10;
  fVar1 = *param_1;
  fVar23 = param_1[1];
  fVar2 = param_1[2];
  fVar24 = param_1[3];
  fVar3 = param_1[4];
  fVar25 = param_1[5];
  fVar4 = param_1[6];
  fVar26 = param_1[7];
  fVar5 = param_1[8];
  fVar27 = param_1[9];
  fVar6 = param_1[10];
  fVar28 = param_1[0xb];
  fVar7 = *param_2;
  fVar29 = param_2[1];
  fVar8 = param_2[2];
  fVar30 = param_2[3];
  fVar9 = param_2[4];
  fVar31 = param_2[5];
  fVar10 = param_2[6];
  fVar32 = param_2[7];
  fVar11 = param_2[8];
  fVar33 = param_2[9];
  fVar12 = param_2[10];
  fVar34 = param_2[0xb];
  fVar13 = *param_3;
  fVar35 = param_3[1];
  fVar14 = param_3[2];
  fVar36 = param_3[3];
  fVar15 = param_3[4];
  fVar37 = param_3[5];
  fVar16 = param_3[6];
  fVar38 = param_3[7];
  fVar17 = param_3[8];
  fVar39 = param_3[9];
  fVar18 = param_3[10];
  fVar40 = param_3[0xb];
  dVar51 = (double)((longlong)(double)*(char *)param_5 * 0x3ff0000000000000) * dVar53;
  dVar55 = (double)((longlong)(double)*(char *)((int)param_5 + 1) * 0x3ff0000000000000) * dVar53;
  dVar52 = (double)((longlong)(double)*(char *)((int)param_5 + 2) * 0x3ff0000000000000) * dVar53;
  dVar53 = (double)((longlong)(double)*(char *)((int)param_5 + 3) * 0x3ff0000000000000) * dVar53;
  dVar50 = (double)*param_6;
  for (uVar45 = (uint)param_10; uVar45 != 0; uVar45 = uVar45 - 1) {
    psVar46 = (short *)(param_7 + (uint)*param_9 * 6);
    pfVar47 = (float *)(param_8 + (uint)*param_9 * 0xc);
    dVar48 = (double)((longlong)(double)*psVar46 * 0x3ff0000000000000) * dVar50;
    dVar54 = (double)((longlong)(double)psVar46[1] * 0x3ff0000000000000) * dVar50;
    dVar49 = (double)((longlong)(double)psVar46[2] * 0x3ff0000000000000) * dVar50;
    fVar19 = param_4[4];
    fVar41 = param_4[5];
    fVar20 = param_4[6];
    fVar42 = param_4[7];
    fVar21 = param_4[8];
    fVar43 = param_4[9];
    fVar22 = param_4[10];
    fVar44 = param_4[0xb];
    *pfVar47 = (float)(((double)param_4[2] * dVar49 + (double)*param_4 * dVar48 +
                       (double)param_4[3] * 1.0 + (double)param_4[1] * dVar54) * dVar53 +
                      ((double)fVar14 * dVar49 + (double)fVar13 * dVar48 +
                      (double)fVar36 * 1.0 + (double)fVar35 * dVar54) * dVar52 +
                      ((double)fVar8 * dVar49 + (double)fVar7 * dVar48 +
                      (double)fVar30 * 1.0 + (double)fVar29 * dVar54) * dVar55 +
                      ((double)fVar2 * dVar49 + (double)fVar1 * dVar48 +
                      (double)fVar24 * 1.0 + (double)fVar23 * dVar54) * dVar51);
    pfVar47[1] = (float)(((double)fVar20 * dVar49 + (double)fVar19 * dVar48 +
                         (double)fVar42 * 1.0 + (double)fVar41 * dVar54) * dVar53 +
                        ((double)fVar16 * dVar49 + (double)fVar15 * dVar48 +
                        (double)fVar38 * 1.0 + (double)fVar37 * dVar54) * dVar52 +
                        ((double)fVar10 * dVar49 + (double)fVar9 * dVar48 +
                        (double)fVar32 * 1.0 + (double)fVar31 * dVar54) * dVar55 +
                        ((double)fVar4 * dVar49 + (double)fVar3 * dVar48 +
                        (double)fVar26 * 1.0 + (double)fVar25 * dVar54) * dVar51);
    pfVar47[2] = (float)(((double)fVar22 * dVar49 + (double)fVar21 * dVar48 +
                         (double)fVar44 * 1.0 + (double)fVar43 * dVar54) * dVar53 +
                        ((double)fVar18 * dVar49 + (double)fVar17 * dVar48 +
                        (double)fVar40 * 1.0 + (double)fVar39 * dVar54) * dVar52 +
                        ((double)fVar12 * dVar49 + (double)fVar11 * dVar48 +
                        (double)fVar34 * 1.0 + (double)fVar33 * dVar54) * dVar55 +
                        ((double)fVar6 * dVar49 + (double)fVar5 * dVar48 +
                        (double)fVar28 * 1.0 + (double)fVar27 * dVar54) * dVar51);
    param_9 = param_9 + 1;
  }
  return param_9;
}



// ===== 80039b90 FUN_80039b90 =====

/* WARNING: Removing unreachable block (ram,0x80039e10) */
/* WARNING: Removing unreachable block (ram,0x80039e08) */
/* WARNING: Removing unreachable block (ram,0x80039e00) */
/* WARNING: Removing unreachable block (ram,0x80039df8) */
/* WARNING: Removing unreachable block (ram,0x80039df0) */
/* WARNING: Removing unreachable block (ram,0x80039de8) */
/* WARNING: Removing unreachable block (ram,0x80039de0) */
/* WARNING: Removing unreachable block (ram,0x80039dd8) */
/* WARNING: Removing unreachable block (ram,0x80039dd0) */
/* WARNING: Removing unreachable block (ram,0x80039dc8) */
/* WARNING: Removing unreachable block (ram,0x80039dc0) */
/* WARNING: Removing unreachable block (ram,0x80039db8) */
/* WARNING: Removing unreachable block (ram,0x80039db0) */
/* WARNING: Removing unreachable block (ram,0x80039da8) */
/* WARNING: Removing unreachable block (ram,0x80039da0) */
/* WARNING: Removing unreachable block (ram,0x80039d98) */
/* WARNING: Removing unreachable block (ram,0x80039d90) */
/* WARNING: Removing unreachable block (ram,0x80039d88) */
/* WARNING: Removing unreachable block (ram,0x80039d58) */
/* WARNING: Removing unreachable block (ram,0x80039d5c) */
/* WARNING: Removing unreachable block (ram,0x80039d34) */
/* WARNING: Removing unreachable block (ram,0x80039d78) */
/* WARNING: Removing unreachable block (ram,0x80039d44) */
/* WARNING: Removing unreachable block (ram,0x80039d30) */
/* WARNING: Removing unreachable block (ram,0x80039d74) */
/* WARNING: Removing unreachable block (ram,0x80039d48) */
/* WARNING: Removing unreachable block (ram,0x80039ca8) */
/* WARNING: Removing unreachable block (ram,0x80039ca4) */
/* WARNING: Removing unreachable block (ram,0x80039c78) */
/* WARNING: Removing unreachable block (ram,0x80039c74) */
/* WARNING: Removing unreachable block (ram,0x80039c70) */
/* WARNING: Removing unreachable block (ram,0x80039c6c) */
/* WARNING: Removing unreachable block (ram,0x80039c68) */
/* WARNING: Removing unreachable block (ram,0x80039c64) */
/* WARNING: Removing unreachable block (ram,0x80039c60) */
/* WARNING: Removing unreachable block (ram,0x80039c5c) */
/* WARNING: Removing unreachable block (ram,0x80039c58) */
/* WARNING: Removing unreachable block (ram,0x80039c54) */
/* WARNING: Removing unreachable block (ram,0x80039c50) */
/* WARNING: Removing unreachable block (ram,0x80039c4c) */
/* WARNING: Removing unreachable block (ram,0x80039c48) */
/* WARNING: Removing unreachable block (ram,0x80039c44) */
/* WARNING: Removing unreachable block (ram,0x80039c40) */
/* WARNING: Removing unreachable block (ram,0x80039c3c) */
/* WARNING: Removing unreachable block (ram,0x80039c38) */
/* WARNING: Removing unreachable block (ram,0x80039c34) */
/* WARNING: Removing unreachable block (ram,0x80039c30) */
/* WARNING: Removing unreachable block (ram,0x80039c2c) */
/* WARNING: Removing unreachable block (ram,0x80039c20) */
/* WARNING: Removing unreachable block (ram,0x80039c18) */
/* WARNING: Removing unreachable block (ram,0x80039c10) */
/* WARNING: Removing unreachable block (ram,0x80039c08) */
/* WARNING: Removing unreachable block (ram,0x80039c00) */
/* WARNING: Removing unreachable block (ram,0x80039bf8) */
/* WARNING: Removing unreachable block (ram,0x80039bf0) */
/* WARNING: Removing unreachable block (ram,0x80039be8) */
/* WARNING: Removing unreachable block (ram,0x80039be0) */
/* WARNING: Removing unreachable block (ram,0x80039bd8) */
/* WARNING: Removing unreachable block (ram,0x80039bd0) */
/* WARNING: Removing unreachable block (ram,0x80039bc8) */
/* WARNING: Removing unreachable block (ram,0x80039bc0) */
/* WARNING: Removing unreachable block (ram,0x80039bb8) */
/* WARNING: Removing unreachable block (ram,0x80039bb0) */
/* WARNING: Removing unreachable block (ram,0x80039ba8) */
/* WARNING: Removing unreachable block (ram,0x80039ba0) */
/* WARNING: Removing unreachable block (ram,0x80039b98) */

ushort * FUN_80039b90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                     int param_6,int param_7,ushort *param_8,ushort param_9)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  char *pcVar46;
  char *pcVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  
  dVar52 = (double)FLOAT_80571f10;
  fVar1 = *param_1;
  fVar23 = param_1[1];
  fVar2 = param_1[2];
  fVar24 = param_1[3];
  fVar3 = param_1[4];
  fVar25 = param_1[5];
  fVar4 = param_1[6];
  fVar26 = param_1[7];
  fVar5 = param_1[8];
  fVar27 = param_1[9];
  fVar6 = param_1[10];
  fVar28 = param_1[0xb];
  fVar7 = *param_2;
  fVar29 = param_2[1];
  fVar8 = param_2[2];
  fVar30 = param_2[3];
  fVar9 = param_2[4];
  fVar31 = param_2[5];
  fVar10 = param_2[6];
  fVar32 = param_2[7];
  fVar11 = param_2[8];
  fVar33 = param_2[9];
  fVar12 = param_2[10];
  fVar34 = param_2[0xb];
  fVar13 = *param_3;
  fVar35 = param_3[1];
  fVar14 = param_3[2];
  fVar36 = param_3[3];
  fVar15 = param_3[4];
  fVar37 = param_3[5];
  fVar16 = param_3[6];
  fVar38 = param_3[7];
  fVar17 = param_3[8];
  fVar39 = param_3[9];
  fVar18 = param_3[10];
  fVar40 = param_3[0xb];
  dVar50 = (double)((longlong)(double)*(char *)param_5 * 0x3ff0000000000000) * dVar52;
  dVar54 = (double)((longlong)(double)*(char *)((int)param_5 + 1) * 0x3ff0000000000000) * dVar52;
  dVar51 = (double)((longlong)(double)*(char *)((int)param_5 + 2) * 0x3ff0000000000000) * dVar52;
  dVar52 = (double)((longlong)(double)*(char *)((int)param_5 + 3) * 0x3ff0000000000000) * dVar52;
  for (uVar45 = (uint)param_9; uVar45 != 0; uVar45 = uVar45 - 1) {
    pcVar46 = (char *)(param_6 + (uint)*param_8 * 3);
    pcVar47 = (char *)(param_7 + (uint)*param_8 * 3);
    dVar48 = (double)((longlong)(double)*pcVar46 * 0x3ff0000000000000);
    dVar53 = (double)((longlong)(double)pcVar46[1] * 0x3ff0000000000000);
    dVar49 = (double)((longlong)(double)pcVar46[2] * 0x3ff0000000000000);
    fVar19 = param_4[4];
    fVar41 = param_4[5];
    fVar20 = param_4[6];
    fVar42 = param_4[7];
    fVar21 = param_4[8];
    fVar43 = param_4[9];
    fVar22 = param_4[10];
    fVar44 = param_4[0xb];
    *pcVar47 = (char)((((double)param_4[2] * dVar49 + (double)*param_4 * dVar48 +
                       (double)param_4[3] * 1.0 + (double)param_4[1] * dVar53) * dVar52 +
                      ((double)fVar14 * dVar49 + (double)fVar13 * dVar48 +
                      (double)fVar36 * 1.0 + (double)fVar35 * dVar53) * dVar51 +
                      ((double)fVar8 * dVar49 + (double)fVar7 * dVar48 +
                      (double)fVar30 * 1.0 + (double)fVar29 * dVar53) * dVar54 +
                      ((double)fVar2 * dVar49 + (double)fVar1 * dVar48 +
                      (double)fVar24 * 1.0 + (double)fVar23 * dVar53) * dVar50) * 1.0);
    pcVar47[1] = (char)((((double)fVar20 * dVar49 + (double)fVar19 * dVar48 +
                         (double)fVar42 * 1.0 + (double)fVar41 * dVar53) * dVar52 +
                        ((double)fVar16 * dVar49 + (double)fVar15 * dVar48 +
                        (double)fVar38 * 1.0 + (double)fVar37 * dVar53) * dVar51 +
                        ((double)fVar10 * dVar49 + (double)fVar9 * dVar48 +
                        (double)fVar32 * 1.0 + (double)fVar31 * dVar53) * dVar54 +
                        ((double)fVar4 * dVar49 + (double)fVar3 * dVar48 +
                        (double)fVar26 * 1.0 + (double)fVar25 * dVar53) * dVar50) * 1.0);
    pcVar47[2] = (char)((((double)fVar22 * dVar49 + (double)fVar21 * dVar48 +
                         (double)fVar44 * 1.0 + (double)fVar43 * dVar53) * dVar52 +
                        ((double)fVar18 * dVar49 + (double)fVar17 * dVar48 +
                        (double)fVar40 * 1.0 + (double)fVar39 * dVar53) * dVar51 +
                        ((double)fVar12 * dVar49 + (double)fVar11 * dVar48 +
                        (double)fVar34 * 1.0 + (double)fVar33 * dVar53) * dVar54 +
                        ((double)fVar6 * dVar49 + (double)fVar5 * dVar48 +
                        (double)fVar28 * 1.0 + (double)fVar27 * dVar53) * dVar50) * 1.0);
    param_8 = param_8 + 1;
  }
  return param_8;
}



// ===== 80039e20 FUN_80039e20 =====

void FUN_80039e20(int param_1,uint param_2,int param_3)

{
  FUN_80227768(param_2,param_3);
  FUN_8024f27c(9,*(uint *)(param_1 + 8) >> 0x1c);
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024fef4(9,param_2,0xc);
  return;
}



// ===== 80039e98 FUN_80039e98 =====

void FUN_80039e98(int param_1,uint param_2,int param_3)

{
  FUN_80227768(param_2,param_3);
  FUN_8024f27c(10,*(uint *)(param_1 + 8) >> 0x1c);
  FUN_8024f8a4(0,10,0,1,6);
  FUN_8024fef4(10,param_2,3);
  return;
}



// ===== 80039f10 FUN_80039f10 =====

void FUN_80039f10(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  float local_50 [2];
  undefined4 local_48;
  uint uStack_44;
  
  uVar13 = FUN_802559ec();
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  iVar7 = (int)uVar13;
  iVar12 = *(int *)(iVar3 + 0x3c) * 0xc;
  iVar11 = *(int *)(iVar3 + 0x38);
  iVar10 = *(int *)(iVar3 + 0x48);
  iVar2 = *(int *)(iVar3 + 0x4c) * 3;
  uVar4 = FUN_8004ca24(iVar12);
  uVar5 = FUN_8004ca24(iVar2);
  if ((uVar4 != 0) && (uVar5 != 0)) {
    local_48 = 0x43300000;
    uStack_44 = 1 << (*(uint *)(iVar3 + 0x40) >> 0x18 & 0xf) ^ 0x80000000;
    local_50[0] = FLOAT_80571f14 / (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80571f18)
    ;
    puVar9 = *(ushort **)(iVar3 + 0x28);
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(iVar3 + 0x26); iVar8 = iVar8 + 1) {
      cVar1 = *(char *)((int)puVar9 + 3);
      puVar6 = puVar9 + 8;
      if (cVar1 == '\x03') {
        puVar6 = FUN_80039440((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                              (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,puVar9[6]);
        FUN_800396a0((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)(puVar9 + 3) * 0x30),(float *)(puVar9 + 4),
                     iVar10,uVar5,puVar6,(uint)puVar9[7]);
      }
      else if (cVar1 < '\x03') {
        if (cVar1 == '\x01') {
          puVar6 = FUN_80038ec8((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),local_50,
                                iVar11,uVar4,puVar6,(uint)puVar9[6]);
          FUN_80039020((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),iVar10,uVar5,puVar6,
                       (uint)puVar9[7]);
        }
        else if ('\0' < cVar1) {
          puVar6 = FUN_80039104((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                                (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                                (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,(uint)puVar9[6]);
          FUN_800392b4((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                       (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                       (float *)(puVar9 + 4),iVar10,uVar5,puVar6,(uint)puVar9[7]);
        }
      }
      else if (cVar1 < '\x05') {
        puVar6 = FUN_800398e8((float *)(iVar7 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                              (float *)(iVar7 + (uint)*(byte *)((int)puVar9 + 7) * 0x30),
                              (float *)(puVar9 + 4),local_50,iVar11,uVar4,puVar6,puVar9[6]);
        FUN_80039b90((float *)(param_3 + (uint)*(byte *)(puVar9 + 2) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 5) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)(puVar9 + 3) * 0x30),
                     (float *)(param_3 + (uint)*(byte *)((int)puVar9 + 7) * 0x30),
                     (float *)(puVar9 + 4),iVar10,uVar5,puVar6,puVar9[7]);
      }
      puVar9 = puVar9 + (uint)*puVar9 * 2;
    }
    FUN_80039e20(iVar3 + 0x38,uVar4,iVar12);
    FUN_80039e98(iVar3 + 0x48,uVar5,iVar2);
  }
  FUN_80255a38();
  return;
}



// ===== 8003a22c FUN_8003a22c =====

void FUN_8003a22c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_8024f870();
    iVar1 = param_1;
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0x19); iVar5 = iVar5 + 1) {
      uVar3 = *(uint *)(iVar1 + 0x40);
      uVar7 = uVar3 & 0xff;
      FUN_8024f27c(uVar7,uVar3 >> 0x1c);
      FUN_8024f8a4(0,uVar7,uVar3 >> 0x14 & 0xf,uVar3 >> 0x10 & 0xf,uVar3 >> 0x18 & 0xf);
      FUN_8024fef4(uVar7,*(uint *)(iVar1 + 0x38),uVar3 >> 8 & 0xff);
      iVar1 = iVar1 + 0x10;
    }
    FUN_8024f27c(0,1);
    iVar1 = *(int *)(param_1 + 0x2c);
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
      FUN_80040358((int)*(short *)(iVar1 + 2),(uint)*(ushort *)(param_1 + 0x1a));
      iVar2 = 0;
      iVar6 = 0;
      do {
        uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 4) + iVar2);
        if (uVar3 < 0xfe) {
          iVar4 = uVar3 * 0x30;
          FUN_802544a0((float *)(param_2 + iVar4),iVar6);
          FUN_802544f0((float *)(param_3 + iVar4),iVar6);
        }
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 3;
      } while (iVar2 < 10);
      FUN_80254170(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      iVar1 = iVar1 + 0x10;
    }
  }
  else {
    FUN_8024f870();
    iVar1 = FUN_80039f10(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar5 = param_1 + 0x20;
      for (iVar1 = 2; iVar1 < (int)(uint)*(byte *)(param_1 + 0x19); iVar1 = iVar1 + 1) {
        uVar3 = *(uint *)(iVar5 + 0x40);
        uVar7 = uVar3 & 0xff;
        FUN_8024f27c(uVar7,uVar3 >> 0x1c);
        FUN_8024f8a4(0,uVar7,uVar3 >> 0x14 & 0xf,uVar3 >> 0x10 & 0xf,uVar3 >> 0x18 & 0xf);
        FUN_8024fef4(uVar7,*(uint *)(iVar5 + 0x38),uVar3 >> 8 & 0xff);
        iVar5 = iVar5 + 0x10;
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
        FUN_80040358((int)*(short *)(iVar1 + 2),(uint)*(ushort *)(param_1 + 0x1a));
        FUN_80254170(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
        iVar1 = iVar1 + 0x10;
      }
    }
  }
  return;
}



// ===== 8003a404 FUN_8003a404 =====

void FUN_8003a404(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_8024f870();
  iVar3 = param_1;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0x19); iVar1 = iVar1 + 1) {
    uVar2 = *(uint *)(iVar3 + 0x40);
    uVar4 = uVar2 & 0xff;
    FUN_8024f27c(uVar4,uVar2 >> 0x1c);
    FUN_8024f8a4(0,uVar4,uVar2 >> 0x14 & 0xf,uVar2 >> 0x10 & 0xf,uVar2 >> 0x18 & 0xf);
    FUN_8024fef4(uVar4,*(uint *)(iVar3 + 0x38),uVar2 >> 8 & 0xff);
    iVar3 = iVar3 + 0x10;
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar1 = iVar1 + 1) {
    FUN_80040358((int)*(short *)(iVar3 + 2),(uint)*(ushort *)(param_1 + 0x1a));
    FUN_80254170(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    iVar3 = iVar3 + 0x10;
  }
  return;
}



// ===== 8003a4c4 FUN_8003a4c4 =====

uint FUN_8003a4c4(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = ((uint)param_1[1] >> 8 & 0xff) * *param_1;
    uVar1 = FUN_8004ca24(iVar2);
    FUN_80004338(uVar1,param_1[2],iVar2);
  }
  return uVar1;
}



// ===== 8003a530 FUN_8003a530 =====

/* WARNING: Removing unreachable block (ram,0x8003a544) */
/* WARNING: Removing unreachable block (ram,0x8003a540) */

void FUN_8003a530(undefined8 param_1,double param_2,float *param_3,undefined4 param_4,int param_5)

{
  double in_ps2_1;
  
  if (param_5 < 1) {
    return;
  }
  do {
    param_2 = param_2 - param_2;
    in_ps2_1 = in_ps2_1 - in_ps2_1;
    *param_3 = (float)param_2;
    param_3[1] = (float)in_ps2_1;
    param_3[2] = (float)param_2;
    param_3 = param_3 + 3;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}



// ===== 8003a554 FUN_8003a554 =====

float * FUN_8003a554(undefined8 param_1,double param_2,int *param_3)

{
  float *pfVar1;
  
  if (param_3 == (int *)0x0) {
    pfVar1 = (float *)0x0;
  }
  else {
    pfVar1 = (float *)FUN_8004ca24(*param_3 * 0xc);
    FUN_8003a530(param_1,param_2,pfVar1,param_3[2],*param_3);
  }
  return pfVar1;
}



// ===== 8003a5b4 FUN_8003a5b4 =====

/* WARNING: Removing unreachable block (ram,0x8003a5d8) */
/* WARNING: Removing unreachable block (ram,0x8003a5dc) */
/* WARNING: Removing unreachable block (ram,0x8003a5d4) */
/* WARNING: Removing unreachable block (ram,0x8003a5f8) */
/* WARNING: Removing unreachable block (ram,0x8003a5e0) */
/* WARNING: Removing unreachable block (ram,0x8003a5d0) */
/* WARNING: Removing unreachable block (ram,0x8003a5f4) */
/* WARNING: Removing unreachable block (ram,0x8003a5cc) */

void FUN_8003a5b4(double param_1,float *param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  
  iVar5 = *param_3;
  psVar6 = (short *)param_3[2];
  psVar7 = *(short **)(param_4 + 8);
  if (iVar5 < 1) {
    return;
  }
  do {
    sVar3 = psVar6[1];
    sVar1 = psVar6[2];
    sVar4 = psVar7[1];
    sVar2 = psVar7[2];
    *(short *)param_2 =
         (short)((((double)((longlong)(double)*psVar7 * 0x3ff0000000000000) -
                  (double)((longlong)(double)*psVar6 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000)) * 1.0);
    *(short *)((int)param_2 + 2) =
         (short)((((double)((longlong)(double)sVar4 * 0x3ff0000000000000) -
                  (double)((longlong)(double)sVar3 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)((int)param_2 + 2) * 0x3ff0000000000000)) *
                1.0);
    *(short *)(param_2 + 1) =
         (short)((((double)((longlong)(double)sVar2 * 0x3ff0000000000000) -
                  (double)((longlong)(double)sVar1 * 0x3ff0000000000000)) * param_1 +
                 (double)((longlong)(double)*(short *)(param_2 + 1) * 0x3ff0000000000000)) * 1.0);
    psVar6 = psVar6 + 3;
    psVar7 = psVar7 + 3;
    param_2 = (float *)((int)param_2 + 6);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// ===== 8003a610 FUN_8003a610 =====

/* WARNING: Removing unreachable block (ram,0x8003a640) */
/* WARNING: Removing unreachable block (ram,0x8003a638) */
/* WARNING: Removing unreachable block (ram,0x8003a634) */
/* WARNING: Removing unreachable block (ram,0x8003a660) */
/* WARNING: Removing unreachable block (ram,0x8003a65c) */
/* WARNING: Removing unreachable block (ram,0x8003a63c) */
/* WARNING: Removing unreachable block (ram,0x8003a630) */
/* WARNING: Removing unreachable block (ram,0x8003a62c) */

void FUN_8003a610(double param_1,double param_2,float *param_3,int *param_4,int param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = *param_4;
  pcVar6 = (char *)param_4[2];
  pcVar7 = *(char **)(param_5 + 8);
  if (iVar5 < 1) {
    return;
  }
  do {
    cVar3 = pcVar6[1];
    cVar1 = pcVar6[2];
    cVar4 = pcVar7[1];
    cVar2 = pcVar7[2];
    *param_3 = (float)(((double)((longlong)(double)*pcVar7 * 0x3ff0000000000000) * param_1 +
                       (double)((longlong)(double)*pcVar6 * 0x3ff0000000000000) * param_2) * param_1
                      + (double)*param_3);
    param_3[1] = (float)(((double)((longlong)(double)cVar4 * 0x3ff0000000000000) * param_1 +
                         (double)((longlong)(double)cVar3 * 0x3ff0000000000000) * param_2) * param_1
                        + (double)param_3[1]);
    param_3[2] = (float)(((double)((longlong)(double)cVar2 * 0x3ff0000000000000) * param_1 +
                         (double)((longlong)(double)cVar1 * 0x3ff0000000000000) * param_2) * param_1
                        + (double)param_3[2]);
    pcVar6 = pcVar6 + 3;
    pcVar7 = pcVar7 + 3;
    param_3 = param_3 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// ===== 8003a678 FUN_8003a678 =====

/* WARNING: Removing unreachable block (ram,0x8003a8a0) */
/* WARNING: Removing unreachable block (ram,0x8003a898) */
/* WARNING: Removing unreachable block (ram,0x8003a890) */
/* WARNING: Removing unreachable block (ram,0x8003a698) */
/* WARNING: Removing unreachable block (ram,0x8003a690) */
/* WARNING: Removing unreachable block (ram,0x8003a688) */

void FUN_8003a678(undefined8 param_1,double param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar3 = FUN_802559fc();
  uVar12 = extraout_f1;
  pfVar4 = (float *)FUN_800a7f50(iVar3);
  iVar10 = *(int *)(iVar3 + 0x20);
  pfVar5 = (float *)FUN_8003a4c4(*(int **)(iVar10 + 0x28));
  pfVar6 = FUN_8003a554(uVar12,param_2,*(int **)(iVar10 + 0x2c));
  dVar16 = (double)FLOAT_80571f14;
  dVar15 = (double)FLOAT_80571f20;
  bVar1 = false;
  iVar11 = 0;
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(iVar3 + 0x16); iVar9 = iVar9 + 1) {
    dVar13 = (double)(float)(dVar15 * (double)*pfVar4);
    if (dVar15 < (double)(float)ABS(dVar13)) {
      uVar2 = (uint)*(short *)(*(int *)(iVar10 + 0x5c) + iVar11);
      iVar7 = *(int *)(*(int *)(iVar3 + 0x1c) + 0x20);
      if (((int)uVar2 < 0) || (*(uint *)(iVar7 + 0x10) <= uVar2)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x1c) * uVar2;
      }
      if (iVar7 != 0) {
        dVar14 = (double)(float)ABS(dVar13);
        FUN_8003a5b4(dVar13,pfVar5,*(int **)(iVar10 + 0x28),*(int *)(iVar7 + 0x28));
        FUN_8003a610(dVar14,(double)(float)(dVar16 - dVar14),pfVar6,*(int **)(iVar10 + 0x2c),
                     *(int *)(iVar7 + 0x2c));
        bVar1 = true;
      }
    }
    pfVar4 = pfVar4 + 1;
    iVar11 = iVar11 + 4;
  }
  if (pfVar5 != (float *)0x0) {
    uVar2 = (*(int **)(iVar10 + 0x28))[1];
    uVar8 = uVar2 >> 8 & 0xff;
    uVar2 = uVar2 >> 0x18 & 0xf;
    if (bVar1) {
      FUN_80227768((uint)pfVar5,**(int **)(iVar10 + 0x28) * 6);
      FUN_8024f8a4(0,9,1,3,uVar2);
      FUN_8024fef4(9,(uint)pfVar5,uVar8);
    }
    else {
      FUN_8024f8a4(0,9,1,3,uVar2);
      FUN_8024fef4(9,*(uint *)(*(int *)(iVar10 + 0x28) + 8),uVar8);
    }
  }
  if (pfVar6 != (float *)0x0) {
    if (bVar1) {
      FUN_80227768((uint)pfVar6,**(int **)(iVar10 + 0x2c) * 0xc);
      FUN_8024f8a4(0,10,0,4,0);
      FUN_8024fef4(10,(uint)pfVar6,0xc);
    }
    else {
      FUN_8024f8a4(0,10,0,1,6);
      FUN_8024fef4(10,*(uint *)(*(int *)(iVar10 + 0x2c) + 8),3);
    }
  }
  FUN_80255a48();
  return;
}



// ===== 8003a8c0 FUN_8003a8c0 =====

void FUN_8003a8c0(undefined8 param_1,double param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_8024f870();
  iVar3 = param_3;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_3 + 0x19); iVar1 = iVar1 + 1) {
    uVar2 = *(uint *)(iVar3 + 0x40);
    uVar4 = uVar2 & 0xff;
    FUN_8024f27c(uVar4,uVar2 >> 0x1c);
    FUN_8024f8a4(0,uVar4,uVar2 >> 0x14 & 0xf,uVar2 >> 0x10 & 0xf,uVar2 >> 0x18 & 0xf);
    uVar5 = FUN_8024fef4(uVar4,*(uint *)(iVar3 + 0x38),uVar2 >> 8 & 0xff);
    iVar3 = iVar3 + 0x10;
  }
  FUN_8003a678(uVar5,param_2);
  iVar3 = *(int *)(param_3 + 0x2c);
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_3 + 0x1c); iVar1 = iVar1 + 1) {
    FUN_80040358((int)*(short *)(iVar3 + 2),(uint)*(ushort *)(param_3 + 0x1a));
    FUN_80254170(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    iVar3 = iVar3 + 0x10;
  }
  return;
}



// ===== 8003a98c FUN_8003a98c =====

undefined4 FUN_8003a98c(void)

{
  return DAT_80570fe4;
}



// ===== 8003a994 FUN_8003a994 =====

void FUN_8003a994(int param_1)

{
  DAT_80570fe0 = param_1;
  FUN_80253fc8(param_1,0);
  return;
}



// ===== 8003a9a0 FUN_8003a9a0 =====

void FUN_8003a9a0(void)

{
  FUN_8004c888();
  FUN_80044ecc();
  FUN_80049740();
  FUN_8004d934();
  FUN_8003cf68();
  FUN_8004b434();
  FUN_8003ff08();
  FUN_800308a0();
  FUN_80045008();
  return;
}



// ===== 8003a9e0 FUN_8003a9e0 =====

void FUN_8003a9e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 extraout_f1;
  double dVar7;
  undefined4 local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_80255a0c();
  puVar1 = FUN_8003c9d0();
  uVar2 = 0x4e4f5320;
  pcVar3 = s_CommandBuffer_8034f638;
  DAT_80570fd4 = FUN_80040cd8(0,0x100000,0x4e4f5320,s_CommandBuffer_8034f638);
  DAT_80570fd0 = FUN_8024daa8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              DAT_80570fd4,0x100000,uVar2,pcVar3,in_r7,in_r8,in_r9,in_r10);
  iVar6 = (*(ushort *)(puVar1 + 4) + 0xf & 0xfff0) * (uint)*(ushort *)(puVar1 + 8) * 2;
  DAT_80570fd8 = FUN_80040cd8(0,iVar6,0x4e4f5320,s_FrameBuffer_8034f648);
  uRam80570fdc = FUN_80040cd8(0,iVar6,0x4e4f5320,s_FrameBuffer_8034f648);
  dVar7 = (double)FLOAT_80571f28;
  DAT_80570fe4 = DAT_80570fd8;
  uVar5 = (uint)*(ushort *)(puVar1 + 4);
  uVar4 = (uint)*(ushort *)(puVar1 + 6);
  uStack_2c = uVar5 ^ 0x80000000;
  local_30 = 0x43300000;
  uStack_24 = uVar4 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_802546e8(dVar7,dVar7,(double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80571f30)
               ,(double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80571f30),dVar7,
               (double)FLOAT_80571f2c);
  FUN_80254744(0,0,uVar5,uVar4);
  dVar7 = FUN_802511fc(uVar4,(uint)*(ushort *)(puVar1 + 8));
  FUN_8025142c(dVar7);
  iVar6 = 0;
  local_38[0] = 0;
  FUN_802514f8((undefined1 *)local_38,0xffffff);
  FUN_80250ff4(0,0,uVar5,uVar4);
  FUN_80251074(uVar5);
  FUN_80251570((uint)(byte)puVar1[0x19],puVar1 + 0x1a,1,puVar1 + 0x32);
  FUN_80251754(0);
  if (puVar1[0x19] != '\0') {
    iVar6 = 2;
  }
  DAT_80570fe0 = iVar6;
  FUN_80253fc8(iVar6,0);
  uVar4 = FUN_8003a98c();
  FUN_80251768(uVar4,1);
  FUN_8003a9a0();
  FUN_80255a58();
  return;
}



// ===== 8003ab98 FUN_8003ab98 =====

void FUN_8003ab98(void)

{
  int iVar1;
  
  iVar1 = DAT_80570fd8;
  if (DAT_80570fe4 == DAT_80570fd8) {
    iVar1 = iRam80570fdc;
  }
  DAT_80570fe4 = iVar1;
  return;
}



// ===== 8003abb8 FUN_8003abb8 =====

void FUN_8003abb8(void)

{
  return;
}



// ===== 8003abbc FUN_8003abbc =====

void FUN_8003abbc(void)

{
  return;
}



// ===== 8003abc0 FUN_8003abc0 =====

void FUN_8003abc0(void)

{
  FUN_80044f70();
  FUN_8004c854();
  FUN_8004d69c();
  FUN_8004b358(0,(float *)0x0,5);
  FUN_8004ca7c(0);
  return;
}



// ===== 8003ac00 FUN_8003ac00 =====

void FUN_8003ac00(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  *param_2 = 0x46524545;
  param_2[1] = 0;
  param_2[2] = param_3;
  param_2[7] = 0;
  param_2[3] = param_5;
  param_2[4] = param_6;
  param_2[5] = 0;
  param_2[6] = 0;
  if (param_5 == 0) {
    *(undefined4 **)(param_4 + 8) = param_2;
  }
  else {
    *(undefined4 **)(param_5 + 0x10) = param_2;
  }
  if (param_6 == 0) {
    *(undefined4 **)(param_4 + 0xc) = param_2;
  }
  else {
    *(undefined4 **)(param_6 + 0xc) = param_2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2[5] = 0;
    param_2[6] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14) = param_2;
  }
  *(undefined4 **)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}



// ===== 8003ac8c FUN_8003ac8c =====

void FUN_8003ac8c(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *(undefined4 **)(((int)param_2 + param_3 + 0x1f & ~(param_3 - 1U)) - 4) = param_2;
  *param_2 = param_4;
  param_2[1] = param_5;
  param_2[7] = param_2;
  return;
}



// ===== 8003acb0 FUN_8003acb0 =====

undefined4 * FUN_8003acb0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0x20;
  *(undefined1 *)((int)param_1 + 0x19) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1a) = 0x40;
  *(undefined1 *)((int)param_1 + 0x1b) = 0xff;
  FUN_8003ac00((int)param_1,param_1 + 7,param_2 + -0x1c,(int)param_1,0,0);
  return param_1;
}



// ===== 8003ad30 FUN_8003ad30 =====

int FUN_8003ad30(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  iVar1 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (((*(int *)(iVar1 + 0x1c) == 0) && (uVar3 + 0x20 <= *(uint *)(iVar1 + 8))) &&
       (uVar2 = ~(param_3 - 1U) & param_3 + iVar1 + 0x1fU,
       uVar3 <= (iVar1 + *(uint *)(iVar1 + 8)) - uVar2)) break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  *param_2 = (uVar2 + uVar3) - iVar1;
  return iVar1;
}



// ===== 8003ada0 FUN_8003ada0 =====

undefined4 * FUN_8003ada0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(int *)(param_2 + 8) - param_3;
  if (*(int *)(param_2 + 0x1c) == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18) = *(undefined4 *)(param_2 + 0x18);
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  if (uVar1 < 0x21) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(int *)(param_2 + 8) = param_3;
    puVar2 = (undefined4 *)(param_2 + param_3);
    FUN_8003ac00(param_1,puVar2,uVar1,param_1,param_2,*(int *)(param_2 + 0x10));
  }
  return puVar2;
}



// ===== 8003ae58 FUN_8003ae58 =====

uint FUN_8003ae58(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  do {
    if (uVar2 == 0) {
      return 0;
    }
    if ((*(int *)(uVar2 + 0x1c) == 0) && (*param_2 + 0x20U <= *(uint *)(uVar2 + 8))) {
      iVar3 = uVar2 + *(uint *)(uVar2 + 8);
      uVar1 = (~(param_3 - 1U) & iVar3 - *param_2) - 0x20;
      if (uVar2 <= uVar1) {
        *param_2 = iVar3 - uVar1;
        return uVar2;
      }
    }
    uVar2 = *(uint *)(uVar2 + 0xc);
  } while( true );
}



// ===== 8003aec0 FUN_8003aec0 =====

undefined4 * FUN_8003aec0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2[2];
  if (param_2[7] == 0) {
    if (param_2[5] == 0) {
      *(undefined4 *)(param_1 + 0x10) = param_2[6];
    }
    else {
      *(undefined4 *)(param_2[5] + 0x18) = param_2[6];
    }
    if (param_2[6] != 0) {
      *(undefined4 *)(param_2[6] + 0x14) = param_2[5];
    }
    param_2[5] = 0;
    param_2[6] = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  if (0x20 < (uint)(iVar1 - param_3)) {
    puVar2 = (undefined4 *)((int)param_2 + (param_2[2] - param_3));
    puVar2[2] = param_3;
    puVar2[4] = param_2[4];
    puVar2[3] = param_2;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 8) = puVar2;
    }
    else {
      param_2[4] = puVar2;
    }
    if (puVar2[4] == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    else {
      *(undefined4 **)(puVar2[4] + 0xc) = puVar2;
    }
    FUN_8003ac00(param_1,param_2,iVar1 - param_3,param_1,param_2[3],(int)puVar2);
    param_2 = puVar2;
  }
  return param_2;
}



// ===== 8003afb4 FUN_8003afb4 =====

undefined4 FUN_8003afb4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [2];
  
  local_18[0] = param_2 + 0x1fU & 0xffffffe0;
  puVar1 = (undefined4 *)FUN_8003ad30(param_1,local_18,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_8003ada0(param_1,(int)puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,0x20,param_3,param_4);
  }
  return uVar2;
}



// ===== 8003b050 FUN_8003b050 =====

undefined4 FUN_8003b050(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_28 [5];
  
  local_28[0] = (param_2 + param_3) - 1U & ~(param_3 - 1U);
  puVar1 = (undefined4 *)FUN_8003ad30(param_1,local_28,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_8003ada0(param_1,(int)puVar1,local_28[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,param_3,param_4,param_5);
  }
  return uVar2;
}



// ===== 8003b0dc FUN_8003b0dc =====

undefined4 FUN_8003b0dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [3];
  
  local_18[0] = param_2 + 0x1fU & 0xffffffe0;
  puVar1 = (undefined4 *)FUN_8003ae58(param_1,(int *)local_18,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = FUN_8003aec0(param_1,puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,0x20,param_3,param_4);
  }
  return uVar2;
}



// ===== 8003b16c FUN_8003b16c =====

undefined4 FUN_8003b16c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_18 [2];
  
  local_18[0] = (param_2 + param_3) - 1U & ~(param_3 - 1U);
  puVar1 = (undefined4 *)FUN_8003ae58(param_1,(int *)local_18,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = FUN_8003aec0(param_1,puVar1,local_18[0]);
    uVar2 = FUN_8003ac8c(param_1,puVar1,param_3,param_4,param_5);
  }
  return uVar2;
}



// ===== 8003b20c FUN_8003b20c =====

int FUN_8003b20c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10) = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    *(int *)(*(int *)(param_2 + 0xc) + 8) =
         *(int *)(*(int *)(param_2 + 0xc) + 8) + *(int *)(param_2 + 8);
    param_2 = *(int *)(param_2 + 0xc);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    iVar1 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    }
    *(int *)(*(int *)(iVar1 + 0xc) + 8) = *(int *)(*(int *)(iVar1 + 0xc) + 8) + *(int *)(iVar1 + 8);
    param_2 = *(int *)(iVar1 + 0xc);
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x10);
      *(int *)(*(int *)(param_1 + 0x10) + 0x14) = param_2;
    }
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return param_2;
}



// ===== 8003b3a4 FUN_8003b3a4 =====

void FUN_8003b3a4(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (*(int *)(*(int *)(param_2 + -4) + 0x1c) != 0)) {
    iVar1 = FUN_8003b20c(param_1,*(int *)(param_2 + -4),1);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}



// ===== 8003b3e8 FUN_8003b3e8 =====

void FUN_8003b3e8(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x70);
  }
  *(int *)(param_1 + 0x70) = iVar1;
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x74);
  }
  *(int *)(param_1 + 0x74) = iVar1;
  return;
}



// ===== 8003b424 FUN_8003b424 =====

void FUN_8003b424(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  return;
}



// ===== 8003b444 FUN_8003b444 =====

int FUN_8003b444(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x44);
    }
    *(int *)(param_1 + 0x44) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * uVar2;
      }
      FUN_8003b3e8(iVar1,param_1);
    }
    FUN_800427d0(*(uint **)(param_1 + 0x2c),param_1);
    if (*(int *)(param_1 + 0x3c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 != 0) {
      FUN_8003b424(iVar1,param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 8003b55c FUN_8003b55c =====

double FUN_8003b55c(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  double dVar8;
  undefined8 local_10;
  
  fVar4 = param_3[9];
  uVar3 = (uint)(param_3[7] * (float)(param_2 - (double)param_3[2]));
  uVar1 = (uint)(param_3[7] * (float)(param_1 - (double)*param_3));
  uVar5 = uVar3 / (uint)fVar4;
  uVar6 = uVar1 / (uint)fVar4;
  iVar2 = (uVar6 + uVar5 * *(ushort *)(param_3 + 10)) * 0xc;
  piVar7 = (int *)((int)param_3[0xb] + iVar2);
  if (*(int *)((int)param_3[0xb] + iVar2) == 0) {
    dVar8 = (double)(float)piVar7[1];
  }
  else {
    uVar3 = (uint)*(byte *)((uVar3 - uVar5 * (int)fVar4) * ((int)fVar4 + 2) +
                           *piVar7 + (uVar1 - uVar6 * (int)fVar4));
    if (uVar3 == 0) {
      dVar8 = (double)FLOAT_80571f38;
    }
    else {
      local_10 = (double)CONCAT44(0x43300000,uVar3);
      dVar8 = (double)((float)piVar7[2] * (float)(local_10 - DOUBLE_80571f40) + (float)piVar7[1]);
    }
  }
  return dVar8;
}



// ===== 8003b62c FUN_8003b62c =====

double FUN_8003b62c(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  
  fVar10 = param_3[9];
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  uVar2 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  iVar8 = (uVar2 / (uint)fVar10 + (uVar1 / (uint)fVar10) * (uint)*(ushort *)(param_3 + 10)) * 0xc;
  piVar14 = (int *)((int)param_3[0xb] + iVar8);
  if (*(int *)((int)param_3[0xb] + iVar8) == 0) {
    dVar15 = (double)(float)piVar14[1];
  }
  else {
    iVar13 = uVar1 - (uVar1 / (uint)fVar10) * (int)fVar10;
    iVar11 = *piVar14;
    iVar8 = iVar13 * ((int)fVar10 + 2);
    iVar12 = uVar2 - (uVar2 / (uint)fVar10) * (int)fVar10;
    uVar9 = (uint)*(byte *)(iVar11 + iVar12 + iVar8);
    if (uVar9 == 0) {
      fVar3 = FLOAT_80571f38;
    }
    else {
      fVar3 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    uVar9 = (uint)*(byte *)(iVar12 + iVar8 + iVar11 + 1);
    if (uVar9 == 0) {
      fVar4 = FLOAT_80571f38;
    }
    else {
      fVar4 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    iVar8 = (iVar13 + 1) * ((int)fVar10 + 2);
    uVar9 = (uint)*(byte *)(iVar8 + iVar11 + iVar12);
    if (uVar9 == 0) {
      fVar10 = FLOAT_80571f38;
    }
    else {
      fVar10 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
               (float)piVar14[1];
    }
    uVar9 = (uint)*(byte *)(iVar12 + iVar8 + iVar11 + 1);
    if (uVar9 == 0) {
      fVar5 = FLOAT_80571f38;
    }
    else {
      fVar5 = (float)piVar14[2] * (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_80571f40) +
              (float)piVar14[1];
    }
    fVar6 = param_3[7] *
            ((float)(param_1 - (double)*param_3) -
            (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80571f50) * param_3[6])
    ;
    fVar7 = param_3[7] *
            ((float)(param_2 - (double)param_3[2]) -
            (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f50) * param_3[6])
    ;
    if (FLOAT_80571f48 <= fVar6 + fVar7) {
      if (((fVar4 <= FLOAT_80571f38) || (fVar10 <= FLOAT_80571f38)) || (fVar5 <= FLOAT_80571f38)) {
        dVar15 = (double)FLOAT_80571f38;
      }
      else {
        dVar15 = (double)(fVar5 + (fVar7 - FLOAT_80571f48) * (fVar5 - fVar4) +
                                  (fVar6 - FLOAT_80571f48) * (fVar5 - fVar10));
      }
    }
    else if (((fVar3 <= FLOAT_80571f38) || (fVar4 <= FLOAT_80571f38)) || (fVar10 <= FLOAT_80571f38))
    {
      dVar15 = (double)FLOAT_80571f38;
    }
    else {
      dVar15 = (double)(fVar3 + fVar6 * (fVar4 - fVar3) + fVar7 * (fVar10 - fVar3));
    }
  }
  return dVar15;
}



// ===== 8003b87c FUN_8003b87c =====

/* WARNING: Removing unreachable block (ram,0x8003bb6c) */
/* WARNING: Removing unreachable block (ram,0x8003bb64) */
/* WARNING: Removing unreachable block (ram,0x8003bb5c) */
/* WARNING: Removing unreachable block (ram,0x8003bb54) */
/* WARNING: Removing unreachable block (ram,0x8003bb4c) */
/* WARNING: Removing unreachable block (ram,0x8003b8ac) */
/* WARNING: Removing unreachable block (ram,0x8003b8a4) */
/* WARNING: Removing unreachable block (ram,0x8003b89c) */
/* WARNING: Removing unreachable block (ram,0x8003b894) */
/* WARNING: Removing unreachable block (ram,0x8003b88c) */

double FUN_8003b87c(double param_1,double param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  fVar3 = FLOAT_80571f58;
  fVar2 = FLOAT_80571f48;
  fVar7 = param_4[9];
  uVar6 = (uint)((float)(param_2 - (double)param_4[2]) * param_4[7]);
  uVar1 = (uint)((float)(param_1 - (double)*param_4) * param_4[7]);
  iVar4 = (uVar1 / (uint)fVar7 + (uVar6 / (uint)fVar7) * (uint)*(ushort *)(param_4 + 10)) * 0xc;
  piVar11 = (int *)((int)param_4[0xb] + iVar4);
  if (*(int *)((int)param_4[0xb] + iVar4) == 0) {
    *param_3 = FLOAT_80571f58;
    param_3[1] = fVar2;
    param_3[2] = fVar3;
    dVar17 = (double)(float)piVar11[1];
  }
  else {
    iVar10 = uVar6 - (uVar6 / (uint)fVar7) * (int)fVar7;
    iVar8 = *piVar11;
    iVar4 = iVar10 * ((int)fVar7 + 2);
    iVar9 = uVar1 - (uVar1 / (uint)fVar7) * (int)fVar7;
    uVar5 = (uint)*(byte *)(iVar8 + iVar9 + iVar4);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar17 = (double)fVar2;
    uVar5 = (uint)*(byte *)(iVar9 + iVar4 + iVar8 + 1);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar16 = (double)fVar2;
    iVar4 = (iVar10 + 1) * ((int)fVar7 + 2);
    uVar5 = (uint)*(byte *)(iVar4 + iVar8 + iVar9);
    if (uVar5 == 0) {
      fVar2 = FLOAT_80571f38;
    }
    else {
      fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80571f40) +
              (float)piVar11[1];
    }
    dVar15 = (double)fVar2;
    dVar13 = (double)(param_4[7] *
                     ((float)(param_2 - (double)param_4[2]) -
                     (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80571f50) *
                     param_4[6]));
    dVar14 = (double)(param_4[7] *
                     ((float)(param_1 - (double)*param_4) -
                     (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f50) *
                     param_4[6]));
    if (FLOAT_80571f48 <= (float)(dVar14 + dVar13)) {
      uVar6 = (uint)*(byte *)(iVar9 + iVar4 + iVar8 + 1);
      if (uVar6 == 0) {
        fVar2 = FLOAT_80571f38;
      }
      else {
        fVar2 = (float)piVar11[2] * (float)((double)CONCAT44(0x43300000,uVar6) - DOUBLE_80571f40) +
                (float)piVar11[1];
      }
      dVar12 = (double)fVar2;
      dVar17 = (double)FLOAT_80571f38;
      if (((dVar16 <= dVar17) || (dVar15 <= dVar17)) || (dVar12 <= dVar17)) {
        dVar17 = (double)FLOAT_80571f38;
      }
      else {
        *param_3 = (float)(dVar15 - dVar12);
        param_3[1] = param_4[6];
        param_3[2] = (float)(dVar16 - dVar12);
        FUN_802343e4(param_3,param_3);
        dVar17 = (double)(float)(dVar12 + (double)((float)(dVar13 - (double)FLOAT_80571f48) *
                                                   (float)(dVar12 - dVar16) +
                                                  (float)(dVar14 - (double)FLOAT_80571f48) *
                                                  (float)(dVar12 - dVar15)));
      }
    }
    else {
      dVar12 = (double)FLOAT_80571f38;
      if (((dVar17 <= dVar12) || (dVar16 <= dVar12)) || (dVar15 <= dVar12)) {
        dVar17 = (double)FLOAT_80571f38;
      }
      else {
        *param_3 = (float)(dVar17 - dVar16);
        param_3[1] = param_4[6];
        param_3[2] = (float)(dVar17 - dVar15);
        FUN_802343e4(param_3,param_3);
        dVar17 = (double)(float)(dVar17 + (double)(float)(dVar14 * (double)(float)(dVar16 - dVar17)
                                                         + (double)(float)(dVar13 * (double)(float)(
                                                  dVar15 - dVar17))));
      }
    }
  }
  return dVar17;
}



// ===== 8003bb84 FUN_8003bb84 =====

void FUN_8003bb84(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (uint)*(ushort *)(param_1 + 0x28) * (uint)*(ushort *)(param_1 + 0x2a);
  if (*(int *)(param_1 + 0x2c) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_2 + *(int *)(param_1 + 0x2c));
  }
  *(int **)(param_1 + 0x2c) = piVar3;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (*piVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + *piVar3;
    }
    *piVar3 = iVar2;
    piVar3 = piVar3 + 3;
  }
  *(code **)(param_2 + 0x10) = FUN_8003b55c;
  *(code **)(param_2 + 0x14) = FUN_8003b62c;
  *(code **)(param_2 + 0x18) = FUN_8003b87c;
  return;
}



// ===== 8003bc04 FUN_8003bc04 =====

int FUN_8003bc04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x28) = iVar1;
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8003bb84(*(int *)(param_1 + 0xc),param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 8003bc9c FUN_8003bc9c =====

double FUN_8003bc9c(double param_1,double param_2)

{
  if ((param_1 <= param_2) && (param_2 = -param_2, param_2 <= param_1)) {
    param_2 = param_1;
  }
  return param_2;
}



// ===== 8003bcc4 FUN_8003bcc4 =====

/* WARNING: Removing unreachable block (ram,0x8003bd60) */
/* WARNING: Removing unreachable block (ram,0x8003bd58) */
/* WARNING: Removing unreachable block (ram,0x8003bcdc) */
/* WARNING: Removing unreachable block (ram,0x8003bcd4) */

undefined4 FUN_8003bcc4(double param_1,double param_2,float *param_3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(float)(param_2 / (double)FLOAT_80571f60);
  dVar2 = FUN_8003bc9c((double)(float)(param_1 / (double)FLOAT_80571f60),(double)FLOAT_80571f64);
  dVar3 = FUN_8003bc9c(dVar3,(double)FLOAT_80571f64);
  if (((double)FLOAT_80571f68 == dVar2) && ((double)FLOAT_80571f68 == dVar3)) {
    uVar1 = 0;
  }
  else {
    dVar2 = FUN_8003bc9c((double)(float)((double)*param_3 + dVar2),(double)FLOAT_80571f64);
    *param_3 = (float)dVar2;
    dVar2 = FUN_8003bc9c((double)(float)((double)param_3[1] - dVar3),(double)FLOAT_80571f64);
    param_3[1] = (float)dVar2;
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8003bd7c FUN_8003bd7c =====

undefined4 FUN_8003bd7c(uint param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = param_1 & 0xc003;
  if (uVar2 == 0x4002) {
    fVar1 = *param_2 - FLOAT_80571f70;
    param_2[1] = param_2[1] + FLOAT_80571f70;
    *param_2 = fVar1;
  }
  else if (uVar2 < 0x4002) {
    if (uVar2 == 3) {
      fVar1 = *param_2 - FLOAT_80571f70;
      param_2[1] = param_2[1] - FLOAT_80571f70;
      *param_2 = fVar1;
    }
    else if (uVar2 < 3) {
      if (uVar2 == 1) {
        param_2[1] = param_2[1] - FLOAT_80571f6c;
      }
      else {
        if (uVar2 == 0) {
          return 0;
        }
        *param_2 = *param_2 - FLOAT_80571f6c;
      }
    }
    else {
      if (uVar2 != 0x4000) {
        return 0;
      }
      param_2[1] = param_2[1] + FLOAT_80571f6c;
    }
  }
  else if (uVar2 == 0x8001) {
    fVar1 = *param_2 + FLOAT_80571f70;
    param_2[1] = param_2[1] - FLOAT_80571f70;
    *param_2 = fVar1;
  }
  else if (uVar2 < 0x8001) {
    if (uVar2 < 0x8000) {
      return 0;
    }
    *param_2 = *param_2 + FLOAT_80571f6c;
  }
  else {
    if (uVar2 != 0xc000) {
      return 0;
    }
    fVar1 = *param_2 + FLOAT_80571f70;
    param_2[1] = param_2[1] + FLOAT_80571f70;
    *param_2 = fVar1;
  }
  dVar3 = FUN_8003bc9c((double)*param_2,(double)FLOAT_80571f64);
  *param_2 = (float)dVar3;
  dVar3 = FUN_8003bc9c((double)param_2[1],(double)FLOAT_80571f64);
  param_2[1] = (float)dVar3;
  return 1;
}



// ===== 8003bf0c FUN_8003bf0c =====

void FUN_8003bf0c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80571f68;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(float *)(param_1 + 4) = fVar1;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x18) = fVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = fVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x34) = fVar1;
  *(float *)(param_1 + 0x38) = fVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}



// ===== 8003bf48 FUN_8003bf48 =====

uint FUN_8003bf48(void)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = FUN_8003ced8();
  uVar1 = countLeadingZeros(cVar2 + -1);
  return uVar1 >> 5;
}



// ===== 8003bf74 FUN_8003bf74 =====

void FUN_8003bf74(void)

{
  uint uVar1;
  float afStack_48 [18];
  
  uVar1 = FUN_8003bf48();
  if (uVar1 == 1) {
    FUN_802342e8((double)FLOAT_80571f74,(double)FLOAT_80571f78,(double)FLOAT_80571f7c,
                 (double)FLOAT_80571f80,(double)FLOAT_80571f68,(double)FLOAT_80571f84,afStack_48);
  }
  else {
    FUN_802342e8((double)FLOAT_80571f74,(double)FLOAT_80571f78,(double)FLOAT_80571f88,
                 (double)FLOAT_80571f8c,(double)FLOAT_80571f68,(double)FLOAT_80571f84,afStack_48);
  }
  FUN_802543b0(afStack_48,1);
  FUN_8024f870();
  FUN_8024f8a4(4,9,0,4,0);
  FUN_8024f8a4(4,0xb,0,1,0);
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_80251e90(1);
  FUN_8025016c(0);
  FUN_802539bc(1);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253360(0,4);
  thunk_FUN_80253ebc(0,0,0,0);
  FUN_80044e3c(1,1,3);
  thunk_FUN_80250e3c(0);
  return;
}



// ===== 8003c108 FUN_8003c108 =====

void FUN_8003c108(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  uVar2 = 0x4e4f5320;
  pcVar3 = s_H_BUTTON_SND_8034f664;
  iVar1 = FUN_80040e30(1,0x18700,0x20,0x4e4f5320,s_H_BUTTON_SND_8034f664);
  *(int *)(param_9 + 0x88) = iVar1;
  FUN_802c271c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x84),iVar1,0x18700,uVar2,(int)pcVar3,in_r8,in_r9,in_r10);
  return;
}



// ===== 8003c170 FUN_8003c170 =====

void FUN_8003c170(int param_1)

{
  if (*(int *)(param_1 + 0x88) != 0) {
    thunk_FUN_802c2180();
    FUN_80040e98(1,*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}



// ===== 8003c1cc FUN_8003c1cc =====

void FUN_8003c1cc(void)

{
  FUN_8003bf0c(-0x7fc41d9c);
  DAT_803be2ac = 0;
  DAT_803be2b0 = 0;
  return;
}



// ===== 8003c20c FUN_8003c20c =====

uint FUN_8003c20c(void)

{
  return DAT_803be2ac & 1;
}



// ===== 8003c220 FUN_8003c220 =====

uint FUN_8003c220(void)

{
  return DAT_803be2ac >> 1 & 1;
}



// ===== 8003c234 FUN_8003c234 =====

void FUN_8003c234(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8003bf48();
  if (uVar1 == 1) {
    *(float *)(param_1 + 0x34) = FLOAT_80571f90;
  }
  else {
    *(float *)(param_1 + 0x34) = FLOAT_80571f64;
  }
  *(float *)(param_1 + 0x38) = FLOAT_80571f64;
  iVar2 = FUN_8003c9a8();
  if (iVar2 == 1) {
    uVar1 = FUN_8003c9c8();
    *(float *)(param_1 + 0x30) =
         FLOAT_80571f94 * (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f98)
    ;
  }
  else {
    uVar1 = FUN_8003c9c8();
    *(float *)(param_1 + 0x30) =
         (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f98);
  }
  return;
}



// ===== 8003c2e4 FUN_8003c2e4 =====

void FUN_8003c2e4(void)

{
  uint uVar1;
  
  uVar1 = FUN_8003bf48();
  if (uVar1 == 1) {
    FUN_802c26e8(1);
  }
  else {
    FUN_802c26e8(0);
  }
  return;
}



// ===== 8003c320 FUN_8003c320 =====

void FUN_8003c320(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined4 *)(param_1 + 0x3c) = 2;
  *(undefined4 *)(param_1 + 0x70) = 2;
  *(undefined4 *)(param_1 + 0xa4) = 2;
  *(undefined4 *)(param_1 + 0xd8) = 2;
  return;
}



// ===== 8003c33c FUN_8003c33c =====

void FUN_8003c33c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  byte bVar1;
  undefined8 uVar2;
  
  FUN_8003c320(-0x7fcb0970);
  bVar1 = FUN_8003cefc();
  DAT_803be240 = (uint)bVar1;
  if (param_10 == 1) {
    DAT_8034f6fc = DAT_80570658;
  }
  else {
    DAT_8034f6fc = uRam8057065c;
  }
  if (param_9 == 1) {
    if (DAT_803be240 == 3) {
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_FRA_arc_8034f680;
    }
    else {
      if (DAT_803be240 < 3) {
        if (DAT_803be240 == 1) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
          goto LAB_8003c514;
        }
      }
      else if (DAT_803be240 < 5) {
        DAT_8034f694 = PTR_s_HomeButton_homeBtn_SPA_arc_8034f684;
        goto LAB_8003c514;
      }
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
    }
  }
  else {
    if (0 < param_9) {
      if (2 < param_9) {
        return;
      }
      if (DAT_803be240 == 4) {
        DAT_8034f694 = PTR_s_HomeButton_homeBtn_SPA_arc_8034f684;
        return;
      }
      if (DAT_803be240 < 4) {
        if (DAT_803be240 == 2) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_GER_arc_8034f67c;
          return;
        }
        if (1 < DAT_803be240) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_FRA_arc_8034f680;
          return;
        }
        if (DAT_803be240 != 0) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
          return;
        }
      }
      else {
        if (DAT_803be240 == 6) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_NED_arc_8034f68c;
          return;
        }
        if (DAT_803be240 < 6) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ITA_arc_8034f688;
          return;
        }
      }
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
      return;
    }
    if (param_9 < 0) {
      return;
    }
    DAT_8034f694 = PTR_s_HomeButton_homeBtn_arc_8034f674;
  }
LAB_8003c514:
  DAT_803be23c = 0;
  DAT_803be238 = &LAB_8003c09c;
  DAT_803be244 = 0;
  uVar2 = FUN_8003c234(-0x7fc41ddc);
  DAT_803be248 = 0;
  DAT_803be24c = FUN_800371a8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8003c568 FUN_8003c568 =====

undefined4
FUN_8003c568(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 extraout_f1;
  
  if (DAT_803be2b0 == 1) {
    uVar1 = FUN_80037810((int)DAT_803be220);
    if (uVar1 == 0) {
      FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_803be220);
      DAT_803be234 = FUN_80040cd8(0,0x80000,0x4e4f5320,s_H_BUTTON_8034f658);
      DAT_803be250 = 0x80000;
      DAT_803be260 = 0;
      FUN_802c2530(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc41ddc);
      DAT_803be2ac = DAT_803be2ac | 1;
      FUN_80035b6c(1);
      return 0;
    }
  }
  else if ((DAT_803be2b0 < 1) && (-1 < DAT_803be2b0)) {
    DAT_803be220 = FUN_80037648(&DAT_8034f690,5,0x4e4f5320);
    FUN_80037804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)DAT_803be220);
    DAT_803be2b0 = 1;
  }
  return 1;
}



// ===== 8003c64c FUN_8003c64c =====

void FUN_8003c64c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  uint uStack_38;
  uint local_34;
  int local_30 [12];
  
  dVar9 = (double)FUN_80255a04();
  if ((DAT_803be2ac & 1) != 0) {
    if ((DAT_803be2ac & 2) == 0) {
      iVar6 = FUN_80035df4();
      if ((iVar6 == 0) && (uVar8 = FUN_80035b50(), uVar8 == 1)) {
        uVar8 = 0;
        do {
          puVar5 = GetPlayerInputStruct(uVar8);
          iVar6 = ProbeControllerType(uVar8,&uStack_38);
          if ((iVar6 == 0) && (((puVar5[1] & 0x8000) != 0 || ((puVar5[5] & 0x800) != 0)))) {
            iVar6 = thunk_FUN_80047034();
            if (iVar6 != 0) {
              FUN_800410c0();
            }
            FUN_8004f3bc(1,5);
            FUN_80120d14(-0x7fb46180,0);
            FUN_8004f284(4);
            uVar8 = FUN_80042e74();
            if (uVar8 != 0) {
              FUN_80042e90();
            }
            uVar10 = FUN_80043ab4();
            uVar10 = FUN_802c2658(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10,param_11,
                                  param_12,param_13,param_14,param_15,param_16);
            FUN_8003c108(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc41de0)
            ;
            FUN_8003c2e4();
            DAT_803be2ac = DAT_803be2ac | 2;
            FUN_80042fd4(1);
            break;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 4);
      }
    }
    else {
      uVar8 = 0;
      iVar7 = 0;
      iVar6 = 0;
      do {
        iVar3 = ProbeControllerType(uVar8,&local_34);
        *(uint *)((int)&DAT_803be270 + iVar6) = local_34;
        FUN_80043c58(uVar8,local_30);
        if (iVar3 == -1) {
LAB_8003c77c:
          *(undefined4 *)((int)&DAT_803be264 + iVar6) = 0;
        }
        else {
          if (iVar3 < -1) {
            if (iVar3 < -3) goto LAB_8003c77c;
            if (iVar3 == -2) {
              iVar3 = local_30[0] + iVar7;
              uVar1 = *(undefined1 *)(iVar3 + 0x5c);
              uVar2 = *(undefined1 *)(iVar3 + 0x5d);
              FUN_8000443c(iVar3,0,0x84);
              *(undefined1 *)(local_30[0] + iVar7 + 0x5c) = uVar1;
              *(undefined1 *)(local_30[0] + iVar7 + 0x5d) = uVar2;
            }
          }
          else if (0 < iVar3) goto LAB_8003c77c;
          *(int *)((int)&DAT_803be264 + iVar6) = local_30[0];
          iVar3 = FUN_8003bd7c(*(uint *)(local_30[0] + 0x60),(float *)((int)&DAT_803be268 + iVar6));
          dVar9 = (double)*(float *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x6c);
          param_2 = (double)*(float *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x70);
          iVar4 = FUN_8003bcc4(dVar9,param_2,(float *)((int)&DAT_803be268 + iVar6));
          if ((iVar3 == 0 && iVar4 == 0) &&
             ('\0' < *(char *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x5e))) {
            *(undefined4 *)((int)&DAT_803be268 + iVar6) =
                 *(undefined4 *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x20);
            *(undefined4 *)((int)&DAT_803be26c + iVar6) =
                 *(undefined4 *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x24);
          }
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 0x10;
        iVar7 = iVar7 + 0x84;
      } while ((int)uVar8 < 4);
      iVar6 = FUN_802c2688(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (-1 < iVar6) {
        if (iVar6 == 0) {
          FUN_8004f468();
          FUN_8004f3bc(0,5);
          FUN_801e6900();
          FUN_80120d14(-0x7fb46180,(uint)DAT_8049e122);
          iVar6 = thunk_FUN_80047034();
          if (iVar6 != 0) {
            FUN_800410ec();
          }
        }
        FUN_8003c170(-0x7fc41de0);
        FUN_80043b34();
        FUN_8027b0ac(0,4,(undefined *)0x0);
        FUN_80042fd4(0);
        DAT_803be2ac = DAT_803be2ac & 0xfffffffd;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8003c934 FUN_8003c934 =====

void FUN_8003c934(void)

{
  if (((DAT_803be2ac & 2) != 0) && (DAT_803be2ac != 0)) {
    FUN_802c2774();
    FUN_8003bf74();
    FUN_802c26c4();
    FUN_8003abc0();
  }
  return;
}



// ===== 8003c97c FUN_8003c97c =====

undefined4 FUN_8003c97c(void)

{
  if (((DAT_803be2ac & 1) == 0) || ((DAT_803be2ac & 2) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 8003c9a8 FUN_8003c9a8 =====

undefined4 FUN_8003c9a8(void)

{
  return DAT_80570ff8;
}



// ===== 8003c9b0 FUN_8003c9b0 =====

void FUN_8003c9b0(int param_1)

{
  DAT_80570664 = param_1;
  if (param_1 == 0) {
    DAT_80570664 = 1;
    return;
  }
  return;
}



// ===== 8003c9c8 FUN_8003c9c8 =====

undefined4 FUN_8003c9c8(void)

{
  return DAT_80570664;
}



// ===== 8003c9d0 FUN_8003c9d0 =====

undefined * FUN_8003c9d0(void)

{
  return &DAT_803be2b8;
}



// ===== 8003c9dc FUN_8003c9dc =====

void FUN_8003c9dc(void)

{
  int iVar1;
  undefined *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte local_18 [8];
  undefined4 local_10;
  uint uStack_c;
  longlong local_8;
  
  puVar2 = FUN_8003c9d0();
  pbVar3 = local_18;
  iVar4 = 0;
  iVar5 = 7;
  do {
    local_10 = 0x43300000;
    uStack_c = (uint)(byte)puVar2[iVar4 + 0x32];
    iVar1 = (int)(FLOAT_80570668 * (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_80571fa0))
    ;
    local_8 = (longlong)iVar1;
    if (iVar1 < 0x40) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0x3f;
    }
    *pbVar3 = (byte)iVar1;
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_80251570((uint)(byte)puVar2[0x19],puVar2 + 0x1a,1,local_18);
  return;
}



// ===== 8003ca84 thunk_FUN_8023f7dc =====

undefined4 thunk_FUN_8023f7dc(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = DAT_80571740;
  if ((param_1 == 1) && (cVar2 = FUN_8027518c(), cVar2 == '\0')) {
    param_1 = 0;
  }
  DAT_80571740 = param_1;
  return uVar1;
}



// ===== 8003ca88 FUN_8003ca88 =====

void FUN_8003ca88(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  iVar1 = param_1 + DAT_80570ff4;
  while (uVar2 = FUN_8023f378(), uVar2 < iVar1 - 1U) {
    FUN_8023e1c8();
  }
  FUN_8022c2d8();
  return;
}



// ===== 8003caf0 FUN_8003caf0 =====

void FUN_8003caf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_8023f300(1);
  uVar2 = FUN_8023e1c8();
  FUN_8023e748(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8023f180();
  FUN_8023e1c8();
  FUN_8023e1c8();
  iVar1 = 0;
  do {
    FUN_8023f180();
    FUN_8023e1c8();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 100);
  FUN_8023f300(0);
  return;
}



// ===== 8003cb58 FUN_8003cb58 =====

undefined4
FUN_8003cb58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar4;
  ushort uVar3;
  uint uVar1;
  undefined4 uVar2;
  
  cVar4 = FUN_8003cf20();
  if ((cVar4 == '\x01') && (uVar3 = FUN_8023f56c(), uVar3 != 0)) {
    uVar1 = FUN_8023f50c();
    if (uVar1 != 2) {
      FUN_8003caf0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8003cbb0 FUN_8003cbb0 =====

void FUN_8003cbb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)0x0;
  DAT_80570ff8 = FUN_8023f4ac();
  if (DAT_80570ff8 == 2) {
    puVar2 = (uint *)&DAT_8038e378;
  }
  else if (DAT_80570ff8 < 2) {
    if (DAT_80570ff8 == 0) {
      puVar2 = (uint *)&DAT_8038e300;
      iVar1 = FUN_8003cb58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (iVar1 != 0) {
        puVar2 = (uint *)&DAT_8038e33c;
      }
    }
    else if (-1 < DAT_80570ff8) {
      puVar2 = (uint *)&DAT_8038e3b4;
    }
  }
  else if (DAT_80570ff8 == 5) {
    puVar2 = (uint *)&DAT_8038e3f0;
  }
  DAT_80570660 = 1;
  FUN_80250ebc(puVar2,(uint *)&DAT_803be2b8,0,0);
  return;
}



// ===== 8003cc68 FUN_8003cc68 =====

void FUN_8003cc68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_8003a98c();
  puVar2 = (uint *)FUN_8003c9d0();
  FUN_8023e748(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8023f294(uVar1);
  FUN_80241510(0);
  FUN_8023f180();
  FUN_8023e1c8();
  FUN_8023f378();
  if ((*puVar2 & 1) != 0) {
    FUN_8023e1c8();
  }
  FUN_8003ab98();
  DAT_80570ff4 = FUN_8023f378();
  return;
}



// ===== 8003cce0 FUN_8003cce0 =====

void FUN_8003cce0(void)

{
  char cVar1;
  
  do {
    cVar1 = FUN_80273734();
    if (cVar1 == '\0') {
      return;
    }
  } while (cVar1 != '\x02');
  return;
}



// ===== 8003cd10 FUN_8003cd10 =====

void FUN_8003cd10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  uVar1 = FUN_80225d74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80273694(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70007,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_8023dc80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_80235088(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_802422a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80040f88();
  FUN_8003cce0();
  thunk_FUN_80040ca4();
  uVar1 = FUN_8004252c();
  uVar1 = FUN_8003cbb0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_8003a9e0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8003cc68(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800365dc();
  FUN_80043074(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8004b8b0();
  FUN_80035aec();
  FUN_80043cbc();
  uVar1 = FUN_80043e8c(1);
  FUN_80036cb0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_80038b94();
  uVar1 = FUN_800455e4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8004122c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800388b4();
  FUN_8003c1cc();
  return;
}



// ===== 8003cdc0 FUN_8003cdc0 =====

void FUN_8003cdc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  DAT_80570ff0 = FUN_802302b4();
  FUN_8003abb8();
  FUN_8004d69c();
  FUN_80252904();
  FUN_8024ff34();
  uVar1 = FUN_8004ca04();
  if (param_9 != 0) {
    ReadAllControllerChannels();
    uVar1 = FUN_8004f224();
  }
  FUN_80036e14(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80036660();
  return;
}



// ===== 8003ce24 FUN_8003ce24 =====

void FUN_8003ce24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar1 = FUN_8003a98c();
  iVar2 = FUN_802302b4();
  DAT_80570fe8 = iVar2 - DAT_80570ff0;
  FUN_8003abc0();
  FUN_80035bd4();
  FUN_800366e8();
  FUN_8003abbc();
  FUN_8003c9dc();
  FUN_80251768(uVar1,1);
  FUN_80250534();
  iVar2 = FUN_802302b4();
  DAT_80570fec = iVar2 - DAT_80570ff0;
  FUN_8003ca88(DAT_80570664);
  FUN_8023f294(uVar1);
  if (DAT_80570660 != '\0') {
    FUN_8023f300(0);
    DAT_80570660 = '\0';
  }
  FUN_8023f180();
  FUN_8023e1c8();
  DAT_80570ff4 = FUN_8023f378();
  uVar3 = FUN_8003ab98();
  FUN_80043d20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8003ced8 FUN_8003ced8 =====

char FUN_8003ced8(void)

{
  char cVar1;
  
  cVar1 = FUN_80274ff8();
  return cVar1;
}



// ===== 8003cefc FUN_8003cefc =====

byte FUN_8003cefc(void)

{
  byte bVar1;
  
  bVar1 = FUN_802750cc();
  return bVar1;
}



// ===== 8003cf20 FUN_8003cf20 =====

char FUN_8003cf20(void)

{
  char cVar1;
  
  cVar1 = FUN_80275138();
  return cVar1;
}



// ===== 8003cf44 FUN_8003cf44 =====

char FUN_8003cf44(void)

{
  char cVar1;
  
  cVar1 = FUN_802751e0();
  return cVar1;
}



// ===== 8003cf68 FUN_8003cf68 =====

void FUN_8003cf68(void)

{
  int iVar1;
  double dVar2;
  
  iVar1 = 0;
  DAT_803be5f8 = 0;
  DAT_803be5fc = 0;
  DAT_803be600 = 0;
  DAT_803be604 = 0;
  DAT_803be608 = 0;
  DAT_803be609 = 0;
  do {
    dVar2 = (double)FLOAT_80571fa8;
    FUN_8003da3c(dVar2,dVar2,(double)FLOAT_80571fac,dVar2,dVar2,(double)FLOAT_80571fac,iVar1);
    FUN_8003d874((double)FLOAT_80571fa8,(double)FLOAT_80571fa8,(double)FLOAT_80571fac,iVar1);
    dVar2 = (double)FLOAT_80571fa8;
    FUN_8003d834(dVar2,dVar2,dVar2,iVar1);
    dVar2 = (double)FLOAT_80571fac;
    FUN_8003d8b4(dVar2,dVar2,dVar2,(double)FLOAT_80571fa8,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  dVar2 = (double)FLOAT_80571fac;
  FUN_8003d7fc(dVar2,dVar2,dVar2,dVar2);
  dVar2 = (double)FLOAT_80571fac;
  FUN_8003d818(dVar2,dVar2,dVar2,dVar2);
  FUN_8003db38((double)FLOAT_80571fa8,(double)FLOAT_80571fa8,(double)FLOAT_80571fac,0);
  return;
}



// ===== 8003d05c FUN_8003d05c =====

/* WARNING: Removing unreachable block (ram,0x8003d130) */
/* WARNING: Removing unreachable block (ram,0x8003d124) */
/* WARNING: Removing unreachable block (ram,0x8003d120) */
/* WARNING: Removing unreachable block (ram,0x8003d11c) */
/* WARNING: Removing unreachable block (ram,0x8003d118) */
/* WARNING: Removing unreachable block (ram,0x8003d0ec) */
/* WARNING: Removing unreachable block (ram,0x8003d0dc) */
/* WARNING: Removing unreachable block (ram,0x8003d0d8) */
/* WARNING: Removing unreachable block (ram,0x8003d0d4) */
/* WARNING: Removing unreachable block (ram,0x8003d0d0) */
/* WARNING: Removing unreachable block (ram,0x8003d0e8) */
/* WARNING: Removing unreachable block (ram,0x8003d134) */

void FUN_8003d05c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c [7];
  
  uVar7 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  uVar6 = 0;
  if (((param_3 & 6) != 0) && (DAT_803be608 != '\0')) {
    uVar6 = 1;
  }
  uVar3 = 0;
  if ((uVar6 != 0) && (DAT_803be609 != '\0')) {
    uVar3 = 1;
  }
  FUN_80251e90(1);
  if (pcVar1 != (char *)0x0) {
    local_20 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be60c *
                                                 (double)((longlong)(double)*pcVar1 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be610 *
                                                 (double)((longlong)(double)pcVar1[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be614 *
                                        (double)((longlong)(double)pcVar1[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be618 *
                               (double)((longlong)(double)pcVar1[3] * 0x3ff0000000000000) * 1.0));
    local_1c[0] = local_20;
    FUN_80251ce0(4,local_1c);
  }
  uVar5 = (uint)(pcVar1 == (char *)0x0);
  if (pcVar2 != (char *)0x0) {
    local_28 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                 (double)((longlong)(double)*pcVar2 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be620 *
                                                 (double)((longlong)(double)pcVar2[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be624 *
                                        (double)((longlong)(double)pcVar2[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be628 *
                               (double)((longlong)(double)pcVar2[3] * 0x3ff0000000000000) * 1.0));
    local_24 = local_28;
    FUN_80251db8(4,&local_24);
  }
  uVar4 = (uint)(pcVar2 == (char *)0x0);
  FUN_80251eb4(0,uVar6,uVar5,uVar4,DAT_803be600,2,1);
  FUN_80251eb4(2,uVar3,uVar5,uVar4,DAT_803be600,2,1);
  FUN_80251eb4(5,0,0,0,0,0,2);
  FUN_80255a58();
  return;
}



// ===== 8003d1c8 FUN_8003d1c8 =====

/* WARNING: Removing unreachable block (ram,0x8003d3f0) */
/* WARNING: Removing unreachable block (ram,0x8003d3e4) */
/* WARNING: Removing unreachable block (ram,0x8003d3e0) */
/* WARNING: Removing unreachable block (ram,0x8003d3dc) */
/* WARNING: Removing unreachable block (ram,0x8003d3d8) */
/* WARNING: Removing unreachable block (ram,0x8003d3ac) */
/* WARNING: Removing unreachable block (ram,0x8003d39c) */
/* WARNING: Removing unreachable block (ram,0x8003d398) */
/* WARNING: Removing unreachable block (ram,0x8003d394) */
/* WARNING: Removing unreachable block (ram,0x8003d390) */
/* WARNING: Removing unreachable block (ram,0x8003d310) */
/* WARNING: Removing unreachable block (ram,0x8003d304) */
/* WARNING: Removing unreachable block (ram,0x8003d300) */
/* WARNING: Removing unreachable block (ram,0x8003d2fc) */
/* WARNING: Removing unreachable block (ram,0x8003d2f8) */
/* WARNING: Removing unreachable block (ram,0x8003d2cc) */
/* WARNING: Removing unreachable block (ram,0x8003d2bc) */
/* WARNING: Removing unreachable block (ram,0x8003d2b8) */
/* WARNING: Removing unreachable block (ram,0x8003d2b4) */
/* WARNING: Removing unreachable block (ram,0x8003d2b0) */
/* WARNING: Removing unreachable block (ram,0x8003d280) */
/* WARNING: Removing unreachable block (ram,0x8003d274) */
/* WARNING: Removing unreachable block (ram,0x8003d270) */
/* WARNING: Removing unreachable block (ram,0x8003d26c) */
/* WARNING: Removing unreachable block (ram,0x8003d268) */
/* WARNING: Removing unreachable block (ram,0x8003d284) */
/* WARNING: Removing unreachable block (ram,0x8003d2c8) */
/* WARNING: Removing unreachable block (ram,0x8003d314) */
/* WARNING: Removing unreachable block (ram,0x8003d3a8) */
/* WARNING: Removing unreachable block (ram,0x8003d3f4) */

void FUN_8003d1c8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,uint param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 uStack00000000;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34 [13];
  
  uVar7 = FUN_80255a00();
  pcVar1 = (char *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  uVar4 = 0;
  if (((param_5 & 2) != 0) && (DAT_803be608 != '\0')) {
    uVar4 = 1;
  }
  uVar6 = 0;
  if ((uVar4 != 0) && (DAT_803be609 != '\0')) {
    uVar6 = 1;
  }
  uVar5 = 1;
  if (((uVar4 != 0) && (param_4 != (float *)0x0)) && (DAT_803be604 != 0)) {
    uVar5 = 2;
  }
  FUN_80251e90(uVar5);
  if (pcVar1 != (char *)0x0) {
    local_38 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be60c *
                                                 (double)((longlong)(double)*pcVar1 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be610 *
                                                 (double)((longlong)(double)pcVar1[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be614 *
                                        (double)((longlong)(double)pcVar1[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be618 *
                               (double)((longlong)(double)pcVar1[3] * 0x3ff0000000000000) * 1.0));
    local_34[0] = local_38;
    FUN_80251ce0(4,local_34);
  }
  uVar3 = (uint)(pcVar1 == (char *)0x0);
  if (pcVar2 != (char *)0x0) {
    local_40 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                 (double)((longlong)(double)*pcVar2 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be620 *
                                                 (double)((longlong)(double)pcVar2[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be624 *
                                        (double)((longlong)(double)pcVar2[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be628 *
                               (double)((longlong)(double)pcVar2[3] * 0x3ff0000000000000) * 1.0));
    local_3c = local_40;
    FUN_80251db8(0,&local_3c);
  }
  if (param_3 != (float *)0x0) {
    local_48 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                 (double)((longlong)(double)*(char *)param_3 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be620 *
                                                 (double)((longlong)
                                                          (double)*(char *)((int)param_3 + 1) *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be624 *
                                        (double)((longlong)(double)*(char *)((int)param_3 + 2) *
                                                0x3ff0000000000000) * 1.0)),
                        (char)((double)DAT_803be628 *
                               (double)((longlong)(double)*(char *)((int)param_3 + 3) *
                                       0x3ff0000000000000) * 1.0));
    local_44 = local_48;
    FUN_80251db8(2,&local_44);
  }
  FUN_80251eb4(0,uVar4,uVar3,(uint)(pcVar2 == (char *)0x0),DAT_803be600,2,1);
  FUN_80251eb4(2,uVar6,uVar3,(uint)(param_3 == (float *)0x0),DAT_803be600,2,1);
  if (uVar5 < 2) {
    FUN_80251eb4(5,0,0,0,0,0,2);
  }
  else {
    local_34[1] = 0;
    if (&uStack00000000 != (undefined1 *)0x30) {
      local_50 = CONCAT31(CONCAT21(CONCAT11((char)(DAT_803be60c * 0.0 * 1.0),
                                            (char)(DAT_803be610 * 0.0 * 1.0)),
                                   (char)(DAT_803be614 * 0.0 * 1.0)),
                          (char)(DAT_803be618 * 0.0 * 1.0));
      local_4c = local_50;
      FUN_80251ce0(5,&local_4c);
    }
    uVar5 = (uint)(&uStack00000000 == (undefined1 *)0x30);
    if (param_4 != (float *)0x0) {
      local_58 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                   (double)((longlong)(double)*(char *)param_4 *
                                                           0x3ff0000000000000) * 1.0),
                                            (char)((double)DAT_803be620 *
                                                   (double)((longlong)
                                                            (double)*(char *)((int)param_4 + 1) *
                                                           0x3ff0000000000000) * 1.0)),
                                   (char)((double)DAT_803be624 *
                                          (double)((longlong)(double)*(char *)((int)param_4 + 2) *
                                                  0x3ff0000000000000) * 1.0)),
                          (char)((double)DAT_803be628 *
                                 (double)((longlong)(double)*(char *)((int)param_4 + 3) *
                                         0x3ff0000000000000) * 1.0));
      local_54 = local_58;
      FUN_80251db8(5,&local_54);
    }
    uVar3 = (uint)(param_4 == (float *)0x0);
    FUN_80251eb4(1,uVar4,uVar5,uVar3,DAT_803be604,2,0);
    FUN_80251eb4(3,uVar6,uVar5,uVar3,DAT_803be604,2,0);
  }
  FUN_80255a4c();
  return;
}



// ===== 8003d490 FUN_8003d490 =====

undefined4 FUN_8003d490(void)

{
  uint local_18;
  uint local_14;
  uint local_10;
  
  local_10 = FUN_80045118();
  FUN_80251e90(1);
  local_14 = local_10;
  FUN_80251ce0(4,&local_14);
  local_18 = local_10;
  FUN_80251db8(4,&local_18);
  FUN_80251eb4(4,0,0,0,0,2,1);
  return 1;
}



// ===== 8003d520 FUN_8003d520 =====

undefined4 FUN_8003d520(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = param_1 * 0x60;
  FUN_80042474(&local_1c,param_2,(float *)(&DAT_803be340 + iVar1));
  FUN_800424c8(&local_28,param_2,(float *)(&DAT_803be34c + iVar1));
  FUN_802343e4(&local_28,&local_28);
  iVar2 = *(int *)(&DAT_803be2fc + iVar1);
  if (iVar2 == 1) {
    FUN_80251b20((double)local_1c,(double)local_18,(double)local_14,iVar1 + -0x7fc41d00);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      FUN_80251b20((double)local_1c,(double)local_18,(double)local_14,iVar1 + -0x7fc41d00);
      FUN_80251b30((double)local_28,(double)local_24,(double)local_20,iVar1 + -0x7fc41d00);
    }
  }
  else if (iVar2 < 3) {
    FUN_80251b4c((double)local_28,(double)local_24,(double)local_20,iVar1 + -0x7fc41d00);
  }
  FUN_80251c64(iVar1 + -0x7fc41d00,1 << param_1);
  return (&DAT_803be2f8)[param_1 * 0x18];
}



// ===== 8003d628 FUN_8003d628 =====

void FUN_8003d628(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  puVar1 = FUN_8004d970();
  DAT_803be600 = 0;
  piVar4 = &DAT_803be2f8;
  iVar2 = 0;
  DAT_803be604 = 0;
  do {
    uVar3 = 1 << iVar2;
    if ((DAT_803be5f8 & uVar3) != 0) {
      FUN_8003d520(iVar2,(float *)(puVar1 + 10));
      DAT_803be5fc = DAT_803be5fc & ~uVar3;
      (&DAT_803be600)[*piVar4] = (&DAT_803be600)[*piVar4] | uVar3;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x18;
  } while (iVar2 < 8);
  return;
}



// ===== 8003d6c4 FUN_8003d6c4 =====

void FUN_8003d6c4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  puVar2 = FUN_8004d970();
  DAT_803be600 = 0;
  piVar5 = &DAT_803be2f8;
  iVar3 = 0;
  DAT_803be604 = 0;
  do {
    uVar4 = 1 << iVar3;
    if ((DAT_803be5f8 & uVar4) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-(DAT_803be5fc & uVar4) | DAT_803be5fc & uVar4) >> 0x1f;
    }
    if (uVar1 != 0) {
      FUN_8003d520(iVar3,(float *)(puVar2 + 10));
      DAT_803be5fc = DAT_803be5fc & ~uVar4;
    }
    if ((DAT_803be5f8 & uVar4) != 0) {
      (&DAT_803be600)[*piVar5] = (&DAT_803be600)[*piVar5] | uVar4;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 0x18;
  } while (iVar3 < 8);
  return;
}



// ===== 8003d790 FUN_8003d790 =====

void FUN_8003d790(undefined1 param_1)

{
  DAT_803be608 = param_1;
  return;
}



// ===== 8003d7a0 FUN_8003d7a0 =====

undefined1 FUN_8003d7a0(void)

{
  return DAT_803be608;
}



// ===== 8003d7b0 FUN_8003d7b0 =====

void FUN_8003d7b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_803be5f8 = DAT_803be5f8 & ~(1 << param_1);
    return;
  }
  DAT_803be5f8 = DAT_803be5f8 | 1 << param_1;
  DAT_803be5fc = DAT_803be5fc | 1 << param_1;
  return;
}



// ===== 8003d7fc FUN_8003d7fc =====

void FUN_8003d7fc(double param_1,double param_2,double param_3,double param_4)

{
  DAT_803be60c = (float)param_1;
  DAT_803be610 = (float)param_2;
  DAT_803be614 = (float)param_3;
  DAT_803be618 = (float)param_4;
  return;
}



// ===== 8003d818 FUN_8003d818 =====

void FUN_8003d818(double param_1,double param_2,double param_3,double param_4)

{
  DAT_803be61c = (float)param_1;
  DAT_803be620 = (float)param_2;
  DAT_803be624 = (float)param_3;
  DAT_803be628 = (float)param_4;
  return;
}



// ===== 8003d834 FUN_8003d834 =====

void FUN_8003d834(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4 * 0x60;
  *(undefined4 *)(&DAT_803be2fc + iVar1) = 1;
  (&DAT_803be2f8)[param_4 * 0x18] = 0;
  *(float *)(&DAT_803be340 + iVar1) = (float)param_1;
  *(float *)(&DAT_803be344 + iVar1) = (float)param_2;
  *(float *)(&DAT_803be348 + iVar1) = (float)param_3;
  DAT_803be5fc = DAT_803be5fc | 1 << param_4;
  return;
}



// ===== 8003d874 FUN_8003d874 =====

void FUN_8003d874(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4 * 0x60;
  *(undefined4 *)(&DAT_803be2fc + iVar1) = 2;
  (&DAT_803be2f8)[param_4 * 0x18] = 1;
  *(float *)(&DAT_803be34c + iVar1) = (float)param_1;
  *(float *)(&DAT_803be350 + iVar1) = (float)param_2;
  *(float *)(&DAT_803be354 + iVar1) = (float)param_3;
  DAT_803be5fc = DAT_803be5fc | 1 << param_4;
  return;
}



// ===== 8003d8b4 FUN_8003d8b4 =====

void FUN_8003d8b4(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined4 local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  dVar5 = (double)FLOAT_80571fb0;
  iVar1 = (int)(dVar5 * param_1);
  local_30 = (longlong)iVar1;
  iVar2 = (int)(dVar5 * param_2);
  local_28 = (longlong)iVar2;
  iVar3 = (int)(dVar5 * param_3);
  local_20 = (longlong)iVar3;
  iVar4 = (int)(dVar5 * param_4);
  local_18 = (longlong)iVar4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0xff < iVar3) {
    iVar3 = 0xff;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  local_34 = CONCAT31(CONCAT21(CONCAT11((char)iVar1,(char)iVar2),(char)iVar3),(char)iVar4);
  FUN_80251c58(param_5 * 0x60 + -0x7fc41d00,&local_34);
  DAT_803be5fc = DAT_803be5fc | 1 << param_5;
  return;
}



// ===== 8003d9e0 FUN_8003d9e0 =====

void FUN_8003d9e0(double param_1,double param_2,int param_3,int param_4)

{
  FUN_80251a50(param_1,param_2,param_3 * 0x60 + -0x7fc41d00,param_4);
  DAT_803be5fc = DAT_803be5fc | 1 << param_3;
  return;
}



// ===== 8003da3c FUN_8003da3c =====

void FUN_8003da3c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  FUN_80251a34(param_6,param_5,param_4,param_3,param_2,param_1,param_7 * 0x60 + -0x7fc41d00);
  DAT_803be5fc = DAT_803be5fc | 1 << param_7;
  return;
}



// ===== 8003dabc FUN_8003dabc =====

void FUN_8003dabc(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80571fa8;
  FUN_80251a34(dVar1,dVar1,(double)FLOAT_80571fac,(double)(float)(param_1 * (double)FLOAT_80571fb4),
               dVar1,-(double)(float)(param_1 * (double)FLOAT_80571fb4 - (double)FLOAT_80571fac),
               param_2 * 0x60 + -0x7fc41d00);
  DAT_803be5fc = DAT_803be5fc | 1 << param_2;
  return;
}



// ===== 8003db38 FUN_8003db38 =====

void FUN_8003db38(double param_1,double param_2,double param_3,int param_4)

{
  DAT_803be62c = (float)-param_1;
  DAT_803be630 = (float)-param_2;
  DAT_803be634 = (float)-param_3;
  DAT_803be638 = param_4;
  FUN_80049f80(param_4);
  FUN_802343e4(&DAT_803be62c,&DAT_803be62c);
  return;
}



// ===== 8003db90 FUN_8003db90 =====

undefined4 * FUN_8003db90(void)

{
  return &DAT_803be62c;
}



// ===== 8003dba0 FUN_8003dba0 =====

void FUN_8003dba0(void)

{
  return;
}



// ===== 8003dba4 thunk_FUN_80059f1c =====

void thunk_FUN_80059f1c(void)

{
  undefined8 uVar1;
  int aiStack_28 [8];
  int iStack_8;
  int iStack_4;
  
  uVar1 = FUN_8023029c();
  FUN_802304e8((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,aiStack_28);
  thunk_FUN_800407f0(iStack_8 + iStack_4 * 0x10000 + aiStack_28[0]);
  FUN_8003a994(0);
  FUN_80044e78(0,0,0,0,0xffffff);
  FUN_8003c9b0(2);
  return;
}



// ===== 8003dba8 FUN_8003dba8 =====

void FUN_8003dba8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  longlong lVar7;
  
  iVar2 = FUN_80035df4();
  if ((iVar2 == 0) || (DAT_80571270 != 0)) {
    uVar5 = FUN_80059ed4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = extraout_r4;
    uVar3 = FUN_8003c220();
    iVar2 = DAT_805710ec;
    uVar1 = DAT_805710e8;
    uVar6 = CONCAT44(uVar3,uVar4);
    if (uVar3 == 1) {
      DAT_805710ec = 0;
      FUN_8003d790(0);
      DAT_805710e8 = 0;
      FUN_8004e22c(0);
      FUN_8003c934();
      DAT_805710ec = iVar2;
      FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
      DAT_805710e8 = uVar1;
      uVar6 = FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
      uVar5 = extraout_f1;
    }
    lVar7 = FUN_8003c64c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    if ((int)((ulonglong)lVar7 >> 0x20) == 2) {
      FUN_80043e0c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                   (int)lVar7,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else if ((lVar7 < 0x200000000) && (0xffffffff < lVar7)) {
      FUN_80043e0c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                   (int)lVar7,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 8003dc84 FUN_8003dc84 =====

void FUN_8003dc84(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,int *param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  FUN_8003cd10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = thunk_FUN_80059f1c();
  do {
    uVar1 = FUN_8003cdc0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    FUN_8003dba8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    uVar1 = FUN_8003dba0();
    uVar1 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                         param_14,param_15,param_16);
  } while( true );
}



// ===== 8003dcb0 FUN_8003dcb0 =====

undefined * FUN_8003dcb0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return FUN_8003e448;
  case 1:
    return FUN_8003e764;
  case 2:
    return FUN_8003f290;
  case 3:
    return FUN_8003e97c;
  case 4:
    return FUN_8003ec54;
  case 5:
    return FUN_8003eebc;
  case 6:
    return FUN_8003f434;
  case 7:
    return (undefined *)0x0;
  case 8:
    return FUN_8003f5c8;
  default:
    return (undefined *)0x0;
  }
}



// ===== 8003dd50 FUN_8003dd50 =====

void FUN_8003dd50(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8003dd40;
  }
  *(undefined1 **)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}



// ===== 8003dd7c FUN_8003dd7c =====

void FUN_8003dd7c(undefined4 param_1,undefined4 param_2)

{
  DAT_80571000 = param_1;
  DAT_80571004 = param_2;
  return;
}



// ===== 8003dd98 FUN_8003dd98 =====

void FUN_8003dd98(undefined4 param_1)

{
  DAT_80571008 = param_1;
  return;
}



// ===== 8003dda0 FUN_8003dda0 =====

void FUN_8003dda0(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8003dd88;
  }
  *(undefined1 **)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}



// ===== 8003ddcc FUN_8003ddcc =====

void FUN_8003ddcc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x14),param_2);
    *(int *)(param_1 + 0x14) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x18),param_2);
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x1c),param_2);
    *(int *)(param_1 + 0x1c) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x20),param_2);
    *(int *)(param_1 + 0x20) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x24),param_2);
    *(int *)(param_1 + 0x24) = iVar1;
  }
  return;
}



// ===== 8003de54 FUN_8003de54 =====

void FUN_8003de54(int param_1,int param_2)

{
  int iVar1;
  
  FUN_8003dda0(param_1,(undefined1 *)0x0,0);
  FUN_8003dd50(param_1,(undefined1 *)0x0,0);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  FUN_8003ddcc(iVar1,param_2);
  return;
}



// ===== 8003dec8 FUN_8003dec8 =====

void FUN_8003dec8(short *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 2);
  }
  *(int *)(param_1 + 2) = iVar1;
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    FUN_8003de54(*(int *)(param_1 + 2) + iVar3,param_2);
    iVar3 = iVar3 + 0x28;
  }
  puVar2 = FUN_8003dcb0((int)*param_1);
  *(undefined **)(param_1 + 4) = puVar2;
  if (*(int *)(param_1 + 6) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 6);
  }
  *(int *)(param_1 + 6) = iVar1;
  return;
}



// ===== 8003df80 FUN_8003df80 =====

void FUN_8003df80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar3 = param_1;
  do {
    iVar1 = FUN_80032054(*(int *)(iVar3 + 0x34),param_2);
    iVar2 = iVar2 + 1;
    *(int *)(iVar3 + 0x34) = iVar1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 8);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar3;
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(char *)(param_1 + 0x17); iVar3 = iVar3 + 1) {
    FUN_8003dec8((short *)(*(int *)(param_1 + 0x18) + iVar2),param_2);
    iVar2 = iVar2 + 0x10;
  }
  return;
}



// ===== 8003e048 FUN_8003e048 =====

int FUN_8003e048(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc) +
                *(int *)(param_1 + 0x10) *
                (uVar2 - (uVar2 / *(uint *)(param_1 + 8)) * *(uint *)(param_1 + 8));
      }
      FUN_8003df80(iVar1,param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 8003e11c FUN_8003e11c =====

void FUN_8003e11c(int param_1)

{
  if (param_1 == 0) {
    DAT_803be678 = FUN_8003fa00;
    return;
  }
  DAT_803be678 = (code *)param_1;
  return;
}



// ===== 8003e144 FUN_8003e144 =====

void FUN_8003e144(uint param_1,undefined1 *param_2)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  local_18 = *param_2;
  local_17 = param_2[1];
  local_16 = param_2[2];
  local_15 = param_2[3];
  FUN_802535e8(0,(uint *)&local_18);
  FUN_80253644(param_1,0xc);
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,0xc,0xe,10);
    FUN_80253434(0,7,7,7,5);
  }
  else {
    FUN_802533f4(param_1,0xf,0xc,0xe,0);
    FUN_80253434(param_1,7,7,7,0);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 8003e248 FUN_8003e248 =====

void FUN_8003e248(uint param_1,undefined1 *param_2)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  local_18 = *param_2;
  local_17 = param_2[1];
  local_16 = param_2[2];
  local_15 = param_2[3];
  FUN_802535e8(0,(uint *)&local_18);
  FUN_80253644(param_1,0xc);
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,8,0xe,10);
    FUN_80253434(0,7,7,7,5);
  }
  else {
    FUN_802533f4(param_1,0xf,8,0xe,0);
    FUN_80253434(param_1,7,7,7,0);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 8003e34c FUN_8003e34c =====

/* WARNING: Removing unreachable block (ram,0x8003e428) */
/* WARNING: Removing unreachable block (ram,0x8003e35c) */

float * FUN_8003e34c(float *param_1,float *param_2)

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
  
  fVar2 = FLOAT_80571fbc;
  fVar1 = FLOAT_80571fb8;
  dVar10 = (double)FLOAT_80571fbc;
  fVar4 = param_2[4];
  dVar11 = (double)FLOAT_80571fb8;
  param_1[4] = FLOAT_80571fbc;
  *param_1 = fVar1;
  param_1[8] = fVar2;
  param_1[1] = fVar2;
  param_1[5] = fVar1;
  param_1[9] = fVar2;
  param_1[2] = fVar2;
  param_1[6] = fVar2;
  param_1[10] = fVar1;
  param_1[3] = fVar2;
  param_1[7] = fVar2;
  param_1[0xb] = fVar2;
  if (dVar10 != (double)fVar4) {
    dVar10 = FUN_80262704((double)fVar4);
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10((double)param_2[4]);
    dVar10 = (double)(float)dVar10;
  }
  fVar9 = FLOAT_80571fc4;
  fVar8 = FLOAT_80571fc0;
  fVar4 = (float)((double)param_2[3] * dVar11);
  fVar1 = (float)((double)param_2[3] * dVar10);
  fVar5 = FLOAT_80571fc4 + *param_2;
  fVar2 = (float)((double)param_2[2] * dVar10);
  fVar3 = (float)((double)param_2[2] * dVar11);
  fVar6 = param_2[1] - FLOAT_80571fc4;
  fVar7 = fVar5 * fVar4 - FLOAT_80571fc4;
  param_1[1] = fVar2;
  *param_1 = fVar3;
  param_1[5] = fVar4;
  param_1[4] = fVar8 * fVar1;
  param_1[3] = fVar6 * fVar2 + -fVar7;
  param_1[7] = fVar6 * fVar3 + fVar5 * fVar1 + fVar9;
  return param_1;
}



// ===== 8003e448 FUN_8003e448 =====

void FUN_8003e448(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  uVar2 = FUN_800497e4();
  psVar6 = *(short **)(param_2 + 4);
  if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
    if (uVar2 == 0) {
      FUN_802533f4(0,0xf,0xf,0xf,10);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar2,0xf,0xf,0xf,0);
      FUN_80253434(uVar2,7,7,7,0);
    }
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,0xff,0xff,4);
    DAT_803be684 = 0xffff;
  }
  else {
    iVar1 = *(int *)(psVar6 + 2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(psVar6 + 8))(psVar6,param_3,*(undefined4 *)(psVar6 + 10));
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      iVar1 = FUN_8004c670(param_3,(int)*psVar6);
    }
    else {
      iVar1 = 0;
    }
    if (*(int *)(psVar6 + 4) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
    }
    uVar4 = FUN_800498e8(iVar1,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                         (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar6 + 2);
      if (iVar1 == 1) {
        uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar5 = FUN_800499e4(pfVar3,1,4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
    }
    if (uVar2 == 0) {
      FUN_802533f4(0,0xf,10,8,0xf);
      FUN_80253434(0,7,5,4,7);
    }
    else {
      FUN_802533f4(uVar2,0xf,0,8,0xf);
      FUN_80253434(uVar2,7,0,4,7);
    }
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,uVar5,uVar4,4);
    DAT_803be684 = (undefined2)uVar2;
  }
  FUN_8004a5fc();
  return;
}



// ===== 8003e764 FUN_8003e764 =====

void FUN_8003e764(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  if ((*(int *)(param_2 + 4) != 0) && (param_3 != -1)) {
    uVar1 = FUN_800497e4();
    psVar6 = *(short **)(param_2 + 4);
    iVar2 = FUN_8004c670(param_3,(int)*psVar6);
    if (*(int *)(psVar6 + 4) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
    }
    uVar4 = FUN_800498e8(iVar2,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                         (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar2 = *(int *)(psVar6 + 2);
      if (iVar2 == 1) {
        uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
      }
      else if ((iVar2 < 1) && (-1 < iVar2)) {
        uVar5 = FUN_800499e4(pfVar3,1,4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
    }
    if (uVar1 == 0) {
      FUN_802533f4(0,0xf,0xf,0xf,10);
      FUN_80253434(0,7,5,4,7);
    }
    else {
      FUN_802533f4(uVar1,0xf,0xf,0xf,0);
      FUN_80253434(uVar1,7,0,4,7);
    }
    FUN_80253474(uVar1,0,0,0,1,0);
    FUN_802534cc(uVar1,0,0,0,1,0);
    FUN_80253860(uVar1,uVar5,uVar4,4);
  }
  return;
}



// ===== 8003e97c FUN_8003e97c =====

void FUN_8003e97c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  if (1 < param_4) {
    uVar1 = FUN_800497e4();
    psVar6 = *(short **)(param_2 + 4);
    if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
      if (uVar1 == 0) {
        FUN_802533f4(0,0xf,0xf,0xf,10);
        FUN_80253434(0,7,7,7,5);
      }
      else {
        FUN_802533f4(uVar1,0xf,0xc,10,0);
        FUN_80253434(uVar1,7,7,7,0);
      }
      FUN_80253474(uVar1,0,0,0,1,0);
      FUN_802534cc(uVar1,0,0,0,1,0);
      FUN_80253860(uVar1,0xff,0xff,5);
    }
    else {
      iVar2 = FUN_8004c670(param_3,(int)*psVar6);
      if (*(int *)(psVar6 + 4) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
      }
      uVar4 = FUN_800498e8(iVar2,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                           (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
      if (DAT_80571000 == (code *)0x0) {
        iVar2 = *(int *)(psVar6 + 2);
        if (iVar2 == 1) {
          uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          uVar5 = FUN_800499e4(pfVar3,1,4);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
      }
      if (uVar1 == 0) {
        FUN_802533f4(0,0xf,8,10,0xf);
        FUN_80253434(0,7,7,7,5);
      }
      else {
        FUN_802533f4(uVar1,0xf,8,10,0);
        FUN_80253434(uVar1,7,7,7,0);
      }
      FUN_80253474(uVar1,0,0,0,1,0);
      FUN_802534cc(uVar1,0,0,0,1,0);
      FUN_80253860(uVar1,uVar5,uVar4,5);
    }
  }
  return;
}



// ===== 8003ec54 FUN_8003ec54 =====

void FUN_8003ec54(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  if ((uint)*(byte *)(param_1 + 0x29) +
      (uint)*(byte *)(param_1 + 0x2a) + (uint)*(byte *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_800497e4();
    psVar6 = *(short **)(param_2 + 4);
    if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
      local_28 = *(undefined1 *)(param_1 + 0x28);
      local_27 = *(undefined1 *)(param_1 + 0x29);
      local_26 = *(undefined1 *)(param_1 + 0x2a);
      local_25 = *(undefined1 *)(param_1 + 0x2b);
      FUN_8003e144(uVar1,&local_28);
      FUN_80253860(uVar1,0xff,0xff,4);
    }
    else {
      iVar2 = FUN_8004c670(param_3,(int)*psVar6);
      if (*(int *)(psVar6 + 4) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
      }
      uVar4 = FUN_800498e8(iVar2,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                           (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
      if (DAT_80571000 == (code *)0x0) {
        iVar2 = *(int *)(psVar6 + 2);
        if (iVar2 == 1) {
          uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,1,4,*(undefined4 *)(psVar6 + 0xe));
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          uVar5 = FUN_800499e4(pfVar3,1,4);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = (*DAT_80571000)(psVar6,pfVar3,1,4,DAT_80571004);
      }
      local_24 = *(undefined1 *)(param_1 + 0x28);
      local_23 = *(undefined1 *)(param_1 + 0x29);
      local_22 = *(undefined1 *)(param_1 + 0x2a);
      local_21 = *(undefined1 *)(param_1 + 0x2b);
      FUN_8003e248(uVar1,&local_24);
      FUN_80253860(uVar1,uVar5,uVar4,5);
    }
  }
  return;
}



// ===== 8003ee38 FUN_8003ee38 =====

undefined4 * FUN_8003ee38(void)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_8004ca70();
  FUN_802337a0((float *)&DAT_803be640,pfVar1,(float *)&DAT_803be6d0);
  return &DAT_803be6d0;
}



// ===== 8003ee7c FUN_8003ee7c =====

void FUN_8003ee7c(uint param_1)

{
  float *pfVar1;
  
  if (param_1 != 0xffffffff) {
    pfVar1 = (float *)FUN_8003ee38();
    FUN_80254568(pfVar1,param_1,0);
  }
  return;
}



// ===== 8003eebc FUN_8003eebc =====

void FUN_8003eebc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (((*(char *)(param_1 + 0x2b) != '\0') &&
      (psVar6 = *(short **)(param_2 + 4), psVar6 != (short *)0x0)) && (param_3 != -1)) {
    uVar1 = FUN_800497e4();
    iVar2 = FUN_8004c670(param_3,(int)*psVar6);
    pfVar3 = (float *)FUN_8003ee38();
    uVar4 = FUN_800498e8(iVar2,0,0,1);
    uVar5 = FUN_80049a50(pfVar3,0,1,&DAT_803be688);
    local_18 = *(undefined1 *)(param_1 + 0x28);
    local_17 = *(undefined1 *)(param_1 + 0x29);
    local_16 = *(undefined1 *)(param_1 + 0x2a);
    local_15 = *(undefined1 *)(param_1 + 0x2b);
    FUN_802535e8(0,(uint *)&local_18);
    FUN_80253644(uVar1,0x1c);
    if (uVar1 == 0) {
      FUN_802533f4(0,10,8,0xe,0xf);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar1,0,8,0xe,0xf);
      FUN_80253434(uVar1,7,7,7,0);
    }
    FUN_80253474(uVar1,0,0,0,1,0);
    FUN_802534cc(uVar1,0,0,0,1,0);
    FUN_80253860(uVar1,uVar5,uVar4,4);
  }
  return;
}



// ===== 8003f06c FUN_8003f06c =====

void FUN_8003f06c(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar2 = FUN_80255a0c();
  pfVar3 = (float *)FUN_8003db90();
  pfVar4 = (float *)FUN_8004ca64();
  pfVar5 = (float *)FUN_8004d9ac();
  pfVar6 = (float *)FUN_8004d99c();
  uStack_2c = (uint)*(byte *)(iVar2 + 3);
  local_30 = 0x43300000;
  iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80571fc8) *
               FLOAT_80571fc4 *
               (FLOAT_80571fb8 + pfVar3[2] * pfVar5[2] + *pfVar3 * *pfVar5 + pfVar3[1] * pfVar5[1]))
  ;
  local_28 = (longlong)iVar1;
  *(char *)(iVar2 + 3) = (char)iVar1;
  local_78 = *pfVar5 + *pfVar3;
  local_74 = pfVar5[1] + pfVar3[1];
  local_70 = pfVar5[2] + pfVar3[2];
  FUN_802343e4(&local_78,&local_78);
  FUN_80234484(pfVar6,&local_78,&local_6c);
  FUN_802343e4(&local_6c,&local_6c);
  local_60 = local_6c;
  local_50 = *pfVar6;
  local_40 = local_78;
  local_5c = local_68;
  local_4c = pfVar6[1];
  local_3c = local_74;
  local_58 = local_64;
  local_48 = pfVar6[2];
  local_38 = local_70;
  local_54 = FLOAT_80571fbc;
  local_44 = FLOAT_80571fbc;
  local_34 = FLOAT_80571fbc;
  FUN_802337a0(&local_60,pfVar4,&local_60);
  FUN_80233964(&local_60,&local_60);
  FUN_802337a0((float *)&DAT_803be640,&local_60,(float *)&DAT_803be6d0);
  FUN_80255a58();
  return;
}



// ===== 8003f208 FUN_8003f208 =====

void FUN_8003f208(undefined1 *param_1,uint param_2)

{
  float *pfVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_2 != 0xffffffff) {
    pfVar1 = (float *)FUN_8003f06c();
    local_18 = *param_1;
    local_17 = param_1[1];
    local_16 = param_1[2];
    local_15 = param_1[3];
    FUN_802535e8(0,(uint *)&local_18);
    FUN_80254568(pfVar1,param_2,0);
  }
  return;
}



// ===== 8003f290 FUN_8003f290 =====

void FUN_8003f290(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint local_18;
  uint local_14;
  
  psVar6 = *(short **)(param_2 + 4);
  if ((psVar6 != (short *)0x0) && (param_3 != -1)) {
    local_14 = *(uint *)(param_1 + 0x28);
    uVar1 = FUN_800497e4();
    iVar2 = FUN_8004c670(param_3,(int)*psVar6);
    pfVar3 = (float *)FUN_8003f06c();
    uVar4 = FUN_800498e8(iVar2,0,0,1);
    uVar5 = FUN_80049a50(pfVar3,0,1,&DAT_803be68c);
    local_18 = local_14;
    FUN_802535e8(0,&local_18);
    FUN_80253644(uVar1,0x1c);
    if (uVar1 == 0) {
      FUN_802533f4(0,0xf,8,0xe,10);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar1,0xf,8,0xe,0);
      FUN_80253434(uVar1,7,7,7,0);
    }
    FUN_80253474(uVar1,0,0,0,1,0);
    FUN_802534cc(uVar1,0,0,0,1,0);
    FUN_80253860(uVar1,uVar5,uVar4,4);
  }
  return;
}



// ===== 8003f434 FUN_8003f434 =====

void FUN_8003f434(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  double dVar6;
  float afStack_48 [14];
  
  psVar5 = *(short **)(param_2 + 4);
  if ((psVar5 != (short *)0x0) && (param_3 != -1)) {
    iVar1 = FUN_8004c670(param_3,(int)*psVar5);
    if (*(int *)(psVar5 + 4) == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar5 + 4));
    }
    uVar3 = FUN_800498e8(iVar1,(int)*(char *)(psVar5 + 1),(int)*(char *)((int)psVar5 + 3),
                         (*(uint *)(psVar5 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar5 + 2);
      if (iVar1 == 1) {
        uVar4 = (**(code **)(psVar5 + 0xc))(psVar5,pfVar2,0,4,*(undefined4 *)(psVar5 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar4 = FUN_800499e4(pfVar2,0,4);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (*DAT_80571000)(psVar5,pfVar2,0,4,DAT_80571004);
    }
    FUN_80049fa0(uVar3,uVar4,*(undefined1 *)(param_1 + 0x1f));
    pfVar2 = (float *)FUN_8004ca70();
    dVar6 = (double)FLOAT_80571fd0;
    FUN_80233d04(dVar6,dVar6,dVar6,afStack_48);
    FUN_802337a0(pfVar2,afStack_48,afStack_48);
    FUN_802544f0(afStack_48,0);
  }
  return;
}



// ===== 8003f5c8 FUN_8003f5c8 =====

void FUN_8003f5c8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  
  psVar7 = *(short **)(param_2 + 4);
  if (((psVar7 != (short *)0x0) && (param_3 != -1)) && (iVar6 = (int)DAT_803be684, iVar6 != -1)) {
    iVar1 = FUN_8004c670(param_3,(int)*psVar7);
    if (*(int *)(psVar7 + 4) == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar7 + 4));
    }
    uVar3 = FUN_800498e8(iVar1,(int)*(char *)(psVar7 + 1),(int)*(char *)((int)psVar7 + 3),
                         (*(uint *)(psVar7 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar7 + 2);
      if (iVar1 == 1) {
        uVar4 = (**(code **)(psVar7 + 0xc))(psVar7,pfVar2,0,4,*(undefined4 *)(psVar7 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar4 = FUN_800499e4(pfVar2,0,4);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (*DAT_80571000)(psVar7,pfVar2,0,4,DAT_80571004);
    }
    uVar5 = FUN_800497fc();
    FUN_80252f28(1,(float *)&DAT_80335b70,1);
    FUN_802532b4(iVar6,uVar5,1,0,1);
    FUN_8004afe4(uVar5,iVar6,uVar4,uVar3);
  }
  return;
}



// ===== 8003f770 FUN_8003f770 =====

void FUN_8003f770(uint param_1)

{
  if ((int)DAT_803be690 != param_1) {
    thunk_FUN_80250e3c(param_1);
    DAT_803be690 = (char)param_1;
  }
  return;
}



// ===== 8003f7c0 FUN_8003f7c0 =====

void FUN_8003f7c0(int param_1)

{
  if (DAT_803be691 != param_1) {
    FUN_80044da4(param_1);
    DAT_803be691 = (char)param_1;
  }
  return;
}



// ===== 8003f810 FUN_8003f810 =====

void FUN_8003f810(undefined4 param_1,uint param_2)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  DAT_803be67c = 0xffffffff;
  DAT_803be680 = param_2;
  if ((param_2 & 8) == 0) {
    local_8 = DAT_80571fd4;
    local_7 = DAT_80571fd5;
    local_6 = DAT_80571fd6;
    local_5 = DAT_80571fd7;
    FUN_8003d1c8(&local_8,&local_8,(float *)&local_8,(float *)0x0,param_2);
  }
  else {
    FUN_8003d1c8(0,0,(float *)0x0,(float *)0x0,param_2);
  }
  FUN_8004b358(0,(float *)0x0,5);
  return;
}



// ===== 8003f8a8 FUN_8003f8a8 =====

void FUN_8003f8a8(int param_1,uint param_2)

{
  ushort uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x14);
  if ((uVar1 & 0x10) == 0) {
    pfVar3 = (float *)0x0;
  }
  else {
    pfVar3 = (float *)(param_1 + 0x24);
  }
  pfVar2 = (float *)(param_1 + 0x20);
  if ((param_2 & 8) == 0) {
    FUN_8003d1c8(param_1 + 0x1c,pfVar2,pfVar2,pfVar3,param_2);
    return;
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_8003d1c8(0,pfVar2,pfVar2,pfVar3,param_2);
    return;
  }
  if ((uVar1 & 8) == 0) {
    FUN_8003d1c8(0,0,(float *)0x0,pfVar3,param_2);
    return;
  }
  FUN_8003d1c8(0,0,pfVar2,pfVar3,param_2);
  return;
}



// ===== 8003f91c FUN_8003f91c =====

void FUN_8003f91c(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  uVar3 = 2;
  if ((uVar2 & 1) != 0) {
    uVar3 = 0;
  }
  FUN_8003f770(uVar3);
  FUN_8003f7c0((int)*(char *)(param_1 + 0x16));
  if (DAT_803be692 != '\0') {
    FUN_8003d790((byte)(uVar2 >> 1) & 1);
    DAT_803be696 = 1;
  }
  if (DAT_803be693 != '\0') {
    FUN_8004e22c(uVar2 >> 2 & 1);
    DAT_803be697 = 1;
  }
  bVar1 = *(byte *)(param_1 + 0x55);
  if ((uint)DAT_803be694 != (uint)bVar1) {
    FUN_80044e50(4,(uint)bVar1);
    DAT_803be694 = bVar1;
  }
  FUN_8003f8a8(param_1,param_2);
  return;
}



// ===== 8003fa00 FUN_8003fa00 =====

void FUN_8003fa00(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_8003f91c(param_1,param_2);
  FUN_8004b024();
  iVar3 = *(int *)(param_1 + 0x18);
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 0x17); iVar2 = iVar2 + 1) {
    (**(code **)(iVar3 + 8))(param_1,iVar3,param_3,uVar1);
    iVar3 = iVar3 + 0x10;
  }
  FUN_8004b0d0();
  return;
}



// ===== 8003fa7c FUN_8003fa7c =====

void FUN_8003fa7c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  
  uVar2 = FUN_800497e4();
  FUN_80253644(uVar2,0xd);
  psVar6 = *(short **)(param_2 + 4);
  if ((psVar6 == (short *)0x0) || (param_3 == -1)) {
    FUN_802533f4(uVar2,0xf,0xf,0xf,0xe);
    FUN_80253434(uVar2,7,7,7,6);
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,0xff,0xff,4);
  }
  else {
    iVar1 = *(int *)(psVar6 + 2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(psVar6 + 8))(psVar6,param_3,*(undefined4 *)(psVar6 + 10));
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      iVar1 = FUN_8004c670(param_3,(int)*psVar6);
    }
    else {
      iVar1 = 0;
    }
    if (*(int *)(psVar6 + 4) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = FUN_8003e34c((float *)&DAT_803be6a0,*(float **)(psVar6 + 4));
    }
    uVar4 = FUN_800498e8(iVar1,(int)*(char *)(psVar6 + 1),(int)*(char *)((int)psVar6 + 3),
                         (*(uint *)(psVar6 + 6) | DAT_80571008) & 1 ^ 1);
    if (DAT_80571000 == (code *)0x0) {
      iVar1 = *(int *)(psVar6 + 2);
      if (iVar1 == 1) {
        uVar5 = (**(code **)(psVar6 + 0xc))(psVar6,pfVar3,0,4,*(undefined4 *)(psVar6 + 0xe));
      }
      else if ((iVar1 < 1) && (-1 < iVar1)) {
        uVar5 = FUN_800499e4(pfVar3,0,4);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (*DAT_80571000)(psVar6,pfVar3,0,4,DAT_80571004);
    }
    FUN_802533f4(uVar2,0xf,0xf,0xf,0xe);
    FUN_80253434(uVar2,7,7,7,4);
    FUN_80253474(uVar2,0,0,0,1,0);
    FUN_802534cc(uVar2,0,0,0,1,0);
    FUN_80253860(uVar2,uVar5,uVar4,0xff);
  }
  return;
}



// ===== 8003fd08 FUN_8003fd08 =====

void FUN_8003fd08(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  FUN_8004b024();
  psVar2 = *(short **)(param_1 + 0x18);
  for (iVar1 = 0; iVar1 < *(char *)(param_1 + 0x17); iVar1 = iVar1 + 1) {
    if (*psVar2 == 0) {
      FUN_8003fa7c(param_1,(int)psVar2,param_2);
    }
    psVar2 = psVar2 + 8;
  }
  FUN_8004b0d0();
  return;
}



// ===== 8003fd98 FUN_8003fd98 =====

void FUN_8003fd98(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  uVar1 = FUN_80045118();
  local_18 = (undefined1)((uint)uVar1 >> 0x18);
  local_15 = (undefined1)uVar1;
  local_17 = (undefined1)((uint)uVar1 >> 0x10);
  local_16 = (undefined1)((uint)uVar1 >> 8);
  FUN_802535e8(1,(uint *)&local_18);
  FUN_8003d490();
  FUN_8003f7c0(0);
  FUN_8003f770(0);
  FUN_8003fd08(param_1,param_3);
  return;
}



// ===== 8003fe18 FUN_8003fe18 =====

void FUN_8003fe18(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 local_18;
  uint local_14 [3];
  
  uVar1 = FUN_8004514c();
  local_18 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,DAT_80571fdb));
  local_14[0] = local_18;
  FUN_802535e8(1,local_14);
  FUN_8003d490();
  FUN_8003f7c0(0);
  FUN_8003f770(0);
  FUN_8003fd08(param_1,param_3);
  return;
}



// ===== 8003fe98 FUN_8003fe98 =====

void FUN_8003fe98(int param_1,undefined4 param_2,int param_3)

{
  FUN_8003d490();
  FUN_8003f7c0(0);
  FUN_8003f770(1);
  FUN_8003fd08(param_1,param_3);
  return;
}



// ===== 8003feec FUN_8003feec =====

void FUN_8003feec(void)

{
  DAT_803be684 = 0xffff;
  DAT_803be688 = 0xffffffff;
  DAT_803be68c = 0xffffffff;
  return;
}



// ===== 8003ff08 FUN_8003ff08 =====

void FUN_8003ff08(void)

{
  DAT_803be670 = 0;
  DAT_803be674 = 0xffffffff;
  DAT_803be690 = 2;
  DAT_803be691 = 1;
  DAT_803be67c = 0xffffffff;
  DAT_803be680 = 0;
  DAT_803be692 = 0;
  DAT_803be693 = 0;
  DAT_803be694 = 0;
  FUN_8003feec();
  DAT_803be678 = FUN_8003fa00;
  DAT_803be6a0 = FLOAT_80571fb8;
  DAT_803be6b0 = FLOAT_80571fbc;
  DAT_803be6c0 = FLOAT_80571fbc;
  DAT_803be6a4 = FLOAT_80571fbc;
  DAT_803be6b4 = FLOAT_80571fb8;
  DAT_803be6c4 = FLOAT_80571fbc;
  DAT_803be6a8 = FLOAT_80571fbc;
  DAT_803be6b8 = FLOAT_80571fbc;
  DAT_803be6c8 = FLOAT_80571fb8;
  DAT_803be6ac = FLOAT_80571fbc;
  DAT_803be6bc = FLOAT_80571fbc;
  DAT_803be6cc = FLOAT_80571fbc;
  DAT_803be6d0 = FLOAT_80571fb8;
  DAT_803be6e0 = FLOAT_80571fbc;
  DAT_803be6f0 = FLOAT_80571fbc;
  DAT_803be6d4 = FLOAT_80571fbc;
  DAT_803be6e4 = FLOAT_80571fb8;
  DAT_803be6f4 = FLOAT_80571fbc;
  DAT_803be6d8 = FLOAT_80571fbc;
  DAT_803be6e8 = FLOAT_80571fbc;
  DAT_803be6f8 = FLOAT_80571fb8;
  DAT_803be6dc = FLOAT_80571fbc;
  DAT_803be6ec = FLOAT_80571fbc;
  DAT_803be6fc = FLOAT_80571fbc;
  FUN_8003dd98(0);
  DAT_803be640 = FLOAT_80571fc4;
  DAT_803be650 = FLOAT_80571fbc;
  DAT_803be660 = FLOAT_80571fbc;
  DAT_803be644 = FLOAT_80571fbc;
  DAT_803be654 = FLOAT_80571fdc;
  DAT_803be664 = FLOAT_80571fbc;
  DAT_803be648 = FLOAT_80571fbc;
  DAT_803be658 = FLOAT_80571fbc;
  DAT_803be668 = FLOAT_80571fbc;
  DAT_803be64c = FLOAT_80571fc4;
  DAT_803be65c = FLOAT_80571fc4;
  DAT_803be66c = FLOAT_80571fb8;
  return;
}



// ===== 80040040 FUN_80040040 =====

void FUN_80040040(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x74) = param_3;
  return;
}



// ===== 8004004c FUN_8004004c =====

void FUN_8004004c(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  
  iVar1 = FUN_8004a8b8();
  if (iVar1 == 3) {
    uVar3 = FUN_8004a844((short)*(undefined4 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x25) = uVar3;
  }
  else if ((iVar1 < 3) && (1 < iVar1)) {
    bVar2 = FUN_8004a80c();
    FUN_80044e64(1,(uint)bVar2);
  }
  return;
}



// ===== 800400c0 FUN_800400c0 =====

void FUN_800400c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8004a8b8();
  if (iVar1 == 3) {
    uVar2 = (uint)*(byte *)(param_1 + 0x25) + (uint)*(byte *)(param_2 + 0x54) * 4 & 0xff;
    if (uVar2 == 0) {
      uVar2 = 4;
    }
    FUN_80044e64(1,uVar2);
  }
  return;
}



// ===== 80040128 FUN_80040128 =====

void FUN_80040128(void)

{
  DAT_803be67c = 0xffffffff;
  DAT_803be680 = 0;
  return;
}



// ===== 80040144 FUN_80040144 =====

void FUN_80040144(int param_1,undefined4 param_2)

{
  DAT_803be67c = 0xffffffff;
  DAT_803be680 = 0;
  DAT_803be690 = 2;
  DAT_803be691 = 1;
  DAT_803be670 = param_1;
  DAT_803be674 = param_2;
  DAT_803be692 = FUN_8003d7a0();
  DAT_803be693 = FUN_8004e080();
  DAT_803be696 = 0;
  DAT_803be697 = 0;
  FUN_8004004c(-0x7fc41990,param_1);
  return;
}



// ===== 800401d0 FUN_800401d0 =====

void FUN_800401d0(void)

{
  FUN_8003feec();
  if (DAT_803be690 != '\x02') {
    thunk_FUN_80250e3c(2);
  }
  if (DAT_803be691 != '\x01') {
    FUN_80044da4(1);
  }
  if (DAT_803be696 != '\0') {
    FUN_8003d790(DAT_803be692);
  }
  if (DAT_803be697 != '\0') {
    FUN_8004e22c((uint)DAT_803be693);
  }
  if (DAT_803be694 != '\0') {
    FUN_80044e50(4,0);
    DAT_803be694 = '\0';
  }
  FUN_80044ff8(1);
  return;
}



// ===== 80040278 FUN_80040278 =====

void FUN_80040278(void)

{
  DAT_803be698 = 1;
  return;
}



// ===== 8004028c FUN_8004028c =====

void FUN_8004028c(int param_1)

{
  float *pfVar1;
  double dVar2;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  float afStack_40 [13];
  
  if (DAT_803be698 != '\0') {
    pfVar1 = (float *)FUN_8004ca70();
    dVar2 = (double)FLOAT_80571fd0;
    FUN_80233d04(dVar2,dVar2,dVar2,afStack_40);
    FUN_802337a0(pfVar1,afStack_40,afStack_40);
    FUN_802544f0(afStack_40,0);
    FUN_8003ee7c((int)(short)DAT_803be688);
    local_48 = *(undefined1 *)(param_1 + 0x28);
    local_47 = *(undefined1 *)(param_1 + 0x29);
    local_46 = *(undefined1 *)(param_1 + 0x2a);
    local_45 = *(undefined1 *)(param_1 + 0x2b);
    FUN_8003f208(&local_48,(int)(short)DAT_803be68c);
  }
  FUN_8004b214();
  DAT_803be698 = 0;
  return;
}



// ===== 80040358 FUN_80040358 =====

void FUN_80040358(uint param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_803be670 == 0) {
    FUN_8003f810(0,param_2);
  }
  else {
    if ((int)param_1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_803be670 + 0xc) +
              *(int *)(DAT_803be670 + 0x10) *
              (param_1 - (param_1 / *(uint *)(DAT_803be670 + 8)) * *(uint *)(DAT_803be670 + 8));
    }
    if (iVar1 == 0) {
      FUN_8003f810(0,param_2);
    }
    else if ((param_1 == DAT_803be67c) && (param_2 == DAT_803be680)) {
      FUN_8004028c(iVar1);
    }
    else {
      FUN_800400c0(-0x7fc41990,iVar1);
      if (param_2 != DAT_803be680) {
        FUN_8003f8a8(iVar1,param_2);
      }
      if (param_1 == DAT_803be67c) {
        FUN_8004028c(iVar1);
      }
      else {
        (*DAT_803be678)(iVar1,param_2,DAT_803be674);
      }
      DAT_803be67c = param_1;
      DAT_803be680 = param_2;
    }
  }
  return;
}



// ===== 8004049c FUN_8004049c =====

/* WARNING: Removing unreachable block (ram,0x80040700) */
/* WARNING: Removing unreachable block (ram,0x800404ac) */

void FUN_8004049c(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  
  if ((*(ushort *)(param_2 + 0x14) & 0x200) != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    for (iVar1 = 0; iVar1 < *(char *)(param_2 + 0x17); iVar1 = iVar1 + 1) {
      if ((*(int *)(iVar2 + 4) != 0) && (iVar3 = *(int *)(*(int *)(iVar2 + 4) + 8), iVar3 != 0)) {
        if (*(int *)(iVar3 + 0x14) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(param_1,iVar3);
        }
        if (*(int *)(iVar3 + 0x18) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x18) + 0x14))(param_1,iVar3 + 4);
        }
        if (*(int *)(iVar3 + 0x1c) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x1c) + 0x14))(param_1,iVar3 + 8);
        }
        if (*(int *)(iVar3 + 0x20) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x20) + 0x14))(param_1,iVar3 + 0xc);
        }
        if (*(int *)(iVar3 + 0x24) != 0) {
          (**(code **)(*(int *)(iVar3 + 0x24) + 0x14))(param_1,iVar3 + 0x10);
        }
      }
      iVar2 = iVar2 + 0x10;
    }
  }
  if ((*(ushort *)(param_2 + 0x14) & 0x100) != 0) {
    if (*(int *)(param_2 + 0x34) != 0) {
      (**(code **)(*(int *)(param_2 + 0x34) + 0x14))(param_1,&local_38);
      *(undefined1 *)(param_2 + 0x1c) = local_38;
      *(undefined1 *)(param_2 + 0x1d) = local_37;
      *(undefined1 *)(param_2 + 0x1e) = local_36;
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      (**(code **)(*(int *)(param_2 + 0x38) + 0x14))(param_1,&local_3c);
      *(undefined1 *)(param_2 + 0x20) = local_3c;
      *(undefined1 *)(param_2 + 0x21) = local_3b;
      *(undefined1 *)(param_2 + 0x22) = local_3a;
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      (**(code **)(*(int *)(param_2 + 0x40) + 0x14))(param_1,&local_40);
      *(undefined1 *)(param_2 + 0x24) = local_40;
      *(undefined1 *)(param_2 + 0x25) = local_3f;
      *(undefined1 *)(param_2 + 0x26) = local_3e;
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      (**(code **)(*(int *)(param_2 + 0x44) + 0x14))(param_1,&local_44);
      *(undefined1 *)(param_2 + 0x28) = local_44;
      *(undefined1 *)(param_2 + 0x29) = local_43;
      *(undefined1 *)(param_2 + 0x2a) = local_42;
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      (**(code **)(*(int *)(param_2 + 0x3c) + 0x14))(param_1,&local_48);
      if (local_48 <= FLOAT_80571fb8) {
        if (local_48 < FLOAT_80571fbc) {
          local_48 = FLOAT_80571fbc;
        }
      }
      else {
        local_48 = FLOAT_80571fb8;
      }
      *(char *)(param_2 + 0x23) = (char)(int)(FLOAT_80571fe0 * local_48);
    }
  }
  return;
}



// ===== 80040728 FUN_80040728 =====

/* WARNING: Removing unreachable block (ram,0x800407d0) */
/* WARNING: Removing unreachable block (ram,0x80040738) */

void FUN_80040728(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x70);
  if (((iVar3 != 0) && (FLOAT_80571fbc != *(float *)(iVar3 + 0x14))) &&
     ((double)*(float *)(iVar3 + 0x1c) != param_1)) {
    for (uVar2 = 0; uVar2 < *(uint *)(iVar3 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0xc) +
                *(int *)(iVar3 + 0x10) *
                (uVar2 - (uVar2 / *(uint *)(iVar3 + 8)) * *(uint *)(iVar3 + 8));
      }
      if ((*(ushort *)(iVar1 + 0x14) & 0x700) != 0) {
        FUN_8004049c(param_1,iVar1);
      }
    }
    *(float *)(iVar3 + 0x1c) = (float)param_1;
  }
  return;
}



// ===== 800407f0 FUN_800407f0 =====

void FUN_800407f0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = &DAT_803be704;
  iVar5 = 0x4d;
  iVar3 = 1;
  DAT_803be700 = param_1;
  do {
    iVar2 = iVar3;
    uVar4 = iVar2 + (puVar1[-1] ^ puVar1[-1] >> 0x1e) * 0x6c078965;
    *puVar1 = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
    puVar1[1] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 2;
    puVar1[2] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 3;
    puVar1[3] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 4;
    puVar1[4] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 5;
    puVar1[5] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 6;
    puVar1[6] = uVar4;
    iVar3 = iVar2 + 8;
    puVar1[7] = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 7;
    puVar1 = puVar1 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_80570670 = 1;
  uVar4 = iVar3 + ((&DAT_803be700)[iVar2 + 7] ^ (uint)(&DAT_803be700)[iVar2 + 7] >> 0x1e) *
                  0x6c078965;
  (&DAT_803be700)[iVar3] = uVar4;
  (&DAT_803be704)[iVar3] = iVar3 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
  (&DAT_803be708)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 9] ^ (uint)(&DAT_803be700)[iVar2 + 9] >> 0x1e) * 0x6c078965
       + 2;
  (&DAT_803be70c)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 10] ^ (uint)(&DAT_803be700)[iVar2 + 10] >> 0x1e) *
               0x6c078965 + 3;
  (&DAT_803be710)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xb] ^ (uint)(&DAT_803be700)[iVar2 + 0xb] >> 0x1e) *
               0x6c078965 + 4;
  (&DAT_803be714)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xc] ^ (uint)(&DAT_803be700)[iVar2 + 0xc] >> 0x1e) *
               0x6c078965 + 5;
  (&DAT_803be718)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xd] ^ (uint)(&DAT_803be700)[iVar2 + 0xd] >> 0x1e) *
               0x6c078965 + 6;
  return;
}



// ===== 80040a00 FUN_80040a00 =====

double FUN_80040a00(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  DAT_80570670 = DAT_80570670 + -1;
  if (DAT_80570670 == 0) {
    puVar1 = &DAT_803be700;
    DAT_80570670 = 0x270;
    iVar3 = 0xe4;
    DAT_80571010 = &DAT_803be700;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[0x18d] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    iVar3 = 0x18d;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[-0xe3] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    *puVar1 = puVar1[-0xe3] ^
              (*puVar1 & 0x80000000 | DAT_803be700 & 0x7fffffff) >> 1 ^
              -(DAT_803be700 & 1) & 0x9908b0df;
  }
  puVar1 = DAT_80571010;
  DAT_80571010 = DAT_80571010 + 1;
  uVar2 = *puVar1 ^ *puVar1 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0x13a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0x1df8c) << 0xf;
  return (double)(FLOAT_80571fe8 *
                 (float)((double)CONCAT44(0x43300000,uVar2 ^ uVar2 >> 0x12) - DOUBLE_80571ff0));
}



// ===== 80040b64 FUN_80040b64 =====

uint FUN_80040b64(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  DAT_80570670 = DAT_80570670 + -1;
  if (DAT_80570670 == 0) {
    puVar1 = &DAT_803be700;
    DAT_80570670 = 0x270;
    iVar3 = 0xe4;
    DAT_80571010 = &DAT_803be700;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[0x18d] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    iVar3 = 0x18d;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[-0xe3] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    *puVar1 = puVar1[-0xe3] ^
              (*puVar1 & 0x80000000 | DAT_803be700 & 0x7fffffff) >> 1 ^
              -(DAT_803be700 & 1) & 0x9908b0df;
  }
  puVar1 = DAT_80571010;
  DAT_80571010 = DAT_80571010 + 1;
  uVar2 = *puVar1 ^ *puVar1 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0x13a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0x1df8c) << 0xf;
  return uVar2 ^ uVar2 >> 0x12;
}



// ===== 80040ca0 thunk_FUN_800407f0 =====

void thunk_FUN_800407f0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = &DAT_803be704;
  iVar5 = 0x4d;
  iVar3 = 1;
  DAT_803be700 = param_1;
  do {
    iVar2 = iVar3;
    uVar4 = iVar2 + (puVar1[-1] ^ puVar1[-1] >> 0x1e) * 0x6c078965;
    *puVar1 = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
    puVar1[1] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 2;
    puVar1[2] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 3;
    puVar1[3] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 4;
    puVar1[4] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 5;
    puVar1[5] = uVar4;
    uVar4 = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 6;
    puVar1[6] = uVar4;
    iVar3 = iVar2 + 8;
    puVar1[7] = iVar2 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 7;
    puVar1 = puVar1 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_80570670 = 1;
  uVar4 = iVar3 + ((&DAT_803be700)[iVar2 + 7] ^ (uint)(&DAT_803be700)[iVar2 + 7] >> 0x1e) *
                  0x6c078965;
  (&DAT_803be700)[iVar3] = uVar4;
  (&DAT_803be704)[iVar3] = iVar3 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
  (&DAT_803be708)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 9] ^ (uint)(&DAT_803be700)[iVar2 + 9] >> 0x1e) * 0x6c078965
       + 2;
  (&DAT_803be70c)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 10] ^ (uint)(&DAT_803be700)[iVar2 + 10] >> 0x1e) *
               0x6c078965 + 3;
  (&DAT_803be710)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xb] ^ (uint)(&DAT_803be700)[iVar2 + 0xb] >> 0x1e) *
               0x6c078965 + 4;
  (&DAT_803be714)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xc] ^ (uint)(&DAT_803be700)[iVar2 + 0xc] >> 0x1e) *
               0x6c078965 + 5;
  (&DAT_803be718)[iVar3] =
       iVar3 + ((&DAT_803be700)[iVar2 + 0xd] ^ (uint)(&DAT_803be700)[iVar2 + 0xd] >> 0x1e) *
               0x6c078965 + 6;
  return;
}



// ===== 80040ca4 FUN_80040ca4 =====

void FUN_80040ca4(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_802302b4();
  FUN_800407f0(uVar1);
  return;
}



// ===== 80040cc8 thunk_FUN_80040ca4 =====

void thunk_FUN_80040ca4(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_802302b4();
  FUN_800407f0(uVar1);
  return;
}



// ===== 80040ccc FUN_80040ccc =====

undefined4 FUN_80040ccc(void)

{
  return 0;
}



// ===== 80040cd4 FUN_80040cd4 =====

void FUN_80040cd4(void)

{
  return;
}



// ===== 80040cd8 FUN_80040cd8 =====

void FUN_80040cd8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_80571020 == '\0') {
    FUN_80040f88();
  }
  FUN_8003afb4((&DAT_80571018)[param_1],param_2,param_3,param_4);
  return;
}



// ===== 80040d50 FUN_80040d50 =====

void FUN_80040d50(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (DAT_80571020 == '\0') {
    FUN_80040f88();
  }
  FUN_8003b050((&DAT_80571018)[param_1],param_2,param_3,param_4,param_5);
  return;
}



// ===== 80040db8 FUN_80040db8 =====

void FUN_80040db8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_80571020 == '\0') {
    FUN_80040f88();
  }
  FUN_8003b0dc((&DAT_80571018)[param_1],param_2,param_3,param_4);
  return;
}



// ===== 80040e30 FUN_80040e30 =====

void FUN_80040e30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (DAT_80571020 == '\0') {
    FUN_80040f88();
  }
  FUN_8003b16c((&DAT_80571018)[param_1],param_2,param_3,param_4,param_5);
  return;
}



// ===== 80040e98 FUN_80040e98 =====

void FUN_80040e98(int param_1,int param_2)

{
  if (DAT_80571020 == '\0') {
    FUN_80040f88();
  }
  FUN_8003b3a4((&DAT_80571018)[param_1],param_2);
  return;
}



// ===== 80040f10 FUN_80040f10 =====

void FUN_80040f10(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = param_1 + 0x1fU & 0xffffffe0;
  uVar1 = FUN_8026cd2c(uVar1,(param_2 & 0xffffffe0) - uVar1,1);
  iVar2 = FUN_8026cf88(uVar1);
  puVar3 = (undefined4 *)FUN_8026ce0c(uVar1,iVar2,4);
  FUN_8003acb0(puVar3,iVar2,param_3);
  return;
}



// ===== 80040f88 FUN_80040f88 =====

void FUN_80040f88(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_80571020 == '\0') {
    iVar1 = FUN_802271c8();
    uVar2 = FUN_802271b0();
    iVar3 = FUN_802271d0();
    uVar4 = FUN_802271b8();
    DAT_80571018 = FUN_80040f10(iVar1,uVar2,&DAT_80570678);
    uRam8057101c = FUN_80040f10(iVar3,uVar4,&DAT_80570680);
    DAT_80571020 = '\x01';
  }
  return;
}



// ===== 80041024 FUN_80041024 =====

void FUN_80041024(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = FUN_802550d4((int)param_9);
  if (0x24 < uVar1) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x73,s_TOO_LONG_MOVIE_FILE_NAME_80335bf4,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_8025bd34((uint *)&DAT_8034f81d,param_9);
  DAT_8034f808 = 1;
  DAT_8034f800 = param_10;
  DAT_8034f804 = 0;
  return;
}



// ===== 800410ac FUN_800410ac =====

void FUN_800410ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  DAT_8034f808 = 0;
  FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800410c0 FUN_800410c0 =====

void FUN_800410c0(void)

{
  uint uVar1;
  
  uVar1 = FUN_80041118();
  if (uVar1 == 0) {
    FUN_80046ba0();
  }
  return;
}



// ===== 800410ec FUN_800410ec =====

void FUN_800410ec(void)

{
  uint uVar1;
  
  uVar1 = FUN_80041118();
  if (uVar1 != 0) {
    FUN_80046a58();
  }
  return;
}



// ===== 80041118 FUN_80041118 =====

uint FUN_80041118(void)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = FUN_80047138();
  uVar1 = countLeadingZeros(bVar2 - 5);
  return uVar1 >> 5;
}



// ===== 80041144 thunk_FUN_80047034 =====

undefined4 thunk_FUN_80047034(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_803c1de0 == 0) {
    return uVar1;
  }
  if (DAT_803c1de4 == '\0') {
    return uVar1;
  }
  if (DAT_803c1e38 == 0) {
    return uVar1;
  }
  return 1;
}



// ===== 80041148 thunk_FUN_80047138 =====

undefined1 thunk_FUN_80047138(void)

{
  return DAT_803c1de4;
}



// ===== 8004114c FUN_8004114c =====

undefined4 * FUN_8004114c(void)

{
  if (DAT_8034f808 == 5) {
    return &DAT_803bf0c0;
  }
  return (undefined4 *)0x0;
}



// ===== 80041170 FUN_80041170 =====

undefined4 FUN_80041170(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_80047034();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8004706c();
  }
  return uVar2;
}



// ===== 800411a4 FUN_800411a4 =====

void FUN_800411a4(undefined4 param_1)

{
  DAT_8034f80c = param_1;
  return;
}



// ===== 800411b4 FUN_800411b4 =====

void FUN_800411b4(undefined1 param_1)

{
  DAT_8034f81c = param_1;
  return;
}



// ===== 800411c4 FUN_800411c4 =====

void FUN_800411c4(undefined4 param_1)

{
  DAT_8034f810 = param_1;
  return;
}



// ===== 800411d4 FUN_800411d4 =====

void FUN_800411d4(double param_1)

{
  DAT_8034f814 = (int)(FLOAT_80571ffc *
                       (float)((double)FLOAT_80572000 - param_1) *
                       (float)((double)FLOAT_80572000 - param_1) + FLOAT_80571ff8);
  return;
}



// ===== 80041210 FUN_80041210 =====

void FUN_80041210(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_8034f818 = param_1;
  DAT_8034f819 = param_2;
  DAT_8034f81a = param_3;
  DAT_8034f81b = param_4;
  return;
}



// ===== 8004122c FUN_8004122c =====

bool FUN_8004122c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_800419c4();
  bVar1 = FUN_80045ce4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return bVar1;
}



// ===== 80041250 FUN_80041250 =====

void FUN_80041250(void)

{
  thunk_FUN_8022794c();
  FUN_800419d0();
  return;
}



// ===== 80041274 FUN_80041274 =====

void FUN_80041274(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r30;
  
  FUN_80045d50();
  if (DAT_8034f7ec != 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x116,s_NOT_EXIT_LAST_TIME_80335c0d,param_12,param_13,
                 param_14,param_15,param_16,unaff_r30);
  }
  DAT_8034f7ec = param_9;
  DAT_8034f7f0 = param_10;
  return;
}



// ===== 800412e8 FUN_800412e8 =====

uint FUN_800412e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  DAT_8034f7f4 = FUN_8003c9d0();
  cVar1 = FUN_80047138();
  if (cVar1 == '\x06') {
    uVar2 = FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80335c20
                         ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,
                         in_stack_fffffff8);
    FUN_802285e4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x127,s_Error_happen_80335c37,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  (*(code *)(&PTR_LAB_8034f7c0)[DAT_8034f808])();
  FUN_8003abc0();
  return (-DAT_8034f808 | DAT_8034f808) >> 0x1f;
}



// ===== 80041390 FUN_80041390 =====

void FUN_80041390(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8004190c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_8034f808 = 0;
  return;
}



// ===== 800413c0 FUN_800413c0 =====

void FUN_800413c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_80045d98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x14b,s_Failed_to_open_the_THP_file_80335c44,in_r6,in_r7,
                 in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  DAT_8034f808 = 3;
  return;
}



// ===== 8004141c FUN_8004141c =====

void FUN_8004141c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_80046024(DAT_8034f804);
  if (iVar1 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x156,s_Failed_to_open_the_THP_file_80335c44,in_r6,in_r7,
                 in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  return;
}



// ===== 80041468 FUN_80041468 =====

void FUN_80041468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = FUN_80045e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    uVar4 = 0xffffff;
    uVar3 = (uint)DAT_8034f81b;
    uVar5 = FUN_80044e78(DAT_8034f818,DAT_8034f819,DAT_8034f81a,DAT_8034f81b,0xffffff);
    FUN_800470a8(0x803bf0c0);
    FUN_800470f0(0x803bf0d0);
    DAT_8034f7e0 = (uint)*(ushort *)(DAT_8034f7f4 + 4) - DAT_803bf0c0 >> 1;
    DAT_8034f7e4 = (uint)*(ushort *)(DAT_8034f7f4 + 6) - DAT_803bf0c4 >> 1;
    uVar2 = FUN_80046208();
    if (DAT_8034f7f0 < uVar2) {
      FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsMovie_cpp_80335be8,0x16f,s_NOT_ENOUGH_MEMORY_SIZE_FOR_MOVIE_80335c61,uVar3,
                   uVar4,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    uVar5 = FUN_80046330();
    if (DAT_803bf0dc == 1) {
      DAT_8034f7e8 = 0;
    }
    else {
      uVar2 = FUN_802302b4();
      DAT_8034f7e8 = uVar2 - (uVar2 / DAT_803bf0dc) * DAT_803bf0dc;
      uVar5 = extraout_f1;
    }
    iVar1 = FUN_80046734(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                         (byte)DAT_8034f800,DAT_8034f7e8,uVar3,uVar4,in_r8,in_r9,in_r10);
    if (iVar1 == 0) {
      FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsMovie_cpp_80335be8,0x17c,s_Failed_to_prepare_80335c87,uVar3,uVar4,in_r8,in_r9
                   ,in_r10,in_stack_ffffffe8);
    }
    DAT_8034f808 = 4;
    FUN_800415d0();
  }
  return;
}



// ===== 800415d0 FUN_800415d0 =====

void FUN_800415d0(void)

{
  int iVar1;
  
  iVar1 = FUN_800469e4();
  if (iVar1 != 0) {
    FUN_800480cc(&DAT_8034f7f8,&DAT_8034f7fc);
    if (DAT_8034f7f8 != 0) {
      FUN_8024b04c(DAT_8034f7f8,DAT_8034f814);
    }
    if (DAT_8034f7fc != 0) {
      FUN_8024b04c(DAT_8034f7fc,DAT_8034f814);
    }
    FUN_80046a58();
    DAT_8034f808 = 5;
    FUN_800416a0();
  }
  return;
}



// ===== 8004165c FUN_8004165c =====

void FUN_8004165c(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_8004180c();
  if ((iVar1 == 0) || (cVar2 = thunk_FUN_80047138(), cVar2 == '\x04')) {
    DAT_8034f808 = 6;
  }
  return;
}



// ===== 800416a0 FUN_800416a0 =====

void FUN_800416a0(void)

{
  undefined4 *puVar1;
  undefined8 local_18;
  
  puVar1 = FUN_8004114c();
  DAT_8034f854 = &DAT_80335b88;
  DAT_8034f848 = 0;
  DAT_8034f84a = 0;
  DAT_8034f850 = 0x280;
  DAT_8034f852 = 0x1e0;
  if (DAT_8034f810 == 0) {
    if (DAT_8034f80c != 0) {
      if (DAT_8034f81c == '\0') {
        DAT_8034f854 = &DAT_80335bc8;
      }
      else {
        DAT_8034f850 = (short)(int)(FLOAT_80572004 * (float)(4503601774854784.0 - DOUBLE_80572010));
        local_18 = (double)CONCAT44(0x43300000,0x280U - (int)DAT_8034f850 ^ 0x80000000);
        DAT_8034f848 = (undefined2)(int)(FLOAT_80572008 * (float)(local_18 - DOUBLE_80572010));
      }
    }
  }
  else if ((DAT_8034f810 == 1) && (DAT_8034f80c != 1)) {
    if (DAT_8034f81c == '\0') {
      DAT_8034f854 = &DAT_80335ba8;
    }
    else {
      DAT_8034f852 = 0x150;
      DAT_8034f84a = (undefined2)
                     (int)(FLOAT_80572008 * (float)(4503601774854288.0 - DOUBLE_80572010));
    }
  }
  DAT_8034f84c = (short)*puVar1;
  DAT_8034f84e = (short)puVar1[1];
  return;
}



// ===== 8004180c FUN_8004180c =====

undefined4 FUN_8004180c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_80047034();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_800481f8(DAT_8034f7f4);
    puVar2 = (undefined4 *)FUN_80041170();
    if (DAT_8034f810 == 0) {
      FUN_8004895c(*puVar2,puVar2[1],puVar2[2],(int)DAT_8034f848,(int)DAT_8034f84a,(int)DAT_8034f84c
                   ,(int)DAT_8034f84e,(int)DAT_8034f850,DAT_8034f852,DAT_8034f854);
    }
    else {
      FUN_80048710(*puVar2,puVar2[1],puVar2[2],(int)DAT_8034f848,(int)DAT_8034f84a,(int)DAT_8034f84c
                   ,(int)DAT_8034f84e,(int)DAT_8034f850,DAT_8034f852,DAT_8034f854);
    }
    FUN_800480e0();
    FUN_800471a0();
    FUN_80253f64(1,3,1);
    FUN_80253f0c(1);
    FUN_8003abc0();
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8004190c FUN_8004190c =====

void FUN_8004190c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if (DAT_8034f7f8 != 0) {
    param_1 = FUN_8024b04c(DAT_8034f7f8,0x3c);
  }
  if (DAT_8034f7fc != 0) {
    param_1 = FUN_8024b04c(DAT_8034f7fc,0x3c);
  }
  FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_8034f7ec = 0;
  DAT_8034f7f0 = 0;
  FUN_80045d74();
  return;
}



// ===== 8004197c FUN_8004197c =====

void FUN_8004197c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80046af0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800461a8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800419a0 FUN_800419a0 =====

void FUN_800419a0(void)

{
  FUN_8024b070();
  FUN_80047d64();
  return;
}



// ===== 800419c4 FUN_800419c4 =====

void FUN_800419c4(void)

{
  FUN_800456ac(FUN_800419a0);
  return;
}



// ===== 800419d0 FUN_800419d0 =====

void FUN_800419d0(void)

{
  FUN_80243e14(0,0);
  FUN_800456ac(0);
  return;
}



// ===== 80041a00 FUN_80041a00 =====

void FUN_80041a00(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057203c;
  fVar3 = FLOAT_80572028;
  fVar1 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar1) {
    if (FLOAT_80572030 <= fVar1) {
      fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_80572030);
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80572018;
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
  }
  else if (FLOAT_8057202c < fVar1) {
    fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_8057202c);
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  fVar2 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar2) {
    if (FLOAT_80572030 <= fVar2) {
      fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_80572030);
      fVar2 = fVar2 * fVar2;
      fVar2 = (FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028;
    }
    else {
      fVar2 = (fVar2 - FLOAT_80572018) * (fVar2 - FLOAT_80572018);
      fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
    }
  }
  else if (FLOAT_8057202c < fVar2) {
    fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_8057202c);
    fVar2 = fVar2 * fVar2;
    fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
  }
  else {
    fVar2 = (FLOAT_80572034 * fVar2 * fVar2 - FLOAT_80572038) * fVar2 * fVar2 + FLOAT_80572028;
  }
  param_1[4] = FLOAT_8057203c;
  *param_1 = -fVar2;
  param_1[8] = --fVar1;
  param_1[1] = fVar4;
  param_1[5] = fVar3;
  param_1[9] = fVar4;
  param_1[2] = -fVar1;
  param_1[6] = fVar4;
  param_1[10] = -fVar2;
  param_1[3] = fVar4;
  param_1[7] = fVar4;
  param_1[0xb] = fVar4;
  return;
}



// ===== 80041bd0 FUN_80041bd0 =====

void FUN_80041bd0(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057203c;
  fVar3 = FLOAT_80572028;
  fVar1 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar1) {
    if (FLOAT_80572030 <= fVar1) {
      fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_80572030);
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80572018;
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
  }
  else if (FLOAT_8057202c < fVar1) {
    fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_8057202c);
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  fVar2 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar2) {
    if (FLOAT_80572030 <= fVar2) {
      fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_80572030);
      fVar2 = fVar2 * fVar2;
      fVar2 = (FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028;
    }
    else {
      fVar2 = (fVar2 - FLOAT_80572018) * (fVar2 - FLOAT_80572018);
      fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
    }
  }
  else if (FLOAT_8057202c < fVar2) {
    fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_8057202c);
    fVar2 = fVar2 * fVar2;
    fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
  }
  else {
    fVar2 = (FLOAT_80572034 * fVar2 * fVar2 - FLOAT_80572038) * fVar2 * fVar2 + FLOAT_80572028;
  }
  param_1[4] = -fVar1;
  *param_1 = -fVar2;
  param_1[8] = fVar4;
  param_1[1] = --fVar1;
  param_1[5] = -fVar2;
  param_1[9] = fVar4;
  param_1[2] = fVar4;
  param_1[6] = fVar4;
  param_1[10] = fVar3;
  param_1[3] = fVar4;
  param_1[7] = fVar4;
  param_1[0xb] = fVar4;
  return;
}



// ===== 80041da0 FUN_80041da0 =====

void FUN_80041da0(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_8057203c;
  fVar6 = FLOAT_80572028;
  fVar4 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar4) {
    if (FLOAT_80572030 <= fVar4) {
      fVar4 = FLOAT_8057202c - (fVar4 - FLOAT_80572030);
      fVar4 = -(((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028)
               * fVar4);
    }
    else {
      fVar4 = fVar4 - FLOAT_80572018;
      fVar4 = -(((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028)
               * fVar4);
    }
  }
  else if (FLOAT_8057202c < fVar4) {
    fVar4 = FLOAT_8057202c - (fVar4 - FLOAT_8057202c);
    fVar4 = ((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028) *
            fVar4;
  }
  else {
    fVar4 = ((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028) *
            fVar4;
  }
  fVar4 = -fVar4;
  fVar5 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar5) {
    if (FLOAT_80572030 <= fVar5) {
      fVar5 = FLOAT_8057202c - (fVar5 - FLOAT_80572030);
      fVar5 = fVar5 * fVar5;
      fVar5 = (FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028;
    }
    else {
      fVar5 = (fVar5 - FLOAT_80572018) * (fVar5 - FLOAT_80572018);
      fVar5 = -((FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028);
    }
  }
  else if (FLOAT_8057202c < fVar5) {
    fVar5 = FLOAT_8057202c - (fVar5 - FLOAT_8057202c);
    fVar5 = fVar5 * fVar5;
    fVar5 = -((FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028);
  }
  else {
    fVar5 = (FLOAT_80572034 * fVar5 * fVar5 - FLOAT_80572038) * fVar5 * fVar5 + FLOAT_80572028;
  }
  fVar5 = -fVar5;
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  param_1[3] = FLOAT_8057203c;
  fVar6 = fVar6 - fVar5;
  param_1[7] = fVar7;
  param_1[0xb] = fVar7;
  *param_1 = fVar6 * fVar2 * fVar2 + fVar5;
  param_1[4] = fVar6 * fVar2 * fVar3 + fVar1 * fVar4;
  param_1[1] = fVar6 * fVar2 * fVar3 - fVar1 * fVar4;
  param_1[5] = fVar6 * fVar3 * fVar3 + fVar5;
  param_1[10] = fVar6 * fVar1 * fVar1 + fVar5;
  param_1[9] = fVar6 * fVar3 * fVar1 + fVar2 * fVar4;
  param_1[8] = fVar6 * fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar6 * fVar1 * fVar2 + fVar3 * fVar4;
  param_1[6] = fVar6 * fVar3 * fVar1 - fVar2 * fVar4;
  return;
}



// ===== 80041fc4 FUN_80041fc4 =====

/* WARNING: Removing unreachable block (ram,0x800420e4) */
/* WARNING: Removing unreachable block (ram,0x800420dc) */
/* WARNING: Removing unreachable block (ram,0x800420d4) */
/* WARNING: Removing unreachable block (ram,0x800420cc) */
/* WARNING: Removing unreachable block (ram,0x80041fe4) */
/* WARNING: Removing unreachable block (ram,0x80041fdc) */
/* WARNING: Removing unreachable block (ram,0x80041fd4) */
/* WARNING: Removing unreachable block (ram,0x80041fcc) */

void FUN_80041fc4(float *param_1,float *param_2)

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
  
  fVar14 = FLOAT_80572028;
  fVar1 = param_2[3];
  fVar2 = param_2[4];
  fVar11 = FLOAT_80572048 * fVar2;
  fVar3 = param_2[6];
  fVar12 = FLOAT_80572048 * param_2[5];
  fVar9 = fVar1 * FLOAT_80572048 * fVar1;
  fVar7 = param_2[5] * fVar12;
  fVar4 = param_2[1];
  fVar10 = fVar3 * FLOAT_80572048 * fVar1;
  fVar5 = param_2[7];
  fVar6 = param_2[8];
  fVar8 = FLOAT_80572028 - (fVar2 * fVar11 + fVar7);
  fVar13 = FLOAT_80572028 - (fVar9 + fVar7);
  fVar7 = param_2[9];
  param_1[3] = *param_2;
  *param_1 = fVar5 * fVar8;
  fVar8 = param_2[2];
  param_1[5] = fVar6 * fVar13;
  param_1[9] = fVar6 * (fVar2 * fVar12 + fVar10);
  param_1[10] = fVar7 * (fVar14 - (fVar9 + fVar2 * fVar11));
  param_1[6] = fVar7 * (fVar2 * fVar12 - fVar10);
  param_1[0xb] = fVar8;
  param_1[7] = fVar4;
  param_1[8] = fVar5 * (fVar1 * fVar12 - fVar3 * fVar11);
  param_1[2] = fVar7 * (fVar1 * fVar12 + fVar3 * fVar11);
  param_1[4] = fVar5 * (fVar1 * fVar11 + fVar3 * fVar12);
  param_1[1] = fVar6 * (fVar1 * fVar11 - fVar3 * fVar12);
  return;
}



// ===== 800420f4 FUN_800420f4 =====

/* WARNING: Removing unreachable block (ram,0x80042118) */
/* WARNING: Removing unreachable block (ram,0x80042114) */
/* WARNING: Removing unreachable block (ram,0x80042110) */
/* WARNING: Removing unreachable block (ram,0x8004210c) */
/* WARNING: Removing unreachable block (ram,0x80042108) */
/* WARNING: Removing unreachable block (ram,0x80042104) */
/* WARNING: Removing unreachable block (ram,0x80042100) */
/* WARNING: Removing unreachable block (ram,0x800420fc) */
/* WARNING: Removing unreachable block (ram,0x800420f8) */
/* WARNING: Removing unreachable block (ram,0x800420f4) */

void FUN_800420f4(float *param_1,float *param_2)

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
  
  fVar5 = param_2[1];
  fVar1 = param_2[2];
  fVar6 = param_2[3];
  fVar2 = param_2[4];
  fVar7 = param_2[5];
  fVar3 = param_2[6];
  fVar8 = param_2[7];
  fVar4 = param_2[8];
  fVar9 = param_2[9];
  *param_1 = *param_2;
  param_1[1] = fVar5;
  param_1[2] = fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar2;
  param_1[5] = fVar7;
  param_1[6] = fVar3;
  param_1[7] = fVar8;
  param_1[8] = fVar4;
  param_1[9] = fVar9;
  return;
}



// ===== 80042120 FUN_80042120 =====

void FUN_80042120(double param_1,double param_2,double param_3,float *param_4)

{
  *param_4 = (float)((double)*param_4 * param_1);
  param_4[4] = (float)((double)param_4[4] * param_1);
  param_4[8] = (float)((double)param_4[8] * param_1);
  param_4[1] = (float)((double)param_4[1] * param_2);
  param_4[5] = (float)((double)param_4[5] * param_2);
  param_4[9] = (float)((double)param_4[9] * param_2);
  param_4[2] = (float)((double)param_4[2] * param_3);
  param_4[6] = (float)((double)param_4[6] * param_3);
  param_4[10] = (float)((double)param_4[10] * param_3);
  return;
}



// ===== 80042190 FUN_80042190 =====

void FUN_80042190(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  param_1[1] = param_1[1] * fVar2;
  *param_1 = *param_1 * fVar3;
  param_1[4] = param_1[4] * fVar3;
  param_1[8] = param_1[8] * fVar3;
  param_1[5] = param_1[5] * fVar2;
  param_1[9] = param_1[9] * fVar2;
  param_1[2] = param_1[2] * fVar1;
  param_1[6] = param_1[6] * fVar1;
  param_1[10] = param_1[10] * fVar1;
  return;
}



// ===== 8004220c FUN_8004220c =====

void FUN_8004220c(float *param_1,short param_2)

{
  float afStack_38 [13];
  
  FUN_80041a00(afStack_38,(int)param_2);
  FUN_802337a0(param_1,afStack_38,param_1);
  return;
}



// ===== 80042250 FUN_80042250 =====

void FUN_80042250(float *param_1,float *param_2)

{
  float afStack_38 [13];
  
  FUN_80233d84(afStack_38,param_2);
  FUN_802337a0(param_1,afStack_38,param_1);
  return;
}



// ===== 80042290 FUN_80042290 =====

void FUN_80042290(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_2 - *param_3;
  local_1c = param_2[1] - param_3[1];
  local_18 = param_2[2] - param_3[2];
  FUN_802343e4(&local_20,&local_20);
  FUN_80234484(param_4,&local_20,&local_38);
  FUN_802343e4(&local_38,&local_38);
  FUN_80234484(&local_20,&local_38,&local_2c);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  *param_1 = local_38;
  param_1[4] = local_2c;
  param_1[8] = local_20;
  param_1[1] = local_34;
  param_1[5] = local_28;
  param_1[9] = local_1c;
  param_1[2] = local_30;
  param_1[6] = local_24;
  param_1[10] = local_18;
  param_1[3] = -(fVar3 * local_30 + fVar2 * local_38 + fVar1 * local_34);
  param_1[7] = -(fVar3 * local_24 + fVar2 * local_2c + fVar1 * local_28);
  param_1[0xb] = -(fVar3 * local_18 + fVar2 * local_20 + fVar1 * local_1c);
  return;
}



// ===== 800423e8 FUN_800423e8 =====

void FUN_800423e8(float *param_1,float *param_2,float *param_3,uint param_4)

{
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float afStack_48 [15];
  
  local_58 = DAT_80335ca0;
  local_54 = DAT_80335ca4;
  local_50 = DAT_80335ca8;
  FUN_80041bd0(afStack_48,param_4);
  FUN_80042290(param_1,param_2,param_3,&local_58);
  FUN_802337a0(afStack_48,param_1,param_1);
  return;
}



// ===== 80042474 FUN_80042474 =====

/* WARNING: Removing unreachable block (ram,0x800424c0) */
/* WARNING: Removing unreachable block (ram,0x800424b4) */
/* WARNING: Removing unreachable block (ram,0x800424ac) */
/* WARNING: Removing unreachable block (ram,0x800424a4) */
/* WARNING: Removing unreachable block (ram,0x8004249c) */
/* WARNING: Removing unreachable block (ram,0x80042494) */
/* WARNING: Removing unreachable block (ram,0x8004248c) */
/* WARNING: Removing unreachable block (ram,0x80042484) */
/* WARNING: Removing unreachable block (ram,0x8004247c) */
/* WARNING: Removing unreachable block (ram,0x80042478) */
/* WARNING: Removing unreachable block (ram,0x80042474) */

void FUN_80042474(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar7 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[4];
  fVar8 = param_2[5];
  fVar4 = param_2[6];
  fVar9 = param_2[7];
  *param_1 = param_2[2] * fVar2 + *param_2 * fVar1 + param_2[3] * 1.0 + param_2[1] * fVar7;
  fVar5 = param_2[8];
  fVar10 = param_2[9];
  fVar6 = param_2[10];
  fVar11 = param_2[0xb];
  param_1[1] = fVar4 * fVar2 + fVar3 * fVar1 + fVar9 * 1.0 + fVar8 * fVar7;
  param_1[2] = fVar6 * fVar2 + fVar5 * fVar1 + fVar11 * 1.0 + fVar10 * fVar7;
  return;
}



// ===== 800424c8 FUN_800424c8 =====

void FUN_800424c8(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[1];
  fVar2 = param_2[5];
  fVar3 = param_2[9];
  fVar4 = *param_3;
  fVar5 = param_2[4];
  fVar6 = param_2[8];
  fVar7 = param_3[2];
  fVar8 = param_2[6];
  fVar9 = param_2[10];
  *param_1 = param_2[2] * fVar7 + *param_2 * fVar4 + param_2[1] * fVar1;
  param_1[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
  param_1[2] = fVar9 * fVar7 + fVar6 * fVar4 + fVar3 * fVar1;
  return;
}



// ===== 8004252c FUN_8004252c =====

void FUN_8004252c(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  fVar2 = FLOAT_8057203c;
  fVar1 = FLOAT_80572028;
  pfVar3 = (float *)&DAT_803bf0e0;
  iVar4 = 8;
  do {
    *pfVar3 = fVar1;
    pfVar3[4] = fVar2;
    pfVar3[8] = fVar2;
    pfVar3[1] = fVar2;
    pfVar3[5] = fVar1;
    pfVar3[9] = fVar2;
    pfVar3[2] = fVar2;
    pfVar3[6] = fVar2;
    pfVar3[10] = fVar1;
    pfVar3[3] = fVar2;
    pfVar3[7] = fVar2;
    pfVar3[0xb] = fVar2;
    pfVar3[0xc] = fVar1;
    pfVar3[0x10] = fVar2;
    pfVar3[0x14] = fVar2;
    pfVar3[0xd] = fVar2;
    pfVar3[0x11] = fVar1;
    pfVar3[0x15] = fVar2;
    pfVar3[0xe] = fVar2;
    pfVar3[0x12] = fVar2;
    pfVar3[0x16] = fVar1;
    pfVar3[0xf] = fVar2;
    pfVar3[0x13] = fVar2;
    pfVar3[0x17] = fVar2;
    pfVar3[0x18] = fVar1;
    pfVar3[0x1c] = fVar2;
    pfVar3[0x20] = fVar2;
    pfVar3[0x19] = fVar2;
    pfVar3[0x1d] = fVar1;
    pfVar3[0x21] = fVar2;
    pfVar3[0x1a] = fVar2;
    pfVar3[0x1e] = fVar2;
    pfVar3[0x22] = fVar1;
    pfVar3[0x1b] = fVar2;
    pfVar3[0x1f] = fVar2;
    pfVar3[0x23] = fVar2;
    pfVar3[0x24] = fVar1;
    pfVar3[0x28] = fVar2;
    pfVar3[0x2c] = fVar2;
    pfVar3[0x25] = fVar2;
    pfVar3[0x29] = fVar1;
    pfVar3[0x2d] = fVar2;
    pfVar3[0x26] = fVar2;
    pfVar3[0x2a] = fVar2;
    pfVar3[0x2e] = fVar1;
    pfVar3[0x27] = fVar2;
    pfVar3[0x2b] = fVar2;
    pfVar3[0x2f] = fVar2;
    pfVar3 = pfVar3 + 0x30;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_803bf6e0 = &DAT_803bf0e0;
  return;
}



// ===== 80042618 FUN_80042618 =====

char * FUN_80042618(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  
  if (param_2 == (char *)0x0) {
    FUN_8000443c((int)param_1,0,0x14);
  }
  else {
    uVar2 = FUN_802550d4((int)param_2);
    if (0xf < uVar2) {
      uVar2 = 0xf;
    }
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    if (uVar2 != 0) {
      uVar4 = uVar2 >> 3;
      pcVar3 = param_1;
      if (uVar4 != 0) {
        do {
          cVar1 = *param_2;
          *pcVar3 = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[1];
          pcVar3[1] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[2];
          pcVar3[2] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[3];
          pcVar3[3] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[4];
          pcVar3[4] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[5];
          pcVar3[5] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[6];
          pcVar3[6] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[7];
          param_2 = param_2 + 8;
          pcVar3[7] = cVar1;
          pcVar3 = pcVar3 + 8;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) {
          return param_1;
        }
      }
      do {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  return param_1;
}



// ===== 800427d0 FUN_800427d0 =====

void FUN_800427d0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  puVar2 = param_1 + 1;
  for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
    if (puVar2[1] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_2 + puVar2[1];
    }
    puVar2[1] = uVar1;
    puVar2 = puVar2 + 2;
  }
  return;
}



// ===== 80042818 FUN_80042818 =====

undefined4 FUN_80042818(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  puVar6 = *(uint **)(param_1 + 0x2c);
  iVar3 = 0;
  uVar2 = param_2[4];
  iVar4 = uVar2 - (uVar2 / *puVar6) * *puVar6;
  uVar5 = puVar6[iVar4 * 2 + 1];
  do {
    if (uVar5 == 0) {
      return 0xffffffff;
    }
    iVar9 = puVar6[iVar4 * 2 + 2] + iVar3;
    if (*(uint *)(puVar6[iVar4 * 2 + 2] + iVar3) == uVar2) {
      iVar7 = *(int *)(iVar9 + 4);
      if (iVar7 < 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * iVar7);
      }
      if (piVar8[4] == param_2[4]) {
        bVar1 = false;
        if ((((*piVar8 == *param_2) && (piVar8[1] == param_2[1])) && (piVar8[2] == param_2[2])) &&
           (piVar8[3] == param_2[3])) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return *(undefined4 *)(iVar9 + 4);
      }
    }
    iVar3 = iVar3 + 8;
    uVar5 = uVar5 - 1;
  } while( true );
}



// ===== 80042904 FUN_80042904 =====

void FUN_80042904(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = FLOAT_80572050;
  fVar3 = FLOAT_80572054 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572078) +
          FLOAT_80572050;
  if (FLOAT_80572050 < fVar3) {
    if (FLOAT_80572068 <= fVar3) {
      fVar3 = FLOAT_80572064 - (fVar3 - FLOAT_80572068);
      fVar3 = -(((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060)
               * fVar3);
    }
    else {
      fVar3 = fVar3 - FLOAT_80572050;
      fVar3 = -(((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060)
               * fVar3);
    }
  }
  else if (FLOAT_80572064 < fVar3) {
    fVar3 = FLOAT_80572064 - (fVar3 - FLOAT_80572064);
    fVar3 = ((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060) *
            fVar3;
  }
  else {
    fVar3 = ((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060) *
            fVar3;
  }
  fVar3 = -fVar3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = FLOAT_80572054 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572078) +
          FLOAT_80572050;
  *param_1 = fVar3 * *param_2;
  fVar7 = FLOAT_80572070;
  fVar6 = FLOAT_8057206c;
  param_1[1] = fVar3 * fVar1;
  fVar1 = FLOAT_80572060;
  param_1[2] = fVar3 * fVar2;
  if (fVar5 < fVar4) {
    if (FLOAT_80572068 <= fVar4) {
      fVar3 = FLOAT_80572064 - (fVar4 - FLOAT_80572068);
      fVar3 = fVar3 * fVar3;
      fVar1 = (fVar6 * fVar3 - fVar7) * fVar3 + fVar1;
    }
    else {
      fVar4 = fVar4 - fVar5;
      fVar4 = fVar4 * fVar4;
      fVar1 = -((fVar6 * fVar4 - fVar7) * fVar4 + fVar1);
    }
  }
  else if (FLOAT_80572064 < fVar4) {
    fVar3 = FLOAT_80572064 - (fVar4 - FLOAT_80572064);
    fVar3 = fVar3 * fVar3;
    fVar1 = -((fVar6 * fVar3 - fVar7) * fVar3 + fVar1);
  }
  else {
    fVar1 = (fVar6 * fVar4 * fVar4 - fVar7) * fVar4 * fVar4 + fVar1;
  }
  param_1[3] = -fVar1;
  return;
}



// ===== 80042ac0 FUN_80042ac0 =====

/* WARNING: Removing unreachable block (ram,0x80042b64) */
/* WARNING: Removing unreachable block (ram,0x80042ad0) */

int FUN_80042ac0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = thunk_FUN_8025ed80((double)param_1[3]);
  dVar5 = (double)(float)dVar4;
  dVar4 = FUN_80262b10(dVar5);
  fVar1 = FLOAT_80572084;
  if (FLOAT_80572080 <= ABS((float)dVar4)) {
    fVar3 = FLOAT_80572060 / (float)dVar4;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *param_2 = *param_1 * fVar3;
    param_2[1] = fVar1 * fVar3;
    param_2[2] = fVar2 * fVar3;
  }
  else {
    *param_2 = FLOAT_80572084;
    param_2[1] = fVar1;
    param_2[2] = fVar1;
  }
  return (int)((double)FLOAT_80572088 * dVar5);
}



// ===== 80042b84 FUN_80042b84 =====

/* WARNING: Removing unreachable block (ram,0x80042e30) */
/* WARNING: Removing unreachable block (ram,0x80042e28) */
/* WARNING: Removing unreachable block (ram,0x80042e20) */
/* WARNING: Removing unreachable block (ram,0x80042ba4) */
/* WARNING: Removing unreachable block (ram,0x80042b9c) */
/* WARNING: Removing unreachable block (ram,0x80042b94) */

void FUN_80042b84(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar9 = (double)(param_3[3] * param_4[3] +
                  param_3[2] * param_4[2] + *param_3 * *param_4 + param_3[1] * param_4[1]);
  dVar13 = (double)FLOAT_80572060;
  if (dVar9 < (double)FLOAT_80572084) {
    dVar9 = -dVar9;
    dVar13 = -dVar13;
  }
  if ((double)FLOAT_8057208c < dVar9) {
    dVar13 = dVar13 * param_1;
    fVar1 = (float)((double)FLOAT_80572060 - param_1);
  }
  else {
    dVar9 = thunk_FUN_8025ed80(dVar9);
    dVar14 = (double)(float)dVar9;
    dVar9 = FUN_80262b10(dVar14);
    dVar10 = (double)FLOAT_80572060;
    dVar12 = (double)FLOAT_80572058;
    dVar11 = (double)FLOAT_8057205c;
    fVar1 = FLOAT_80572054 * FLOAT_80572088 * (float)((double)(float)(dVar10 - param_1) * dVar14) +
            FLOAT_80572050;
    if (FLOAT_80572050 < fVar1) {
      if (FLOAT_80572068 <= fVar1) {
        fVar1 = FLOAT_80572064 - (fVar1 - FLOAT_80572068);
        fVar1 = -((float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                          (double)(fVar1 * fVar1) + dVar10) * fVar1);
      }
      else {
        fVar1 = fVar1 - FLOAT_80572050;
        fVar1 = -((float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                          (double)(fVar1 * fVar1) + dVar10) * fVar1);
      }
    }
    else if (FLOAT_80572064 < fVar1) {
      fVar1 = FLOAT_80572064 - (fVar1 - FLOAT_80572064);
      fVar1 = (float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                      (double)(fVar1 * fVar1) + dVar10) * fVar1;
    }
    else {
      fVar1 = (float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                      (double)(fVar1 * fVar1) + dVar10) * fVar1;
    }
    fVar1 = (float)(dVar10 / (double)(float)dVar9) * -fVar1;
    fVar2 = FLOAT_80572054 * FLOAT_80572088 * (float)(param_1 * dVar14) + FLOAT_80572050;
    if (FLOAT_80572050 < fVar2) {
      if (FLOAT_80572068 <= fVar2) {
        fVar2 = FLOAT_80572064 - (fVar2 - FLOAT_80572068);
        fVar2 = -(((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 +
                  FLOAT_80572060) * fVar2);
      }
      else {
        fVar2 = fVar2 - FLOAT_80572050;
        fVar2 = -(((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 +
                  FLOAT_80572060) * fVar2);
      }
    }
    else if (FLOAT_80572064 < fVar2) {
      fVar2 = FLOAT_80572064 - (fVar2 - FLOAT_80572064);
      fVar2 = ((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 + FLOAT_80572060) *
              fVar2;
    }
    else {
      fVar2 = ((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 + FLOAT_80572060) *
              fVar2;
    }
    dVar13 = dVar13 * (double)((float)(dVar10 / (double)(float)dVar9) * -fVar2);
  }
  fVar8 = (float)dVar13;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_3[3];
  *param_2 = fVar1 * *param_3 + fVar8 * *param_4;
  param_2[1] = fVar1 * fVar5 + fVar8 * fVar2;
  param_2[2] = fVar1 * fVar6 + fVar8 * fVar3;
  param_2[3] = fVar1 * fVar7 + fVar8 * fVar4;
  return;
}



// ===== 80042e74 FUN_80042e74 =====

uint FUN_80042e74(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_803c1c74 + -3);
  return uVar1 >> 5;
}



// ===== 80042e90 FUN_80042e90 =====

void FUN_80042e90(void)

{
  if ((DAT_803c1c74 == 6) || ((DAT_803c1c74 < 6 && (DAT_803c1c74 == 3)))) {
    thunk_FUN_80287094();
    DAT_803c1c74 = 4;
  }
  return;
}



// ===== 80042ee4 FUN_80042ee4 =====

void FUN_80042ee4(int param_1)

{
  if (param_1 < 1) {
    param_1 = 1;
  }
  if (4 < param_1) {
    param_1 = 4;
  }
  DAT_803c1c70 = param_1;
  return;
}



// ===== 80042f0c FUN_80042f0c =====

uint FUN_80042f0c(uint param_1)

{
  uint uVar1;
  
  if (((int)param_1 < 0) || (3 < param_1)) {
    return 0;
  }
  uVar1 = countLeadingZeros((&DAT_803c0030)[param_1 * 0x255]);
  return uVar1 >> 5;
}



// ===== 80042f44 FUN_80042f44 =====

void FUN_80042f44(uint param_1,int param_2)

{
  uint uVar1;
  
  if (((-1 < (int)param_1) && (param_1 < 4)) && ((&DAT_803c0038)[param_1 * 0x255] != param_2)) {
    (&DAT_803c0038)[param_1 * 0x255] = param_2;
    uVar1 = FUN_80042f0c(param_1);
    if (uVar1 != 0) {
      if (param_2 == 0) {
        FUN_802bb0fc(param_1);
      }
      else {
        FUN_802bb118(param_1);
      }
    }
  }
  return;
}



// ===== 80042fd4 FUN_80042fd4 =====

void FUN_80042fd4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_80042f44(uVar1,param_1);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 4);
  return;
}



// ===== 8004303c FUN_8004303c =====

undefined4 FUN_8004303c(int param_1)

{
  FUN_80040e98(1,param_1);
  return 1;
}



// ===== 80043074 FUN_80043074 =====

void FUN_80043074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar3 = thunk_FUN_80286ab0(&LAB_80043020,FUN_8004303c);
  FUN_802bad68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8000443c(-0x7fc40918,0,0x2598);
  DAT_803c1c38 = FLOAT_80572090;
  DAT_803c1c3c = FLOAT_80572094;
  DAT_803c1c40 = FLOAT_80572098;
  DAT_803c1c44 = FLOAT_8057209c;
  DAT_803c1c48 = FLOAT_805720a0;
  DAT_803c1c4c = FLOAT_8057209c;
  DAT_803c1c50 = FLOAT_805720a0;
  DAT_803c1c54 = FLOAT_8057209c;
  DAT_803c1c58 = FLOAT_805720a0;
  DAT_803c1c5c = FLOAT_8057209c;
  DAT_803c1c60 = FLOAT_805720a0;
  DAT_803c1c64 = FLOAT_805720a4;
  DAT_803c1c68 = FLOAT_805720a8;
  DAT_803c1c6c = 0;
  thunk_FUN_80286e0c(&LAB_80042e54);
  DAT_803c1c74 = 0;
  DAT_803c1c70 = 4;
  DAT_803c1c7c = 0;
  FUN_802bb05c();
  puVar2 = &DAT_803bf6e8;
  uVar1 = 0;
  do {
    puVar2[0x254] = 1;
    FUN_802b8350((double)DAT_803c1c44,(double)DAT_803c1c48,uVar1);
    FUN_802b836c((double)DAT_803c1c4c,(double)DAT_803c1c50,uVar1);
    FUN_802b8388((double)DAT_803c1c54,(double)DAT_803c1c58,uVar1);
    FUN_802b83a4((double)DAT_803c1c5c,(double)DAT_803c1c60,uVar1);
    FUN_802b82c0((double)DAT_803c1c64,(double)DAT_803c1c68,uVar1);
    FUN_802b8594(uVar1);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x255;
  } while (uVar1 < 4);
  return;
}



// ===== 800431d0 FUN_800431d0 =====

void FUN_800431d0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_803bf6e8;
  uVar1 = 0;
  do {
    FUN_8000443c((int)(puVar2 + 0x211),0,0x10c);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x255;
  } while (uVar1 < 4);
  FUN_802bb05c();
  return;
}



// ===== 8004322c FUN_8004322c =====

void FUN_8004322c(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FLOAT_805720ac;
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  fVar2 = FLOAT_805720b0;
  param_1[1] = *(undefined4 *)(param_2 + 0x24);
  param_1[2] = DAT_803c1c3c * *(float *)(param_2 + 0x20) * DAT_803c1c38 + fVar1;
  param_1[3] = *(float *)(param_2 + 0x24) * DAT_803c1c38 + fVar2;
  param_1[4] = *(undefined4 *)(param_2 + 0x34);
  param_1[5] = *(undefined4 *)(param_2 + 0x38);
  param_1[6] = *(undefined4 *)(param_2 + 0x48);
  return;
}



// ===== 80043290 ReadAllControllerChannels =====

/* WARNING: Removing unreachable block (ram,0x8004398c) */
/* WARNING: Removing unreachable block (ram,0x80043984) */
/* WARNING: Removing unreachable block (ram,0x800432a8) */
/* WARNING: Removing unreachable block (ram,0x800432a0) */
/* ETAPA 1/2 confirmadas. Le os 4 canais: r27=0..3 (addi 27,27,1 em 80043974); r28 = 0x803BF6E8 +
   chan*0x954. Por canal: KPADReadControllerSamples(chan, r28, 16) em 800432E4; quantidade de
   amostras em r28+0x840; 16 amostras KPADStatus de 0x84=132 bytes; struct de input do jogador em
   r28+0x844 (0x803BFF2C no canal 0). ProbeControllerType(chan,&local) em 80043540. Patch Gecko
   040432C8 3B600001 troca li r27,0 por li r27,1 => canais lidos 1,2,3,4 (canal 4 invalido). */

void ReadAllControllerChannels(void)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
  uint local_58 [16];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_802559f8();
  dVar15 = (double)FLOAT_8057209c;
  iVar10 = 0;
  puVar12 = &DAT_803bf6e8;
  uVar11 = 0;
  do {
    puVar9 = puVar12 + 0x211;
    uVar6 = KPADReadControllerSamples(uVar11,puVar12,0x10);
    puVar12[0x210] = uVar6;
    *puVar9 = *puVar12 & 0xffff;
    puVar12[0x212] = puVar12[1] & 0xffff;
    puVar12[0x213] = puVar12[2] & 0xffff;
    puVar12[0x250] = (uint)*(byte *)(puVar12 + 0x17);
    *(undefined1 *)((int)puVar12 + 0x945) = *(undefined1 *)((int)puVar12 + 0x5e);
    puVar12[0x252] = (int)*(char *)((int)puVar12 + 0x5d);
    *(short *)(puVar12 + 0x253) = (short)puVar12[0x210];
    iVar7 = FUN_8027a6a8(uVar11,(char *)(puVar12 + 0x251));
    if (iVar7 != 0) {
      *(undefined1 *)(puVar12 + 0x251) = 0xff;
    }
    if ((puVar12[0x252] == 0) && (puVar12[0x250] == 2)) {
      puVar12[0x215] = puVar12[0x18];
      puVar12[0x216] = puVar12[0x19];
      puVar12[0x217] = puVar12[0x1a];
    }
    else {
      puVar12[0x215] = 0;
      puVar12[0x216] = 0;
      puVar12[0x217] = 0;
    }
    if (DAT_803c1c7c == 0) {
      if ((int)puVar12[0x24d] < 1) {
        if (0 < (int)puVar12[0x24e]) {
          iVar7 = FUN_8003c9c8();
          uVar6 = puVar12[0x24e];
          puVar12[0x24e] = uVar6 - iVar7;
          if ((int)(uVar6 - iVar7) < 0) {
            puVar12[0x24e] = 0;
          }
        }
      }
      else {
        iVar7 = FUN_8003c9c8();
        uVar6 = puVar12[0x24d];
        puVar12[0x24d] = uVar6 - iVar7;
        if ((int)(uVar6 - iVar7) < 1) {
          puVar12[0x24d] = 0;
          FUN_8027a740(uVar11,0);
          puVar12[0x24e] = DAT_803c1c6c;
        }
      }
    }
    uVar6 = puVar12[0x214];
    if (puVar12[0x212] == 0) {
      uVar5 = puVar12[0x249];
      if (uVar5 == 1) {
        uVar6 = puVar12[0x24a];
        puVar12[0x24a] = uVar6 + 1;
        if ((int)(uVar6 + 1) < 3) {
          uVar6 = 0;
        }
        else {
          puVar12[0x24a] = 0;
          uVar6 = *puVar9;
        }
      }
      else if (((int)uVar5 < 1) && (-1 < (int)uVar5)) {
        if ((int)puVar12[0x24a] < 0x10) {
          uVar6 = 0;
          puVar12[0x24a] = puVar12[0x24a] + 1;
        }
        else {
          puVar12[0x24a] = 0;
          uVar6 = *puVar9;
          puVar12[0x249] = puVar12[0x249] + 1;
        }
      }
    }
    else {
      puVar12[0x249] = 0;
      puVar12[0x24a] = 0;
      uVar6 = puVar12[0x212];
    }
    puVar12[0x214] = uVar6;
    uVar6 = puVar12[0x218];
    if (puVar12[0x216] == 0) {
      uVar5 = puVar12[0x24b];
      if (uVar5 == 1) {
        iVar7 = FUN_8003c9c8();
        uVar6 = puVar12[0x24c];
        puVar12[0x24c] = uVar6 + iVar7;
        if ((int)(uVar6 + iVar7) < 3) {
          uVar6 = 0;
        }
        else {
          puVar12[0x24c] = 0;
          uVar6 = puVar12[0x215];
        }
      }
      else if (((int)uVar5 < 1) && (-1 < (int)uVar5)) {
        if ((int)puVar12[0x24c] < 0x14) {
          uVar6 = 0;
          iVar7 = FUN_8003c9c8();
          puVar12[0x24c] = puVar12[0x24c] + iVar7;
        }
        else {
          puVar12[0x24c] = 0;
          uVar6 = puVar12[0x215];
          puVar12[0x24b] = puVar12[0x24b] + 1;
        }
      }
    }
    else {
      puVar12[0x24b] = 0;
      puVar12[0x24c] = 0;
      uVar6 = puVar12[0x216];
    }
    puVar12[0x218] = uVar6;
    local_58[0] = 0;
    uVar6 = ProbeControllerType(uVar11,local_58);
    puVar12[0x252] = uVar6;
    fVar3 = FLOAT_8057209c;
    if (uVar6 == 0xffffffff) {
LAB_80043924:
      puVar12[0x219] = (uint)(float)dVar15;
      puVar12[0x21a] = (uint)(float)dVar15;
      puVar12[0x21b] = (uint)(float)dVar15;
      puVar12[0x21c] = (uint)(float)dVar15;
      puVar12[0x21d] = (uint)(float)dVar15;
      puVar12[0x21e] = (uint)(float)dVar15;
      puVar12[0x21f] = (uint)(float)dVar15;
      puVar12[0x220] = (uint)(float)dVar15;
      puVar12[0x221] = (uint)(float)dVar15;
      puVar12[0x222] = (uint)(float)dVar15;
      puVar12[0x223] = (uint)(float)dVar15;
      puVar12[0x224] = (uint)(float)dVar15;
      puVar12[0x225] = (uint)(float)dVar15;
      puVar12[0x226] = (uint)(float)dVar15;
      puVar12[0x227] = (uint)(float)dVar15;
      puVar12[0x228] = (uint)(float)dVar15;
      puVar12[0x229] = (uint)(float)dVar15;
      puVar12[0x22a] = (uint)(float)dVar15;
      puVar12[0x22b] = (uint)(float)dVar15;
      puVar12[0x22c] = (uint)(float)dVar15;
    }
    else if ((int)uVar6 < -1) {
      if (uVar6 == 0xfffffffc) goto LAB_80043924;
    }
    else if ((int)uVar6 < 1) {
      uVar6 = puVar12[0x250];
      if (uVar6 == 2) {
        puVar12[0x227] = puVar12[0x1b];
        puVar12[0x228] = puVar12[0x1c];
        puVar12[0x229] = puVar12[0x1d];
        puVar12[0x22a] = puVar12[0x1e];
        puVar12[0x22b] = puVar12[0x1f];
        puVar12[0x22c] = puVar12[0x20];
      }
      else if ((int)uVar6 < 2) {
        if (uVar6 != 0) {
          if ((int)uVar6 < 0) goto LAB_800436b0;
          puVar12[0x227] = puVar12[0x18];
          puVar12[0x228] = puVar12[0x19];
          puVar12[0x21f] = puVar12[0x1a];
          puVar12[0x220] = puVar12[0x1b];
          puVar12[0x221] = puVar12[0x1c];
          puVar8 = puVar12;
          for (iVar7 = 0; iVar7 < (int)puVar12[0x210]; iVar7 = iVar7 + 1) {
            fVar2 = (float)puVar8[0x1a];
            fVar4 = (float)puVar8[0x1c] * (float)puVar8[0x1c] +
                    fVar2 * fVar2 + (float)puVar8[0x1b] * (float)puVar8[0x1b];
            if (fVar3 < fVar4) {
              puVar12[0x222] = (uint)fVar2;
              puVar12[0x223] = puVar8[0x1b];
              puVar12[0x224] = puVar8[0x1c];
              fVar3 = fVar4;
            }
            puVar8 = puVar8 + 0x21;
          }
        }
        if (puVar12[0x250] == 0) {
          puVar12[0x227] = (uint)(float)dVar15;
          puVar12[0x228] = (uint)(float)dVar15;
          puVar12[0x21f] = (uint)(float)dVar15;
          puVar12[0x220] = (uint)(float)dVar15;
          puVar12[0x221] = (uint)(float)dVar15;
          puVar12[0x222] = (uint)(float)dVar15;
          puVar12[0x223] = (uint)(float)dVar15;
          puVar12[0x224] = (uint)(float)dVar15;
        }
        puVar12[0x219] = puVar12[3];
        puVar12[0x21a] = puVar12[4];
        puVar12[0x21b] = puVar12[5];
        puVar12[0x225] = puVar12[0x15];
        puVar12[0x226] = puVar12[0x16];
        puVar12[0x229] = (uint)(float)dVar15;
        puVar12[0x22a] = (uint)(float)dVar15;
        puVar12[0x22b] = (uint)(float)dVar15;
        puVar12[0x22c] = (uint)(float)dVar15;
      }
LAB_800436b0:
      if (puVar12[0x250] != 0xff) {
        dVar14 = (double)FLOAT_8057209c;
        puVar8 = puVar12 + (puVar12[0x210] - 1) * 0x21;
        uVar6 = 3;
        for (iVar7 = 0; iVar7 < (int)puVar12[0x210]; iVar7 = iVar7 + 1) {
          fVar3 = (float)puVar8[3];
          dVar13 = (double)((float)puVar8[5] * (float)puVar8[5] +
                           fVar3 * fVar3 + (float)puVar8[4] * (float)puVar8[4]);
          if (dVar14 < dVar13) {
            puVar12[0x21c] = (uint)fVar3;
            puVar12[0x21d] = puVar8[4];
            puVar12[0x21e] = puVar8[5];
            dVar14 = dVar13;
          }
          cVar1 = *(char *)((int)puVar8 + 0x5e);
          if (cVar1 == '\x02') {
            FUN_8004322c(puVar12 + 0x234,(int)puVar8);
            puVar12[0x23b] = puVar12[0x234];
            puVar12[0x23c] = puVar12[0x235];
            puVar12[0x23d] = puVar12[0x236];
            puVar12[0x23e] = puVar12[0x237];
            puVar12[0x23f] = puVar12[0x238];
            puVar12[0x240] = puVar12[0x239];
            puVar12[0x241] = puVar12[0x23a];
            puVar12[0x242] = puVar12[0x234];
            puVar12[0x243] = puVar12[0x235];
            puVar12[0x244] = puVar12[0x236];
            puVar12[0x245] = puVar12[0x237];
            puVar12[0x246] = puVar12[0x238];
            puVar12[0x247] = puVar12[0x239];
            puVar12[0x248] = puVar12[0x23a];
            puVar12[0x22d] = puVar12[0x234];
            puVar12[0x22e] = puVar12[0x235];
            puVar12[0x22f] = puVar12[0x236];
            puVar12[0x230] = puVar12[0x237];
            puVar12[0x231] = puVar12[0x238];
            puVar12[0x232] = puVar12[0x239];
            puVar12[0x233] = puVar12[0x23a];
            uVar5 = 0;
          }
          else if (cVar1 < '\x01') {
            uVar5 = uVar6;
            if (cVar1 != '\0') {
              FUN_8004322c(puVar12 + 0x242,(int)puVar8);
              uVar5 = 2;
              if (uVar6 < 2) {
                uVar5 = uVar6;
              }
            }
          }
          else {
            FUN_8004322c(puVar12 + 0x23b,(int)puVar8);
            puVar12[0x242] = puVar12[0x23b];
            puVar12[0x243] = puVar12[0x23c];
            puVar12[0x244] = puVar12[0x23d];
            puVar12[0x245] = puVar12[0x23e];
            puVar12[0x246] = puVar12[0x23f];
            puVar12[0x247] = puVar12[0x240];
            puVar12[0x248] = puVar12[0x241];
            uVar5 = 1;
            if (uVar6 == 0) {
              uVar5 = uVar6;
            }
          }
          puVar8 = puVar8 + -0x21;
          uVar6 = uVar5;
        }
        if (uVar6 < 2) {
          uVar5 = puVar9[uVar6 * 7 + 0x24];
          puVar12[0x22d] = puVar9[uVar6 * 7 + 0x23];
          puVar12[0x22e] = uVar5;
          uVar5 = puVar9[uVar6 * 7 + 0x26];
          puVar12[0x22f] = puVar9[uVar6 * 7 + 0x25];
          puVar12[0x230] = uVar5;
          uVar5 = puVar9[uVar6 * 7 + 0x28];
          puVar12[0x231] = puVar9[uVar6 * 7 + 0x27];
          puVar12[0x232] = uVar5;
          puVar12[0x233] = puVar9[uVar6 * 7 + 0x29];
        }
      }
      if (puVar12[0x254] == 0) {
        iVar7 = FUN_8027cb20(uVar11);
        if (iVar7 != 0) {
          FUN_802bb0fc(uVar11);
        }
      }
      else {
        iVar7 = FUN_8027cb20(uVar11);
        if (iVar7 == 0) {
          FUN_802bb118(uVar11);
        }
      }
      iVar10 = iVar10 + 1;
      if (DAT_803c1c70 < iVar10) {
        FUN_8027a0b0(uVar11);
      }
    }
    uVar11 = uVar11 + 1;
    puVar12 = puVar12 + 0x255;
    if (3 < uVar11) {
      FUN_80255a44();
      return;
    }
  } while( true );
}



// ===== 800439ac FUN_800439ac =====

void FUN_800439ac(uint param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (DAT_803c1c7c == 0) {
    if (param_2 < 1) {
      FUN_80043a3c(param_1);
    }
    else {
      puVar1 = GetPlayerInputStruct(param_1);
      if (puVar1 != (undefined4 *)0x0) {
        if ((int)puVar1[0x3c] < 1) {
          puVar1[0x3c] = param_2;
          FUN_8027a740(param_1,1);
        }
        else if ((int)puVar1[0x3c] < param_2) {
          puVar1[0x3c] = param_2;
        }
      }
    }
  }
  return;
}



// ===== 80043a3c FUN_80043a3c =====

void FUN_80043a3c(uint param_1)

{
  undefined4 *puVar1;
  
  if (((DAT_803c1c7c == 0) && (puVar1 = GetPlayerInputStruct(param_1), puVar1 != (undefined4 *)0x0))
     && (0 < (int)puVar1[0x3c])) {
    puVar1[0x3c] = 0;
    FUN_8027a740(0,0);
    puVar1[0x3d] = DAT_803c1c6c;
  }
  return;
}



// ===== 80043ab4 FUN_80043ab4 =====

void FUN_80043ab4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_803c1c7c == 0) {
    puVar2 = &DAT_803bf6e8;
    uVar1 = 0;
    do {
      if (0 < (int)puVar2[0x24d]) {
        FUN_8027a740(0,0);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x255;
    } while (uVar1 < 4);
    DAT_803c1c7c = 1;
  }
  return;
}



// ===== 80043b34 FUN_80043b34 =====

void FUN_80043b34(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_803c1c7c != 0) {
    puVar2 = &DAT_803bf6e8;
    uVar1 = 0;
    do {
      if (0 < (int)puVar2[0x24d]) {
        FUN_8027a740(uVar1,1);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x255;
    } while (uVar1 < 4);
    DAT_803c1c7c = 0;
  }
  return;
}



// ===== 80043bb4 FUN_80043bb4 =====

void FUN_80043bb4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_803bf6e8;
  if (DAT_803c1c7c == 0) {
    uVar1 = 0;
    do {
      if (0 < (int)puVar2[0x24d]) {
        FUN_8027a740(0,0);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x255;
    } while (uVar1 < 4);
  }
  return;
}



// ===== 80043c20 GetPlayerInputStruct =====

/* Getter confirmado por Ghidra: retorna &DAT_803bff2c + jogador*0x255 (palavras) = 0x803BFF2C +
   jogador*0x954. Valido para jogador 0..3; fora disso retorna NULL. Cada estrutura de input tem
   0x10C bytes. Usado por RefreshPlayerInputPointers (800a8474) e por outras 10 funcoes. */

undefined4 * GetPlayerInputStruct(uint param_1)

{
  if ((int)param_1 < 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 < 4) {
    return &DAT_803bff2c + param_1 * 0x255;
  }
  return (undefined4 *)0x0;
}



// ===== 80043c58 FUN_80043c58 =====

undefined4 FUN_80043c58(uint param_1,undefined4 *param_2)

{
  if ((int)param_1 < 0) {
    *param_2 = 0;
    return 0;
  }
  if (param_1 < 4) {
    *param_2 = &DAT_803bf6e8 + param_1 * 0x255;
    return (&DAT_803bff28)[param_1 * 0x255];
  }
  *param_2 = 0;
  return 0;
}



// ===== 80043cbc FUN_80043cbc =====

void FUN_80043cbc(void)

{
  DAT_80571028 = 0;
  DAT_8057102c = 0;
  DAT_80571030 = 0;
  DAT_803c1c80 = 0;
  DAT_803c1c84 = 0;
  DAT_803c1c88 = 0;
  DAT_803c1c8c = 0;
  FUN_802309fc(-0x7ffbc35c);
  FUN_80230910(-0x7ffbc350);
  return;
}



// ===== 80043d18 FUN_80043d18 =====

undefined4 FUN_80043d18(void)

{
  return 0;
}



// ===== 80043d20 FUN_80043d20 =====

undefined4
FUN_80043d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80571028 == '\0') {
    uVar1 = 0;
  }
  else if (DAT_8057102c == 0) {
    if (DAT_80571030 == 0) {
      iVar2 = FUN_80043d18();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,
                     param_11,param_12,param_13,param_14,param_15,param_16);
        uVar1 = 1;
      }
    }
    else {
      FUN_80043de8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar1 = 1;
    }
  }
  else {
    FUN_80043e0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80043da4 FUN_80043da4 =====

void FUN_80043da4(void)

{
  FUN_8010b300(-0x7fb46260);
  FUN_8004f224();
  FUN_80045674();
  FUN_80043bb4();
  FUN_8023f300(1);
  FUN_8023f180();
  FUN_8023e1c8();
  return;
}



// ===== 80043de8 FUN_80043de8 =====

void FUN_80043de8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80043da4();
  FUN_8022dccc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80043e0c FUN_80043e0c =====

void FUN_80043e0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  iVar1 = thunk_FUN_802391bc();
  if (iVar1 != -1) {
    uVar4 = FUN_80043da4();
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = (undefined4)uVar4;
    if (param_9 == 2) {
      FUN_8022dffc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else if (param_9 < 2) {
      if (param_9 == 0) {
        FUN_8022dde8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x100,uVar3
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (-1 < param_9) {
        FUN_8022dfbc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else if (param_9 < 4) {
      FUN_8022dbec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 80043e8c FUN_80043e8c =====

void FUN_80043e8c(undefined1 param_1)

{
  DAT_80571028 = param_1;
  return;
}



// ===== 80043e94 FUN_80043e94 =====

/* WARNING: Removing unreachable block (ram,0x80043fe0) */
/* WARNING: Removing unreachable block (ram,0x80043fdc) */
/* WARNING: Removing unreachable block (ram,0x80043fc8) */
/* WARNING: Removing unreachable block (ram,0x80043fc4) */
/* WARNING: Removing unreachable block (ram,0x80043fc0) */
/* WARNING: Removing unreachable block (ram,0x80043fbc) */
/* WARNING: Removing unreachable block (ram,0x80043f7c) */
/* WARNING: Removing unreachable block (ram,0x80044034) */
/* WARNING: Removing unreachable block (ram,0x80044030) */
/* WARNING: Removing unreachable block (ram,0x8004401c) */
/* WARNING: Removing unreachable block (ram,0x80044018) */
/* WARNING: Removing unreachable block (ram,0x80044014) */
/* WARNING: Removing unreachable block (ram,0x80044010) */

uint FUN_80043e94(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  ushort *puVar8;
  double dVar9;
  char local_28;
  char cStack_27;
  char local_24;
  char cStack_23;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar5 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  puVar8 = (ushort *)
           ((int)param_3[9] +
           (((int)uVar5 >> 2) + ((int)uVar1 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) * 8)
  ;
  uVar2 = *puVar8;
  cVar6 = (char)uVar2 << 3;
  local_20 = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)(uVar2 >> 3),0xff)) & 0xf8fcffff;
  uVar3 = local_20;
  local_20._2_2_ = CONCAT11(cVar6,(undefined1)local_20);
  uVar2 = puVar8[1];
  cVar7 = (char)uVar2 << 3;
  local_1c = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)(uVar2 >> 3),0xff)) & 0xf8fcffff;
  uVar4 = local_1c;
  local_1c._2_2_ = CONCAT11(cVar7,(undefined1)local_1c);
  uVar5 = (int)(uint)*(byte *)((int)puVar8 + (uVar1 - (uVar1 & 0xfffffffc)) + 4) >>
          ((uVar5 - (uVar5 & 0xfffffffc)) * 2 & 0x3e) & 3;
  cStack_27 = (char)(uVar3 >> 0x10);
  local_28 = (char)(uVar3 >> 0x18);
  cStack_23 = (char)(uVar4 >> 0x10);
  local_24 = (char)(uVar4 >> 0x18);
  if (uVar5 == 2) {
    dVar9 = (double)FLOAT_805720bc;
    local_18 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)local_24 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)local_28 * 0x3ff0000000000000)
                                         ) * dVar9 +
                                        (double)((longlong)(double)local_28 * 0x3ff0000000000000)) *
                                       1.0),
                                 (char)((((double)((longlong)(double)cStack_23 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)cStack_27 * 0x3ff0000000000000
                                                   )) * dVar9 +
                                        (double)((longlong)(double)cStack_27 * 0x3ff0000000000000))
                                       * 1.0)),
                        CONCAT11((char)((((double)((longlong)(double)cVar7 * 0x3ff0000000000000) -
                                         (double)((longlong)(double)cVar6 * 0x3ff0000000000000)) *
                                         dVar9 + (double)((longlong)(double)cVar6 *
                                                         0x3ff0000000000000)) * 1.0),DAT_805720bb));
    local_20 = local_18;
  }
  else if (uVar5 < 2) {
    if (uVar5 != 0) {
      local_20 = local_1c;
    }
  }
  else if (uVar5 < 4) {
    dVar9 = (double)FLOAT_805720c0;
    local_14 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)local_24 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)local_28 * 0x3ff0000000000000)
                                         ) * dVar9 +
                                        (double)((longlong)(double)local_28 * 0x3ff0000000000000)) *
                                       1.0),
                                 (char)((((double)((longlong)(double)cStack_23 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)cStack_27 * 0x3ff0000000000000
                                                   )) * dVar9 +
                                        (double)((longlong)(double)cStack_27 * 0x3ff0000000000000))
                                       * 1.0)),
                        CONCAT11((char)((((double)((longlong)(double)cVar7 * 0x3ff0000000000000) -
                                         (double)((longlong)(double)cVar6 * 0x3ff0000000000000)) *
                                         dVar9 + (double)((longlong)(double)cVar6 *
                                                         0x3ff0000000000000)) * 1.0),DAT_805720bb));
    local_20 = local_14;
  }
  else {
    local_20 = 0;
  }
  return local_20;
}



// ===== 8004404c FUN_8004404c =====

/* WARNING: Removing unreachable block (ram,0x800448d0) */
/* WARNING: Removing unreachable block (ram,0x800448c8) */
/* WARNING: Removing unreachable block (ram,0x800448c0) */
/* WARNING: Removing unreachable block (ram,0x800448b8) */
/* WARNING: Removing unreachable block (ram,0x800448b0) */
/* WARNING: Removing unreachable block (ram,0x800448a8) */
/* WARNING: Removing unreachable block (ram,0x800448a0) */
/* WARNING: Removing unreachable block (ram,0x80044898) */
/* WARNING: Removing unreachable block (ram,0x80044890) */
/* WARNING: Removing unreachable block (ram,0x80044888) */
/* WARNING: Removing unreachable block (ram,0x80044880) */
/* WARNING: Removing unreachable block (ram,0x80044878) */
/* WARNING: Removing unreachable block (ram,0x80044870) */
/* WARNING: Removing unreachable block (ram,0x80044868) */
/* WARNING: Removing unreachable block (ram,0x80044860) */
/* WARNING: Removing unreachable block (ram,0x80044858) */
/* WARNING: Removing unreachable block (ram,0x80044850) */
/* WARNING: Removing unreachable block (ram,0x80044848) */
/* WARNING: Removing unreachable block (ram,0x80044658) */
/* WARNING: Removing unreachable block (ram,0x80044654) */
/* WARNING: Removing unreachable block (ram,0x80044630) */
/* WARNING: Removing unreachable block (ram,0x8004462c) */
/* WARNING: Removing unreachable block (ram,0x80044628) */
/* WARNING: Removing unreachable block (ram,0x80044624) */
/* WARNING: Removing unreachable block (ram,0x80044620) */
/* WARNING: Removing unreachable block (ram,0x8004461c) */
/* WARNING: Removing unreachable block (ram,0x80044618) */
/* WARNING: Removing unreachable block (ram,0x80044840) */
/* WARNING: Removing unreachable block (ram,0x8004483c) */
/* WARNING: Removing unreachable block (ram,0x80044818) */
/* WARNING: Removing unreachable block (ram,0x80044814) */
/* WARNING: Removing unreachable block (ram,0x80044810) */
/* WARNING: Removing unreachable block (ram,0x8004480c) */
/* WARNING: Removing unreachable block (ram,0x80044808) */
/* WARNING: Removing unreachable block (ram,0x80044804) */
/* WARNING: Removing unreachable block (ram,0x80044800) */
/* WARNING: Removing unreachable block (ram,0x8004477c) */
/* WARNING: Removing unreachable block (ram,0x80044778) */
/* WARNING: Removing unreachable block (ram,0x80044764) */
/* WARNING: Removing unreachable block (ram,0x80044760) */
/* WARNING: Removing unreachable block (ram,0x8004475c) */
/* WARNING: Removing unreachable block (ram,0x80044758) */
/* WARNING: Removing unreachable block (ram,0x800447d0) */
/* WARNING: Removing unreachable block (ram,0x800447cc) */
/* WARNING: Removing unreachable block (ram,0x800447b8) */
/* WARNING: Removing unreachable block (ram,0x800447b4) */
/* WARNING: Removing unreachable block (ram,0x800447b0) */
/* WARNING: Removing unreachable block (ram,0x800447ac) */
/* WARNING: Removing unreachable block (ram,0x80044718) */
/* WARNING: Removing unreachable block (ram,0x80044548) */
/* WARNING: Removing unreachable block (ram,0x80044544) */
/* WARNING: Removing unreachable block (ram,0x80044530) */
/* WARNING: Removing unreachable block (ram,0x8004452c) */
/* WARNING: Removing unreachable block (ram,0x80044528) */
/* WARNING: Removing unreachable block (ram,0x80044524) */
/* WARNING: Removing unreachable block (ram,0x8004459c) */
/* WARNING: Removing unreachable block (ram,0x80044598) */
/* WARNING: Removing unreachable block (ram,0x80044584) */
/* WARNING: Removing unreachable block (ram,0x80044580) */
/* WARNING: Removing unreachable block (ram,0x8004457c) */
/* WARNING: Removing unreachable block (ram,0x80044578) */
/* WARNING: Removing unreachable block (ram,0x800444e4) */
/* WARNING: Removing unreachable block (ram,0x800443c8) */
/* WARNING: Removing unreachable block (ram,0x800443c4) */
/* WARNING: Removing unreachable block (ram,0x800443b0) */
/* WARNING: Removing unreachable block (ram,0x800443ac) */
/* WARNING: Removing unreachable block (ram,0x800443a8) */
/* WARNING: Removing unreachable block (ram,0x800443a4) */
/* WARNING: Removing unreachable block (ram,0x8004441c) */
/* WARNING: Removing unreachable block (ram,0x80044418) */
/* WARNING: Removing unreachable block (ram,0x80044404) */
/* WARNING: Removing unreachable block (ram,0x80044400) */
/* WARNING: Removing unreachable block (ram,0x800443fc) */
/* WARNING: Removing unreachable block (ram,0x800443f8) */
/* WARNING: Removing unreachable block (ram,0x80044364) */
/* WARNING: Removing unreachable block (ram,0x80044248) */
/* WARNING: Removing unreachable block (ram,0x80044244) */
/* WARNING: Removing unreachable block (ram,0x80044230) */
/* WARNING: Removing unreachable block (ram,0x8004422c) */
/* WARNING: Removing unreachable block (ram,0x80044228) */
/* WARNING: Removing unreachable block (ram,0x80044224) */
/* WARNING: Removing unreachable block (ram,0x8004429c) */
/* WARNING: Removing unreachable block (ram,0x80044298) */
/* WARNING: Removing unreachable block (ram,0x80044284) */
/* WARNING: Removing unreachable block (ram,0x80044280) */
/* WARNING: Removing unreachable block (ram,0x8004427c) */
/* WARNING: Removing unreachable block (ram,0x80044278) */
/* WARNING: Removing unreachable block (ram,0x800441e4) */
/* WARNING: Removing unreachable block (ram,0x800440dc) */
/* WARNING: Removing unreachable block (ram,0x800440d4) */
/* WARNING: Removing unreachable block (ram,0x800440cc) */
/* WARNING: Removing unreachable block (ram,0x800440c4) */
/* WARNING: Removing unreachable block (ram,0x800440bc) */
/* WARNING: Removing unreachable block (ram,0x800440b4) */
/* WARNING: Removing unreachable block (ram,0x800440ac) */
/* WARNING: Removing unreachable block (ram,0x800440a4) */
/* WARNING: Removing unreachable block (ram,0x8004409c) */
/* WARNING: Removing unreachable block (ram,0x80044094) */
/* WARNING: Removing unreachable block (ram,0x8004408c) */
/* WARNING: Removing unreachable block (ram,0x80044084) */
/* WARNING: Removing unreachable block (ram,0x8004407c) */
/* WARNING: Removing unreachable block (ram,0x80044074) */
/* WARNING: Removing unreachable block (ram,0x8004406c) */
/* WARNING: Removing unreachable block (ram,0x80044064) */
/* WARNING: Removing unreachable block (ram,0x8004405c) */
/* WARNING: Removing unreachable block (ram,0x80044054) */

undefined4 FUN_8004404c(double param_1,double param_2,float *param_3)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  char local_1b8;
  char cStack_1b7;
  char cStack_1b6;
  char local_1b4;
  char cStack_1b3;
  char cStack_1b2;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  char local_1a0;
  char cStack_19f;
  char cStack_19e;
  char local_19c;
  char cStack_19b;
  char cStack_19a;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  char local_188;
  char cStack_187;
  char cStack_186;
  char local_184;
  char cStack_183;
  char cStack_182;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  char local_170;
  char cStack_16f;
  char cStack_16e;
  char local_16c;
  char cStack_16b;
  char cStack_16a;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  char local_158;
  char cStack_157;
  char cStack_156;
  char local_154;
  char cStack_153;
  char cStack_152;
  char local_150;
  char cStack_14f;
  char cStack_14e;
  char local_14c;
  char cStack_14b;
  char cStack_14a;
  undefined4 local_148;
  undefined8 local_138;
  undefined8 local_130;
  
  uVar7 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  uVar8 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  puVar9 = (ushort *)
           ((int)param_3[9] +
           (((int)uVar7 >> 2) + ((int)uVar8 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) * 8)
  ;
  uVar1 = *puVar9;
  uVar4 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_168 = uVar4 << 8;
  uVar1 = puVar9[1];
  uVar5 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_164 = uVar5 << 8;
  uVar6 = (int)(uint)*(byte *)((int)puVar9 + (uVar8 - (uVar8 & 0xfffffffc)) + 4) >>
          ((uVar7 - (uVar7 & 0xfffffffc)) * 2 & 0x3e) & 3;
  cStack_16e = (char)uVar4;
  cStack_16f = (char)(uVar4 >> 8);
  local_170 = (char)(uVar4 >> 0x10);
  cStack_16a = (char)uVar5;
  cStack_16b = (char)(uVar5 >> 8);
  local_16c = (char)(uVar5 >> 0x10);
  if (uVar6 == 2) {
    dVar10 = (double)FLOAT_805720bc;
    local_160 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_16c *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_170 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_170 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_16b *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_16f *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_16f *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_16a * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_16e * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_16e * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_168 = local_160;
  }
  else if (uVar6 < 2) {
    if (uVar6 != 0) {
      local_168 = local_164;
    }
  }
  else if (uVar6 < 4) {
    dVar10 = (double)FLOAT_805720c0;
    local_15c = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_16c *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_170 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_170 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_16b *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_16f *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_16f *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_16a * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_16e * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_16e * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_168 = local_15c;
  }
  else {
    local_168 = 0;
  }
  uVar6 = uVar7 + 1;
  puVar9 = (ushort *)
           ((int)param_3[9] +
           (((int)uVar6 >> 2) + ((int)uVar8 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) * 8)
  ;
  uVar1 = *puVar9;
  uVar4 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_180 = uVar4 << 8;
  uVar1 = puVar9[1];
  uVar5 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_17c = uVar5 << 8;
  uVar6 = (int)(uint)*(byte *)((int)puVar9 + (uVar8 - (uVar8 & 0xfffffffc)) + 4) >>
          ((uVar6 - (uVar6 & 0xfffffffc)) * 2 & 0x3e) & 3;
  cStack_186 = (char)uVar4;
  cStack_187 = (char)(uVar4 >> 8);
  local_188 = (char)(uVar4 >> 0x10);
  cStack_182 = (char)uVar5;
  cStack_183 = (char)(uVar5 >> 8);
  local_184 = (char)(uVar5 >> 0x10);
  if (uVar6 == 2) {
    dVar10 = (double)FLOAT_805720bc;
    local_178 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_184 *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_188 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_188 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_183 *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_187 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_187 *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_182 * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_186 * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_186 * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_180 = local_178;
  }
  else if (uVar6 < 2) {
    if (uVar6 != 0) {
      local_180 = local_17c;
    }
  }
  else if (uVar6 < 4) {
    dVar10 = (double)FLOAT_805720c0;
    local_174 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_184 *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_188 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_188 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_183 *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_187 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_187 *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_182 * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_186 * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_186 * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_180 = local_174;
  }
  else {
    local_180 = 0;
  }
  uVar6 = uVar8 + 1;
  puVar9 = (ushort *)
           ((int)param_3[9] +
           (((int)uVar7 >> 2) + ((int)uVar6 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) * 8)
  ;
  uVar1 = *puVar9;
  uVar4 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_198 = uVar4 << 8;
  uVar1 = puVar9[1];
  uVar5 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff) &
          0xfffcff;
  local_194 = uVar5 << 8;
  uVar6 = (int)(uint)*(byte *)((int)puVar9 + (uVar6 - (uVar6 & 0xfffffffc)) + 4) >>
          ((uVar7 - (uVar7 & 0xfffffffc)) * 2 & 0x3e) & 3;
  cStack_19e = (char)uVar4;
  cStack_19f = (char)(uVar4 >> 8);
  local_1a0 = (char)(uVar4 >> 0x10);
  cStack_19a = (char)uVar5;
  cStack_19b = (char)(uVar5 >> 8);
  local_19c = (char)(uVar5 >> 0x10);
  if (uVar6 == 2) {
    dVar10 = (double)FLOAT_805720bc;
    local_190 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_19c *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_1a0 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_1a0 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_19b *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_19f *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_19f *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_19a * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_19e * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_19e * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_198 = local_190;
  }
  else if (uVar6 < 2) {
    if (uVar6 != 0) {
      local_198 = local_194;
    }
  }
  else if (uVar6 < 4) {
    dVar10 = (double)FLOAT_805720c0;
    local_18c = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_19c *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)local_1a0 *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)local_1a0 *
                                                       0x3ff0000000000000)) * 1.0),
                                        (char)((((double)((longlong)(double)cStack_19b *
                                                         0x3ff0000000000000) -
                                                (double)((longlong)(double)cStack_19f *
                                                        0x3ff0000000000000)) * dVar10 +
                                               (double)((longlong)(double)cStack_19f *
                                                       0x3ff0000000000000)) * 1.0)),
                               (char)((((double)((longlong)(double)cStack_19a * 0x3ff0000000000000)
                                       - (double)((longlong)(double)cStack_19e * 0x3ff0000000000000)
                                       ) * dVar10 +
                                      (double)((longlong)(double)cStack_19e * 0x3ff0000000000000)) *
                                     1.0)) << 8;
    local_198 = local_18c;
  }
  else {
    local_198 = 0;
  }
  local_130 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
  local_138 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
  fVar2 = param_3[7] *
          ((float)(param_1 - (double)*param_3) - (float)(local_130 - DOUBLE_805720d0) * param_3[6]);
  fVar3 = param_3[7] *
          ((float)(param_2 - (double)param_3[2]) - (float)(local_138 - DOUBLE_805720d0) * param_3[6]
          );
  cStack_14e = (char)((uint)local_180 >> 8);
  cStack_14f = (char)((uint)local_180 >> 0x10);
  local_150 = (char)((uint)local_180 >> 0x18);
  cStack_152 = (char)((uint)local_198 >> 8);
  cStack_153 = (char)((uint)local_198 >> 0x10);
  local_154 = (char)((uint)local_198 >> 0x18);
  if (fVar2 + fVar3 < FLOAT_805720c8) {
    local_14c = (char)((uint)local_168 >> 0x18);
    cStack_14b = (char)((uint)local_168 >> 0x10);
    dVar10 = (double)((longlong)(double)local_14c * 0x3ff0000000000000);
    dVar13 = (double)((longlong)(double)cStack_14b * 0x3ff0000000000000);
    cStack_14a = (char)((uint)local_168 >> 8);
    dVar11 = (double)((longlong)(double)cStack_14a * 0x3ff0000000000000);
    dVar12 = (double)fVar2;
    dVar14 = (double)fVar3;
    local_148._2_2_ =
         CONCAT11((char)((((double)((longlong)(double)cStack_152 * 0x3ff0000000000000) - dVar11) *
                          dVar14 + ((double)((longlong)(double)cStack_14e * 0x3ff0000000000000) -
                                   dVar11) * dVar12 + dVar11) * 1.0),DAT_805720c7);
    local_148 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)local_154 * 0x3ff0000000000000
                                                   ) - dVar10) * dVar14 +
                                         ((double)((longlong)(double)local_150 * 0x3ff0000000000000)
                                         - dVar10) * dVar12 + dVar10) * 1.0),
                                  (char)((((double)((longlong)(double)cStack_153 *
                                                   0x3ff0000000000000) - dVar13) * dVar14 +
                                         ((double)((longlong)(double)cStack_14f * 0x3ff0000000000000
                                                  ) - dVar13) * dVar12 + dVar13) * 1.0)),
                         local_148._2_2_);
  }
  else {
    uVar7 = uVar7 + 1;
    uVar8 = uVar8 + 1;
    puVar9 = (ushort *)
             ((int)param_3[9] +
             (((int)uVar7 >> 2) + ((int)uVar8 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) *
             8);
    uVar1 = *puVar9;
    uVar4 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff)
            & 0xfffcff;
    local_1b0 = uVar4 << 8;
    uVar1 = puVar9[1];
    uVar5 = (CONCAT21(CONCAT11((char)(uVar1 >> 8),(char)(uVar1 >> 3)),(char)uVar1 << 3) & 0xf8ffff)
            & 0xfffcff;
    local_1ac = uVar5 << 8;
    uVar7 = (int)(uint)*(byte *)((int)puVar9 + (uVar8 - (uVar8 & 0xfffffffc)) + 4) >>
            ((uVar7 - (uVar7 & 0xfffffffc)) * 2 & 0x3e) & 3;
    cStack_1b6 = (char)uVar4;
    cStack_1b7 = (char)(uVar4 >> 8);
    local_1b8 = (char)(uVar4 >> 0x10);
    cStack_1b2 = (char)uVar5;
    cStack_1b3 = (char)(uVar5 >> 8);
    local_1b4 = (char)(uVar5 >> 0x10);
    if (uVar7 == 2) {
      dVar10 = (double)FLOAT_805720bc;
      local_1a8 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_1b4 *
                                                           0x3ff0000000000000) -
                                                  (double)((longlong)(double)local_1b8 *
                                                          0x3ff0000000000000)) * dVar10 +
                                                 (double)((longlong)(double)local_1b8 *
                                                         0x3ff0000000000000)) * 1.0),
                                          (char)((((double)((longlong)(double)cStack_1b3 *
                                                           0x3ff0000000000000) -
                                                  (double)((longlong)(double)cStack_1b7 *
                                                          0x3ff0000000000000)) * dVar10 +
                                                 (double)((longlong)(double)cStack_1b7 *
                                                         0x3ff0000000000000)) * 1.0)),
                                 (char)((((double)((longlong)(double)cStack_1b2 * 0x3ff0000000000000
                                                  ) -
                                         (double)((longlong)(double)cStack_1b6 * 0x3ff0000000000000)
                                         ) * dVar10 +
                                        (double)((longlong)(double)cStack_1b6 * 0x3ff0000000000000))
                                       * 1.0)) << 8;
      local_1b0 = local_1a8;
    }
    else if (uVar7 < 2) {
      if (uVar7 != 0) {
        local_1b0 = local_1ac;
      }
    }
    else if (uVar7 < 4) {
      dVar10 = (double)FLOAT_805720c0;
      local_1a4 = (uint)CONCAT21(CONCAT11((char)((((double)((longlong)(double)local_1b4 *
                                                           0x3ff0000000000000) -
                                                  (double)((longlong)(double)local_1b8 *
                                                          0x3ff0000000000000)) * dVar10 +
                                                 (double)((longlong)(double)local_1b8 *
                                                         0x3ff0000000000000)) * 1.0),
                                          (char)((((double)((longlong)(double)cStack_1b3 *
                                                           0x3ff0000000000000) -
                                                  (double)((longlong)(double)cStack_1b7 *
                                                          0x3ff0000000000000)) * dVar10 +
                                                 (double)((longlong)(double)cStack_1b7 *
                                                         0x3ff0000000000000)) * 1.0)),
                                 (char)((((double)((longlong)(double)cStack_1b2 * 0x3ff0000000000000
                                                  ) -
                                         (double)((longlong)(double)cStack_1b6 * 0x3ff0000000000000)
                                         ) * dVar10 +
                                        (double)((longlong)(double)cStack_1b6 * 0x3ff0000000000000))
                                       * 1.0)) << 8;
      local_1b0 = local_1a4;
    }
    else {
      local_1b0 = 0;
    }
    local_158 = (char)((uint)local_1b0 >> 0x18);
    cStack_157 = (char)((uint)local_1b0 >> 0x10);
    dVar10 = (double)((longlong)(double)local_158 * 0x3ff0000000000000);
    dVar13 = (double)((longlong)(double)cStack_157 * 0x3ff0000000000000);
    cStack_156 = (char)((uint)local_1b0 >> 8);
    dVar11 = (double)((longlong)(double)cStack_156 * 0x3ff0000000000000);
    dVar12 = (double)(fVar2 - FLOAT_805720c8);
    dVar14 = (double)(fVar3 - FLOAT_805720c8);
    local_148._2_2_ =
         CONCAT11((char)(((dVar11 - (double)((longlong)(double)cStack_152 * 0x3ff0000000000000)) *
                          dVar12 + (dVar11 - (double)((longlong)(double)cStack_14e *
                                                     0x3ff0000000000000)) * dVar14 + dVar11) * 1.0),
                  DAT_805720c7);
    local_148 = CONCAT22(CONCAT11((char)(((dVar10 - (double)((longlong)(double)local_154 *
                                                            0x3ff0000000000000)) * dVar12 +
                                         (dVar10 - (double)((longlong)(double)local_150 *
                                                           0x3ff0000000000000)) * dVar14 + dVar10) *
                                        1.0),
                                  (char)(((dVar13 - (double)((longlong)(double)cStack_153 *
                                                            0x3ff0000000000000)) * dVar12 +
                                         (dVar13 - (double)((longlong)(double)cStack_14f *
                                                           0x3ff0000000000000)) * dVar14 + dVar13) *
                                        1.0)),local_148._2_2_);
  }
  return local_148;
}



// ===== 800448e0 FUN_800448e0 =====

undefined4 FUN_800448e0(double param_1,double param_2,float *param_3)

{
  return *(undefined4 *)
          ((int)param_3[10] +
          (uint)*(byte *)((int)((float)(param_2 - (double)param_3[2]) * param_3[7]) *
                          (uint)*(ushort *)(param_3 + 8) +
                         (int)param_3[9] + (int)((float)(param_1 - (double)*param_3) * param_3[7]))
          * 4);
}



// ===== 80044940 FUN_80044940 =====

/* WARNING: Removing unreachable block (ram,0x80044c94) */
/* WARNING: Removing unreachable block (ram,0x80044c8c) */
/* WARNING: Removing unreachable block (ram,0x80044c84) */
/* WARNING: Removing unreachable block (ram,0x80044c7c) */
/* WARNING: Removing unreachable block (ram,0x80044c74) */
/* WARNING: Removing unreachable block (ram,0x80044c6c) */
/* WARNING: Removing unreachable block (ram,0x80044c64) */
/* WARNING: Removing unreachable block (ram,0x80044c5c) */
/* WARNING: Removing unreachable block (ram,0x80044c54) */
/* WARNING: Removing unreachable block (ram,0x80044c4c) */
/* WARNING: Removing unreachable block (ram,0x80044c44) */
/* WARNING: Removing unreachable block (ram,0x80044c3c) */
/* WARNING: Removing unreachable block (ram,0x80044c34) */
/* WARNING: Removing unreachable block (ram,0x80044c2c) */
/* WARNING: Removing unreachable block (ram,0x80044c24) */
/* WARNING: Removing unreachable block (ram,0x80044c1c) */
/* WARNING: Removing unreachable block (ram,0x80044c14) */
/* WARNING: Removing unreachable block (ram,0x80044c0c) */
/* WARNING: Removing unreachable block (ram,0x80044c04) */
/* WARNING: Removing unreachable block (ram,0x80044c00) */
/* WARNING: Removing unreachable block (ram,0x80044bdc) */
/* WARNING: Removing unreachable block (ram,0x80044bd8) */
/* WARNING: Removing unreachable block (ram,0x80044bd4) */
/* WARNING: Removing unreachable block (ram,0x80044bd0) */
/* WARNING: Removing unreachable block (ram,0x80044bcc) */
/* WARNING: Removing unreachable block (ram,0x80044bc8) */
/* WARNING: Removing unreachable block (ram,0x80044bc4) */
/* WARNING: Removing unreachable block (ram,0x80044bac) */
/* WARNING: Removing unreachable block (ram,0x80044ba8) */
/* WARNING: Removing unreachable block (ram,0x80044b84) */
/* WARNING: Removing unreachable block (ram,0x80044b80) */
/* WARNING: Removing unreachable block (ram,0x80044b7c) */
/* WARNING: Removing unreachable block (ram,0x80044b78) */
/* WARNING: Removing unreachable block (ram,0x80044b74) */
/* WARNING: Removing unreachable block (ram,0x80044b70) */
/* WARNING: Removing unreachable block (ram,0x80044b6c) */
/* WARNING: Removing unreachable block (ram,0x800449d0) */
/* WARNING: Removing unreachable block (ram,0x800449c8) */
/* WARNING: Removing unreachable block (ram,0x800449c0) */
/* WARNING: Removing unreachable block (ram,0x800449b8) */
/* WARNING: Removing unreachable block (ram,0x800449b0) */
/* WARNING: Removing unreachable block (ram,0x800449a8) */
/* WARNING: Removing unreachable block (ram,0x800449a0) */
/* WARNING: Removing unreachable block (ram,0x80044998) */
/* WARNING: Removing unreachable block (ram,0x80044990) */
/* WARNING: Removing unreachable block (ram,0x80044988) */
/* WARNING: Removing unreachable block (ram,0x80044980) */
/* WARNING: Removing unreachable block (ram,0x80044978) */
/* WARNING: Removing unreachable block (ram,0x80044970) */
/* WARNING: Removing unreachable block (ram,0x80044968) */
/* WARNING: Removing unreachable block (ram,0x80044960) */
/* WARNING: Removing unreachable block (ram,0x80044958) */
/* WARNING: Removing unreachable block (ram,0x80044950) */
/* WARNING: Removing unreachable block (ram,0x80044948) */

undefined4 FUN_80044940(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 local_158;
  
  fVar9 = param_3[9];
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  uVar2 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  iVar10 = (uint)*(ushort *)(param_3 + 8) * (uVar1 + 1);
  iVar5 = uVar2 + *(ushort *)(param_3 + 8) * uVar1;
  pcVar8 = (char *)((int)param_3[10] + (uint)*(byte *)((int)fVar9 + iVar5) * 4);
  pcVar7 = (char *)((int)param_3[10] + (uint)*(byte *)(iVar5 + (int)fVar9 + 1) * 4);
  pcVar6 = (char *)((int)param_3[10] + (uint)*(byte *)(iVar10 + (int)fVar9 + uVar2) * 4);
  pcVar4 = (char *)((int)param_3[10] + (uint)*(byte *)(uVar2 + iVar10 + (int)fVar9 + 1) * 4);
  fVar9 = param_3[7] *
          ((float)(param_1 - (double)*param_3) -
          (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_805720d0) * param_3[6]);
  fVar3 = param_3[7] *
          ((float)(param_2 - (double)param_3[2]) -
          (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_805720d0) * param_3[6]);
  if (FLOAT_805720c8 <= fVar9 + fVar3) {
    dVar11 = (double)((longlong)(double)*pcVar4 * 0x3ff0000000000000);
    dVar14 = (double)((longlong)(double)pcVar4[1] * 0x3ff0000000000000);
    dVar12 = (double)((longlong)(double)pcVar4[2] * 0x3ff0000000000000);
    dVar13 = (double)(fVar9 - FLOAT_805720c8);
    dVar15 = (double)(fVar3 - FLOAT_805720c8);
    local_158._2_2_ =
         CONCAT11((char)(((dVar12 - (double)((longlong)(double)pcVar6[2] * 0x3ff0000000000000)) *
                          dVar13 + (dVar12 - (double)((longlong)(double)pcVar7[2] *
                                                     0x3ff0000000000000)) * dVar15 + dVar12) * 1.0),
                  DAT_805720db);
    local_158 = CONCAT22(CONCAT11((char)(((dVar11 - (double)((longlong)(double)*pcVar6 *
                                                            0x3ff0000000000000)) * dVar13 +
                                         (dVar11 - (double)((longlong)(double)*pcVar7 *
                                                           0x3ff0000000000000)) * dVar15 + dVar11) *
                                        1.0),
                                  (char)(((dVar14 - (double)((longlong)(double)pcVar6[1] *
                                                            0x3ff0000000000000)) * dVar13 +
                                         (dVar14 - (double)((longlong)(double)pcVar7[1] *
                                                           0x3ff0000000000000)) * dVar15 + dVar14) *
                                        1.0)),local_158._2_2_);
  }
  else {
    dVar11 = (double)((longlong)(double)*pcVar8 * 0x3ff0000000000000);
    dVar14 = (double)((longlong)(double)pcVar8[1] * 0x3ff0000000000000);
    dVar12 = (double)((longlong)(double)pcVar8[2] * 0x3ff0000000000000);
    dVar13 = (double)fVar9;
    dVar15 = (double)fVar3;
    local_158._2_2_ =
         CONCAT11((char)((((double)((longlong)(double)pcVar6[2] * 0x3ff0000000000000) - dVar12) *
                          dVar15 + ((double)((longlong)(double)pcVar7[2] * 0x3ff0000000000000) -
                                   dVar12) * dVar13 + dVar12) * 1.0),DAT_805720db);
    local_158 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)*pcVar6 * 0x3ff0000000000000)
                                          - dVar11) * dVar15 +
                                         ((double)((longlong)(double)*pcVar7 * 0x3ff0000000000000) -
                                         dVar11) * dVar13 + dVar11) * 1.0),
                                  (char)((((double)((longlong)(double)pcVar6[1] * 0x3ff0000000000000
                                                   ) - dVar14) * dVar15 +
                                         ((double)((longlong)(double)pcVar7[1] * 0x3ff0000000000000)
                                         - dVar14) * dVar13 + dVar14) * 1.0)),local_158._2_2_);
  }
  return local_158;
}



// ===== 80044ca4 FUN_80044ca4 =====

void FUN_80044ca4(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x24);
  }
  *(int *)(param_1 + 0x24) = iVar1;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    *(code **)(param_2 + 0xc) = FUN_80043e94;
    *(code **)(param_2 + 0x10) = FUN_8004404c;
    return;
  }
  *(code **)(param_2 + 0xc) = FUN_800448e0;
  *(code **)(param_2 + 0x10) = FUN_80044940;
  return;
}



// ===== 80044d1c FUN_80044d1c =====

int FUN_80044d1c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    FUN_80044ca4(*(int *)(param_1 + 8),param_1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 80044da4 FUN_80044da4 =====

void FUN_80044da4(int param_1)

{
  if (param_1 == 2) {
    thunk_FUN_80253ebc(1,4,1,0);
    return;
  }
  if (1 < param_1) {
    if (param_1 == 4) {
      return;
    }
    if (param_1 < 4) {
      thunk_FUN_80253ebc(3,4,1,0);
      return;
    }
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_80253ebc(0,1,0,0);
    return;
  }
  if (param_1 < 0) {
    return;
  }
  thunk_FUN_80253ebc(1,4,5,0);
  return;
}



// ===== 80044e24 thunk_FUN_80253ebc =====

void thunk_FUN_80253ebc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_80576c88;
  uVar2 = countLeadingZeros(param_1 - 3);
  uVar3 = countLeadingZeros(param_1 - 2);
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_3 & 7) << 5 |
          (param_2 & 7) << 8 |
          (param_4 & 0xf) << 0xc |
          uVar3 >> 4 & 2 |
          param_1 & 1 | (uVar2 & 0x20) << 6 | *(uint *)(DAT_80576c88 + 0x220) & 0xffff001c;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80044e28 thunk_FUN_80250e3c =====

void thunk_FUN_80250e3c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       ((param_1 & 1) << 1 | param_1 >> 1 & 1) << 0xe | *(uint *)(DAT_80576c88 + 0x254) & 0xffff3fff
  ;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  return;
}



// ===== 80044e2c FUN_80044e2c =====

void FUN_80044e2c(uint param_1)

{
  FUN_80253f0c(param_1 & 0xff);
  return;
}



// ===== 80044e34 FUN_80044e34 =====

void FUN_80044e34(uint param_1)

{
  FUN_80253f38(param_1 & 0xff);
  return;
}



// ===== 80044e3c FUN_80044e3c =====

void FUN_80044e3c(uint param_1,uint param_2,uint param_3)

{
  FUN_80253f64(param_1 & 0xff,param_3,param_2 & 0xff);
  return;
}



// ===== 80044e50 FUN_80044e50 =====

void FUN_80044e50(uint param_1,uint param_2)

{
  FUN_8025379c(param_1,param_2,1,param_1,param_2);
  return;
}



// ===== 80044e60 thunk_FUN_8025379c =====

void thunk_FUN_8025379c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_3 & 3) << 0x16 |
                 (param_4 & 7) << 0x13 |
                 (param_1 & 7) << 0x10 | (param_5 & 0xff) << 8 | param_2 & 0xff | 0xf3000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80044e64 FUN_80044e64 =====

void FUN_80044e64(uint param_1,uint param_2)

{
  FUN_8025409c(param_1 & 0xff,param_2);
  return;
}



// ===== 80044e6c FUN_80044e6c =====

void FUN_80044e6c(uint param_1)

{
  FUN_80254070(param_1 & 0xff);
  return;
}



// ===== 80044e74 thunk_FUN_80254714 =====

void thunk_FUN_80254714(double param_1,double param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = DAT_80576c88;
  fVar1 = FLOAT_80576d54 + (float)((double)FLOAT_80576d60 * param_1);
  *(float *)(DAT_80576c88 + 0x55c) = (float)((double)FLOAT_80576d60 * param_2);
  *(float *)(iVar2 + 0x560) = fVar1;
  *(uint *)(iVar2 + 0x5fc) = *(uint *)(iVar2 + 0x5fc) | 0x10000000;
  return;
}



// ===== 80044e78 FUN_80044e78 =====

void FUN_80044e78(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 uint param_5)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = CONCAT31(CONCAT21(CONCAT11(param_1,param_2),param_3),param_4);
  local_4 = local_8;
  FUN_802514f8((undefined1 *)&local_4,param_5);
  return;
}



// ===== 80044eb8 FUN_80044eb8 =====

void FUN_80044eb8(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(param_1);
  FUN_802547e8(uVar1 >> 5);
  return;
}



// ===== 80044ec4 FUN_80044ec4 =====

void FUN_80044ec4(uint param_1)

{
  FUN_80253f98(param_1 & 0xff);
  return;
}



// ===== 80044ecc FUN_80044ecc =====

void FUN_80044ecc(void)

{
  FUN_8004e040();
  FUN_80250e00(0,1,1);
  FUN_80250e00(1,1,1);
  FUN_80250e00(2,1,1);
  FUN_80250e00(3,1,1);
  FUN_80250e00(4,1,1);
  FUN_80250e00(5,1,1);
  FUN_80250e00(6,1,1);
  FUN_80250e00(7,1,1);
  FUN_80044f70();
  return;
}



// ===== 80044f70 FUN_80044f70 =====

void FUN_80044f70(void)

{
  FUN_80044da4(1);
  thunk_FUN_80250e3c(2);
  FUN_80044eb8(1);
  FUN_80044e2c(1);
  FUN_80044e34(1);
  FUN_80044e3c(1,1,3);
  FUN_80044e50(4,0);
  FUN_80044e64(0,0);
  FUN_80044e6c(0);
  thunk_FUN_80254714((double)FLOAT_805720e0,(double)FLOAT_805720e4);
  FUN_80044ec4(0);
  return;
}



// ===== 80044ff8 FUN_80044ff8 =====

void FUN_80044ff8(undefined1 param_1)

{
  DAT_803c1c9c = param_1;
  return;
}



// ===== 80045008 FUN_80045008 =====

void FUN_80045008(void)

{
  DAT_803c1c90 = 0;
  DAT_803c1c94 = 0;
  DAT_803c1c9c = 1;
  DAT_803c1c9d = 0;
  DAT_803c1c9e = 0;
  FUN_80045128(-0x80);
  return;
}



// ===== 80045034 FUN_80045034 =====

void FUN_80045034(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_8003e11c(0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x194);
    if (iVar1 == 1) {
      FUN_8003e11c(-0x7ffc01e8);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_8003e11c(-0x7ffc0268);
      }
    }
    else if (iVar1 < 3) {
      FUN_8003e11c(-0x7ffc0168);
    }
  }
  DAT_803c1c90 = param_1;
  return;
}



// ===== 800450d8 FUN_800450d8 =====

void FUN_800450d8(undefined4 param_1)

{
  DAT_803c1c94 = param_1;
  return;
}



// ===== 800450e8 FUN_800450e8 =====

undefined4 FUN_800450e8(void)

{
  return DAT_803c1c90;
}



// ===== 800450f4 FUN_800450f4 =====

undefined4 FUN_800450f4(void)

{
  if (DAT_803c1c9c == '\0') {
    return 0;
  }
  return DAT_803c1c94;
}



// ===== 80045118 FUN_80045118 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80045118(void)

{
  return _DAT_803c1c98;
}



// ===== 80045128 FUN_80045128 =====

void FUN_80045128(char param_1)

{
  DAT_803c1c98 = -1 - param_1;
  DAT_803c1c99 = DAT_803c1c98;
  DAT_803c1c9a = DAT_803c1c98;
  DAT_803c1c9b = 0xff;
  return;
}



// ===== 8004514c FUN_8004514c =====

undefined1 FUN_8004514c(void)

{
  return DAT_803c1c9d;
}



// ===== 8004515c FUN_8004515c =====

void FUN_8004515c(int *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  fVar2 = FLOAT_805720ec;
  fVar1 = FLOAT_805720e8;
  iVar4 = *(int *)(&DAT_8034f870 + param_2 * 4);
  iVar3 = *(int *)(&DAT_8034f864 + param_2 * 4);
  param_1[0x7a] = param_5;
  param_1[0x4d] = (int)fVar2;
  param_1[0x51] = (int)fVar1;
  param_1[0x55] = (int)fVar1;
  param_1[0x4e] = (int)fVar1;
  param_1[0x52] = (int)fVar2;
  param_1[0x56] = (int)fVar1;
  param_1[0x4f] = (int)fVar1;
  param_1[0x53] = (int)fVar1;
  param_1[0x57] = (int)fVar2;
  param_1[0x50] = (int)fVar1;
  param_1[0x54] = (int)fVar1;
  param_1[0x58] = (int)fVar1;
  param_1[0x65] = param_2;
  *(short *)(param_1 + 0x7b) = (short)param_3;
  *(short *)((int)param_1 + 0x1ee) = (short)param_4;
  *(undefined *)(param_1 + 0x7c) = (&DAT_80570690)[param_2];
  FUN_8004b72c(param_1 + 0x76,iVar3,param_3,param_4,0,param_5);
  FUN_8004b7a0((char *)(param_1 + 0x66),(char *)0x0,param_1 + 0x76,0);
  FUN_80252494((uint *)(param_1 + 0x6e),0,0);
  FUN_802524b0((uint *)(param_1 + 0x6e),iVar4,iVar4);
  if (param_2 == 2) {
    param_1[0x7d] = (int)&DAT_803c1d00;
    *(undefined2 *)((int)param_1 + 0x1f2) = 0x100;
  }
  FUN_8004cdec(param_1);
  *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)(param_1 + 0x7b);
  *(undefined2 *)((int)param_1 + 0xf6) = *(undefined2 *)((int)param_1 + 0x1ee);
  return;
}



// ===== 8004528c FUN_8004528c =====

void FUN_8004528c(int param_1,uint param_2,uint param_3)

{
  FUN_8004b7f4(*(int *)(&DAT_8034f858 + param_1 * 4),param_2,param_3,0);
  return;
}



// ===== 800452a4 FUN_800452a4 =====

void FUN_800452a4(int param_1)

{
  FUN_8004b820((uint)*(ushort *)(param_1 + 0x1ec),(uint)*(ushort *)(param_1 + 0x1ee),
               *(uint *)(&DAT_8034f858 + *(int *)(param_1 + 0x194) * 4),0);
  FUN_8004b830(0,0,(uint)*(ushort *)(param_1 + 0x1ec),(uint)*(ushort *)(param_1 + 0x1ee));
  FUN_8004b844(*(uint *)(param_1 + 0x1e8),1,(uint)*(byte *)(param_1 + 0x1f0));
  thunk_FUN_802505f4();
  return;
}



// ===== 80045318 FUN_80045318 =====

void FUN_80045318(int param_1,int *param_2)

{
  float fVar1;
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
  float local_10;
  float local_c;
  undefined4 local_8;
  uint uStack_4;
  
  local_2c = (float)param_2[0x38];
  local_30 = (float)param_2[0x39];
  uStack_4 = (uint)*(ushort *)(param_1 + 0x1f2);
  fVar1 = FLOAT_805720ec / (local_30 - local_2c);
  local_8 = 0x43300000;
  local_20 = (float)((double)CONCAT44(0x43300000,uStack_4) - DOUBLE_805720f8);
  local_34 = FLOAT_805720e8;
  local_38 = FLOAT_805720e8;
  local_24 = FLOAT_805720e8;
  local_28 = FLOAT_805720e8;
  local_c = FLOAT_805720e8;
  local_10 = FLOAT_805720e8;
  local_14 = FLOAT_805720e8;
  local_18 = FLOAT_805720e8;
  if (*param_2 == 0) {
    local_2c = local_30 * local_2c;
    local_10 = FLOAT_805720ec;
  }
  else {
    local_2c = -local_2c;
    local_c = FLOAT_805720ec;
    local_30 = FLOAT_805720f0;
  }
  local_2c = fVar1 * local_2c;
  local_30 = local_30 * fVar1;
  local_1c = local_2c * local_20;
  local_20 = local_30 * local_20;
  FUN_802337a0(&local_38,(float *)(param_2 + 10),(float *)(param_1 + 0x164));
  return;
}



// ===== 80045410 FUN_80045410 =====

void FUN_80045410(int *param_1)

{
  double dVar1;
  double dVar2;
  float afStack_48 [12];
  undefined4 local_18;
  uint uStack_14;
  
  if (*param_1 == 0) {
    dVar1 = (double)FLOAT_80572104;
    uStack_14 = (int)*(short *)(param_1 + 0x36) ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80233f9c((double)(FLOAT_80572100 *
                         (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80572110)),
                 (double)(float)param_1[0x37],dVar1,(double)FLOAT_80572108,dVar1,dVar1,afStack_48);
  }
  else {
    dVar1 = (double)(float)param_1[0x3f];
    dVar2 = (double)FLOAT_80572104;
    FUN_80234094(dVar1,-dVar1,-(double)(float)(dVar1 * (double)(float)param_1[0x37]),
                 (double)(float)(dVar1 * (double)(float)param_1[0x37]),dVar2,(double)FLOAT_80572108,
                 dVar2,dVar2,afStack_48);
  }
  FUN_802337a0(afStack_48,(float *)(param_1 + 10),(float *)(param_1 + 0x4d));
  if (param_1[0x65] == 2) {
    FUN_80045318((int)param_1,param_1);
  }
  return;
}



// ===== 8004553c FUN_8004553c =====

void FUN_8004553c(void)

{
  DAT_80571038 = 0;
  uRam8057103c = 0;
  return;
}



// ===== 80045550 FUN_80045550 =====

void FUN_80045550(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_80571038;
  iVar1 = 0;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 2);
  return;
}



// ===== 800455a8 FUN_800455a8 =====

void FUN_800455a8(void)

{
  char cVar1;
  
  cVar1 = FUN_8003cf44();
  if (cVar1 == '\0') {
    FUN_8004f304(0);
  }
  else {
    FUN_8004f304(1);
  }
  return;
}



// ===== 800455e4 FUN_800455e4 =====

void FUN_800455e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  iVar1 = FUN_80242ce0();
  uVar2 = CONCAT44(iVar1,param_10);
  if (iVar1 == 0) {
    uVar2 = FUN_80242ce8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    param_1 = extraout_f1;
  }
  FUN_80243144(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80249844();
  FUN_80249734(&LAB_80045520,&LAB_800454e0);
  uVar2 = FUN_8004553c();
  FUN_8004f0d4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,4,&LAB_80045504,
               &LAB_800454e0,0x7d0000,0x80335cc0,param_15,param_16);
  DAT_80571038 = FUN_802450d8(FUN_80045550);
  FUN_800455a8();
  return;
}



// ===== 80045674 FUN_80045674 =====

void FUN_80045674(void)

{
  FUN_8004f1fc();
  FUN_8004553c();
  FUN_80249958();
  FUN_80243198();
  FUN_80242bc0(0);
  FUN_80242e68();
  return;
}



// ===== 800456ac FUN_800456ac =====

void FUN_800456ac(undefined4 param_1)

{
  uRam8057103c = param_1;
  return;
}



// ===== 800456b8 FUN_800456b8 =====

void FUN_800456b8(double param_1,double param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)(float)(param_1 * param_1);
  dVar3 = (double)FLOAT_80572118;
  dVar2 = (double)FLOAT_80572120;
  dVar5 = (double)(float)(param_1 * dVar4);
  fVar1 = FLOAT_8057211c +
          (float)((double)(float)(dVar3 - param_2) * dVar5 +
                 (double)(float)((double)(float)(param_2 - dVar2) * dVar4));
  *param_3 = (float)(param_2 * (double)(float)(dVar3 * dVar4 - (double)(float)(param_1 + dVar5)));
  param_3[1] = fVar1;
  param_3[2] = (float)(param_2 * param_1 +
                      (double)(float)((double)(float)(param_2 - dVar3) * dVar5 +
                                     (double)(float)(-(double)(float)(dVar3 * param_2 - dVar2) *
                                                    dVar4)));
  param_3[3] = (float)(param_2 * (double)(float)(dVar5 - dVar4));
  return;
}



// ===== 8004571c FUN_8004571c =====

double FUN_8004571c(double param_1,double param_2,double param_3,double param_4,double param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(float)(param_5 * param_5);
  dVar3 = (double)(float)(param_5 * dVar2);
  fVar1 = (float)((double)FLOAT_80572118 * dVar3 - (double)(float)((double)FLOAT_80572120 * dVar2));
  return (double)(float)(param_4 * (double)(float)(dVar3 - dVar2) +
                        (double)(float)(param_2 * (double)(float)(dVar3 + -(double)(float)((double)
                                                  FLOAT_80572118 * dVar2 - param_5)) +
                                       (double)(float)(param_1 * (double)(FLOAT_8057211c + fVar1) +
                                                      (double)(float)(param_3 *
                                                                     (double)(FLOAT_80572124 * fVar1
                                                                             )))));
}



// ===== 80045764 FUN_80045764 =====

double FUN_80045764(double param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = (double)(float)((double)FLOAT_8057211c - param_1);
  return (double)((float)(param_1 * (double)(float)(param_1 * param_1)) * param_2[3] +
                 FLOAT_80572120 * (float)(param_1 * (double)(float)(dVar1 * param_1)) * param_2[2] +
                 (float)(dVar1 * (double)(float)(dVar1 * dVar1)) * *param_2 +
                 FLOAT_80572120 * (float)(param_1 * (double)(float)(dVar1 * dVar1)) * param_2[1]);
}



// ===== 800457b8 FUN_800457b8 =====

void FUN_800457b8(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  fVar5 = (float)((double)FLOAT_80572120 * (double)(float)(param_1 * param_1) -
                 (double)(FLOAT_80572118 * (float)(param_1 * (double)(float)(param_1 * param_1)))) *
          FLOAT_8057211c + FLOAT_80572140;
  *param_2 = fVar5 * (*param_4 - *param_3) + *param_3;
  param_2[1] = fVar5 * (fVar1 - fVar2) + fVar2;
  param_2[2] = fVar5 * (fVar3 - fVar4) + fVar4;
  return;
}



// ===== 8004581c FUN_8004581c =====

void FUN_8004581c(double param_1,float *param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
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
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  undefined8 local_10;
  
  dVar1 = param_1 * (double)(float)((double)CONCAT44(0x43300000,param_5 - 2U ^ 0x80000000) -
                                   DOUBLE_80572138);
  uVar17 = (uint)dVar1;
  if ((int)(param_5 - 4U) < (int)uVar17) {
    uVar17 = param_5 - 4U;
    fVar4 = FLOAT_8057211c;
  }
  else {
    local_10 = (double)CONCAT44(0x43300000,uVar17 ^ 0x80000000);
    fVar4 = (float)dVar1 - (float)(local_10 - DOUBLE_80572138);
  }
  fVar5 = fVar4 * fVar4;
  fVar10 = fVar4 * fVar5;
  pfVar18 = (float *)(param_3 + param_4 * (uVar17 + 1));
  fVar11 = FLOAT_8057211c - fVar4;
  fVar12 = FLOAT_80572128 * (FLOAT_8057212c + (FLOAT_80572120 * fVar10 - FLOAT_80572130 * fVar5));
  fVar2 = pfVar18[1];
  fVar11 = fVar11 * FLOAT_80572128 * fVar11 * fVar11;
  fVar3 = pfVar18[2];
  fVar13 = FLOAT_80572128 * (FLOAT_80572120 * (fVar4 + (fVar5 - fVar10)) + FLOAT_8057211c);
  pfVar16 = (float *)(param_4 * uVar17 + param_3);
  pfVar15 = (float *)(param_4 * (uVar17 + 2) + param_3);
  fVar4 = pfVar16[1];
  fVar10 = FLOAT_80572128 * fVar10;
  fVar5 = pfVar16[2];
  fVar6 = pfVar15[1];
  pfVar14 = (float *)(param_3 + param_4 * (uVar17 + 3));
  fVar7 = pfVar15[2];
  fVar8 = pfVar14[1];
  fVar9 = pfVar14[2];
  *param_2 = fVar10 * *pfVar14 + fVar13 * *pfVar15 + fVar11 * *pfVar16 + fVar12 * *pfVar18;
  param_2[1] = fVar10 * fVar8 + fVar13 * fVar6 + fVar11 * fVar4 + fVar12 * fVar2;
  param_2[2] = fVar10 * fVar9 + fVar13 * fVar7 + fVar11 * fVar5 + fVar12 * fVar3;
  return;
}



// ===== 80045964 FUN_80045964 =====

void FUN_80045964(double param_1,double param_2,float *param_3,int param_4,int param_5,int param_6)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined8 local_20;
  
  uStack_24 = param_6 - 2U ^ 0x80000000;
  local_28 = 0x43300000;
  dVar1 = param_1 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572138);
  uVar15 = (uint)dVar1;
  local_20 = (double)(longlong)(int)uVar15;
  if ((int)(param_6 - 4U) < (int)uVar15) {
    uVar15 = param_6 - 4U;
    fVar2 = FLOAT_8057211c;
  }
  else {
    local_20 = (double)CONCAT44(0x43300000,uVar15 ^ 0x80000000);
    fVar2 = (float)dVar1 - (float)(local_20 - DOUBLE_80572138);
  }
  FUN_800456b8((double)fVar2,param_2,&local_38);
  pfVar14 = (float *)(param_4 + param_5 * (uVar15 + 1));
  fVar2 = pfVar14[1];
  pfVar13 = (float *)(param_5 * uVar15 + param_4);
  fVar3 = pfVar14[2];
  pfVar11 = (float *)(param_5 * (uVar15 + 2) + param_4);
  fVar4 = pfVar13[1];
  fVar5 = pfVar13[2];
  iVar10 = param_5 * (uVar15 + 3);
  fVar6 = pfVar11[1];
  fVar7 = pfVar11[2];
  iVar12 = param_4 + iVar10;
  fVar8 = *(float *)(iVar12 + 4);
  fVar9 = *(float *)(iVar12 + 8);
  *param_3 = local_2c * *(float *)(param_4 + iVar10) +
             local_30 * *pfVar11 + local_38 * *pfVar13 + local_34 * *pfVar14;
  param_3[1] = local_2c * fVar8 + local_30 * fVar6 + local_38 * fVar4 + local_34 * fVar2;
  param_3[2] = local_2c * fVar9 + local_30 * fVar7 + local_38 * fVar5 + local_34 * fVar3;
  return;
}



// ===== 80045ad4 FUN_80045ad4 =====

void FUN_80045ad4(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(ushort *)((int)param_1 + 6) & 1) != 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *param_1;
  }
  *param_1 = iVar1;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 1;
  return;
}



// ===== 80045b0c FUN_80045b0c =====

void FUN_80045b0c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(ushort *)((int)param_1 + 6) & 1) != 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *param_1;
  }
  *param_1 = iVar1;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 1;
  return;
}



// ===== 80045b44 FUN_80045b44 =====

int FUN_80045b44(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x14);
  }
  *(int *)(param_1 + 0x14) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    FUN_80045ad4(*(int **)(param_1 + 0x14),param_2);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    FUN_80045b0c(*(int **)(param_1 + 0x18),param_2);
  }
  return param_1;
}



// ===== 80045be0 FUN_80045be0 =====

int FUN_80045be0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      FUN_80045b44(*(int *)(param_1 + 8) + iVar1,param_1);
      iVar1 = iVar1 + 0x20;
    }
  }
  return param_1;
}



// ===== 80045c98 FUN_80045c98 =====

void FUN_80045c98(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = param_1 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}



// ===== 80045ce4 FUN_80045ce4 =====

bool FUN_80045ce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  FUN_8000443c(-0x7fc3e2c0,0,0x1f0);
  uVar2 = 3;
  uVar3 = FUN_8022ca4c((undefined4 *)&DAT_803c26e0,&DAT_803c2700,3);
  iVar1 = FUN_802be7bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,uVar2,in_r6,in_r7,in_r8,in_r9,
                       in_r10);
  if (iVar1 != 0) {
    DAT_80571040 = 1;
  }
  return iVar1 != 0;
}



// ===== 80045d50 FUN_80045d50 =====

undefined4 FUN_80045d50(void)

{
  FUN_80227914();
  return 1;
}



// ===== 80045d74 FUN_80045d74 =====

void FUN_80045d74(void)

{
  DAT_80571040 = 0;
  return;
}



// ===== 80045d80 thunk_FUN_8022794c =====

ulonglong thunk_FUN_8022794c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_HID2;
  
  iVar1 = -0x20000000;
  iVar2 = 0x200;
  do {
    dataCacheBlockInvalidate(iVar1);
    iVar1 = iVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT44(iVar1,in_HID2) & 0xffffffffefffffff;
}



// ===== 80045d98 FUN_80045d98 =====

undefined4
FUN_80045d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  if (DAT_80571040 == 0) {
    uVar1 = 0;
  }
  else if (DAT_803c1de0 == 0) {
    FUN_8000443c(-0x7fc3e240,0,0xc);
    FUN_8000443c(-0x7fc3e234,0,0x10);
    iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_80234db8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_803c1d40,&DAT_803c1f40,0x80,0,&LAB_80045d84,2,in_r9,in_r10);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        DAT_80571074 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80045e74 FUN_80045e74 =====

/* WARNING: Removing unreachable block (ram,0x80045f80) */
/* WARNING: Switch with 1 destination removed at 0x80045ebc : 7 cases all go to same destination */

undefined4
FUN_80045e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (DAT_80571074 != '\0') {
    FUN_80047138();
  }
  if (DAT_80571074 == '\0') {
    uVar6 = FUN_80004338(0x803c1d7c,0x803c1f40,0x30);
    iVar2 = FUN_8025beb0((uint *)&DAT_803c1d7c,(uint *)&DAT_80335ce0);
    iVar1 = DAT_803c1d9c;
    if (iVar2 == 0) {
      if (DAT_803c1d80 == 0x11000) {
        uVar6 = FUN_80004338(0x803c1dac,(int)&DAT_803c1f40 + DAT_803c1d9c,0x14);
        DAT_803c1de7 = 0;
        uVar5 = iVar1 + 0x803c1f54;
        for (uVar4 = 0; uVar4 < DAT_803c1dac; uVar4 = uVar4 + 1) {
          if ((&DAT_803c1db0)[uVar4] == '\x01') {
            uVar6 = FUN_80004338(0x803c1dcc,uVar5,0x10);
            DAT_803c1de7 = 1;
            uVar5 = uVar5 + 0x10;
          }
          else {
            if ((&DAT_803c1db0)[uVar4] != '\0') {
              return 0;
            }
            uVar6 = FUN_80004338(0x803c1dc0,uVar5,0xc);
            uVar5 = uVar5 + 0xc;
          }
        }
        DAT_803c1de5 = 0;
        DAT_803c1de4 = 0;
        DAT_803c1de6 = 0;
        DAT_803c1df0 = 0;
        DAT_803c1df4 = 0;
        DAT_803c1de0 = 1;
        FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_803c1d40);
        uVar3 = 0;
      }
      else {
        FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_803c1d40);
        uVar3 = 0;
      }
    }
    else {
      FUN_80234b88(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 80046024 FUN_80046024 =====

/* WARNING: Removing unreachable block (ram,0x8004611c) */

undefined4 FUN_80046024(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  
  if (DAT_80571040 == 0) {
    uVar1 = 0;
  }
  else if (DAT_803c1de0 == 0) {
    FUN_8000443c(-0x7fc3e240,0,0xc);
    FUN_8000443c(-0x7fc3e234,0,0x10);
    FUN_80004338(0x803c1d7c,param_1,0x30);
    iVar2 = FUN_8025beb0((uint *)&DAT_803c1d7c,(uint *)&DAT_80335ce0);
    if (iVar2 == 0) {
      if (DAT_803c1d80 == 0x11000) {
        uVar5 = param_1 + DAT_803c1d9c;
        FUN_80004338(0x803c1dac,uVar5,0x14);
        uVar5 = uVar5 + 0x14;
        DAT_803c1de7 = 0;
        puVar4 = &DAT_803c1d40;
        for (uVar3 = 0; uVar3 < DAT_803c1dac; uVar3 = uVar3 + 1) {
          if (puVar4[0x70] == '\x01') {
            FUN_80004338(0x803c1dcc,uVar5,0x10);
            DAT_803c1de7 = 1;
            uVar5 = uVar5 + 0x10;
          }
          else {
            if (puVar4[0x70] != '\0') {
              return 0;
            }
            FUN_80004338(0x803c1dc0,uVar5,0xc);
            uVar5 = uVar5 + 0xc;
          }
          puVar4 = puVar4 + 1;
        }
        DAT_803c1de5 = 0;
        uVar1 = 1;
        DAT_803c1de4 = 0;
        DAT_803c1de6 = 0;
        DAT_803c1df0 = 1;
        DAT_803c1de0 = 1;
        DAT_803c1df4 = param_1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800461a8 FUN_800461a8 =====

undefined4
FUN_800461a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || (DAT_803c1de4 != '\0')) {
    uVar1 = 0;
  }
  else {
    DAT_803c1de0 = 0;
    if (DAT_803c1df4 == 0) {
      FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80046208 FUN_80046208 =====

int FUN_80046208(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (DAT_803c1de0 == 0) {
    iVar6 = 0;
  }
  else {
    if (DAT_803c1df0 == 0) {
      uVar5 = (DAT_803c1d84 + 0x1fU & 0xffffffe0) * 10;
    }
    else {
      uVar5 = DAT_803c1d98 + 0x1fU & 0xffffffe0;
    }
    uVar4 = DAT_803c1dc0 * DAT_803c1dc4 + 0x1f;
    uVar2 = ((uint)(DAT_803c1dc0 * DAT_803c1dc4) >> 2) + 0x1f;
    iVar6 = uVar5 + ((uVar4 * 4 & 0xffffff80) - (uVar4 & 0xffffffe0)) +
            ((uVar2 * 4 & 0xffffff80) - (uVar2 & 0xffffffe0)) * 2;
    if (DAT_803c1de7 != '\0') {
      iVar1 = DAT_803c1d88 * 4;
      iVar3 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                          DOUBLE_80572150) / FLOAT_8057214c));
      iVar6 = iVar6 + (iVar1 + 0x1fU & 0xffffffe0) * 6 +
              DAT_803c1dcc * ((iVar3 + 0x1f) * 2 & 0xffffffc0U);
    }
    iVar6 = iVar6 + 0x1000;
  }
  return iVar6;
}



// ===== 80046330 FUN_80046330 =====

void FUN_80046330(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = FUN_80255a0c();
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\0')) {
    if (DAT_803c1df0 == 0) {
      DAT_803c1e4c = iVar1 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e58 = DAT_803c1e4c + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e64 = DAT_803c1e58 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e70 = DAT_803c1e64 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e7c = DAT_803c1e70 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e88 = DAT_803c1e7c + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e94 = DAT_803c1e88 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1ea0 = DAT_803c1e94 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1eac = DAT_803c1ea0 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      uVar7 = DAT_803c1eac + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e40 = iVar1;
    }
    else {
      uVar7 = iVar1 + DAT_803c1d98;
      DAT_803c1df8 = iVar1;
    }
    uVar3 = 0;
    puVar5 = &DAT_803c1d40;
    uVar6 = DAT_803c1dc0 * DAT_803c1dc4 + 0x1fU & 0xffffffe0;
    uVar2 = ((uint)(DAT_803c1dc0 * DAT_803c1dc4) >> 2) + 0x1f & 0xffffffe0;
    do {
      *(uint *)(puVar5 + 0x178) = uVar7;
      FUN_8022770c(uVar7,uVar6);
      uVar7 = uVar7 + uVar6;
      *(uint *)(puVar5 + 0x17c) = uVar7;
      FUN_8022770c(uVar7,uVar2);
      uVar7 = uVar7 + uVar2;
      *(uint *)(puVar5 + 0x180) = uVar7;
      FUN_8022770c(uVar7,uVar2);
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + uVar2;
      puVar5 = puVar5 + 0x10;
    } while (uVar3 < 3);
    if (DAT_803c1de7 != '\0') {
      iVar4 = DAT_803c1dd0 * 0x28;
      uVar2 = DAT_803c1d88 * 4 + 0x1fU & 0xffffffe0;
      DAT_803c1ef4 = uVar7 + uVar2;
      DAT_803c1f00 = DAT_803c1ef4 + uVar2;
      DAT_803c1f0c = DAT_803c1f00 + uVar2;
      DAT_803c1f18 = DAT_803c1f0c + uVar2;
      DAT_803c1f24 = DAT_803c1f18 + uVar2;
      iVar8 = DAT_803c1f24 + uVar2;
      DAT_803c1ef0 = 0;
      DAT_803c1efc = 0;
      DAT_803c1f08 = 0;
      DAT_803c1f14 = 0;
      DAT_803c1f20 = 0;
      DAT_803c1f2c = 0;
      DAT_803c1ee8 = uVar7;
      DAT_803c1eec = uVar7;
      DAT_803c1ef8 = DAT_803c1ef4;
      DAT_803c1f04 = DAT_803c1f00;
      DAT_803c1f10 = DAT_803c1f0c;
      DAT_803c1f1c = DAT_803c1f18;
      DAT_803c1f28 = DAT_803c1f24;
      DAT_8057105c = iVar8;
      iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572150) /
                                   FLOAT_8057214c));
      uVar7 = iVar8 + ((iVar1 + 0x1f) * 2 & 0xffffffc0U);
      if (DAT_803c1dcc == 2) {
        DAT_80571060 = uVar7;
        iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                                     (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572150) /
                                     FLOAT_8057214c));
        uVar7 = uVar7 + ((iVar1 + 0x1f) * 2 & 0xffffffc0U);
      }
    }
    DAT_803c1ddc = uVar7;
  }
  FUN_80255a58();
  return;
}



// ===== 80046600 FUN_80046600 =====

void FUN_80046600(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_803c1df0 == 0) {
    puVar2 = &DAT_803c1e40;
    iVar1 = 0;
    do {
      FUN_80048df4(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar1 < 10);
  }
  iVar1 = 0;
  puVar2 = &DAT_803c1eb8;
  do {
    FUN_800492e4(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 4;
  } while (iVar1 < 3);
  if (DAT_803c1de7 != '\0') {
    puVar2 = &DAT_803c1ee8;
    iVar1 = 0;
    do {
      FUN_800496d4(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar1 < 6);
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c26c0,&DAT_80571048,2);
  return;
}



// ===== 800466d0 FUN_800466d0 =====

uint FUN_800466d0(void)

{
  int iVar1;
  uint uVar2;
  uint local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c26c0,local_8,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (-local_8[0] | local_8[0]) >> 0x1f;
  }
  return uVar2;
}



// ===== 80046720 FUN_80046720 =====

void FUN_80046720(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c26c0,param_1,1);
  return;
}



// ===== 80046734 FUN_80046734 =====

undefined4
FUN_80046734(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,byte param_10,uint param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14
            ,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\0')) {
    if ((int)param_9 < 1) {
      DAT_803c1dfc = DAT_803c1da4;
      DAT_803c1e00 = DAT_803c1d94;
    }
    else {
      if (DAT_803c1da0 == 0) {
        return 0;
      }
      if (DAT_803c1d90 <= param_9) {
        return 0;
      }
      uVar1 = DAT_803c1da0 + (param_9 - 1) * 4;
      if ((DAT_803c1df0 == 0) || (DAT_803c1df4 == 0)) {
        iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_803c1d40,&DAT_803c1f40,0x20,uVar1,2,param_14,param_15,param_16);
        param_1 = extraout_f1;
        if (iVar2 < 0) {
          return 0;
        }
      }
      else {
        param_1 = FUN_80004338(0x803c1f40,DAT_803c1df4 + uVar1,0x20);
      }
      DAT_803c1e00 = DAT_803c1f44 - DAT_803c1f40;
      DAT_803c1dfc = DAT_803c1da4 + DAT_803c1f40;
    }
    if (DAT_803c1de7 != '\0') {
      if (((int)param_11 < 0) || (DAT_803c1dd8 <= param_11)) {
        DAT_803c1e04 = param_9;
        return 0;
      }
      DAT_803c1e2c = param_11;
    }
    DAT_803c1de6 = param_10 & 1;
    DAT_803c1e18 = 0;
    DAT_803c1e04 = param_9;
    if (DAT_803c1df0 == 0) {
      FUN_80048e50(0x14,0);
      if (DAT_803c1de7 != '\0') {
        FUN_80049350(0xc,0);
      }
      FUN_80048ba8(2);
    }
    else {
      if (DAT_803c1df4 == 0) {
        iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_803c1d40,DAT_803c1df8,DAT_803c1d98,DAT_803c1da4,2,param_14,
                             param_15,param_16);
        if (iVar2 < 0) {
          return 0;
        }
      }
      else {
        FUN_80004338(DAT_803c1df8,DAT_803c1df4 + DAT_803c1da4,DAT_803c1d98);
      }
      iVar2 = (DAT_803c1df8 + DAT_803c1dfc) - DAT_803c1da4;
      FUN_80048e50(0x14,iVar2);
      if (DAT_803c1de7 != '\0') {
        FUN_80049350(0xc,iVar2);
      }
    }
    DAT_803c1e30 = 0xffffffff;
    DAT_803c1e34 = 0;
    FUN_80046600();
    FUN_80048f24();
    if (DAT_803c1de7 != '\0') {
      FUN_80049420();
    }
    if (DAT_803c1df0 == 0) {
      FUN_80048c48();
    }
  }
  DAT_803c1de4 = 2;
  return 1;
}



// ===== 800469e4 FUN_800469e4 =====

undefined4 FUN_800469e4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_800466d0();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_803c1de4 = 1;
    DAT_803c1de5 = 0;
    DAT_803c1e38 = 0;
    DAT_803c1e3c = 0;
    if (DAT_803c1de7 != '\0') {
      FUN_800471dc();
    }
    DAT_80571050 = FUN_8023d914(FUN_80046c04);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80046a58 FUN_80046a58 =====

undefined4 FUN_80046a58(void)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || ((DAT_803c1de4 != '\x01' && (DAT_803c1de4 != '\x05')))) {
    uVar1 = 0;
  }
  else {
    if ((DAT_803c1de4 == '\x05') && (DAT_803c1de7 != '\0')) {
      FUN_80047544();
    }
    DAT_803c1de4 = '\x03';
    uVar1 = 1;
    DAT_803c1e10 = 0;
    DAT_803c1e14 = 0;
    DAT_803c1e0c = 0xffffffff;
    DAT_803c1e08 = 0xffffffff;
  }
  return uVar1;
}



// ===== 80046af0 FUN_80046af0 =====

void FUN_80046af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 != '\0')) {
    DAT_803c1de5 = 0;
    DAT_803c1de4 = '\0';
    FUN_8023d914(DAT_80571050);
    if (DAT_803c1df0 == 0) {
      FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_803c1d40);
      FUN_80048c64();
    }
    FUN_80048f40();
    if (DAT_803c1de7 != '\0') {
      FUN_80048070();
      FUN_8004943c();
    }
    do {
      iVar1 = FUN_8004715c();
    } while (iVar1 != 0);
    DAT_803c1de8 = 0;
    DAT_803c1dec = 0;
  }
  return;
}



// ===== 80046ba0 FUN_80046ba0 =====

undefined4 FUN_80046ba0(void)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || (DAT_803c1de4 != '\x03')) {
    uVar1 = 0;
  }
  else {
    DAT_803c1de5 = 5;
    DAT_803c1de4 = '\x05';
    if (DAT_803c1de7 != '\0') {
      FUN_8004802c();
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80046c04 FUN_80046c04 =====

void FUN_80046c04(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_80571050 != (code *)0x0) {
    (*DAT_80571050)();
  }
  iVar2 = -1;
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\x03')) {
    if ((DAT_803c1de8 == 0) && (DAT_803c1dec == 0)) {
      bVar3 = 0xfffffffe < DAT_803c1e0c;
      DAT_803c1e0c = DAT_803c1e0c + 1;
      DAT_803c1e08 = DAT_803c1e08 + (uint)bVar3;
      if (DAT_803c1e0c == 0 && DAT_803c1e08 == 0) {
        iVar1 = FUN_80046ea0();
        if (iVar1 == 0) {
          DAT_803c1e0c = -1;
          DAT_803c1e08 = -1;
        }
        else if (DAT_803c1de7 == '\0') {
          iVar2 = FUN_800492f8(0);
        }
        else if (DAT_803c1e30 - DAT_803c1e34 < 2) {
          iVar2 = FUN_800492f8(0);
          DAT_803c1e30 = DAT_803c1e30 + 1;
        }
        else {
          FUN_80047fe8();
          DAT_803c1de5 = '\x03';
        }
      }
      else {
        if (((DAT_803c1de7 != '\0') && (DAT_803c1e0c == 1 && DAT_803c1e08 == 0)) &&
           (DAT_803c1de5 != '\x03')) {
          FUN_80047fe8();
          DAT_803c1de5 = '\x03';
        }
        iVar1 = FUN_80046f0c();
        if (iVar1 != 0) {
          if (DAT_803c1de7 == '\0') {
            iVar2 = FUN_800492f8(0);
          }
          else if (DAT_803c1e30 - DAT_803c1e34 < 2) {
            iVar2 = FUN_800492f8(0);
            DAT_803c1e30 = DAT_803c1e30 + 1;
          }
        }
      }
      if ((iVar2 != 0) && (iVar2 != -1)) {
        if (DAT_803c1e38 != 0) {
          FUN_80047148(DAT_803c1e38);
        }
        DAT_803c1e38 = iVar2;
      }
      if ((DAT_803c1de6 & 1) != 0) {
        return;
      }
      if (DAT_803c1de7 == '\0') {
        if (DAT_803c1e38 == 0) {
          iVar1 = DAT_803c1e04 + -1;
        }
        else {
          iVar1 = *(int *)(DAT_803c1e38 + 0xc) + DAT_803c1e04;
        }
        if (iVar1 != DAT_803c1d90 + -1) {
          return;
        }
        if (iVar2 == 0) {
          DAT_803c1de4 = 4;
          DAT_803c1de5 = 4;
          return;
        }
        return;
      }
      if (DAT_803c1e34 + DAT_803c1e04 != DAT_803c1d90) {
        return;
      }
      if (DAT_803c1e3c == 0) {
        DAT_803c1de4 = 4;
        DAT_803c1de5 = 4;
        return;
      }
      return;
    }
    DAT_803c1de5 = '\x06';
    DAT_803c1de4 = '\x06';
  }
  return;
}



// ===== 80046ea0 FUN_80046ea0 =====

undefined4 FUN_80046ea0(void)

{
  uint uVar1;
  
  if ((DAT_803c1dc8 & 1) == 0) {
    if ((DAT_803c1dc8 & 2) == 0) {
      return 1;
    }
    uVar1 = FUN_8023f380();
    if (uVar1 == 1) {
      return 1;
    }
  }
  else {
    uVar1 = FUN_8023f380();
    if (uVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 80046f0c FUN_80046f0c =====

undefined4 FUN_80046f0c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((DAT_803c1dc8 & 1) == 0) {
    if ((DAT_803c1dc8 & 2) == 0) {
      uVar1 = (uint)(FLOAT_80572158 * DAT_803c1d8c);
      iVar2 = FUN_8023f4ac();
      if (iVar2 == 1) {
        uVar3 = FUN_80255b5c((int)((ulonglong)DAT_803c1e0c * (ulonglong)uVar1 >> 0x20) +
                             DAT_803c1e08 * uVar1 + DAT_803c1e0c * ((int)uVar1 >> 0x1f),
                             DAT_803c1e0c * uVar1,0,5000);
        DAT_803c1e14 = (int)uVar3;
      }
      else {
        uVar3 = FUN_80255b5c((int)((ulonglong)DAT_803c1e0c * (ulonglong)uVar1 >> 0x20) +
                             DAT_803c1e08 * uVar1 + DAT_803c1e0c * ((int)uVar1 >> 0x1f),
                             DAT_803c1e0c * uVar1,0,0x176a);
        DAT_803c1e14 = (int)uVar3;
      }
      if (DAT_803c1e10 != DAT_803c1e14) {
        DAT_803c1e10 = DAT_803c1e14;
        return 1;
      }
    }
    else {
      uVar1 = FUN_8023f380();
      if (uVar1 == 1) {
        return 1;
      }
    }
  }
  else {
    uVar1 = FUN_8023f380();
    if (uVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 80047034 FUN_80047034 =====

undefined4 FUN_80047034(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_803c1de0 == 0) {
    return uVar1;
  }
  if (DAT_803c1de4 == '\0') {
    return uVar1;
  }
  if (DAT_803c1e38 == 0) {
    return uVar1;
  }
  return 1;
}



// ===== 8004706c FUN_8004706c =====

undefined4 FUN_8004706c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80047034();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_803c1e38;
  }
  return uVar2;
}



// ===== 800470a8 FUN_800470a8 =====

bool FUN_800470a8(uint param_1)

{
  bool bVar1;
  
  bVar1 = DAT_803c1de0 != 0;
  if (bVar1) {
    FUN_80004338(param_1,0x803c1dc0,0xc);
  }
  return bVar1;
}



// ===== 800470f0 FUN_800470f0 =====

bool FUN_800470f0(uint param_1)

{
  bool bVar1;
  
  bVar1 = DAT_803c1de0 != 0;
  if (bVar1) {
    FUN_80004338(param_1,0x803c1dcc,0x10);
  }
  return bVar1;
}



// ===== 80047138 FUN_80047138 =====

undefined1 FUN_80047138(void)

{
  return DAT_803c1de4;
}



// ===== 80047148 FUN_80047148 =====

void FUN_80047148(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c26e0,param_1,0);
  return;
}



// ===== 8004715c FUN_8004715c =====

undefined4 FUN_8004715c(void)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c26e0,local_8,0);
  if (iVar1 != 1) {
    local_8[0] = 0;
  }
  return local_8[0];
}



