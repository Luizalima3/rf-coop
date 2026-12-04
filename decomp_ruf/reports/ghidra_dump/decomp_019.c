// ===== 8022672c FUN_8022672c =====

void FUN_8022672c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 )

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  
  puVar3 = (undefined4 *)FUN_80255a04();
  if (0x80000000 < (uint)(puVar3[7] != 0) + (puVar3[6] ^ 0x80000000)) {
    lVar10 = FUN_802302bc();
    uVar5 = (uint)((ulonglong)lVar10 >> 0x20);
    uVar4 = (uint)lVar10;
    param_3 = puVar3[8];
    param_4 = puVar3[9];
    if ((param_3 ^ 0x80000000) < (uint)(param_4 < uVar4) + (uVar5 ^ 0x80000000)) {
      uVar8 = puVar3[6];
      uVar7 = puVar3[7];
      lVar10 = FUN_80255b5c(uVar5 - ((uVar4 < param_4) + param_3),uVar4 - param_4,uVar8,uVar7);
      uVar1 = lVar10 + 1;
      uVar5 = uVar7 * (int)uVar1;
      bVar9 = CARRY4(param_4,uVar5);
      param_4 = param_4 + uVar5;
      param_3 = param_3 + (int)((ulonglong)uVar7 * (uVar1 & 0xffffffff) >> 0x20) +
                          uVar8 * (int)uVar1 + uVar7 * (int)(uVar1 >> 0x20) + (uint)bVar9;
    }
  }
  *puVar3 = param_5;
  puVar3[3] = param_4;
  puVar3[2] = param_3;
  puVar6 = DAT_80571490;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      puVar3[5] = 0;
      puVar6 = puRam80571494;
      bVar9 = puRam80571494 == (undefined4 *)0x0;
      puVar2 = puVar3;
      puVar3[4] = puRam80571494;
      puRam80571494 = puVar2;
      if (bVar9) {
        DAT_80571490 = puVar3;
        puRam80571494 = puVar3;
        lVar10 = FUN_802302bc();
        uVar5 = puVar3[2] -
                ((uint)((uint)puVar3[3] < (uint)lVar10) + (int)((ulonglong)lVar10 >> 0x20)) ^
                0x80000000;
        if (uVar5 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar5 < (puVar3[3] - (uint)lVar10 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
      else {
        puVar6[5] = puVar3;
      }
LAB_80226964:
      FUN_80255a50();
      return;
    }
    if ((param_3 ^ 0x80000000) < (uint)(param_4 < (uint)puVar6[3]) + (puVar6[2] ^ 0x80000000)) {
      puVar3[4] = puVar6[4];
      puVar6[4] = puVar3;
      puVar3[5] = puVar6;
      if (puVar3[4] == 0) {
        DAT_80571490 = puVar3;
        lVar10 = FUN_802302bc();
        uVar5 = puVar3[2] -
                ((uint)((uint)puVar3[3] < (uint)lVar10) + (int)((ulonglong)lVar10 >> 0x20)) ^
                0x80000000;
        if (uVar5 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar5 < (puVar3[3] - (uint)lVar10 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
      else {
        *(undefined4 **)(puVar3[4] + 0x14) = puVar3;
      }
      goto LAB_80226964;
    }
    puVar6 = (undefined4 *)puVar6[5];
  } while( true );
}



// ===== 8022697c FUN_8022697c =====

void FUN_8022697c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_80255a0c();
  FUN_8022c2b0();
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  lVar3 = FUN_802302bc();
  lVar1 = lVar3 + CONCAT44(param_3,param_4);
  FUN_8022672c(iVar2,(int)lVar3,(uint)((ulonglong)lVar1 >> 0x20),(uint)lVar1,param_5);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802269ec FUN_802269ec =====

void FUN_802269ec(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_80255a08();
  FUN_8022c2b0();
  *(undefined4 *)(iVar1 + 0x1c) = param_6;
  *(undefined4 *)(iVar1 + 0x18) = param_5;
  uVar2 = FUN_80230320(param_3,param_4);
  *(undefined8 *)(iVar1 + 0x20) = uVar2;
  FUN_8022672c(iVar1,(int)uVar2,0,0,param_7);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 80226a70 FUN_80226a70 =====

void FUN_80226a70(int *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar2 = param_1[5];
    if (iVar2 == 0) {
      iRam80571494 = param_1[4];
    }
    else {
      *(int *)(iVar2 + 0x10) = param_1[4];
    }
    if (param_1[4] == 0) {
      DAT_80571490 = iVar2;
      if (iVar2 != 0) {
        lVar3 = FUN_802302bc();
        uVar1 = *(int *)(iVar2 + 8) -
                ((uint)(*(uint *)(iVar2 + 0xc) < (uint)lVar3) + (int)((ulonglong)lVar3 >> 0x20)) ^
                0x80000000;
        if (uVar1 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar1 < (*(uint *)(iVar2 + 0xc) - (uint)lVar3 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
    }
    else {
      *(int *)(param_1[4] + 0x14) = iVar2;
    }
    *param_1 = 0;
    FUN_8022c2d8();
  }
  return;
}



// ===== 80226b88 FUN_80226b88 =====

undefined8 FUN_80226b88(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_2d8 [712];
  
  lVar6 = FUN_802302bc();
  puVar1 = DAT_80571490;
  if (DAT_80571490 == (undefined4 *)0x0) {
    FUN_80228008(param_2);
  }
  if (((uint)((ulonglong)lVar6 >> 0x20) ^ 0x80000000) <
      (uint)((uint)lVar6 < (uint)puVar1[3]) + (puVar1[2] ^ 0x80000000)) {
    lVar6 = FUN_802302bc();
    uVar3 = puVar1[2] - ((uint)((uint)puVar1[3] < (uint)lVar6) + (int)((ulonglong)lVar6 >> 0x20)) ^
            0x80000000;
    if (uVar3 < 0x80000000) {
      FUN_80225098();
    }
    else if (uVar3 < (puVar1[3] - (uint)lVar6 < 0x80000000) + 0x80000000) {
      FUN_80225098();
    }
    else {
      FUN_80225098();
    }
    FUN_80228008(param_2);
  }
  DAT_80571490 = (undefined4 *)puVar1[5];
  if (DAT_80571490 == (undefined4 *)0x0) {
    uRam80571494 = 0;
  }
  else {
    *(undefined4 *)((int)DAT_80571490 + 0x10) = 0;
  }
  pcVar5 = (code *)*puVar1;
  *puVar1 = 0;
  iVar2 = -(-0x80000000 -
           ((0x80000000 < (uint)(puVar1[7] != 0) + (puVar1[6] ^ 0x80000000)) + 0x80000000));
  if (iVar2 != 0) {
    FUN_8022672c(puVar1,iVar2,0,0,pcVar5);
  }
  iVar2 = (int)DAT_80571490;
  if (DAT_80571490 != (undefined4 *)0x0) {
    lVar6 = FUN_802302bc();
    uVar3 = *(uint *)(iVar2 + 0xc);
    uVar4 = *(int *)(iVar2 + 8) - ((uint)(uVar3 < (uint)lVar6) + (int)((ulonglong)lVar6 >> 0x20)) ^
            0x80000000;
    if (uVar4 < 0x80000000) {
      FUN_80225098();
    }
    else if (uVar4 < (uVar3 - (uint)lVar6 < 0x80000000) + 0x80000000) {
      FUN_80225098();
    }
    else {
      FUN_80225098();
    }
  }
  FUN_8022eff0();
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  (*pcVar5)(puVar1,param_2);
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  FUN_8022f02c();
  FUN_8022f538();
  uVar7 = FUN_80228008(param_2);
  return uVar7;
}



// ===== 80226e04 FUN_80226e04 =====

void FUN_80226e04(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 80226e0c FUN_80226e0c =====

undefined4 FUN_80226e0c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    piVar3 = DAT_80571490;
    if (DAT_80571490 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)DAT_80571490[5];
    }
    while (piVar3 != (int *)0x0) {
      iVar1 = FUN_80239a78((undefined *)piVar3);
      if (iVar1 == 0) {
        FUN_80226a70(piVar3);
      }
      piVar3 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)piVar2[5];
      }
    }
  }
  return 1;
}



// ===== 80226e98 FUN_80226e98 =====

void FUN_80226e98(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// ===== 80226ea0 FUN_80226ea0 =====

undefined4 FUN_80226ea0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// ===== 80226ea8 FUN_80226ea8 =====

uint * FUN_80226ea8(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)0x0;
  for (puVar2 = param_1; (puVar2 != (uint *)0x0 && (puVar2 < param_2)); puVar2 = (uint *)puVar2[1])
  {
    puVar1 = puVar2;
  }
  param_2[1] = (uint)puVar2;
  *param_2 = (uint)puVar1;
  if (puVar2 != (uint *)0x0) {
    *puVar2 = (uint)param_2;
    if ((uint *)((int)param_2 + param_2[2]) == puVar2) {
      param_2[2] = param_2[2] + puVar2[2];
      puVar2 = (uint *)puVar2[1];
      param_2[1] = (uint)puVar2;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = (uint)param_2;
      }
    }
  }
  if (puVar1 == (uint *)0x0) {
    return param_2;
  }
  puVar1[1] = (uint)param_2;
  if ((uint *)((int)puVar1 + puVar1[2]) != param_2) {
    return param_1;
  }
  puVar1[2] = puVar1[2] + param_2[2];
  puVar1[1] = (uint)puVar2;
  if (puVar2 == (uint *)0x0) {
    return param_1;
  }
  *puVar2 = (uint)puVar1;
  return param_1;
}



// ===== 8022704c FUN_8022704c =====

void FUN_8022704c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)(param_2 + -0x20);
  iVar3 = DAT_805714a4 + param_1 * 0xc;
  uVar1 = *(undefined4 *)(iVar3 + 8);
  if (*(uint **)(param_2 + -0x1c) != (uint *)0x0) {
    **(uint **)(param_2 + -0x1c) = *puVar2;
  }
  if (*puVar2 == 0) {
    uVar1 = *(undefined4 *)(param_2 + -0x1c);
  }
  else {
    *(undefined4 *)(*puVar2 + 4) = *(undefined4 *)(param_2 + -0x1c);
  }
  *(undefined4 *)(iVar3 + 8) = uVar1;
  puVar2 = FUN_80226ea8(*(uint **)(iVar3 + 4),puVar2);
  *(uint **)(iVar3 + 4) = puVar2;
  return;
}



// ===== 802270c4 FUN_802270c4 =====

undefined4 FUN_802270c4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_80570a48;
  DAT_80570a48 = param_1;
  return uVar1;
}



// ===== 802270d4 FUN_802270d4 =====

void FUN_802270d4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  DAT_805714a0 = param_3;
  DAT_805714a4 = param_1;
  for (iVar2 = 0; iVar3 = DAT_805714a4, iVar2 < DAT_805714a0; iVar2 = iVar2 + 1) {
    *(undefined4 *)(iVar1 + DAT_805714a4) = 0xffffffff;
    iVar3 = iVar3 + iVar1;
    iVar1 = iVar1 + 0xc;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  DAT_80571498 = param_2 & 0xffffffe0;
  DAT_80570a48 = 0xffffffff;
  DAT_8057149c = DAT_805714a4 + param_3 * 0xc + 0x1fU & 0xffffffe0;
  return;
}



// ===== 80227144 FUN_80227144 =====

int FUN_80227144(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x1fU & 0xffffffe0);
  iVar1 = 0;
  piVar2 = DAT_805714a4;
  iVar4 = DAT_805714a0;
  if (0 < DAT_805714a0) {
    do {
      if (*piVar2 < 0) {
        *piVar2 = (param_2 & 0xffffffe0) - (int)puVar3;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = *piVar2;
        piVar2[1] = (int)puVar3;
        piVar2[2] = 0;
        return iVar1;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return -1;
}



// ===== 802271b0 FUN_802271b0 =====

undefined4 FUN_802271b0(void)

{
  return DAT_805714a8;
}



// ===== 802271b8 FUN_802271b8 =====

undefined4 FUN_802271b8(void)

{
  return DAT_805714ac;
}



// ===== 802271c0 FUN_802271c0 =====

undefined4 FUN_802271c0(void)

{
  return DAT_805714a8;
}



// ===== 802271c8 FUN_802271c8 =====

undefined4 FUN_802271c8(void)

{
  return DAT_80570a50;
}



// ===== 802271d0 FUN_802271d0 =====

undefined4 FUN_802271d0(void)

{
  return DAT_80570a54;
}



// ===== 802271d8 FUN_802271d8 =====

undefined4 FUN_802271d8(void)

{
  return DAT_80570a50;
}



// ===== 802271e0 FUN_802271e0 =====

void FUN_802271e0(undefined4 param_1)

{
  DAT_805714a8 = param_1;
  return;
}



// ===== 802271e8 FUN_802271e8 =====

void FUN_802271e8(undefined4 param_1)

{
  DAT_805714ac = param_1;
  return;
}



// ===== 802271f0 FUN_802271f0 =====

void FUN_802271f0(undefined4 param_1)

{
  DAT_805714a8 = param_1;
  return;
}



// ===== 802271f8 FUN_802271f8 =====

void FUN_802271f8(undefined4 param_1)

{
  DAT_80570a50 = param_1;
  return;
}



// ===== 80227200 FUN_80227200 =====

void FUN_80227200(undefined4 param_1)

{
  DAT_80570a54 = param_1;
  return;
}



// ===== 80227208 FUN_80227208 =====

void FUN_80227208(undefined4 param_1)

{
  DAT_80570a50 = param_1;
  return;
}



// ===== 80227210 FUN_80227210 =====

uint FUN_80227210(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = ~(param_2 - 1U) & (param_2 + DAT_80570a50) - 1;
  DAT_80570a50 = ~(param_2 - 1U) & (uVar1 + param_1 + param_2) - 1;
  return uVar1;
}



// ===== 80227244 FUN_80227244 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227244(int param_1)

{
  int iVar1;
  int iVar2;
  
  _DAT_cd800180 = _DAT_cd800180 & 0xfffffe7f | param_1 << 8;
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0x3fffffff;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 100);
  if (param_1 == 0) {
    _DAT_cd8001cc = _DAT_cd8001cc & 0xf8000000 | 0x4640fc0;
  }
  else {
    _DAT_cd8001cc = _DAT_cd8001cc & 0xf8000000 | 0x4b0ffce;
  }
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 100);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0xefffffff;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0xbfffffff | 0x40000000;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0x7fffffff | 0x80000000;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  return;
}



// ===== 80227464 FUN_80227464 =====

void FUN_80227464(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_80571448 == 0) {
    FUN_80227244(1);
  }
  iVar3 = FUN_802271c0();
  FUN_80004338(iVar3 - 0x80,0x81000000,0x80);
  FUN_80004338(0x81000000,0x803794e0,0x80);
  FUN_80227738(0x81000000,0x80);
  DAT_cc005012 = 0x43;
  DAT_cc00500a = 0x8ac;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 1;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 1) != 0);
  DAT_cc005000 = 0;
  do {
    uVar1 = DAT_cc005004;
  } while ((uVar1 & 0x8000) != 0);
  Ramcc005020 = 0x1000000;
  DAT_cc005024 = 0;
  DAT_cc005028 = 0x20;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x20) == 0) {
    uVar1 = DAT_cc00500a;
  }
  DAT_cc00500a = uVar1;
  iVar3 = FUN_802302b4();
  do {
    iVar4 = FUN_802302b4();
  } while (iVar4 - iVar3 < 0x892);
  Ramcc005020 = 0x1000000;
  DAT_cc005024 = 0;
  DAT_cc005028 = 0x20;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x20) == 0) {
    uVar1 = DAT_cc00500a;
  }
  DAT_cc00500a = uVar1;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xf7ff;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 0x400) != 0);
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xfffb;
  uVar1 = DAT_cc005004;
  while ((uVar1 & 0x8000) == 0) {
    uVar1 = DAT_cc005004;
  }
  uVar2 = DAT_cc005006;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 4;
  DAT_cc00500a = 0x8ac;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 1;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 1) != 0);
  iVar3 = FUN_802271c0();
  FUN_80004338(0x81000000,iVar3 - 0x80,0x80);
  return;
}



// ===== 8022762c FUN_8022762c =====

void FUN_8022762c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  DAT_cc00500a = 0x804;
  uVar1 = DAT_cc005036;
  DAT_cc005036 = uVar1 & 0x7fff;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x400) != 0) {
    uVar1 = DAT_cc00500a;
  }
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x200) != 0) {
    uVar1 = DAT_cc00500a;
  }
  DAT_cc00500a = 0x8ac;
  DAT_cc005000 = 0;
  do {
    uVar1 = DAT_cc005004;
  } while ((uVar1 & 0x8000) != 0);
  iVar2 = FUN_802302b4();
  do {
    iVar3 = FUN_802302b4();
  } while (iVar3 - iVar2 < 0x2c);
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 1;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 1) != 0) {
    uVar1 = DAT_cc00500a;
  }
  return;
}



// ===== 802276f8 FUN_802276f8 =====

uint FUN_802276f8(void)

{
  uint in_HID0;
  
  sync(0);
  return in_HID0 | 0x4000;
}



// ===== 8022770c FUN_8022770c =====

uint FUN_8022770c(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    dataCacheBlockInvalidate(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  return param_1;
}



// ===== 80227738 FUN_80227738 =====

uint FUN_80227738(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    dataCacheBlockFlush(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  syscall();
  return param_1;
}



// ===== 80227768 FUN_80227768 =====

uint FUN_80227768(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    dataCacheBlockStore(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  syscall();
  return param_1;
}



// ===== 80227798 FUN_80227798 =====

uint FUN_80227798(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    dataCacheBlockFlush(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  return param_1;
}



// ===== 802277c4 FUN_802277c4 =====

uint FUN_802277c4(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    dataCacheBlockClearToZero(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  return param_1;
}



// ===== 802277f0 FUN_802277f0 =====

uint FUN_802277f0(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = param_2 + (param_1 & 0x1f) + 0x1f >> 5;
  do {
    instructionCacheBlockInvalidate(param_1);
    param_1 = param_1 + 0x20;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  sync(0);
  instructionSynchronize();
  return param_1;
}



// ===== 80227824 FUN_80227824 =====

uint FUN_80227824(void)

{
  uint in_HID0;
  
  return in_HID0 | 0x800;
}



// ===== 80227834 FUN_80227834 =====

uint FUN_80227834(void)

{
  uint in_HID0;
  
  instructionSynchronize();
  return in_HID0 | 0x8000;
}



// ===== 80227848 FUN_80227848 =====

ulonglong FUN_80227848(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_HID2;
  
  iVar1 = -0x80000000;
  iVar2 = 0x400;
  do {
    dataCacheBlockTouch(iVar1);
    dataCacheBlockStore(iVar1);
    iVar1 = iVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  instructionSynchronize();
  iVar1 = -0x20000000;
  iVar2 = 0x200;
  do {
    dataCacheBlockSetToZeroLocked(iVar1);
    iVar1 = iVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT44(iVar1,in_HID2) | 0x100f0000;
}



// ===== 80227914 FUN_80227914 =====

void FUN_80227914(void)

{
  FUN_8022c2b0();
  FUN_80227848();
  FUN_8022c2d8();
  return;
}



// ===== 8022794c FUN_8022794c =====

ulonglong FUN_8022794c(void)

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



// ===== 80227974 FUN_80227974 =====

uint FUN_80227974(uint param_1)

{
  return param_1 & 0x1fffffff;
}



// ===== 80227998 FUN_80227998 =====

uint FUN_80227998(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_3 + 0x1fU >> 5;
  uVar1 = uVar2 + 0x7f;
  while (uVar2 != 0) {
    if (uVar2 < 0x80) {
      FUN_80227974(param_1);
      uVar2 = 0;
    }
    else {
      FUN_80227974(param_1);
      uVar2 = uVar2 - 0x80;
      param_1 = param_1 + 0x1000;
    }
  }
  return uVar1 >> 7;
}



// ===== 80227a38 FUN_80227a38 =====

void FUN_80227a38(int param_1)

{
  uint in_HID2;
  
  do {
  } while (param_1 < (int)(in_HID2 >> 0x18 & 0xf));
  return;
}



// ===== 80227a4c FUN_80227a4c =====

void FUN_80227a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_80225134();
  uVar3 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Machine_check_received_80379590,(int)uVar4,param_11,param_12,param_13,
                       param_14,param_15,param_16,param_9);
  uVar2 = *(undefined4 *)(param_10 + 0x19c);
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_HID2___0x_x_SRR1___0x_x_803795a8,(int)(uVar4 >> 0x20),uVar2,param_12,
                       param_13,param_14,param_15,param_16,param_9);
  if (((uVar4 & 0xf0000000000000) == 0) ||
     (uVar1 = extraout_r4, (*(uint *)(param_10 + 0x19c) & 0x200000) == 0)) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Machine_check_was_not_DMA_locked_803795c8,extraout_r4,uVar2,param_12,
                         param_13,param_14,param_15,param_16,param_9);
    FUN_80228228(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 extraout_r4_00,uVar2,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_802250a8();
    uVar1 = extraout_r4_01;
  }
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DMAErrorHandler____An_error_occu_803795f8,uVar1,uVar2,param_12,param_13,
                       param_14,param_15,param_16,param_9);
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_The_following_errors_have_been_d_80379634,extraout_r4_02,uVar2,param_12,
                       param_13,param_14,param_15,param_16,param_9);
  uVar1 = extraout_r4_03;
  if ((uVar4 & 0x80000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___Requested_a_locked_cache_tag_t_8037966c,extraout_r4_03,uVar2,param_12,
                         param_13,param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_04;
  }
  if ((uVar4 & 0x40000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___DMA_attempted_to_access_normal_803796ac,uVar1,uVar2,param_12,param_13,
                         param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_05;
  }
  if ((uVar4 & 0x20000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___DMA_missed_in_data_cache_803796d8,uVar1,uVar2,param_12,param_13,
                         param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_06;
  }
  if ((uVar4 & 0x10000000000000) != 0) {
    FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___DMA_queue_overflowed_803796f8,uVar1,uVar2,param_12,param_13,param_14,param_15,
                 param_16,param_9);
  }
  FUN_8022513c();
  return;
}



// ===== 80227b94 FUN_80227b94 =====

void FUN_80227b94(void)

{
  uint uVar1;
  
  uVar1 = FUN_80225078();
  if ((uVar1 & 0x8000) == 0) {
    FUN_80227834();
    FUN_80225264();
  }
  uVar1 = FUN_80225078();
  if ((uVar1 & 0x4000) == 0) {
    FUN_802276f8();
    FUN_80225264();
  }
  uVar1 = FUN_80225088();
  if ((uVar1 & 0x80000000) == 0) {
    FUN_80225068();
    sync(0);
    FUN_80225070();
    sync(0);
    sync(0);
    FUN_80225088();
    FUN_80225090();
    sync(0);
    sync(0);
    FUN_80225088();
    FUN_80225090();
    sync(0);
    FUN_80225088();
    FUN_80225090();
    do {
      uVar1 = FUN_80225088();
    } while ((uVar1 & 1) != 0);
    FUN_80225088();
    FUN_80225090();
    while( true ) {
      uVar1 = FUN_80225088();
      if ((uVar1 & 1) == 0) break;
      FUN_80225264();
    }
    FUN_80225070();
    FUN_80225088();
    FUN_80225090();
    FUN_80225264();
  }
  FUN_80228710(1,-0x7fdd85b4);
  FUN_80225264();
  return;
}



// ===== 80227ccc FUN_80227ccc =====

/* WARNING: Removing unreachable block (ram,0x80227d68) */
/* WARNING: Removing unreachable block (ram,0x80227d64) */
/* WARNING: Removing unreachable block (ram,0x80227d60) */
/* WARNING: Removing unreachable block (ram,0x80227d5c) */
/* WARNING: Removing unreachable block (ram,0x80227d58) */
/* WARNING: Removing unreachable block (ram,0x80227d54) */
/* WARNING: Removing unreachable block (ram,0x80227d50) */
/* WARNING: Removing unreachable block (ram,0x80227d4c) */
/* WARNING: Removing unreachable block (ram,0x80227d48) */
/* WARNING: Removing unreachable block (ram,0x80227d44) */
/* WARNING: Removing unreachable block (ram,0x80227d40) */
/* WARNING: Removing unreachable block (ram,0x80227d3c) */
/* WARNING: Removing unreachable block (ram,0x80227d38) */
/* WARNING: Removing unreachable block (ram,0x80227d34) */
/* WARNING: Removing unreachable block (ram,0x80227d30) */
/* WARNING: Removing unreachable block (ram,0x80227d2c) */
/* WARNING: Removing unreachable block (ram,0x80227d28) */
/* WARNING: Removing unreachable block (ram,0x80227d24) */
/* WARNING: Removing unreachable block (ram,0x80227d20) */
/* WARNING: Removing unreachable block (ram,0x80227d1c) */
/* WARNING: Removing unreachable block (ram,0x80227d18) */
/* WARNING: Removing unreachable block (ram,0x80227d14) */
/* WARNING: Removing unreachable block (ram,0x80227d10) */
/* WARNING: Removing unreachable block (ram,0x80227d0c) */
/* WARNING: Removing unreachable block (ram,0x80227d08) */
/* WARNING: Removing unreachable block (ram,0x80227d04) */
/* WARNING: Removing unreachable block (ram,0x80227d00) */
/* WARNING: Removing unreachable block (ram,0x80227cfc) */
/* WARNING: Removing unreachable block (ram,0x80227cf8) */
/* WARNING: Removing unreachable block (ram,0x80227cf4) */
/* WARNING: Removing unreachable block (ram,0x80227cf0) */
/* WARNING: Removing unreachable block (ram,0x80227cec) */

undefined8 FUN_80227ccc(undefined8 param_1,undefined4 param_2,int param_3)

{
  if ((*(ushort *)(param_3 + 0x1a2) & 1) != 0) {
    param_1 = *(undefined8 *)(param_3 + 0x98);
  }
  return param_1;
}



// ===== 80227df0 FUN_80227df0 =====

/* WARNING: Removing unreachable block (ram,0x80227f10) */
/* WARNING: Removing unreachable block (ram,0x80227f0c) */
/* WARNING: Removing unreachable block (ram,0x80227f08) */
/* WARNING: Removing unreachable block (ram,0x80227f04) */
/* WARNING: Removing unreachable block (ram,0x80227f00) */
/* WARNING: Removing unreachable block (ram,0x80227efc) */
/* WARNING: Removing unreachable block (ram,0x80227ef8) */
/* WARNING: Removing unreachable block (ram,0x80227ef4) */
/* WARNING: Removing unreachable block (ram,0x80227ef0) */
/* WARNING: Removing unreachable block (ram,0x80227eec) */
/* WARNING: Removing unreachable block (ram,0x80227ee8) */
/* WARNING: Removing unreachable block (ram,0x80227ee4) */
/* WARNING: Removing unreachable block (ram,0x80227ee0) */
/* WARNING: Removing unreachable block (ram,0x80227edc) */
/* WARNING: Removing unreachable block (ram,0x80227ed8) */
/* WARNING: Removing unreachable block (ram,0x80227ed4) */
/* WARNING: Removing unreachable block (ram,0x80227ed0) */
/* WARNING: Removing unreachable block (ram,0x80227ecc) */
/* WARNING: Removing unreachable block (ram,0x80227ec8) */
/* WARNING: Removing unreachable block (ram,0x80227ec4) */
/* WARNING: Removing unreachable block (ram,0x80227ec0) */
/* WARNING: Removing unreachable block (ram,0x80227ebc) */
/* WARNING: Removing unreachable block (ram,0x80227eb8) */
/* WARNING: Removing unreachable block (ram,0x80227eb4) */
/* WARNING: Removing unreachable block (ram,0x80227eb0) */
/* WARNING: Removing unreachable block (ram,0x80227eac) */
/* WARNING: Removing unreachable block (ram,0x80227ea8) */
/* WARNING: Removing unreachable block (ram,0x80227ea4) */
/* WARNING: Removing unreachable block (ram,0x80227ea0) */
/* WARNING: Removing unreachable block (ram,0x80227e9c) */
/* WARNING: Removing unreachable block (ram,0x80227e98) */
/* WARNING: Removing unreachable block (ram,0x80227e94) */

void FUN_80227df0(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 ,int param_11)

{
  byte in_fp_fx;
  byte in_fp_fex;
  byte in_fp_vx;
  byte in_fp_ox;
  byte in_fp_ux;
  byte in_fp_zx;
  byte in_fp_xx;
  byte in_fp_vxsnan;
  byte in_fp_vxisi;
  byte in_fp_vxidi;
  byte in_fp_vxzdz;
  byte in_fp_vximz;
  byte in_fp_vxvc;
  byte in_fp_fr;
  byte in_fp_fi;
  byte in_fp_c;
  byte in_fp_cc0;
  byte in_fp_cc1;
  byte in_fp_cc2;
  byte in_fp_cc3;
  byte in_fp_reserve1;
  byte in_fp_vxsoft;
  byte in_fp_vxsqrt;
  byte in_fp_vxcvi;
  byte in_fp_ve;
  byte in_fp_oe;
  byte in_fp_ue;
  byte in_fp_ze;
  byte in_fp_xe;
  byte in_fp_ni;
  byte in_fp_rn0;
  byte in_fp_rn1;
  uint in_HID2;
  undefined8 in_f0;
  double in_f9;
  double in_f10;
  double in_f11;
  double in_f12;
  double in_f13;
  double in_f14;
  double in_f15;
  double in_f16;
  double in_f17;
  double in_f18;
  double in_f19;
  double in_f20;
  double in_f21;
  double in_f22;
  double in_f23;
  double in_f24;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps0_1;
  double in_ps1_1;
  double in_ps2_1;
  double in_ps3_1;
  double in_ps4_1;
  double in_ps5_1;
  double in_ps6_1;
  double in_ps7_1;
  double in_ps8_1;
  double in_ps9_1;
  double in_ps10_1;
  double in_ps11_1;
  double in_ps12_1;
  double in_ps13_1;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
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
  
  *(ushort *)(param_11 + 0x1a2) = *(ushort *)(param_11 + 0x1a2) | 1;
  *(undefined8 *)(param_11 + 0x90) = in_f0;
  *(double *)(param_11 + 0x98) = param_1;
  *(double *)(param_11 + 0xa0) = param_2;
  *(double *)(param_11 + 0xa8) = param_3;
  *(double *)(param_11 + 0xb0) = param_4;
  *(double *)(param_11 + 0xb8) = param_5;
  *(double *)(param_11 + 0xc0) = param_6;
  *(double *)(param_11 + 200) = param_7;
  *(double *)(param_11 + 0xd0) = param_8;
  *(double *)(param_11 + 0xd8) = in_f9;
  *(double *)(param_11 + 0xe0) = in_f10;
  *(double *)(param_11 + 0xe8) = in_f11;
  *(double *)(param_11 + 0xf0) = in_f12;
  *(double *)(param_11 + 0xf8) = in_f13;
  *(double *)(param_11 + 0x100) = in_f14;
  *(double *)(param_11 + 0x108) = in_f15;
  *(double *)(param_11 + 0x110) = in_f16;
  *(double *)(param_11 + 0x118) = in_f17;
  *(double *)(param_11 + 0x120) = in_f18;
  *(double *)(param_11 + 0x128) = in_f19;
  *(double *)(param_11 + 0x130) = in_f20;
  *(double *)(param_11 + 0x138) = in_f21;
  *(double *)(param_11 + 0x140) = in_f22;
  *(double *)(param_11 + 0x148) = in_f23;
  *(double *)(param_11 + 0x150) = in_f24;
  *(double *)(param_11 + 0x158) = in_f25;
  *(double *)(param_11 + 0x160) = in_f26;
  *(double *)(param_11 + 0x168) = in_f27;
  *(double *)(param_11 + 0x170) = in_f28;
  *(double *)(param_11 + 0x178) = in_f29;
  *(double *)(param_11 + 0x180) = in_f30;
  *(double *)(param_11 + 0x188) = in_f31;
  *(ulonglong *)(param_11 + 400) =
       (ulonglong)
       (in_fp_rn1 & 1 | (uint)in_fp_fx << 0x1f | (in_fp_fex & 1) << 0x1e | (in_fp_vx & 1) << 0x1d |
        (in_fp_ox & 1) << 0x1c | (in_fp_ux & 1) << 0x1b | (in_fp_zx & 1) << 0x1a |
        (in_fp_xx & 1) << 0x19 | (in_fp_vxsnan & 1) << 0x18 | (in_fp_vxisi & 1) << 0x17 |
        (in_fp_vxidi & 1) << 0x16 | (in_fp_vxzdz & 1) << 0x15 | (in_fp_vximz & 1) << 0x14 |
        (in_fp_vxvc & 1) << 0x13 | (in_fp_fr & 1) << 0x12 | (in_fp_fi & 1) << 0x11 |
        (in_fp_c & 1) << 0x10 | (in_fp_cc0 & 1) << 0xf | (in_fp_cc1 & 1) << 0xe |
        (in_fp_cc2 & 1) << 0xd | (in_fp_cc3 & 1) << 0xc | (in_fp_reserve1 & 1) << 0xb |
        (in_fp_vxsoft & 1) << 10 | (in_fp_vxsqrt & 1) << 9 | (in_fp_vxcvi & 1) << 8 |
        (in_fp_ve & 1) << 7 | (in_fp_oe & 1) << 6 | (in_fp_ue & 1) << 5 | (in_fp_ze & 1) << 4 |
        (in_fp_xe & 1) << 3 | (in_fp_ni & 1) << 2 | (in_fp_rn0 & 1) << 1);
  if ((in_HID2 >> 0x1d & 1) != 0) {
    *(float *)(param_11 + 0x1c8) = (float)*(double *)(param_11 + 0x90);
    *(float *)(param_11 + 0x1cc) = (float)in_ps0_1;
    *(float *)(param_11 + 0x1d0) = (float)param_1;
    *(float *)(param_11 + 0x1d4) = (float)in_ps1_1;
    *(float *)(param_11 + 0x1d8) = (float)param_2;
    *(float *)(param_11 + 0x1dc) = (float)in_ps2_1;
    *(float *)(param_11 + 0x1e0) = (float)param_3;
    *(float *)(param_11 + 0x1e4) = (float)in_ps3_1;
    *(float *)(param_11 + 0x1e8) = (float)param_4;
    *(float *)(param_11 + 0x1ec) = (float)in_ps4_1;
    *(float *)(param_11 + 0x1f0) = (float)param_5;
    *(float *)(param_11 + 500) = (float)in_ps5_1;
    *(float *)(param_11 + 0x1f8) = (float)param_6;
    *(float *)(param_11 + 0x1fc) = (float)in_ps6_1;
    *(float *)(param_11 + 0x200) = (float)param_7;
    *(float *)(param_11 + 0x204) = (float)in_ps7_1;
    *(float *)(param_11 + 0x208) = (float)param_8;
    *(float *)(param_11 + 0x20c) = (float)in_ps8_1;
    *(float *)(param_11 + 0x210) = (float)in_f9;
    *(float *)(param_11 + 0x214) = (float)in_ps9_1;
    *(float *)(param_11 + 0x218) = (float)in_f10;
    *(float *)(param_11 + 0x21c) = (float)in_ps10_1;
    *(float *)(param_11 + 0x220) = (float)in_f11;
    *(float *)(param_11 + 0x224) = (float)in_ps11_1;
    *(float *)(param_11 + 0x228) = (float)in_f12;
    *(float *)(param_11 + 0x22c) = (float)in_ps12_1;
    *(float *)(param_11 + 0x230) = (float)in_f13;
    *(float *)(param_11 + 0x234) = (float)in_ps13_1;
    *(float *)(param_11 + 0x238) = (float)in_f14;
    *(float *)(param_11 + 0x23c) = (float)in_ps14_1;
    *(float *)(param_11 + 0x240) = (float)in_f15;
    *(float *)(param_11 + 0x244) = (float)in_ps15_1;
    *(float *)(param_11 + 0x248) = (float)in_f16;
    *(float *)(param_11 + 0x24c) = (float)in_ps16_1;
    *(float *)(param_11 + 0x250) = (float)in_f17;
    *(float *)(param_11 + 0x254) = (float)in_ps17_1;
    *(float *)(param_11 + 600) = (float)in_f18;
    *(float *)(param_11 + 0x25c) = (float)in_ps18_1;
    *(float *)(param_11 + 0x260) = (float)in_f19;
    *(float *)(param_11 + 0x264) = (float)in_ps19_1;
    *(float *)(param_11 + 0x268) = (float)in_f20;
    *(float *)(param_11 + 0x26c) = (float)in_ps20_1;
    *(float *)(param_11 + 0x270) = (float)in_f21;
    *(float *)(param_11 + 0x274) = (float)in_ps21_1;
    *(float *)(param_11 + 0x278) = (float)in_f22;
    *(float *)(param_11 + 0x27c) = (float)in_ps22_1;
    *(float *)(param_11 + 0x280) = (float)in_f23;
    *(float *)(param_11 + 0x284) = (float)in_ps23_1;
    *(float *)(param_11 + 0x288) = (float)in_f24;
    *(float *)(param_11 + 0x28c) = (float)in_ps24_1;
    *(float *)(param_11 + 0x290) = (float)in_f25;
    *(float *)(param_11 + 0x294) = (float)in_ps25_1;
    *(float *)(param_11 + 0x298) = (float)in_f26;
    *(float *)(param_11 + 0x29c) = (float)in_ps26_1;
    *(float *)(param_11 + 0x2a0) = (float)in_f27;
    *(float *)(param_11 + 0x2a4) = (float)in_ps27_1;
    *(float *)(param_11 + 0x2a8) = (float)in_f28;
    *(float *)(param_11 + 0x2ac) = (float)in_ps28_1;
    *(float *)(param_11 + 0x2b0) = (float)in_f29;
    *(float *)(param_11 + 0x2b4) = (float)in_ps29_1;
    *(float *)(param_11 + 0x2b8) = (float)in_f30;
    *(float *)(param_11 + 700) = (float)in_ps30_1;
    *(float *)(param_11 + 0x2c0) = (float)in_f31;
    *(float *)(param_11 + 0x2c4) = (float)in_ps31_1;
  }
  return;
}



// ===== 80227f18 FUN_80227f18 =====

void FUN_80227f18(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 )

{
  FUN_80227df0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_9);
  return;
}



// ===== 80227f20 FUN_80227f20 =====

void FUN_80227f20(uint param_1)

{
  DAT_800000c0 = param_1 & 0x3fffffff;
  DAT_800000d4 = param_1;
  if (DAT_800000d8 == param_1) {
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x2000;
    return;
  }
  *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) & 0xffffdfff;
  instructionSynchronize();
  return;
}



// ===== 80227f7c FUN_80227f7c =====

undefined4 FUN_80227f7c(void)

{
  return DAT_800000d4;
}



// ===== 80227f88 FUN_80227f88 =====

undefined4 FUN_80227f88(int param_1)

{
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  undefined4 in_MSR;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined4 in_XER;
  undefined4 in_LR;
  undefined4 in_CTR;
  
  *(undefined4 *)(param_1 + 0x34) = 0x80578640;
  *(undefined4 *)(param_1 + 0x38) = unaff_r14;
  *(undefined4 *)(param_1 + 0x3c) = unaff_r15;
  *(undefined4 *)(param_1 + 0x40) = unaff_r16;
  *(undefined4 *)(param_1 + 0x44) = unaff_r17;
  *(undefined4 *)(param_1 + 0x48) = unaff_r18;
  *(undefined4 *)(param_1 + 0x4c) = unaff_r19;
  *(undefined4 *)(param_1 + 0x50) = unaff_r20;
  *(undefined4 *)(param_1 + 0x54) = unaff_r21;
  *(undefined4 *)(param_1 + 0x58) = unaff_r22;
  *(undefined4 *)(param_1 + 0x5c) = unaff_r23;
  *(undefined4 *)(param_1 + 0x60) = unaff_r24;
  *(undefined4 *)(param_1 + 100) = unaff_r25;
  *(undefined4 *)(param_1 + 0x68) = unaff_r26;
  *(undefined4 *)(param_1 + 0x6c) = unaff_r27;
  *(undefined4 *)(param_1 + 0x70) = unaff_r28;
  *(undefined4 *)(param_1 + 0x74) = unaff_r29;
  *(undefined4 *)(param_1 + 0x78) = unaff_r30;
  *(undefined4 *)(param_1 + 0x7c) = unaff_r31;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0x40004;
  *(undefined4 *)(param_1 + 0x1b0) = 0x50005;
  *(undefined4 *)(param_1 + 0x1b4) = 0x60006;
  *(undefined4 *)(param_1 + 0x1b8) = 0x70007;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(uint *)(param_1 + 0x80) =
       (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 | (uint)(in_cr2 & 0xf) << 0x14 |
       (uint)(in_cr3 & 0xf) << 0x10 | (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 |
       (uint)(in_cr6 & 0xf) << 4 | (uint)(in_cr7 & 0xf);
  *(undefined4 *)(param_1 + 0x84) = in_LR;
  *(undefined4 *)(param_1 + 0x198) = in_LR;
  *(undefined4 *)(param_1 + 0x19c) = in_MSR;
  *(undefined4 *)(param_1 + 0x88) = in_CTR;
  *(undefined4 *)(param_1 + 0x8c) = in_XER;
  *(BADSPACEBASE **)(param_1 + 4) = register0x00000004;
  *(undefined1 **)(param_1 + 8) = &DAT_80579e40;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 0;
}



// ===== 80228008 FUN_80228008 =====

undefined8 FUN_80228008(int param_1)

{
  uint in_MSR;
  
  if ((FUN_8022c2b0 < *(code **)(param_1 + 0x198)) &&
     (*(code **)(param_1 + 0x198) < (code *)0x8022c2bc)) {
    *(code **)(param_1 + 0x198) = FUN_8022c2b0;
  }
  if ((*(ushort *)(param_1 + 0x1a2) & 2) != 0) {
    *(ushort *)(param_1 + 0x1a2) = *(ushort *)(param_1 + 0x1a2) & 0xfffd;
  }
  returnFromInterrupt(in_MSR & 0x9000,*(undefined4 *)(param_1 + 0x19c));
  return *(undefined8 *)(param_1 + 0xc);
}



// ===== 802280e0 FUN_802280e0 =====

undefined1 * FUN_802280e0(void)

{
  undefined1 uStack00000000;
  
  return &uStack00000000;
}



// ===== 802280e8 FUN_802280e8 =====

void FUN_802280e8(undefined *param_1,int param_2)

{
  *(BADSPACEBASE **)(param_2 + -8) = register0x00000004;
  (*(code *)param_1)();
  return;
}



// ===== 80228118 FUN_80228118 =====

void FUN_80228118(void)

{
  code *in_r7;
  int in_r8;
  
  *(BADSPACEBASE **)(in_r8 + -8) = register0x00000004;
  (*in_r7)();
  return;
}



// ===== 80228148 FUN_80228148 =====

void FUN_80228148(int param_1)

{
  *(undefined2 *)(param_1 + 0x1a0) = 0;
  *(undefined2 *)(param_1 + 0x1a2) = 0;
  if (param_1 == DAT_800000d8) {
    DAT_800000d8 = 0;
    return;
  }
  return;
}



// ===== 8022816c FUN_8022816c =====

void FUN_8022816c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x198) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 0x19c) = 0x9032;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 **)(param_1 + 8) = &DAT_80579e40;
  *(undefined4 *)(param_1 + 0x34) = 0x80578640;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_80228148(param_1);
  return;
}



// ===== 80228228 FUN_80228228 =====

void FUN_80228228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  double dVar14;
  undefined1 auStackY_2ec [4];
  undefined4 in_stack_fffffd18;
  
  puVar2 = (undefined4 *)FUN_80255a04();
  uVar13 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s___________________________Contex_80379798,puVar2,param_11,param_12,
                        param_13,param_14,param_15,param_16,in_stack_fffffd18);
  uVar10 = 0;
  puVar12 = puVar2;
  do {
    uVar8 = puVar12[0x10];
    uVar3 = *puVar12;
    iVar7 = uVar10 + 0x10;
    uVar9 = uVar8;
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_r__2d___0x_08x___14d__r__2d___0x_803797e0,uVar10,uVar3,uVar3,iVar7,uVar8
                          ,uVar8,param_16,in_stack_fffffd18);
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 1;
  } while (uVar10 < 0x10);
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_LR___0x_08x_CR___0x_08x_80379810,puVar2[0x21],puVar2[0x20],uVar3,iVar7,
                        uVar8,uVar9,param_16,in_stack_fffffd18);
  uVar4 = puVar2[0x67];
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_SRR0___0x_08x_SRR1___0x_08x_80379840,puVar2[0x66],uVar4,uVar3,iVar7,uVar8,
                        uVar9,param_16,in_stack_fffffd18);
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_GQRs___________80379870,extraout_r4,uVar4,uVar3,iVar7,uVar8,uVar9,param_16
                        ,in_stack_fffffd18);
  uVar10 = 0;
  puVar12 = puVar2;
  do {
    uVar3 = puVar12[0x69];
    iVar7 = puVar12[0x6d];
    iVar5 = uVar10 + 4;
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_gqr_d___0x_08x_gqr_d___0x_08x_80379884,uVar10,uVar3,iVar5,iVar7,uVar8,
                          uVar9,param_16,in_stack_fffffd18);
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 1;
  } while (uVar10 < 4);
  uVar4 = extraout_r4_00;
  if ((*(ushort *)((int)puVar2 + 0x1a2) & 1) != 0) {
    FUN_8022c2b0();
    uVar10 = DAT_800000d4;
    uVar4 = 0x80000000;
    uVar3 = 0;
    if (auStackY_2ec + 4 == DAT_800000d8) {
      DAT_800000d8 = (undefined1 *)0x0;
    }
    uVar13 = FUN_80227f20((uint)(auStackY_2ec + 4));
    FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_FPRs___________803798a8,extraout_r4_01,uVar3,uVar4,iVar7,uVar8,uVar9,param_16,
                 in_stack_fffffd18);
    uVar11 = 0;
    puVar12 = puVar2;
    do {
      iVar7 = FUN_802558e4(*(double *)(puVar12 + 0x26));
      dVar14 = *(double *)(puVar12 + 0x24);
      iVar5 = FUN_802558e4(dVar14);
      iVar6 = uVar11 + 1;
      uVar13 = FUN_80228554(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_fr_d____d_fr_d____d_803798bc,uVar11,iVar5,iVar6,iVar7,uVar8,uVar9,
                            param_16,in_stack_fffffd18);
      uVar11 = uVar11 + 2;
      puVar12 = puVar12 + 4;
    } while (uVar11 < 0x20);
    FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_PSFs___________803798d8,extraout_r4_02,iVar5,iVar6,iVar7,uVar8,uVar9,param_16,
                 in_stack_fffffd18);
    uVar11 = 0;
    puVar12 = puVar2;
    do {
      iVar7 = FUN_802558e4(*(double *)(puVar12 + 0x74));
      dVar14 = *(double *)(puVar12 + 0x72);
      iVar6 = FUN_802558e4(dVar14);
      iVar5 = uVar11 + 1;
      FUN_80228554(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_ps_d___0x_x_ps_d___0x_x_803798ec,uVar11,iVar6,iVar5,iVar7,uVar8,uVar9,param_16,
                   in_stack_fffffd18);
      uVar11 = uVar11 + 2;
      puVar12 = puVar12 + 4;
    } while (uVar11 < 0x20);
    uVar3 = 0;
    if (auStackY_2ec + 4 == DAT_800000d8) {
      DAT_800000d8 = (undefined1 *)0x0;
    }
    uVar13 = FUN_80227f20(uVar10);
    uVar4 = extraout_r4_03;
    FUN_8022c2d8();
  }
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Address__Back_Chain_LR_Save_8037990c,uVar4,uVar3,iVar5,iVar7,uVar8,uVar9,
                        param_16,in_stack_fffffd18);
  puVar12 = (undefined4 *)puVar2[1];
  uVar10 = 0;
  while (((puVar12 != (undefined4 *)0x0 && (puVar12 != (undefined4 *)0xffffffff)) &&
         (bVar1 = uVar10 < 0x10, uVar10 = uVar10 + 1, bVar1))) {
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_0x_08x__0x_08x_0x_08x_80379934,puVar12,*puVar12,puVar12[1],iVar7,uVar8,
                          uVar9,param_16,in_stack_fffffd18);
    puVar12 = (undefined4 *)*puVar12;
  }
  FUN_80255a50();
  return;
}



// ===== 8022850c FUN_8022850c =====

void FUN_8022850c(void)

{
  FUN_80226494(7,&LAB_80228488);
  DAT_800000d8 = 0;
  FUN_80225264();
  return;
}



// ===== 80228554 FUN_80228554 =====

void FUN_80228554(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  local_78 = param_9;
  local_74 = param_10;
  local_70 = param_11;
  local_6c = param_12;
  local_68 = param_13;
  local_64 = param_14;
  local_60 = param_15;
  local_5c = param_16;
  FUN_8025b740(param_9,local_18);
  return;
}



// ===== 802285e0 thunk_FUN_8025b740 =====

char * thunk_FUN_8025b740(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_8025eb08(-0x7fc71700,-1);
  if (iVar1 < 0) {
    pcVar2 = FUN_8025ae20(FUN_8025b67c,&DAT_8038e900,param_1,param_2);
  }
  else {
    pcVar2 = (char *)0xffffffff;
  }
  return pcVar2;
}



// ===== 802285e4 FUN_802285e4 =====

void FUN_802285e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStackY_8c [4];
  undefined4 uVar5;
  char local_28 [4];
  undefined4 *local_24;
  undefined1 *local_20;
  
  uVar5 = param_9;
  FUN_8022c2b0();
  local_24 = &param_17;
  local_20 = auStackY_8c + 4;
  local_28[0] = '\x03';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  FUN_8025b740(param_11,local_28);
  uVar4 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_in___s__on_line__d__80379978,param_9,param_10,param_12,param_13,param_14,
                       param_15,param_16,uVar5);
  uVar4 = FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Address__Back_Chain_LR_Save_80379990,extraout_r4,param_10,param_12,param_13
                       ,param_14,param_15,param_16,uVar5);
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_802280e0();
  while (((puVar2 != (undefined4 *)0x0 && (puVar2 != (undefined4 *)0xffffffff)) &&
         (bVar1 = uVar3 < 0x10, uVar3 = uVar3 + 1, bVar1))) {
    uVar4 = FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_0x_08x__0x_08x_0x_08x_803799b8,puVar2,*puVar2,puVar2[1],param_13,param_14
                         ,param_15,param_16,uVar5);
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_802250a8();
  return;
}



// ===== 80228710 FUN_80228710 =====

undefined4 FUN_80228710(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_8022c2b0();
  iVar1 = (param_1 & 0xffff) * 4;
  uVar4 = *(undefined4 *)(&DAT_804dfeb0 + iVar1);
  *(int *)(&DAT_804dfeb0 + iVar1) = param_2;
  if (param_1 == 0x10) {
    FUN_80225068();
    FUN_80225070();
    FUN_802250ec();
    if (param_2 == 0) {
      for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
        *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) & 0xfffff6ff;
        *(uint *)(iVar1 + 0x194) = *(uint *)(iVar1 + 0x194) & 0x6005f807;
      }
    }
    else {
      for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
        *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) | 0x900;
        if ((*(ushort *)(iVar1 + 0x1a2) & 1) == 0) {
          puVar3 = (undefined4 *)(iVar1 + 0x90);
          *(ushort *)(iVar1 + 0x1a2) = *(ushort *)(iVar1 + 0x1a2) | 1;
          puVar2 = (undefined4 *)(iVar1 + 0x1c8);
          iVar5 = 2;
          do {
            puVar3[1] = 0xffffffff;
            *puVar3 = 0xffffffff;
            puVar2[1] = 0xffffffff;
            *puVar2 = 0xffffffff;
            puVar3[3] = 0xffffffff;
            puVar3[2] = 0xffffffff;
            puVar2[3] = 0xffffffff;
            puVar2[2] = 0xffffffff;
            puVar3[5] = 0xffffffff;
            puVar3[4] = 0xffffffff;
            puVar2[5] = 0xffffffff;
            puVar2[4] = 0xffffffff;
            puVar3[7] = 0xffffffff;
            puVar3[6] = 0xffffffff;
            puVar2[7] = 0xffffffff;
            puVar2[6] = 0xffffffff;
            puVar3[9] = 0xffffffff;
            puVar3[8] = 0xffffffff;
            puVar2[9] = 0xffffffff;
            puVar2[8] = 0xffffffff;
            puVar3[0xb] = 0xffffffff;
            puVar3[10] = 0xffffffff;
            puVar2[0xb] = 0xffffffff;
            puVar2[10] = 0xffffffff;
            puVar3[0xd] = 0xffffffff;
            puVar3[0xc] = 0xffffffff;
            puVar2[0xd] = 0xffffffff;
            puVar2[0xc] = 0xffffffff;
            puVar3[0xf] = 0xffffffff;
            puVar3[0xe] = 0xffffffff;
            puVar2[0xf] = 0xffffffff;
            puVar2[0xe] = 0xffffffff;
            puVar3[0x11] = 0xffffffff;
            puVar3[0x10] = 0xffffffff;
            puVar2[0x11] = 0xffffffff;
            puVar2[0x10] = 0xffffffff;
            puVar3[0x13] = 0xffffffff;
            puVar3[0x12] = 0xffffffff;
            puVar2[0x13] = 0xffffffff;
            puVar2[0x12] = 0xffffffff;
            puVar3[0x15] = 0xffffffff;
            puVar3[0x14] = 0xffffffff;
            puVar2[0x15] = 0xffffffff;
            puVar2[0x14] = 0xffffffff;
            puVar3[0x17] = 0xffffffff;
            puVar3[0x16] = 0xffffffff;
            puVar2[0x17] = 0xffffffff;
            puVar2[0x16] = 0xffffffff;
            puVar3[0x19] = 0xffffffff;
            puVar3[0x18] = 0xffffffff;
            puVar2[0x19] = 0xffffffff;
            puVar2[0x18] = 0xffffffff;
            puVar3[0x1b] = 0xffffffff;
            puVar3[0x1a] = 0xffffffff;
            puVar2[0x1b] = 0xffffffff;
            puVar2[0x1a] = 0xffffffff;
            puVar3[0x1d] = 0xffffffff;
            puVar3[0x1c] = 0xffffffff;
            puVar2[0x1d] = 0xffffffff;
            puVar2[0x1c] = 0xffffffff;
            puVar3[0x1f] = 0xffffffff;
            puVar3[0x1e] = 0xffffffff;
            puVar3 = puVar3 + 0x20;
            puVar2[0x1f] = 0xffffffff;
            puVar2[0x1e] = 0xffffffff;
            puVar2 = puVar2 + 0x20;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          *(undefined4 *)(iVar1 + 0x194) = 4;
        }
        *(uint *)(iVar1 + 0x194) = *(uint *)(iVar1 + 0x194) & 0x6005f8ff | DAT_80570a58 & 0xf8;
      }
    }
    FUN_8022510c();
    FUN_80225070();
  }
  FUN_8022c2d8();
  return uVar4;
}



// ===== 80228998 FUN_80228998 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228998(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 ,uint param_11,undefined4 param_12,undefined *param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar4;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  uVar11 = FUN_802559fc();
  uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uVar6 = param_12;
  uVar11 = FUN_8023029c();
  uVar5 = *(uint *)(iVar3 + 0x19c);
  if ((uVar5 & 2) == 0) {
    uVar9 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Non_recoverable_Exception__d_803799d4,uVar8,uVar5,uVar6,param_13,param_14
                         ,param_15,param_16,in_stack_ffffffd8);
    uVar4 = extraout_r4;
  }
  else {
    uVar9 = extraout_f1;
    if (((uVar8 == 6) && ((uVar5 & 0x100000) != 0)) && (DAT_804dfef0 != (code *)0x0)) {
      uVar8 = 0x10;
      FUN_80225068();
      dVar10 = (double)FUN_80225070();
      if (DAT_800000d8 != 0) {
        FUN_80227f18(dVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_800000d8,
                     extraout_r4_00);
      }
      FUN_802250ec();
      FUN_8022510c();
      uVar9 = FUN_80225070();
      if (DAT_800000d8 == iVar3) {
        FUN_8022eff0();
        param_13 = &DAT_804dfeb0;
        uVar5 = param_11;
        uVar6 = param_12;
        (*DAT_804dfef0)(0x10,iVar3);
        *(uint *)(iVar3 + 0x19c) = *(uint *)(iVar3 + 0x19c) & 0xffffdfff;
        DAT_800000d8 = 0;
        *(uint *)(iVar3 + 0x194) = *(uint *)(iVar3 + 0x194) & 0x6005f8ff;
        FUN_8022f02c();
        uVar9 = FUN_8022f538();
      }
      else {
        *(uint *)(iVar3 + 0x19c) = *(uint *)(iVar3 + 0x19c) & 0xffffdfff;
        DAT_800000d8 = 0;
      }
      FUN_80228008(iVar3);
    }
    iVar7 = (uVar8 & 0xff) * 4;
    if (*(int *)(&DAT_804dfeb0 + iVar7) != 0) {
      FUN_8022eff0();
      uVar5 = param_11;
      uVar6 = param_12;
      (**(code **)(&DAT_804dfeb0 + iVar7))(uVar8,iVar3);
      FUN_8022f02c();
      uVar9 = FUN_8022f538();
      FUN_80228008(iVar3);
    }
    if (uVar8 == 8) {
      FUN_80228008(iVar3);
    }
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Unhandled_Exception__d_803799f4,uVar8,uVar5,uVar6,param_13,param_14,
                         param_15,param_16,in_stack_ffffffd8);
    uVar4 = extraout_r4_01;
  }
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570a5c,
                       uVar4,uVar5,uVar6,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  uVar9 = FUN_80228228(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       extraout_r4_02,uVar5,uVar6,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DSISR___0x_08x_DAR___0x_08x_80379a0c,param_11,param_12,uVar6,param_13,
                       param_14,param_15,param_16,in_stack_ffffffd8);
  uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_TB___0x_016llx_80379a40,extraout_r4_03,(int)((ulonglong)uVar11 >> 0x20),
                       (int)uVar11,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  switch(uVar8) {
  case 2:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Instruction_at_0x_x__read_from_S_80379a50,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 3:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Attempted_to_fetch_instruction_f_80379ab0,*(undefined4 *)(iVar3 + 0x198),
                         uVar6,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 5:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Instruction_at_0x_x__read_from_S_80379afc,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 6:
    uVar9 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Program_exception___Possible_ill_80379b60,*(undefined4 *)(iVar3 + 0x198),
                         param_12,uVar4,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    break;
  case 0xf:
    uVar11 = FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80570a5c,extraout_r4_04,uVar6,uVar4,param_13,param_14,param_15,
                          param_16,in_stack_ffffffd8);
    uVar1 = DAT_cc005030;
    uVar2 = DAT_cc005032;
    uVar11 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_AI_DMA_Address___0x_04x_04x_80379bc0,(uint)uVar1,(uint)uVar2,uVar4,
                          param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar1 = DAT_cc005020;
    uVar2 = DAT_cc005022;
    uVar5 = (uint)uVar2;
    uVar11 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_ARAM_DMA_Address___0x_04x_04x_80379be0,(uint)uVar1,uVar5,uVar4,param_13,
                          param_14,param_15,param_16,in_stack_ffffffd8);
    uVar9 = FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_DI_DMA_Address___0x_08x_80379c00,_DAT_cd006014,uVar5,uVar4,param_13,
                         param_14,param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Last_interrupt___d___SRR0___0x_0_80379c1c,(int)DAT_805714dc,DAT_805714d8,uVar4,
               DAT_805714e0,DAT_805714e4,param_15,param_16,in_stack_ffffffd8);
  FUN_802250a8();
  FUN_80255a48();
  return;
}



// ===== 80228c88 FUN_80228c88 =====

void FUN_80228c88(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



// ===== 80228e08 FUN_80228e08 =====

/* WARNING: Removing unreachable block (ram,0x80228e34) */
/* WARNING: Removing unreachable block (ram,0x80228ea0) */

undefined4 FUN_80228e08(char *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  do {
    if ((*param_2 == 0) && (param_2[1] == 0)) {
      *param_1 = '\0';
      return 1;
    }
    iVar3 = 2;
    do {
      uVar1 = (int)((int)(char)*param_2 & 0xf0U) >> 4;
      if (uVar1 < 10) {
        *param_1 = (char)uVar1 + '0';
      }
      else {
        if ((uVar1 < 10) || (0xf < uVar1)) {
          return 0;
        }
        *param_1 = (char)uVar1 + 'W';
      }
      bVar2 = *param_2 & 0xf;
      if (bVar2 < 10) {
        param_1[1] = bVar2 + 0x30;
      }
      else {
        if ((bVar2 < 10) || (0xf < bVar2)) {
          return 0;
        }
        param_1[1] = bVar2 + 0x57;
      }
      param_1 = param_1 + 2;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while( true );
}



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



// ===== 8022912c FUN_8022912c =====

void FUN_8022912c(undefined *UNRECOVERED_JUMPTABLE)

{
  FUN_80227824();
  sync(0);
  instructionSynchronize();
                    /* WARNING: Could not recover jumptable at 0x80229150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// ===== 80229174 FUN_80229174 =====

void FUN_80229174(undefined4 *param_1)

{
  if (DAT_800030f0 < 0x80000000) {
    *param_1 = 0;
    return;
  }
  FUN_80004338((uint)param_1,DAT_800030f0,0x1c);
  return;
}



// ===== 802291a0 FUN_802291a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802291a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar7;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int *piVar8;
  uint uVar9;
  uint in_r6;
  uint in_r7;
  uint uVar10;
  undefined1 *in_r8;
  undefined1 *puVar11;
  undefined1 *in_r9;
  undefined4 in_r10;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  ulonglong uVar17;
  int iStackY_3c;
  int in_stack_ffffffc8;
  undefined4 local_34;
  int local_30;
  int local_2c [11];
  
  uVar16 = FUN_802559fc();
  local_2c[0] = 1;
  iVar15 = -1;
  local_30 = 0;
  puVar1 = (uint *)FUN_80227210(0x20,0x20);
  piVar2 = (int *)FUN_80227210(0x800,0x20);
  uVar3 = FUN_80227210(0x4a00,0x40);
  puVar4 = (undefined1 *)FUN_80227210(0xe0,0x20);
  if ((DAT_805714b0 == _DAT_80003194) && (_DAT_80003198 != 0)) {
    iVar15 = FUN_802de0e8();
    if (iVar15 == 0) {
      iVar15 = FUN_802de330(0,(uint)puVar4);
    }
    if (iVar15 == 0) {
      iVar15 = FUN_802de3d4(0,&local_30);
    }
    if (iVar15 == 0) {
      iVar15 = FUN_802de3d4(uVar3,&local_30);
    }
    FUN_802de13c();
    bVar7 = FUN_80232034();
    if (bVar7) {
      local_34 = 0;
      piVar8 = local_2c + -3;
      in_stack_ffffffc8 = -1;
      uVar16 = FUN_802325ac(puVar4,&local_34,piVar8);
      if (in_stack_ffffffc8 == 0) {
        uVar13 = extraout_r4;
        bVar7 = FUN_80232290(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)bVar7,uVar13,piVar8,in_r6,in_r7,in_r8,in_r9,in_r10);
      }
    }
  }
  if (iVar15 == 0) {
    piVar2[1] = _DAT_80003194;
    *piVar2 = _DAT_80003198;
    piVar14 = piVar2;
  }
  else {
    DAT_805714b8 = 0;
    FUN_8023ba00(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x395;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x395,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    puVar11 = &LAB_80229198;
    FUN_8023bb64(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)puVar1,0x20,
                 0x10000,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x39f;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x39f,puVar11,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,puVar11,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    puVar11 = &LAB_80229198;
    FUN_8023bb64(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)piVar2,0x800,
                 puVar1[1],&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x3ab;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x3ab,puVar11,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,puVar11,in_r7,in_r8,
                            in_r9,in_r10);
    }
    piVar14 = (int *)0x0;
    piVar8 = piVar2;
    for (uVar12 = 0; (uVar12 & 0xff) < *puVar1; uVar12 = uVar12 + 1) {
      if (piVar8[1] == DAT_805714b0) {
        piVar14 = piVar8;
      }
      piVar8 = piVar8 + 2;
    }
    if (piVar14 == (int *)0x0) {
      piVar8 = piVar2 + 8;
      for (uVar12 = 0; (uVar12 & 0xff) < puVar1[2]; uVar12 = uVar12 + 1) {
        if (piVar8[1] == DAT_805714b0) {
          piVar14 = piVar8;
        }
        piVar8 = piVar8 + 2;
      }
    }
    if (piVar14 == (int *)0x0) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____The_specified_game_doe_80379cbc,DAT_805714b0,uVar12,piVar8,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar12,piVar8,in_r7,in_r8,
                            in_r9,in_r10);
    }
    _DAT_80003194 = piVar14[1];
    _DAT_80003198 = *piVar14;
    DAT_805714b8 = 0;
    if (DAT_80003187 == -0x80) {
      in_r9 = &LAB_80229198;
      in_r7 = 0;
      in_r8 = (undefined1 *)0x0;
      in_r6 = uVar3;
      uVar16 = FUN_8023b2f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,
                            puVar4,local_30,uVar3,0,0,&LAB_80229198);
    }
    else {
      in_r8 = &LAB_80229198;
      in_r6 = 0;
      in_r7 = uVar3;
      FUN_8023b090(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,0,0,0,
                   uVar3,&LAB_80229198,in_r9,in_r10);
    }
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 1000;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,1000,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
    DAT_805714b8 = 0;
    FUN_8023ba00(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229198);
    do {
    } while (DAT_805714b8 == 0);
    if (DAT_805714b8 != 1) {
      uVar13 = 0x3f2;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x3f2,in_r6,
                            in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      uVar16 = FUN_8022e0f8(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,in_r6,in_r7,in_r8,
                            in_r9,in_r10);
    }
  }
  uVar13 = *(undefined4 *)(uVar3 + 0x184);
  uVar12 = *(uint *)(uVar3 + 0x188);
  iVar15 = FUN_802de0e8();
  if (iVar15 != 0) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x3fd,in_r6,in_r7,in_r8
                          ,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  piVar2 = local_2c;
  iVar15 = FUN_802de218(uVar13,uVar12,0,piVar2);
  if ((local_2c[0] != 1) || (iVar15 != 0)) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x406,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  uVar5 = FUN_80227210(local_2c[0] * 0xd8 + 0x1fU & 0xffffffe0,0x20);
  piVar2 = local_2c;
  uVar10 = uVar12;
  uVar9 = uVar5;
  iVar15 = FUN_802de218(uVar13,uVar12,uVar5,piVar2);
  uVar17 = (ulonglong)uVar10;
  if (iVar15 != 0) {
    uVar9 = 0x40f;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x40f,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar17 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar16 = extraout_f1_05;
  }
  FUN_8023ac54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(uVar17 >> 0x20),
               (int)uVar17,uVar9,piVar2,in_r7,in_r8,in_r9,in_r10);
  uVar9 = _DAT_80003120;
  uVar10 = _DAT_8000311c;
  FUN_80227768(0x80003100,0x100);
  iVar15 = FUN_802de184(uVar13,uVar12,uVar5);
  if (iVar15 != 0) {
    uVar5 = 0x41f;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,iVar15,0x41f,piVar2,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffc8);
    FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_802de13c();
  FUN_8022770c(0x80003100,0x100);
  if (uVar10 < _DAT_8000311c) {
    _DAT_80003120 = uVar10 - (_DAT_8000311c - _DAT_80003120);
    _DAT_80003128 = uVar10 - (_DAT_8000311c - _DAT_80003128);
    _DAT_80003130 = uVar10 - (_DAT_8000311c - _DAT_80003130);
    _DAT_80003134 = uVar10 - (_DAT_8000311c - _DAT_80003134);
    _DAT_8000311c = uVar10;
  }
  if (uVar9 < _DAT_80003120) {
    FUN_8022d484();
  }
  FUN_802308f8();
  uVar16 = FUN_8026ecc8();
  uVar13 = extraout_r4_00;
  uVar6 = FUN_8026f22c();
  FUN_8023aca4(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,uVar13,uVar5,
               piVar2,in_r7,in_r8,in_r9,in_r10);
  DAT_805714b8 = 0;
  FUN_8023af08(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804dff00,
               &LAB_80229198);
  do {
  } while (DAT_805714b8 == 0);
  if (DAT_805714b8 != 1) {
    uVar13 = 1099;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,1099,piVar2,in_r7
                          ,in_r8,in_r9,in_r10,in_stack_ffffffc8);
    uVar16 = FUN_8022e0f8(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,piVar2,in_r7,in_r8,
                          in_r9,in_r10);
  }
  DAT_805714b8 = 0;
  if (DAT_80003187 == -0x80) {
    in_r9 = &LAB_80229198;
    uVar10 = 0;
    puVar11 = (undefined1 *)0x0;
    uVar16 = FUN_8023b2f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,
                          puVar4,local_30,uVar3,0,0,&LAB_80229198);
    uVar12 = uVar3;
    uVar3 = uVar10;
  }
  else {
    puVar11 = &LAB_80229198;
    uVar12 = 0;
    FUN_8023b090(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar14,0,0,0,uVar3
                 ,&LAB_80229198,in_r9,in_r10);
  }
  do {
  } while (DAT_805714b8 == 0);
  if (DAT_805714b8 != 1) {
    uVar13 = 0x462;
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSExec____Failed_to_exec__d_in___80379c98,DAT_805714b8,0x462,uVar12,
                          uVar3,puVar11,in_r9,in_r10,in_stack_ffffffc8);
    FUN_8022e0f8(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar13,uVar12,uVar3,puVar11,in_r9,
                 in_r10);
  }
  FUN_80255a48();
  return;
}



// ===== 8022980c FUN_8022980c =====

void FUN_8022980c(void)

{
  int iVar1;
  uint uVar2;
  int local_18 [5];
  
  local_18[0] = 1;
  FUN_80227208(0x81280000);
  FUN_802271f0(0x812f0000);
  iVar1 = FUN_802de0e8();
  if (((iVar1 == 0) && (iVar1 = FUN_802de218(1,2,0,local_18), local_18[0] == 1)) && (iVar1 == 0)) {
    uVar2 = FUN_80227210(0xe0,0x20);
    iVar1 = FUN_802de218(1,2,uVar2,local_18);
    if ((iVar1 == 0) && (iVar1 = FUN_802de184(1,2,uVar2), iVar1 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}



// ===== 802298d0 FUN_802298d0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802298d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 *param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 uVar5;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  undefined4 extraout_r4_02;
  uint extraout_r4_03;
  undefined4 extraout_r4_04;
  uint extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar16;
  undefined8 extraout_f1_02;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 in_stack_fffffde8;
  code *pcStack_1f8;
  code *pcStack_1f4;
  code *pcStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined1 uStack_1e0;
  byte bStack_1df;
  byte bStack_1de;
  undefined1 uStack_1dd;
  undefined1 uStack_1dc;
  byte bStack_1db;
  byte bStack_1da;
  undefined1 uStack_1d9;
  undefined1 uStack_1d8;
  byte bStack_1d7;
  byte bStack_1d6;
  undefined1 uStack_1d5;
  undefined1 uStack_1d4;
  byte bStack_1d3;
  byte bStack_1d2;
  undefined1 uStack_1d1;
  undefined1 uStack_1d0;
  byte bStack_1cf;
  byte bStack_1ce;
  undefined1 uStack_1cd;
  undefined1 uStack_1cc;
  byte bStack_1cb;
  byte bStack_1ca;
  undefined1 uStack_1c9;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 auStack_1a0 [12];
  undefined4 auStack_170 [12];
  undefined4 auStack_140 [12];
  undefined4 auStack_110 [12];
  undefined4 auStack_e0 [12];
  undefined4 auStack_b0 [12];
  undefined4 auStack_80 [12];
  undefined4 auStack_50 [20];
  
  uVar17 = FUN_80255a00();
  iVar15 = (int)((ulonglong)uVar17 >> 0x20);
  puVar6 = param_11;
  uVar7 = param_12;
  iVar3 = param_13;
  uVar9 = param_14;
  puVar11 = param_15;
  uVar16 = extraout_f1;
  FUN_8022c2b0();
  if (DAT_805714bc != 0) {
    DAT_805714b0 = _DAT_80003194;
  }
  uVar5 = 1;
  puVar1 = (undefined4 *)FUN_80227210(0x1c,1);
  uVar18 = CONCAT44(puVar1,uVar5);
  *puVar1 = 1;
  puVar1[1] = (int)uVar17;
  puVar1[3] = param_11;
  puVar1[4] = param_12;
  puVar1[5] = param_13;
  if (param_13 == 0) {
    uVar2 = FUN_80227210(0x2000,1);
    puVar1[6] = uVar2;
    puVar6 = param_15;
    if ((DAT_805714b0 == 2) && (DAT_805714bc == 0)) {
      uVar18 = FUN_80228f60(puVar1[6],param_14,param_15);
      uVar16 = extraout_f1_00;
    }
    else {
      uVar18 = FUN_80228c88(puVar1[6],param_14,param_15);
      uVar16 = extraout_f1_01;
    }
  }
  uVar16 = FUN_80235088(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar18 >> 0x20),(int)uVar18,puVar6,uVar7,iVar3,uVar9,
                        puVar11,param_16);
  FUN_80239258(1);
  uVar16 = FUN_80239268(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805714c0 = 0;
  uVar16 = FUN_8023981c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229168
                       );
  FUN_8022c640(0xfffffff0);
  FUN_8022c6c0(0x10);
  FUN_8022c2c4();
  do {
  } while (DAT_805714c0 != 1);
  uVar16 = FUN_802291a0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (((int)uVar17 == -0x60000000) && (DAT_805714bc == 0)) {
    iVar3 = FUN_802de0e8();
    if ((iVar3 != 0) ||
       ((iVar3 = FUN_802de670(&uStack_1c0), iVar3 != 0 || (iVar3 = FUN_802de13c(), iVar3 != 0))))
    goto LAB_8022a0fc;
    uVar16 = FUN_8025b8bc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          puVar1[6] + param_15[1],(char *)0x11,&DAT_80570a60,uVar7,uStack_1c0,
                          uStack_1bc,puVar11,param_16,in_stack_fffffde8);
  }
  uVar2 = FUN_80227210(0x20,0x20);
  if (DAT_805714b4 == 0) {
    if (DAT_800030f4 == 0) {
      DAT_805714b4 = 0x910;
    }
    else {
      uVar12 = FUN_80227210(0x40,0x20);
      uVar14 = (uint)DAT_80576af1;
      uVar13 = (uint)DAT_80576af2;
      uVar7 = 0x40;
      uVar9 = 0;
      uStack_1d8 = DAT_80576af0;
      iVar3 = DAT_800030f4 >> 2;
      uVar5 = 0;
      bStack_1d7 = DAT_80576af1;
      bStack_1d6 = DAT_80576af2;
      uStack_1d5 = DAT_80576af3;
      uVar8 = uVar12;
      FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_e0,uVar12,
                   0x40,iVar3,0,0);
      while (iVar4 = FUN_802390f4(auStack_e0), iVar4 != 0) {
        iVar4 = FUN_802390f4(auStack_e0);
        if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_e0), iVar4 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4
                                ,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
          uVar8 = extraout_r4;
        }
      }
      DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
    }
  }
  uVar13 = (uint)DAT_80576af1;
  uVar12 = (uint)DAT_80576af2;
  uVar7 = 0x20;
  uVar5 = 0;
  uStack_1d4 = DAT_80576af0;
  uVar9 = 0;
  bStack_1d3 = DAT_80576af1;
  bStack_1d2 = DAT_80576af2;
  uStack_1d1 = DAT_80576af3;
  uVar8 = uVar2;
  iVar3 = DAT_805714b4;
  FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_b0,uVar2,0x20,
               DAT_805714b4,0,0);
  while (iVar4 = FUN_802390f4(auStack_b0), iVar4 != 0) {
    iVar4 = FUN_802390f4(auStack_b0);
    if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_b0), iVar4 < 0)) {
      uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                            uVar8,uVar7,iVar3,uVar9,uVar5,uVar12,uVar13);
      uVar8 = extraout_r4_00;
    }
  }
  if (DAT_805714b4 == 0) {
    if (DAT_800030f4 == 0) {
      DAT_805714b4 = 0x910;
    }
    else {
      uVar12 = FUN_80227210(0x40,0x20);
      uVar14 = (uint)DAT_80576af1;
      uVar13 = (uint)DAT_80576af2;
      uVar7 = 0x40;
      uVar9 = 0;
      uStack_1d0 = DAT_80576af0;
      iVar3 = DAT_800030f4 >> 2;
      uVar5 = 0;
      bStack_1cf = DAT_80576af1;
      bStack_1ce = DAT_80576af2;
      uStack_1cd = DAT_80576af3;
      uVar8 = uVar12;
      FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_80,uVar12,
                   0x40,iVar3,0,0);
      while (iVar4 = FUN_802390f4(auStack_80), iVar4 != 0) {
        iVar4 = FUN_802390f4(auStack_80);
        if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_80), iVar4 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4
                                ,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
          uVar8 = extraout_r4_01;
        }
      }
      DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
    }
  }
  iVar3 = DAT_805714b4 + 8;
  uVar13 = (uint)DAT_80576af1;
  uVar12 = (uint)DAT_80576af2;
  uVar8 = *(int *)(uVar2 + 0x14) + 0x1fU & 0xffffffe0;
  uVar7 = 0x81200000;
  uStack_1cc = DAT_80576af0;
  uVar9 = 0;
  uVar5 = 0;
  bStack_1cb = DAT_80576af1;
  bStack_1ca = DAT_80576af2;
  uStack_1c9 = DAT_80576af3;
  FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_50,0x81200000,
               uVar8,iVar3,0,0);
  while (iVar4 = FUN_802390f4(auStack_50), iVar4 != 0) {
    iVar4 = FUN_802390f4(auStack_50);
    if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_50), iVar4 < 0)) {
      uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                            uVar7,uVar8,iVar3,uVar9,uVar5,uVar12,uVar13);
      uVar7 = extraout_r4_02;
    }
  }
  FUN_802277f0(0x81200000,*(int *)(uVar2 + 0x14) + 0x1fU & 0xffffffe0);
  iVar3 = FUN_8025bfcc(uVar2,-0x7fc86308,10);
  if (iVar3 < 1) {
    DAT_800030e2 = 1;
    _DAT_812fdfec = param_12;
    _DAT_812fdff0 = param_11;
    if (DAT_805714b4 == 0) {
      if (DAT_800030f4 == 0) {
        DAT_805714b4 = 0x910;
      }
      else {
        uVar12 = FUN_80227210(0x40,0x20);
        uVar14 = (uint)DAT_80576af1;
        uVar13 = (uint)DAT_80576af2;
        uVar7 = 0x40;
        uVar9 = 0;
        iVar3 = DAT_800030f4 >> 2;
        uVar5 = 0;
        uVar8 = uVar12;
        FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_170,
                     uVar12,0x40,iVar3,0,0);
        while (iVar15 = FUN_802390f4(auStack_170), iVar15 != 0) {
          iVar15 = FUN_802390f4(auStack_170);
          if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_170), iVar15 < 0)) {
            uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  iVar15,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
            uVar8 = extraout_r4_05;
          }
        }
        DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
      }
    }
    uVar7 = 0x81330000;
    uVar13 = (uint)DAT_80576af1;
    uVar12 = (uint)DAT_80576af2;
    iVar3 = (*(int *)(uVar2 + 0x14) + 0x20U >> 2) + DAT_805714b4;
    uVar8 = *(int *)(uVar2 + 0x18) + 0x1fU & 0xffffffe0;
    uVar9 = 0;
    uVar5 = 0;
    FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_1a0,
                 0x81330000,uVar8,iVar3,0,0);
    while (iVar15 = FUN_802390f4(auStack_1a0), iVar15 != 0) {
      iVar15 = FUN_802390f4(auStack_1a0);
      if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_1a0), iVar15 < 0)) {
        uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar15,
                              uVar7,uVar8,iVar3,uVar9,uVar5,uVar12,uVar13);
        uVar7 = extraout_r4_06;
      }
    }
    FUN_802277f0(0x81330000,*(int *)(uVar2 + 0x18) + 0x1fU & 0xffffffe0);
    FUN_8022c2b0();
    FUN_80227824();
    FUN_8022912c((undefined *)0x81330000);
  }
  else {
    if (iVar15 == -1) {
      if (DAT_805714b4 == 0) {
        if (DAT_800030f4 == 0) {
          DAT_805714b4 = 0x910;
        }
        else {
          uVar12 = FUN_80227210(0x40,0x20);
          uVar14 = (uint)DAT_80576af1;
          uVar13 = (uint)DAT_80576af2;
          uVar7 = 0x40;
          uVar9 = 0;
          uStack_1dc = DAT_80576af0;
          iVar3 = DAT_800030f4 >> 2;
          uVar5 = 0;
          bStack_1db = DAT_80576af1;
          bStack_1da = DAT_80576af2;
          uStack_1d9 = DAT_80576af3;
          uVar8 = uVar12;
          FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_110,
                       uVar12,0x40,iVar3,0,0);
          while (iVar15 = FUN_802390f4(auStack_110), iVar15 != 0) {
            iVar15 = FUN_802390f4(auStack_110);
            if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_110), iVar15 < 0)) {
              uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    iVar15,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
              uVar8 = extraout_r4_03;
            }
          }
          DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
        }
      }
      iVar15 = (*(int *)(uVar2 + 0x14) + 0x20U >> 2) + DAT_805714b4;
    }
    puVar1[2] = iVar15;
    (**(code **)(uVar2 + 0x10))(&pcStack_1f8,&pcStack_1f4,&pcStack_1f0);
    uVar2 = FUN_80227210(0x1c,1);
    FUN_80004338(uVar2,(uint)puVar1,0x1c);
    DAT_800030f0 = uVar2;
    (*pcStack_1f8)(FUN_80228554);
    FUN_80227208(uVar2);
    while (iVar3 = (*pcStack_1f4)(&uStack_1ec,&uStack_1e8,&uStack_1e4), iVar3 != 0) {
      uVar5 = 0;
      uVar12 = (uint)DAT_80576af2;
      uVar10 = 0;
      uStack_1e0 = DAT_80576af0;
      bStack_1df = DAT_80576af1;
      uVar8 = uStack_1e4 >> DAT_805715f8;
      bStack_1de = DAT_80576af2;
      uStack_1dd = DAT_80576af3;
      uVar7 = uStack_1ec;
      uVar9 = uStack_1e8;
      uVar2 = uStack_1e4;
      uVar16 = extraout_f1_02;
      FUN_80238f38(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   auStack_140,uStack_1ec,uStack_1e8,uVar8,0,0);
      while (iVar3 = FUN_802390f4(auStack_140), iVar3 != 0) {
        iVar3 = FUN_802390f4(auStack_140);
        if ((2 < iVar3) || (iVar3 = FUN_802390f4(auStack_140), iVar3 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3
                                ,uVar7,uVar9,uVar8,uVar5,uVar10,uVar12,uVar2);
          uVar7 = extraout_r4_04;
        }
      }
    }
    UNRECOVERED_JUMPTABLE = (undefined *)(*pcStack_1f0)();
    _DAT_80003180 = DAT_80000000;
    DAT_80003184 = 0x80;
    uVar2 = FUN_80227210(0x1c,1);
    FUN_80004338(uVar2,(uint)puVar1,0x1c);
    DAT_cc003024 = 7;
    DAT_800030f0 = uVar2;
    FUN_8022c2b0();
    FUN_8022912c(UNRECOVERED_JUMPTABLE);
  }
LAB_8022a0fc:
  FUN_80255a4c();
  return;
}



// ===== 8022a118 FUN_8022a118 =====

void FUN_8022a118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStackY_3c;
  undefined4 in_stack_ffffffc8;
  undefined4 *local_34;
  undefined1 auStack_30 [36];
  
  uVar11 = FUN_8022d8a4(&local_34,(undefined4 *)(auStack_30 + -8));
  uVar11 = FUN_8025b994(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)auStack_30,&DAT_80570a68,param_9,param_12,param_13,param_14,param_15,
                        param_16,in_stack_ffffffc8);
  uVar9 = 0;
  if (param_11 != (int *)0x0) {
    for (piVar4 = param_11; *piVar4 != 0; piVar4 = piVar4 + 1) {
      uVar9 = uVar9 + 1;
    }
  }
  piVar4 = (int *)FUN_80227210((uVar9 + 2) * 4,1);
  iVar7 = uVar9 + 1;
  *piVar4 = (int)auStack_30;
  iVar5 = 1;
  if (1 < iVar7) {
    if (8 < (int)uVar9) {
      bVar3 = false;
      bVar2 = false;
      if ((0 < iVar7) && (iVar7 < 0x7fffffff)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 + 1 & 0x80000000) == 0x80000000) && ((uVar9 & 0x80000000) != 0x80000000)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        piVar6 = param_11 + 1;
        uVar10 = uVar9 - 1 >> 3;
        piVar8 = piVar4 + 1;
        if (1 < (int)(uVar9 - 7)) {
          do {
            iVar5 = iVar5 + 8;
            *piVar8 = piVar6[-1];
            piVar8[1] = *piVar6;
            piVar8[2] = piVar6[1];
            piVar8[3] = piVar6[2];
            piVar8[4] = piVar6[3];
            piVar8[5] = piVar6[4];
            piVar8[6] = piVar6[5];
            piVar1 = piVar6 + 6;
            piVar6 = piVar6 + 8;
            piVar8[7] = *piVar1;
            piVar8 = piVar8 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    iVar7 = (uVar9 + 1) - iVar5;
    piVar6 = param_11 + iVar5;
    piVar8 = piVar4 + iVar5;
    if (iVar5 < (int)(uVar9 + 1)) {
      do {
        piVar1 = piVar6 + -1;
        piVar6 = piVar6 + 1;
        *piVar8 = *piVar1;
        piVar8 = piVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  FUN_802298d0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xffffffff,param_10,
               local_34,in_stack_ffffffc8,0,uVar9 + 1,piVar4,param_16);
  return;
}



// ===== 8022a2f8 FUN_8022a2f8 =====

void FUN_8022a2f8(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4,uint param_5,
                 int param_6,int param_7,char *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint local_168 [2];
  uint local_160 [8];
  undefined4 local_140 [8];
  undefined4 local_120 [72];
  
  uVar14 = FUN_802559e4();
  iVar3 = (int)uVar14;
LAB_8022a340:
  do {
    if (param_3 + -0x18 < param_6) {
LAB_8022a604:
      FUN_80255a30();
      return;
    }
    iVar12 = (int)((ulonglong)uVar14 >> 0x20) + (param_5 + param_6 * iVar3) * 2;
    uVar11 = param_5;
    while( true ) {
      if (*param_8 == '\0') goto LAB_8022a604;
      if (*param_8 == '\n') {
        param_6 = param_6 + param_7;
        param_8 = param_8 + 1;
        goto LAB_8022a340;
      }
      if (iVar3 + -0x30 < (int)uVar11) break;
      iVar6 = 0;
      iVar7 = 0;
      iVar13 = 3;
      do {
        local_160[iVar7] = 0;
        local_140[iVar7] = 0;
        uVar10 = iVar6 + 6;
        iVar2 = (iVar6 + 1U & 7) + (iVar6 + 1U >> 3) * 0x18;
        local_120[iVar7] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar7 = iVar7 + 0x18;
        iVar4 = (iVar6 + 2U & 7) + (iVar6 + 2U >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (iVar6 + 3U & 7) + (iVar6 + 3U >> 3) * 0x18;
        uVar5 = iVar6 + 7;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar4 = (iVar6 + 4U & 7) + (iVar6 + 4U >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (iVar6 + 5U & 7) + (iVar6 + 5U >> 3) * 0x18;
        iVar6 = iVar6 + 8;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        iVar4 = (uVar10 & 7) + (uVar10 >> 3) * 0x18;
        local_120[iVar2] = 0;
        local_160[iVar4] = 0;
        local_140[iVar4] = 0;
        iVar2 = (uVar5 & 7) + (uVar5 >> 3) * 0x18;
        local_120[iVar4] = 0;
        local_160[iVar2] = 0;
        local_140[iVar2] = 0;
        local_120[iVar2] = 0;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      param_8 = (char *)FUN_8022b9bc(param_8,local_160,0,6,local_168);
      uVar5 = 0;
      iVar6 = 0;
      do {
        uVar8 = 0;
        iVar7 = 0x18;
        uVar10 = uVar11;
        do {
          uVar9 = local_160[(uVar5 & 7) + (uVar5 >> 3) * 0x18 + (uVar8 & 0x3ffffff8)] >>
                  (7 - (uVar8 & 7)) * 4 & 0xf;
          if (uVar9 != 0) {
            iVar13 = (uVar8 + iVar6) * 2;
            iVar2 = iVar12 + iVar13;
            *(char *)(iVar12 + iVar13) = (char)((*param_4 * uVar9 * 0xef) / 0xef1) + '\x10';
            if ((uVar10 & 1) == 0) {
              bVar1 = param_4[1];
              *(byte *)(iVar2 + -1) = param_4[2];
              *(byte *)(iVar2 + 1) = bVar1;
            }
            else {
              bVar1 = param_4[2];
              *(byte *)(iVar2 + -1) = param_4[1];
              *(byte *)(iVar2 + 1) = bVar1;
            }
          }
          uVar10 = uVar10 + 1;
          uVar8 = uVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + iVar3;
      } while (uVar5 < 0x18);
      uVar11 = uVar11 + local_168[0];
      iVar12 = iVar12 + local_168[0] * 2;
    }
    param_6 = param_6 + param_7;
  } while( true );
}



// ===== 8022a61c FUN_8022a61c =====

void FUN_8022a61c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_8023f4ac();
  if ((iVar2 == 2) || ((iVar2 < 2 && (iVar2 == 0)))) {
    uVar1 = DAT_cc00206c;
  }
  FUN_8023e748(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8023ee2c(0,0,0x280,0x1e0);
  return;
}



// ===== 8022a718 FUN_8022a718 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022a718(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_80255a00();
  puVar1 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined1 *)uVar7;
  uVar6 = param_11;
  FUN_8022c2b0();
  FUN_8022eff0();
  FUN_80228148(-0x7fb200e0);
  FUN_80227f20(0x804dff20);
  uVar7 = FUN_8022762c();
  FUN_8023dc80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,uVar6,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8022c6c0(0x80);
  FUN_8023f300(1);
  FUN_8023f180();
  FUN_8023d8d0(0);
  FUN_8023d914(0);
  FUN_8022c2c4();
  iVar2 = FUN_8023f378();
  do {
    iVar3 = FUN_8023f378();
  } while (iVar3 - iVar2 < 1);
  uVar7 = FUN_8023029c();
  do {
    uVar4 = FUN_8022d940(0,0);
    if (uVar4 != 0) break;
    uVar8 = FUN_8023029c();
  } while (((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           ((uint)uVar8 - (uint)uVar7 < (DAT_800000f8 / 4000) * 1000) + 0x80000000);
  FUN_8022c2b0();
  FUN_8022d940(1,0);
  FUN_80263648();
  FUN_80263648();
  while (iVar2 = FUN_802641b0(0,1,0), iVar2 == 0) {
    FUN_802633cc(0);
    FUN_80263b4c(0);
    FUN_802642ac(0);
  }
  FUN_802642ac(0);
  do {
  } while ((_DAT_cd00680c & 1) == 1);
  FUN_80226494(8,&DAT_80226554);
  FUN_80250380();
  FUN_80227208(0x81400000);
  if (DAT_80000038 == 0) {
    FUN_802271f0(_DAT_80003110);
  }
  else {
    FUN_802271f0(DAT_80000038);
  }
  DAT_804e01e8 = *puVar1;
  DAT_804e01e9 = puVar1[1];
  DAT_804e01ea = puVar1[2];
  DAT_804e01eb = puVar1[3];
  DAT_804e01ec = *puVar5;
  DAT_804e01ed = puVar5[1];
  DAT_804e01ee = puVar5[2];
  DAT_804e01ef = puVar5[3];
  DAT_804e01f0 = param_11;
  iVar2 = FUN_802271c0();
  FUN_802280e8(FUN_8022a930,iVar2);
  FUN_80255a4c();
  return;
}



// ===== 8022a930 FUN_8022a930 =====

void FUN_8022a930(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar9;
  int iVar8;
  undefined1 *puVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  int local_44;
  int local_3c;
  byte local_38;
  byte local_37;
  byte local_36;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  FUN_8022c2c4();
  uVar5 = (uint)DAT_804e01f0;
  iVar3 = FUN_802550d4((int)DAT_804e01f0);
  uVar4 = FUN_80227210(iVar3 + 1U,0x20);
  DAT_804e01f0 = (char *)FUN_802591b4(uVar4,uVar5,iVar3 + 1U);
  uVar5 = FUN_80227210(0xa1004,0x20);
  uVar6 = FUN_802271d8();
  FUN_8022b5dc(uVar5,uVar6);
  puVar7 = (undefined1 *)FUN_80227210(0x96000,0x20);
  uStack_2c = (uint)DAT_804e01ee;
  uVar4 = (uint)DAT_804e01ec;
  uStack_24 = (uint)DAT_804e01ed;
  dVar23 = (double)(FLOAT_80576b14 * (float)((double)CONCAT44(local_30,uVar4) - DOUBLE_80576b30));
  dVar24 = (double)FLOAT_80576afc;
  dVar20 = (double)FLOAT_80576af8;
  dVar21 = (double)(float)(dVar24 + (double)(FLOAT_80576b00 *
                                             (float)((double)CONCAT44(local_30,uStack_2c) -
                                                    DOUBLE_80576b30) +
                                            FLOAT_80576b04 *
                                            (float)((double)CONCAT44(local_28,uVar4) -
                                                   DOUBLE_80576b30) +
                                            FLOAT_80576b08 *
                                            (float)((double)CONCAT44(local_30,uStack_24) -
                                                   DOUBLE_80576b30)));
  dVar19 = (double)(float)(dVar20 + dVar21);
  dVar22 = (double)FLOAT_80576b24;
  local_38 = DAT_804e01ec;
  dVar18 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            FLOAT_80576b10 *
                                            (float)((double)CONCAT44(local_28,uStack_2c) -
                                                   DOUBLE_80576b30) +
                                            (float)(dVar23 - (double)(FLOAT_80576b18 *
                                                                     (float)((double)CONCAT44(
                                                  local_28,uStack_24) - DOUBLE_80576b30)))));
  local_37 = DAT_804e01ed;
  dVar16 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            ((FLOAT_80576b10 *
                                              (float)((double)CONCAT44(local_30,uVar4) -
                                                     DOUBLE_80576b30) -
                                             FLOAT_80576b1c *
                                             (float)((double)CONCAT44(local_28,uStack_24) -
                                                    DOUBLE_80576b30)) -
                                            FLOAT_80576b20 *
                                            (float)((double)CONCAT44(local_30,uStack_2c) -
                                                   DOUBLE_80576b30))));
  local_36 = DAT_804e01ee;
  local_35 = DAT_804e01ef;
  if ((dVar19 <= dVar22) && (dVar22 = dVar24, dVar24 <= dVar19)) {
    dVar22 = dVar19;
  }
  dVar24 = (double)FLOAT_80576b28;
  uVar1 = (undefined1)(int)dVar22;
  if ((dVar18 <= dVar24) && (dVar24 = (double)FLOAT_80576afc, dVar24 <= dVar18)) {
    dVar24 = dVar18;
  }
  dVar18 = (double)FLOAT_80576b28;
  uVar2 = (undefined1)(int)dVar24;
  if ((dVar16 <= dVar18) && (dVar18 = (double)FLOAT_80576afc, dVar18 <= dVar16)) {
    dVar18 = dVar16;
  }
  local_20 = (longlong)(int)dVar18;
  iVar3 = 0;
  uVar9 = (undefined1)(int)dVar18;
  local_44 = (uint)CONCAT21(CONCAT11(uVar1,uVar2),uVar9) << 8;
  local_34 = local_44;
  puVar10 = puVar7;
  do {
    iVar15 = 0x14;
    do {
      *puVar10 = uVar1;
      puVar10[1] = uVar2;
      puVar10[2] = uVar1;
      puVar10[3] = uVar9;
      puVar10[4] = uVar1;
      puVar10[5] = uVar2;
      puVar10[6] = uVar1;
      puVar10[7] = uVar9;
      puVar10[8] = uVar1;
      puVar10[9] = uVar2;
      puVar10[10] = uVar1;
      puVar10[0xb] = uVar9;
      puVar10[0xc] = uVar1;
      puVar10[0xd] = uVar2;
      puVar10[0xe] = uVar1;
      puVar10[0xf] = uVar9;
      puVar10[0x10] = uVar1;
      puVar10[0x11] = uVar2;
      puVar10[0x12] = uVar1;
      puVar10[0x13] = uVar9;
      puVar10[0x14] = uVar1;
      puVar10[0x15] = uVar2;
      puVar10[0x16] = uVar1;
      puVar10[0x17] = uVar9;
      puVar10[0x18] = uVar1;
      puVar10[0x19] = uVar2;
      puVar10[0x1a] = uVar1;
      puVar10[0x1b] = uVar9;
      puVar10[0x1c] = uVar1;
      puVar10[0x1d] = uVar2;
      puVar10[0x1e] = uVar1;
      puVar10[0x1f] = uVar9;
      puVar10[0x20] = uVar1;
      puVar10[0x21] = uVar2;
      puVar10[0x22] = uVar1;
      puVar10[0x23] = uVar9;
      puVar10[0x24] = uVar1;
      puVar10[0x25] = uVar2;
      puVar10[0x26] = uVar1;
      puVar10[0x27] = uVar9;
      puVar10[0x28] = uVar1;
      puVar10[0x29] = uVar2;
      puVar10[0x2a] = uVar1;
      puVar10[0x2b] = uVar9;
      puVar10[0x2c] = uVar1;
      puVar10[0x2d] = uVar2;
      puVar10[0x2e] = uVar1;
      puVar10[0x2f] = uVar9;
      puVar10[0x30] = uVar1;
      puVar10[0x31] = uVar2;
      puVar10[0x32] = uVar1;
      puVar10[0x33] = uVar9;
      puVar10[0x34] = uVar1;
      puVar10[0x35] = uVar2;
      puVar10[0x36] = uVar1;
      puVar10[0x37] = uVar9;
      puVar10[0x38] = uVar1;
      puVar10[0x39] = uVar2;
      puVar10[0x3a] = uVar1;
      puVar10[0x3b] = uVar9;
      puVar10[0x3c] = uVar1;
      puVar10[0x3d] = uVar2;
      puVar10[0x3e] = uVar1;
      puVar10[0x3f] = uVar9;
      puVar10 = puVar10 + 0x40;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1e0);
  uVar17 = FUN_8023f294(puVar7);
  FUN_8022a61c(uVar17,dVar18,dVar24,dVar19,dVar20,dVar21,dVar22,dVar23);
  FUN_8023f180();
  iVar3 = FUN_8023f378();
  do {
    iVar15 = FUN_8023f378();
  } while (iVar15 - iVar3 < 2);
  uStack_24 = (uint)DAT_804e01ea;
  uVar4 = (uint)DAT_804e01e8;
  uStack_2c = (uint)DAT_804e01e9;
  dVar23 = (double)(FLOAT_80576b14 * (float)((double)CONCAT44(local_28,uVar4) - DOUBLE_80576b30));
  dVar24 = (double)FLOAT_80576afc;
  dVar20 = (double)FLOAT_80576af8;
  dVar21 = (double)(float)(dVar24 + (double)(FLOAT_80576b00 *
                                             (float)((double)CONCAT44(local_28,uStack_24) -
                                                    DOUBLE_80576b30) +
                                            FLOAT_80576b04 *
                                            (float)((double)CONCAT44(local_30,uVar4) -
                                                   DOUBLE_80576b30) +
                                            FLOAT_80576b08 *
                                            (float)((double)CONCAT44(local_28,uStack_2c) -
                                                   DOUBLE_80576b30)));
  dVar19 = (double)(float)(dVar20 + dVar21);
  dVar22 = (double)FLOAT_80576b24;
  dVar18 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            FLOAT_80576b10 *
                                            (float)((double)CONCAT44(local_30,uStack_24) -
                                                   DOUBLE_80576b30) +
                                            (float)(dVar23 - (double)(FLOAT_80576b18 *
                                                                     (float)((double)CONCAT44(
                                                  local_30,uStack_2c) - DOUBLE_80576b30)))));
  dVar16 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            ((FLOAT_80576b10 *
                                              (float)((double)CONCAT44(local_28,uVar4) -
                                                     DOUBLE_80576b30) -
                                             FLOAT_80576b1c *
                                             (float)((double)CONCAT44(local_30,uStack_2c) -
                                                    DOUBLE_80576b30)) -
                                            FLOAT_80576b20 *
                                            (float)((double)CONCAT44(local_28,uStack_24) -
                                                   DOUBLE_80576b30))));
  if ((dVar19 <= dVar22) && (dVar22 = dVar24, dVar24 <= dVar19)) {
    dVar22 = dVar19;
  }
  dVar24 = (double)FLOAT_80576b28;
  if ((dVar18 <= dVar24) && (dVar24 = (double)FLOAT_80576afc, dVar24 <= dVar18)) {
    dVar24 = dVar18;
  }
  dVar18 = (double)FLOAT_80576b28;
  if ((dVar16 <= dVar18) && (dVar18 = (double)FLOAT_80576afc, dVar18 <= dVar16)) {
    dVar18 = dVar16;
  }
  local_20 = (longlong)(int)dVar18;
  pbVar11 = (byte *)&local_3c;
  uVar6 = 0x1e0;
  uVar12 = 0x30;
  uVar13 = 100;
  iVar15 = (uint)CONCAT21(CONCAT11((char)(int)dVar22,(char)(int)dVar24),(char)(int)dVar18) << 8;
  uVar5 = (uint)*(ushort *)(uVar5 + 0xe);
  pcVar14 = DAT_804e01f0;
  local_3c = iVar15;
  FUN_8022a2f8(puVar7,0x280,0x1e0,pbVar11,0x30,100,uVar5,DAT_804e01f0);
  FUN_80227738((uint)puVar7,0x96000);
  FUN_8023f300(0);
  uVar17 = FUN_8023f180();
  iVar3 = FUN_8023f378();
  do {
    iVar8 = FUN_8023f378();
  } while (iVar8 - iVar3 < 1);
  FUN_8022c2b0();
  FUN_80228554(uVar17,dVar18,dVar24,dVar19,dVar20,dVar21,dVar22,dVar23,&DAT_80570a70,DAT_804e01f0,
               uVar6,pbVar11,uVar12,uVar13,uVar5,pcVar14,iVar15);
  FUN_802250a8();
  return;
}



// ===== 8022af30 FUN_8022af30 =====

uint FUN_8022af30(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 1) {
    if ((0x1f < param_2) && (param_2 < 0xe0)) {
      return (uint)*(ushort *)(&DAT_80379d08 + (param_2 - 0x20) * 2);
    }
    if ((0x889e < param_2) && (param_2 < 0x9873)) {
      uVar2 = param_2 & 0xff;
      bVar1 = false;
      if (((0x3f < uVar2) && (uVar2 < 0xfd)) && (uVar2 != 0x7f)) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      iVar3 = uVar2 - 0x40;
      if (0x3f < iVar3) {
        iVar3 = uVar2 - 0x41;
      }
      return ((param_2 >> 8 & 0xff) - 0x88) * 0xbc + iVar3 + 0x2be;
    }
    if ((0x813f < param_2) && (param_2 < 0x879e)) {
      uVar2 = param_2 & 0xff;
      bVar1 = false;
      if (((0x3f < uVar2) && (uVar2 < 0xfd)) && (uVar2 != 0x7f)) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      iVar3 = uVar2 - 0x40;
      if (0x3f < iVar3) {
        iVar3 = uVar2 - 0x41;
      }
      return (uint)*(ushort *)(&DAT_80379e88 + (((param_2 >> 8 & 0xff) - 0x81) * 0xbc + iVar3) * 2);
    }
  }
  else if ((0x20 < param_2) && (param_2 < 0x100)) {
    return param_2 - 0x20;
  }
  return 0;
}



// ===== 8022b064 FUN_8022b064 =====

void FUN_8022b064(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint in_r12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  uint *puVar17;
  uint uVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  puVar17 = (uint *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 4);
  iVar8 = 0;
  pbVar16 = (byte *)(iVar5 + *(int *)(iVar5 + 0xc));
  iVar9 = *(int *)(iVar5 + 8);
  iVar12 = 0;
  do {
    if (iVar12 == 0) {
      in_r12 = *puVar17;
      iVar12 = 0x20;
      puVar17 = puVar17 + 1;
    }
    if ((in_r12 & 0x80000000) == 0) {
      pbVar2 = (byte *)(iVar5 + iVar9);
      bVar1 = *(byte *)(iVar5 + iVar9 + 1);
      iVar9 = iVar9 + 2;
      iVar10 = (int)(uint)CONCAT11(*pbVar2,bVar1) >> 0xc;
      iVar7 = iVar8 - ((*pbVar2 & 0xf) << 8 | (uint)bVar1);
      if (iVar10 == 0) {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        uVar11 = bVar1 + 0x12;
      }
      else {
        uVar11 = iVar10 + 2;
      }
      iVar10 = 0;
      if (uVar11 != 0) {
        if ((8 < uVar11) && (uVar11 < 0x7fffffff)) {
          puVar15 = (undefined1 *)(iVar6 + iVar8);
          uVar18 = uVar11 - 1 >> 3;
          if (0 < (int)(uVar11 - 8)) {
            do {
              iVar13 = iVar6 + iVar7;
              iVar14 = iVar8 + iVar6;
              iVar8 = iVar8 + 8;
              iVar10 = iVar10 + 8;
              *puVar15 = *(undefined1 *)(iVar13 + -1);
              puVar15 = puVar15 + 8;
              puVar3 = (undefined1 *)(iVar6 + iVar7);
              iVar7 = iVar7 + 8;
              *(undefined1 *)(iVar14 + 1) = *puVar3;
              *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar13 + 1);
              *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar13 + 2);
              *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(iVar13 + 3);
              *(undefined1 *)(iVar14 + 5) = *(undefined1 *)(iVar13 + 4);
              *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar13 + 5);
              *(undefined1 *)(iVar14 + 7) = *(undefined1 *)(iVar13 + 6);
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
        iVar13 = uVar11 - iVar10;
        puVar15 = (undefined1 *)(iVar6 + iVar8);
        if (iVar10 < (int)uVar11) {
          do {
            iVar10 = iVar6 + iVar7;
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 1;
            *puVar15 = *(undefined1 *)(iVar10 + -1);
            puVar15 = puVar15 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
    }
    else {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *(byte *)(iVar6 + iVar8) = bVar1;
      iVar8 = iVar8 + 1;
    }
    in_r12 = in_r12 << 1;
    iVar12 = iVar12 + -1;
  } while (iVar8 < iVar4);
  FUN_80255a54();
  return;
}



// ===== 8022b208 FUN_8022b208 =====

ushort FUN_8022b208(void)

{
  ushort uVar1;
  
  if (DAT_80570a78 != 0xffff) {
    return DAT_80570a78;
  }
  if (DAT_800000cc == 0) {
    uVar1 = DAT_cc00206e;
    DAT_80570a78 = uVar1 >> 1 & 1;
  }
  else {
    DAT_80570a78 = 0;
  }
  DAT_805714c8 = FUN_8022b704;
  return DAT_80570a78;
}



// ===== 8022b25c FUN_8022b25c =====

ushort FUN_8022b25c(uint param_1)

{
  ushort uVar1;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  uVar1 = DAT_80570a78;
  if ((param_1 < 6) && (DAT_80570a78 = (ushort)param_1, 2 < param_1)) {
    DAT_805714c8 = FUN_8022b800;
  }
  return uVar1;
}



// ===== 8022b2dc FUN_8022b2dc =====

void FUN_8022b2dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  
  uVar16 = FUN_80255a04();
  pcVar5 = (char *)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 1) {
    iVar15 = 0x1aff00;
    iVar14 = 0x4d000;
    pcVar13 = pcVar5;
    while (0 < iVar14) {
      iVar12 = 0x100;
      if (iVar14 < 0x101) {
        iVar12 = iVar14;
      }
      iVar14 = iVar14 - iVar12;
      do {
        uVar6 = FUN_8022e868((uint)pcVar13,iVar12,iVar15);
      } while (uVar6 == 0);
      iVar15 = iVar15 + iVar12;
      pcVar13 = pcVar13 + iVar12;
    }
  }
  else {
    iVar15 = 0x1fcf00;
    iVar14 = 0x3000;
    pcVar13 = pcVar5;
    while (0 < iVar14) {
      iVar12 = 0x100;
      if (iVar14 < 0x101) {
        iVar12 = iVar14;
      }
      iVar14 = iVar14 - iVar12;
      do {
        uVar6 = FUN_8022e868((uint)pcVar13,iVar12,iVar15);
      } while (uVar6 == 0);
      iVar15 = iVar15 + iVar12;
      pcVar13 = pcVar13 + iVar12;
    }
  }
  if (((*pcVar5 == 'Y') && (pcVar5[1] == 'a')) && (pcVar5[2] == 'y')) {
    iVar14 = *(int *)(pcVar5 + 4);
  }
  else {
    iVar14 = 0;
  }
  if ((iVar14 != 0) &&
     (FUN_8022b064(), uVar4 = DAT_80576b3e, uVar3 = DAT_80576b3c, uVar2 = DAT_80576b3a,
     uVar1 = DAT_80576b38, (int)uVar16 == 1)) {
    uVar6 = FUN_8022af30(1,0x54);
    uVar10 = (uint)*(ushort *)(param_3 + 0x1a);
    iVar14 = uVar10 * *(ushort *)(param_3 + 0x1c);
    iVar11 = (int)uVar6 / iVar14;
    iVar14 = uVar6 - iVar11 * iVar14;
    iVar15 = iVar14 / (int)uVar10;
    iVar8 = iVar15 * (uint)*(ushort *)(param_3 + 0x12);
    uVar9 = iVar8 + 4;
    uVar6 = (iVar14 - iVar15 * uVar10) * (uint)*(ushort *)(param_3 + 0x10);
    uVar10 = iVar8 + 5;
    iVar15 = (int)uVar9 >> 0x1f;
    iVar12 = (int)uVar6 >> 0x1f;
    iVar7 = param_3 + *(int *)(param_3 + 0x24) + ((uint)(iVar11 * *(int *)(param_3 + 0x14)) >> 1);
    iVar14 = (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) * 0x10;
    uVar6 = (iVar12 * 8 | uVar6 * 0x20000000 + iVar12 >> 0x1d) - iVar12;
    iVar12 = (int)uVar10 >> 0x1f;
    iVar11 = ((int)uVar6 >> 2) + (uint)((int)uVar6 < 0 && (uVar6 & 3) != 0);
    uVar6 = iVar8 + 6;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar9 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar1;
    iVar15 = (int)uVar6 >> 0x1f;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar10 >> 3) + (uint)((int)uVar10 < 0 && (uVar10 & 7) != 0)) + iVar14 +
      ((iVar12 * 8 | uVar10 * 0x20000000 + iVar12 >> 0x1d) - iVar12) * 2 + iVar11) = uVar2;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar6 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar3;
    uVar6 = iVar8 + 7;
    iVar15 = (int)uVar6 >> 0x1f;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar6 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar4;
  }
  FUN_80255a50();
  return;
}



// ===== 8022b5dc FUN_8022b5dc =====

/* WARNING: Removing unreachable block (ram,0x8022b668) */

int FUN_8022b5dc(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  if (DAT_80570a78 != 2) {
    if (DAT_80570a78 < 2) {
      if (DAT_80570a78 == 0) {
        DAT_805714d4 = param_1;
        iVar2 = FUN_8022b2dc(param_2,0,param_1);
        return iVar2;
      }
      DAT_805714d0 = param_1;
      iVar2 = FUN_8022b2dc(param_2,1,param_1);
      return iVar2;
    }
    if (DAT_80570a78 < 6) {
      DAT_805714d4 = param_1;
      iVar2 = FUN_8022b2dc(param_2,0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      DAT_805714d0 = DAT_805714d4 + iVar2;
      iVar3 = FUN_8022b2dc(param_2,1,DAT_805714d0);
      return iVar2 + iVar3;
    }
  }
  return 0;
}



// ===== 8022b704 FUN_8022b704 =====

byte * FUN_8022b704(int param_1,byte *param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar4 = 0;
  pbVar5 = param_2;
  if (param_1 == 1) {
    uVar4 = (uint)*param_2;
    puVar3 = DAT_805714d0;
    if (uVar4 != 0) {
      pbVar5 = param_2 + 1;
      bVar2 = false;
      if (((0x80 < uVar4) && (uVar4 < 0xa0)) || ((0xdf < uVar4 && (uVar4 < 0xfd)))) {
        bVar2 = true;
      }
      puVar3 = DAT_805714d0;
      if (bVar2) {
        bVar1 = *pbVar5;
        bVar2 = false;
        if (((0x3f < bVar1) && (bVar1 < 0xfd)) && (bVar1 != 0x7f)) {
          bVar2 = true;
        }
        puVar3 = DAT_805714d0;
        if (bVar2) {
          uVar4 = (uint)CONCAT11(*param_2,*pbVar5);
          puVar3 = DAT_805714d0;
          pbVar5 = param_2 + 2;
        }
      }
    }
  }
  else {
    puVar3 = param_4;
    if (((param_1 < 1) && (-1 < param_1)) &&
       (uVar4 = (uint)*param_2, puVar3 = DAT_805714d4, uVar4 != 0)) {
      puVar3 = DAT_805714d4;
      pbVar5 = param_2 + 1;
    }
  }
  *param_3 = puVar3;
  uVar4 = FUN_8022af30(param_1,uVar4);
  *param_4 = uVar4;
  return pbVar5;
}



// ===== 8022b800 FUN_8022b800 =====

void FUN_8022b800(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r31;
  longlong lVar8;
  uint local_28 [10];
  
  lVar8 = FUN_80255a08();
  iVar6 = (int)((ulonglong)lVar8 >> 0x20);
  puVar5 = (uint *)lVar8;
  uVar7 = 0;
  local_28[0] = 0;
  if (iVar6 == 3) {
    FUN_802306b0((byte *)puVar5,local_28);
  }
  else if (lVar8 < 0x300000000) {
    if (iVar6 == 1) {
      uVar7 = (uint)*(byte *)puVar5;
      unaff_r31 = DAT_805714d0;
      if (uVar7 != 0) {
        bVar2 = false;
        if (((0x80 < uVar7) && (uVar7 < 0xa0)) || ((0xdf < uVar7 && (uVar7 < 0xfd)))) {
          bVar2 = true;
        }
        if (bVar2) {
          bVar1 = *(byte *)((int)puVar5 + 1);
          bVar2 = false;
          if (((0x3f < bVar1) && (bVar1 < 0xfd)) && (bVar1 != 0x7f)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar7 = (uint)CONCAT11(*(byte *)puVar5,*(byte *)((int)puVar5 + 1));
          }
        }
      }
    }
    else if ((lVar8 < 0x100000000) && (-1 < lVar8)) {
      uVar7 = (uint)*(byte *)puVar5;
      unaff_r31 = DAT_805714d4;
    }
  }
  else if (iVar6 == 5) {
    local_28[0] = *puVar5;
  }
  else if (lVar8 < 0x500000000) {
    FUN_802307c0((ushort *)puVar5,local_28);
  }
  uVar3 = DAT_805714d4;
  if (local_28[0] != 0) {
    iVar6 = 0;
    uVar7 = FUN_80230830(local_28[0]);
    uVar7 = uVar7 & 0xff;
    unaff_r31 = uVar3;
    if ((uVar7 == 0) || ((DAT_805714cc != 0 && (local_28[0] < 0x80)))) {
      uVar4 = FUN_802308a8(local_28[0]);
      uVar7 = (uint)uVar4;
      if (uVar4 != 0) {
        iVar6 = 1;
        unaff_r31 = DAT_805714d0;
      }
    }
  }
  *param_3 = unaff_r31;
  uVar7 = FUN_8022af30(iVar6,uVar7);
  *param_4 = uVar7;
  FUN_80255a54();
  return;
}



// ===== 8022b9bc FUN_8022b9bc =====

void FUN_8022b9bc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  int local_48;
  int local_44 [17];
  
  uVar23 = FUN_802559e4();
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,(int)((ulonglong)uVar23 >> 0x20),local_44,&local_48);
  uVar4 = param_4 << 2 | param_4 >> 0x1e;
  uVar15 = (uint)*(ushort *)(local_44[0] + 0x1a);
  iVar12 = *(int *)(local_44[0] + 0x24);
  iVar16 = uVar15 * *(ushort *)(local_44[0] + 0x1c);
  iVar10 = *(int *)(local_44[0] + 0x14);
  uVar1 = *(ushort *)(local_44[0] + 0x12);
  uVar2 = *(ushort *)(local_44[0] + 0x10);
  iVar18 = local_48 / iVar16;
  iVar17 = local_48 - iVar18 * iVar16;
  iVar16 = iVar17 / (int)uVar15;
  for (uVar20 = 0; (int)uVar20 < (int)(uint)*(ushort *)(local_44[0] + 0x12); uVar20 = uVar20 + 1) {
    uVar14 = iVar16 * (uint)uVar1 + uVar20;
    iVar5 = (int)uVar20 >> 0x1f;
    iVar6 = (int)uVar14 >> 0x1f;
    for (iVar21 = 0; iVar21 < (int)(uint)*(ushort *)(local_44[0] + 0x10); iVar21 = iVar21 + 1) {
      uVar22 = param_3 + iVar21;
      uVar11 = (iVar17 - iVar16 * uVar15) * (uint)uVar2 + iVar21;
      bVar8 = 0xf0;
      iVar9 = (int)uVar22 >> 0x1f;
      uVar3 = -iVar9;
      iVar7 = (int)uVar11 >> 0x1f;
      uVar19 = (iVar7 * 8 | uVar11 * 0x20000000 + iVar7 >> 0x1d) + -iVar7;
      iVar9 = (int)((iVar9 * 8 | uVar22 * 0x20000000 + iVar9 >> 0x1d) + uVar3) / 2;
      iVar13 = (int)uVar23 +
               (((int)uVar20 >> 3) + (uint)((int)uVar20 < 0 && (uVar20 & 7) != 0)) *
               (((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (param_4 << 2 & 4) != 0)) * 0x20 +
               (((int)uVar22 >> 3) + (uint)((int)uVar22 < 0 && (uVar22 & 7) != 0)) * 0x20 +
               ((iVar5 * 8 | uVar20 * 0x20000000 + iVar5 >> 0x1d) - iVar5) * 4;
      if ((uVar22 & 1 ^ uVar3) != uVar3) {
        bVar8 = 0xf;
      }
      *(byte *)(iVar13 + iVar9) =
           *(byte *)(iVar13 + iVar9) |
           *(byte *)(local_44[0] + 0x2c +
                    ((int)(uint)*(byte *)(local_44[0] + iVar12 + ((uint)(iVar18 * iVar10) >> 1) +
                                          ((int)((*(ushort *)(local_44[0] + 0x1e) & 0x3ffffff8) * 4)
                                          >> 1) * (((int)uVar14 >> 3) +
                                                  (uint)((int)uVar14 < 0 && (uVar14 & 7) != 0)) +
                                          (((int)uVar11 >> 3) +
                                          (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0)) * 0x10 +
                                          ((iVar6 * 8 | uVar14 * 0x20000000 + iVar6 >> 0x1d) - iVar6
                                          ) * 2 + ((int)uVar19 >> 2) +
                                                  (uint)((int)uVar19 < 0 && (uVar19 & 3) != 0)) >>
                     (((iVar7 * 4 | uVar11 * 0x40000000 + iVar7 >> 0x1e) + -iVar7) * -2 + 6 & 0x3f)
                    & 3U)) & bVar8;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(byte *)(local_48 + local_44[0] + (uint)*(ushort *)(local_44[0] + 0x22));
  }
  FUN_80255a30();
  return;
}



// ===== 8022bc4c FUN_8022bc4c =====

void FUN_8022bc4c(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = param_1 + 0x2c;
  if (*(short *)(param_1 + 0x18) == 0) {
    uVar4 = *(int *)(param_1 + 0x28) / 2;
    iVar6 = uVar4 - 1;
    pbVar5 = (byte *)(param_2 + iVar6);
    iVar7 = iVar6 * 2;
    if (-1 < iVar6) {
      uVar8 = uVar4 >> 1;
      if (uVar8 != 0) {
        do {
          *(byte *)(param_3 + iVar7) =
               *(byte *)(iVar3 + (uint)(*pbVar5 >> 6)) & 0xf0 |
               *(byte *)(iVar3 + (*pbVar5 >> 4 & 3)) & 0xf;
          iVar6 = iVar7 + -2;
          *(byte *)(param_3 + iVar7 + 1) =
               *(byte *)(iVar3 + (*pbVar5 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (*pbVar5 & 3)) & 0xf
          ;
          *(byte *)(param_3 + iVar6) =
               *(byte *)(iVar3 + (uint)(pbVar5[-1] >> 6)) & 0xf0 |
               *(byte *)(iVar3 + (pbVar5[-1] >> 4 & 3)) & 0xf;
          iVar7 = iVar7 + -4;
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -2;
          *(byte *)(param_3 + iVar6 + 1) =
               *(byte *)(iVar3 + (*pbVar1 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (*pbVar1 & 3)) & 0xf
          ;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar4 = uVar4 & 1;
        if (uVar4 == 0) goto LAB_8022beac;
      }
      do {
        iVar6 = param_3 + iVar7;
        *(byte *)(param_3 + iVar7) =
             *(byte *)(iVar3 + (uint)(*pbVar5 >> 6)) & 0xf0 |
             *(byte *)(iVar3 + (*pbVar5 >> 4 & 3)) & 0xf;
        iVar7 = iVar7 + -2;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        *(byte *)(iVar6 + 1) =
             *(byte *)(iVar3 + (bVar2 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (bVar2 & 3)) & 0xf;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  else if (*(short *)(param_1 + 0x18) == 2) {
    uVar4 = *(uint *)(param_1 + 0x28);
    uVar4 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
    iVar6 = uVar4 - 1;
    pbVar5 = (byte *)(param_2 + iVar6);
    iVar7 = iVar6 * 4;
    if (-1 < iVar6) {
      uVar8 = uVar4 >> 1;
      if (uVar8 != 0) {
        do {
          iVar6 = param_3 + iVar7;
          *(undefined1 *)(param_3 + iVar7) = *(undefined1 *)(iVar3 + (uint)(*pbVar5 >> 6));
          *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (*pbVar5 >> 4 & 3));
          *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (*pbVar5 >> 2 & 3));
          *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (*pbVar5 & 3));
          iVar6 = param_3 + iVar7 + -4;
          *(undefined1 *)(param_3 + iVar7 + -4) = *(undefined1 *)(iVar3 + (uint)(pbVar5[-1] >> 6));
          iVar7 = iVar7 + -8;
          *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (pbVar5[-1] >> 4 & 3));
          *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (pbVar5[-1] >> 2 & 3));
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -2;
          *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (*pbVar1 & 3));
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar4 = uVar4 & 1;
        if (uVar4 == 0) goto LAB_8022beac;
      }
      do {
        iVar6 = param_3 + iVar7;
        *(undefined1 *)(param_3 + iVar7) = *(undefined1 *)(iVar3 + (uint)(*pbVar5 >> 6));
        iVar7 = iVar7 + -4;
        *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (*pbVar5 >> 4 & 3));
        *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (*pbVar5 >> 2 & 3));
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (bVar2 & 3));
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
LAB_8022beac:
  FUN_80227768(param_3,*(int *)(param_1 + 0x28));
  return;
}



// ===== 8022beb8 FUN_8022beb8 =====

/* WARNING: Removing unreachable block (ram,0x8022bf3c) */

undefined4 FUN_8022beb8(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  if (DAT_80570a78 != 2) {
    if (DAT_80570a78 < 2) {
      if (DAT_80570a78 == 0) {
        DAT_805714d4 = param_1;
        iVar2 = FUN_8022b2dc(param_1 + 0x1d120,0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24);
        *(uint *)(DAT_805714d4 + 0x24) = *(int *)(DAT_805714d4 + 0x24) + 0x1fU & 0xffffffe0;
        FUN_8022bc4c(DAT_805714d4,iVar2,DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24));
      }
      else {
        DAT_805714d0 = param_1;
        iVar2 = FUN_8022b2dc(param_1 + 0xd3f00,1,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24);
        *(uint *)(DAT_805714d0 + 0x24) = *(int *)(DAT_805714d0 + 0x24) + 0x1fU & 0xffffffe0;
        FUN_8022bc4c(DAT_805714d0,iVar2,DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24));
      }
    }
    else if (DAT_80570a78 < 6) {
      DAT_805714d4 = param_1;
      iVar2 = FUN_8022b2dc(param_1 + 0xf4020,0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24);
      *(uint *)(DAT_805714d4 + 0x24) = *(int *)(DAT_805714d4 + 0x24) + 0x1fU & 0xffffffe0;
      FUN_8022bc4c(DAT_805714d4,iVar2,DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24));
      DAT_805714d0 = DAT_805714d4 + 0x20120;
      iVar2 = FUN_8022b2dc(param_1 + 0xf4020,1,DAT_805714d0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24);
      *(uint *)(DAT_805714d0 + 0x24) = *(int *)(DAT_805714d0 + 0x24) + 0x1fU & 0xffffffe0;
      FUN_8022bc4c(DAT_805714d0,iVar2,DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24));
    }
  }
  return 1;
}



// ===== 8022c0a8 FUN_8022c0a8 =====

void FUN_8022c0a8(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  int local_14;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,param_1,&local_14,&local_18);
  iVar2 = local_18 / (int)((uint)*(ushort *)(local_14 + 0x1a) * (uint)*(ushort *)(local_14 + 0x1c));
  *param_2 = *(int *)(local_14 + 0x14) * iVar2 + local_14 + *(int *)(local_14 + 0x24);
  uVar4 = (uint)*(ushort *)(local_14 + 0x1a);
  iVar2 = local_18 - iVar2 * uVar4 * (uint)*(ushort *)(local_14 + 0x1c);
  iVar3 = iVar2 / (int)uVar4;
  *param_3 = (iVar2 - iVar3 * uVar4) * (uint)*(ushort *)(local_14 + 0x10);
  *param_4 = iVar3 * (uint)*(ushort *)(local_14 + 0x12);
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(byte *)(local_18 + local_14 + (uint)*(ushort *)(local_14 + 0x22));
  }
  return;
}



// ===== 8022c1f8 FUN_8022c1f8 =====

void FUN_8022c1f8(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int local_18;
  int local_14 [4];
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,param_1,local_14,&local_18);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(local_18 + local_14[0] + (uint)*(ushort *)(local_14[0] + 0x22));
  }
  return;
}



// ===== 8022c2b0 FUN_8022c2b0 =====

ulonglong FUN_8022c2b0(void)

{
  uint in_MSR;
  
  return CONCAT44(in_MSR >> 0xf,in_MSR) & 0x1ffff7fff;
}



// ===== 8022c2c4 FUN_8022c2c4 =====

ulonglong FUN_8022c2c4(void)

{
  uint in_MSR;
  
  return CONCAT44(in_MSR >> 0xf,in_MSR) & 0x1ffffffff | 0x8000;
}



// ===== 8022c2d8 FUN_8022c2d8 =====

uint FUN_8022c2d8(void)

{
  uint in_MSR;
  
  return in_MSR >> 0xf & 1;
}



// ===== 8022c2fc FUN_8022c2fc =====

undefined4 FUN_8022c2fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_805714e8 + param_1 * 4);
  *(undefined4 *)(DAT_805714e8 + param_1 * 4) = param_2;
  return uVar1;
}



// ===== 8022c310 FUN_8022c310 =====

undefined4 FUN_8022c310(int param_1)

{
  return *(undefined4 *)(DAT_805714e8 + param_1 * 4);
}



// ===== 8022c320 FUN_8022c320 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022c320(void)

{
  uint uVar1;
  uint uVar2;
  
  DAT_805714e8 = &DAT_80003040;
  FUN_8000443c(-0x7fffcfc0,0,0x80);
  DAT_800000c4 = 0;
  DAT_800000c8 = 0;
  DAT_cc003004 = 0xf0;
  _DAT_cd000034 = 0x40000000;
  FUN_8022c2b0();
  uVar2 = DAT_800000c4 | 0xfffffff0 | DAT_800000c8;
  uVar1 = ~(DAT_800000c4 | DAT_800000c8) & 0xfffffff0;
  DAT_800000c4 = DAT_800000c4 | 0xfffffff0;
  for (; uVar1 != 0; uVar1 = FUN_8022c3e4(uVar1,uVar2)) {
  }
  FUN_8022c2d8();
  FUN_80226494(4,&LAB_8022c9e4);
  return;
}



// ===== 8022c3e4 FUN_8022c3e4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8022c3e4(uint param_1,uint param_2)

{
  int iVar1;
  ushort uVar3;
  uint uVar2;
  
  iVar1 = countLeadingZeros(param_1);
  if (0xb < iVar1) {
    if (0x10 < iVar1) {
      if (0x1b < iVar1) {
        return param_1;
      }
      uVar2 = 0xf0;
      if ((param_2 & 0x4000) == 0) {
        uVar2 = 0x8f0;
      }
      if ((param_2 & 0x800) == 0) {
        uVar2 = uVar2 | 8;
      }
      if ((param_2 & 0x400) == 0) {
        uVar2 = uVar2 | 4;
      }
      if ((param_2 & 0x200) == 0) {
        uVar2 = uVar2 | 2;
      }
      if ((param_2 & 0x100) == 0) {
        uVar2 = uVar2 | 1;
      }
      if ((param_2 & 0x80) == 0) {
        uVar2 = uVar2 | 0x100;
      }
      if ((param_2 & 0x40) == 0) {
        uVar2 = uVar2 | 0x1000;
      }
      if ((param_2 & 0x2000) == 0) {
        uVar2 = uVar2 | 0x200;
      }
      if ((param_2 & 0x1000) == 0) {
        uVar2 = uVar2 | 0x400;
      }
      if ((param_2 & 0x20) == 0) {
        uVar2 = uVar2 | 0x2000;
      }
      if ((param_2 & 0x10) == 0) {
        uVar2 = uVar2 | 0x4000;
      }
      DAT_cc003004 = uVar2;
      return param_1 & 0xffff800f;
    }
    if (iVar1 < 0xf) {
      _DAT_cd006814 = _DAT_cd006814 & 0xfffff3f0;
      if ((param_2 & 0x80000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 1;
      }
      if ((param_2 & 0x40000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 4;
      }
      if ((param_2 & 0x20000) == 0) {
        _DAT_cd006814 = _DAT_cd006814 | 0x400;
      }
      return param_1 & 0xfff1ffff;
    }
    _DAT_cd006828 = _DAT_cd006828 & 0xfffffff0;
    if ((param_2 & 0x10000) == 0) {
      _DAT_cd006828 = _DAT_cd006828 | 1;
    }
    if ((param_2 & 0x8000) == 0) {
      _DAT_cd006828 = _DAT_cd006828 | 4;
    }
    return param_1 & 0xfffe7fff;
  }
  if (iVar1 == 8) {
    _DAT_cd006c00 = _DAT_cd006c00 & 0xffffffd3;
    if ((param_2 & 0x800000) == 0) {
      _DAT_cd006c00 = _DAT_cd006c00 | 4;
    }
    return param_1 & 0xff7fffff;
  }
  if (7 < iVar1) {
    _DAT_cd006800 = _DAT_cd006800 & 0xffffd3f0;
    if ((param_2 & 0x400000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 1;
    }
    if ((param_2 & 0x200000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 4;
    }
    if ((param_2 & 0x100000) == 0) {
      _DAT_cd006800 = _DAT_cd006800 | 0x400;
    }
    return param_1 & 0xff8fffff;
  }
  if (4 < iVar1) {
    uVar3 = DAT_cc00500a;
    uVar3 = uVar3 & 0xfe07;
    if ((param_2 & 0x4000000) == 0) {
      uVar3 = uVar3 | 0x10;
    }
    if ((param_2 & 0x2000000) == 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((param_2 & 0x1000000) == 0) {
      uVar3 = uVar3 | 0x100;
    }
    DAT_cc00500a = uVar3;
    return param_1 & 0xf8ffffff;
  }
  if (iVar1 < 0) {
    return param_1;
  }
  uVar3 = (ushort)((param_2 & 0x80000000) == 0);
  if ((param_2 & 0x40000000) == 0) {
    uVar3 = uVar3 | 2;
  }
  if ((param_2 & 0x20000000) == 0) {
    uVar3 = uVar3 | 4;
  }
  if ((param_2 & 0x10000000) == 0) {
    uVar3 = uVar3 | 8;
  }
  if ((param_2 & 0x8000000) == 0) {
    uVar3 = uVar3 | 0x10;
  }
  DAT_cc00401c = uVar3;
  return param_1 & 0x7ffffff;
}



// ===== 8022c640 FUN_8022c640 =====

uint FUN_8022c640(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_8022c2b0();
  uVar1 = DAT_800000c4;
  uVar2 = DAT_800000c4 | DAT_800000c8;
  DAT_800000c4 = param_1 | DAT_800000c4;
  uVar3 = DAT_800000c4 | DAT_800000c8;
  for (uVar2 = param_1 & ~uVar2; uVar2 != 0; uVar2 = FUN_8022c3e4(uVar2,uVar3)) {
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8022c6c0 FUN_8022c6c0 =====

uint FUN_8022c6c0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_8022c2b0();
  uVar1 = DAT_800000c4;
  uVar2 = DAT_800000c4 | DAT_800000c8;
  DAT_800000c4 = DAT_800000c4 & ~param_1;
  uVar3 = DAT_800000c4 | DAT_800000c8;
  for (uVar2 = param_1 & uVar2; uVar2 != 0; uVar2 = FUN_8022c3e4(uVar2,uVar3)) {
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8022c740 FUN_8022c740 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_8022c740(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  uVar3 = DAT_cc003000;
  uVar2 = DAT_cc003004;
  if ((uVar3 & 0xfffeffff) != 0) {
    if ((uVar3 & 0xfffeffff & uVar2) != 0) goto LAB_8022c780;
  }
  FUN_80228008(param_2);
LAB_8022c780:
  uVar8 = CONCAT44(DAT_805714e0,DAT_805714e4);
  uVar2 = 0;
  if ((uVar3 & 0x80) != 0) {
    uVar1 = DAT_cc00401e;
    if ((uVar1 & 1) != 0) {
      uVar2 = 0x80000000;
    }
    if ((uVar1 & 2) != 0) {
      uVar2 = uVar2 | 0x40000000;
    }
    if ((uVar1 & 4) != 0) {
      uVar2 = uVar2 | 0x20000000;
    }
    if ((uVar1 & 8) != 0) {
      uVar2 = uVar2 | 0x10000000;
    }
    if ((uVar1 & 0x10) != 0) {
      uVar2 = uVar2 | 0x8000000;
    }
  }
  if ((uVar3 & 0x40) != 0) {
    uVar1 = DAT_cc00500a;
    if ((uVar1 & 8) != 0) {
      uVar2 = uVar2 | 0x4000000;
    }
    if ((uVar1 & 0x20) != 0) {
      uVar2 = uVar2 | 0x2000000;
    }
    if ((uVar1 & 0x80) != 0) {
      uVar2 = uVar2 | 0x1000000;
    }
  }
  if (((uVar3 & 0x20) != 0) && ((_DAT_cd006c00 & 8) != 0)) {
    uVar2 = uVar2 | 0x800000;
  }
  if ((uVar3 & 0x10) != 0) {
    if ((_DAT_cd006800 & 2) != 0) {
      uVar2 = uVar2 | 0x400000;
    }
    if ((_DAT_cd006800 & 8) != 0) {
      uVar2 = uVar2 | 0x200000;
    }
    if ((_DAT_cd006800 & 0x800) != 0) {
      uVar2 = uVar2 | 0x100000;
    }
    if ((_DAT_cd006814 & 2) != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    if ((_DAT_cd006814 & 8) != 0) {
      uVar2 = uVar2 | 0x40000;
    }
    if ((_DAT_cd006814 & 0x800) != 0) {
      uVar2 = uVar2 | 0x20000;
    }
    if ((_DAT_cd006828 & 2) != 0) {
      uVar2 = uVar2 | 0x10000;
    }
    if ((_DAT_cd006828 & 8) != 0) {
      uVar2 = uVar2 | 0x8000;
    }
  }
  if ((uVar3 & 0x2000) != 0) {
    uVar2 = uVar2 | 0x20;
  }
  if ((uVar3 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x40;
  }
  if ((uVar3 & 0x400) != 0) {
    uVar2 = uVar2 | 0x1000;
  }
  if ((uVar3 & 0x200) != 0) {
    uVar2 = uVar2 | 0x2000;
  }
  if ((uVar3 & 0x100) != 0) {
    uVar2 = uVar2 | 0x80;
  }
  if ((uVar3 & 8) != 0) {
    uVar2 = uVar2 | 0x800;
  }
  if ((uVar3 & 4) != 0) {
    uVar2 = uVar2 | 0x400;
  }
  if ((uVar3 & 2) != 0) {
    uVar2 = uVar2 | 0x200;
  }
  if ((uVar3 & 0x800) != 0) {
    uVar2 = uVar2 | 0x4000;
  }
  if ((uVar3 & 1) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  if ((uVar3 & 0x4000) != 0) {
    uVar2 = uVar2 | 0x10;
  }
  uVar2 = uVar2 & ~(DAT_800000c4 | DAT_800000c8);
  if (uVar2 != 0) {
    puVar5 = &DAT_8037a818;
    while( true ) {
      uVar3 = uVar2 & *puVar5;
      if (uVar3 != 0) break;
      puVar5 = puVar5 + 1;
    }
    uVar4 = countLeadingZeros(uVar3);
    iVar6 = (int)(short)uVar4;
    pcVar7 = *(code **)(DAT_805714e8 + iVar6 * 4);
    if (pcVar7 != (code *)0x0) {
      if (4 < iVar6) {
        DAT_805714dc = (short)uVar4;
        uVar8 = FUN_8023029c();
        DAT_805714d8 = *(undefined4 *)(param_2 + 0x198);
      }
      DAT_805714e0 = (undefined4)((ulonglong)uVar8 >> 0x20);
      DAT_805714e4 = (undefined4)uVar8;
      FUN_8022eff0();
      (*pcVar7)(iVar6,param_2);
      FUN_8022f02c();
      FUN_8022f538();
      FUN_80228008(param_2);
    }
  }
  uVar8 = FUN_80228008(param_2);
  return uVar8;
}



// ===== 8022ca34 FUN_8022ca34 =====

void FUN_8022ca34(void)

{
  DAT_800030cc = 0;
  DAT_800030c8 = 0;
  DAT_800030d0 = 0;
  return;
}



// ===== 8022ca4c FUN_8022ca4c =====

void FUN_8022ca4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8022efd4(param_1);
  FUN_8022efd4(param_1 + 2);
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// ===== 8022caac FUN_8022caac =====

undefined4 FUN_8022caac(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  while( true ) {
    iVar2 = param_1[5];
    if (param_1[7] < iVar2) {
      iVar1 = param_1[6] + param_1[7];
      *(undefined4 *)(param_1[4] + (iVar1 - (iVar1 / iVar2) * iVar2) * 4) = param_2;
      param_1[7] = param_1[7] + 1;
      FUN_802300d0(param_1 + 2);
      FUN_8022c2d8();
      return 1;
    }
    if ((param_3 & 1) == 0) break;
    FUN_8022ffe4(param_1);
  }
  FUN_8022c2d8();
  return 0;
}



// ===== 8022cb74 FUN_8022cb74 =====

undefined4 FUN_8022cb74(int *param_1,undefined4 *param_2,uint param_3)

{
  FUN_8022c2b0();
  while( true ) {
    if (param_1[7] != 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1[4] + param_1[6] * 4);
      }
      param_1[7] = param_1[7] + -1;
      param_1[6] = (param_1[6] + 1) - ((param_1[6] + 1) / param_1[5]) * param_1[5];
      FUN_802300d0(param_1);
      FUN_8022c2d8();
      return 1;
    }
    if ((param_3 & 1) == 0) break;
    FUN_8022ffe4(param_1 + 2);
  }
  FUN_8022c2d8();
  return 0;
}



// ===== 8022cc50 FUN_8022cc50 =====

undefined4 FUN_8022cc50(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  while( true ) {
    iVar2 = param_1[5];
    if (param_1[7] < iVar2) {
      iVar1 = iVar2 + param_1[6] + -1;
      iVar1 = iVar1 - (iVar1 / iVar2) * iVar2;
      param_1[6] = iVar1;
      *(undefined4 *)(param_1[4] + iVar1 * 4) = param_2;
      param_1[7] = param_1[7] + 1;
      FUN_802300d0(param_1 + 2);
      FUN_8022c2d8();
      return 1;
    }
    if ((param_3 & 1) == 0) break;
    FUN_8022ffe4(param_1);
  }
  FUN_8022c2d8();
  return 0;
}



// ===== 8022cd2c FUN_8022cd2c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022cd2c(void)

{
  return _DAT_80003118;
}



// ===== 8022cd38 FUN_8022cd38 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022cd38(void)

{
  return _DAT_80003104;
}



// ===== 8022cd44 FUN_8022cd44 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022cd44(void)

{
  return _DAT_8000311c;
}



// ===== 8022cd50 FUN_8022cd50 =====

undefined4 FUN_8022cd50(int param_1)

{
  if (param_1 != 0) {
    DAT_cc004010 = 0xff;
    FUN_8022c640(0xf0000000);
  }
  return 1;
}



// ===== 8022d31c FUN_8022d31c =====

uint FUN_8022d31c(void)

{
  uint in_MSR;
  
  returnFromInterrupt(in_MSR,in_MSR & 0xffffffcf);
  return in_MSR & 0xffffffcf;
}



// ===== 8022d334 FUN_8022d334 =====

/* WARNING: Removing unreachable block (ram,0x8022d360) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d334(void)

{
  uint uVar1;
  
  uVar1 = _DAT_80003104;
  if ((_DAT_80003104 < _DAT_80003100) && (_DAT_80003104 == 0x1800000)) {
    FUN_8022770c(0x81800000,0x1800000);
    DAT_cc004028 = 2;
  }
  if (uVar1 < 0x1800001) {
    FUN_8022d31c();
  }
  else if (uVar1 < 0x3000001) {
    FUN_8022d31c();
  }
  if (_DAT_8000311c < 0x4000001) {
    if (_DAT_80003120 < 0x93400001) {
      FUN_8022d31c();
    }
    else if (_DAT_80003120 < 0x93800001) {
      FUN_8022d31c();
    }
    else {
      FUN_8022d31c();
    }
  }
  else if (_DAT_8000311c < 0x8000001) {
    if (_DAT_80003120 < 0x97000001) {
      FUN_8022d31c();
    }
    else {
      FUN_8022d31c();
    }
  }
  return;
}



// ===== 8022d484 FUN_8022d484 =====

void FUN_8022d484(void)

{
  FUN_8022c2b0();
  DAT_cc004020 = 0;
  DAT_cc004010 = 0xff;
  FUN_8022c640(0xf0000000);
  FUN_8022c2fc(0,&LAB_8022cd8c);
  FUN_8022c2fc(1,&LAB_8022cd8c);
  FUN_8022c2fc(2,&LAB_8022cd8c);
  FUN_8022c2fc(3,&LAB_8022cd8c);
  FUN_8022c2fc(4,&LAB_8022cd8c);
  FUN_8022d8b8(-0x7fc857b8);
  FUN_8022d334();
  FUN_8022c6c0(0x8000000);
  FUN_8022c2d8();
  return;
}



// ===== 8022d534 FUN_8022d534 =====

void FUN_8022d534(undefined4 *param_1)

{
  FUN_8022efd4(param_1);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 8022d56c FUN_8022d56c =====

void FUN_8022d56c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = FUN_8022efe4();
  do {
    if (param_1[2] == 0) {
      param_1[2] = iVar1;
      param_1[3] = param_1[3] + 1;
      iVar2 = *(int *)(iVar1 + 0x2f8);
      if (iVar2 == 0) {
        *(int **)(iVar1 + 0x2f4) = param_1;
      }
      else {
        *(int **)(iVar2 + 0x10) = param_1;
      }
      param_1[5] = iVar2;
      param_1[4] = 0;
      *(int **)(iVar1 + 0x2f8) = param_1;
LAB_8022d620:
      FUN_8022c2d8();
      return;
    }
    if (param_1[2] == iVar1) {
      param_1[3] = param_1[3] + 1;
      goto LAB_8022d620;
    }
    *(int **)(iVar1 + 0x2f0) = param_1;
    FUN_8022f2c0(param_1[2],*(int *)(iVar1 + 0x2d0));
    FUN_8022ffe4(param_1);
    *(undefined4 *)(iVar1 + 0x2f0) = 0;
  } while( true );
}



// ===== 8022d648 FUN_8022d648 =====

void FUN_8022d648(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar2 = FUN_8022efe4();
  if (param_1[2] == iVar2) {
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      iVar1 = param_1[4];
      iVar3 = param_1[5];
      if (iVar1 == 0) {
        *(int *)(iVar2 + 0x2f8) = iVar3;
      }
      else {
        *(int *)(iVar1 + 0x14) = iVar3;
      }
      if (iVar3 == 0) {
        *(int *)(iVar2 + 0x2f4) = iVar1;
      }
      else {
        *(int *)(iVar3 + 0x10) = iVar1;
      }
      param_1[2] = 0;
      if (*(int *)(iVar2 + 0x2d0) < *(int *)(iVar2 + 0x2d4)) {
        iVar1 = FUN_8022f0d0(iVar2);
        *(int *)(iVar2 + 0x2d0) = iVar1;
      }
      FUN_802300d0(param_1);
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 8022d710 FUN_8022d710 =====

void FUN_8022d710(int param_1)

{
  int *piVar1;
  int iVar2;
  
  while (piVar1 = *(int **)(param_1 + 0x2f4), piVar1 != (int *)0x0) {
    iVar2 = piVar1[4];
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    *(int *)(param_1 + 0x2f4) = iVar2;
    piVar1[3] = 0;
    piVar1[2] = 0;
    FUN_802300d0(piVar1);
  }
  return;
}



// ===== 8022d77c FUN_8022d77c =====

undefined4 FUN_8022d77c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_8022c2b0();
  iVar1 = FUN_8022efe4();
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    iVar2 = *(int *)(iVar1 + 0x2f8);
    if (iVar2 == 0) {
      *(int *)(iVar1 + 0x2f4) = param_1;
    }
    else {
      *(int *)(iVar2 + 0x10) = param_1;
    }
    *(int *)(param_1 + 0x14) = iVar2;
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(iVar1 + 0x2f8) = param_1;
  }
  else if (*(int *)(param_1 + 8) == iVar1) {
    uVar3 = 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_8022c2d8();
  return uVar3;
}



// ===== 8022d838 FUN_8022d838 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d838(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  int local_18 [4];
  
  FUN_8022c2b0();
  FUN_80227208(0x81280000);
  uVar1 = FUN_802271f0(0x812f0000);
  local_18[0] = 0;
  DAT_805714b0 = _DAT_80003194;
  FUN_8022a118(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
               param_9 | 0x80000000,local_18,0x80000000,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8022d8a4 FUN_8022d8a4 =====

void FUN_8022d8a4(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_805714f0;
  *param_2 = DAT_805714f4;
  return;
}



// ===== 8022d8b8 FUN_8022d8b8 =====

void FUN_8022d8b8(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = DAT_80571500; (iVar2 != 0 && (*(uint *)(iVar2 + 4) <= *(uint *)(param_1 + 4)));
      iVar2 = *(int *)(iVar2 + 8)) {
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 8) = iVar2;
    iVar1 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = param_1;
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      DAT_80571500 = param_1;
      return;
    }
    *(int *)(iVar1 + 8) = param_1;
    return;
  }
  if (iRam80571504 == 0) {
    DAT_80571500 = param_1;
  }
  else {
    *(int *)(iRam80571504 + 8) = param_1;
  }
  *(int *)(param_1 + 0xc) = iRam80571504;
  *(undefined4 *)(param_1 + 8) = 0;
  iRam80571504 = param_1;
  return;
}



// ===== 8022d940 FUN_8022d940 =====

uint FUN_8022d940(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = 0;
  iVar3 = 0;
  puVar6 = DAT_80571500;
  while ((puVar6 != (undefined4 *)0x0 && ((uVar5 == 0 || (iVar3 == puVar6[1]))))) {
    uVar4 = (*(code *)*puVar6)(param_1,param_2);
    uVar2 = countLeadingZeros(uVar4);
    piVar1 = puVar6 + 1;
    puVar6 = (undefined4 *)puVar6[2];
    uVar5 = uVar5 | uVar2 >> 5;
    iVar3 = *piVar1;
  }
  uVar4 = FUN_8022e858();
  uVar2 = countLeadingZeros(uVar4);
  uVar5 = countLeadingZeros(uVar5 | uVar2 >> 5);
  return uVar5 >> 5;
}



// ===== 8022d9f0 FUN_8022d9f0 =====

void FUN_8022d9f0(void)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte bVar8;
  int iVar6;
  undefined4 uVar7;
  uint unaff_r29;
  uint uVar9;
  undefined4 *puVar10;
  
  iVar5 = FUN_80255a0c();
  if (iVar5 < 5) {
    if (iVar5 == 0) {
LAB_8022da24:
      bVar3 = false;
      goto LAB_8022da30;
    }
  }
  else if (iVar5 < 7) goto LAB_8022da24;
  bVar3 = true;
LAB_8022da30:
  FUN_8022762c();
  if (!bVar3) {
    bVar8 = FUN_80242b64(1);
    unaff_r29 = (uint)bVar8;
  }
  do {
    uVar9 = 0;
    iVar6 = 0;
    puVar10 = DAT_80571500;
    while ((puVar10 != (undefined4 *)0x0 && ((uVar9 == 0 || (iVar6 == puVar10[1]))))) {
      uVar7 = (*(code *)*puVar10)(0,iVar5);
      uVar4 = countLeadingZeros(uVar7);
      piVar1 = puVar10 + 1;
      puVar10 = (undefined4 *)puVar10[2];
      uVar9 = uVar9 | uVar4 >> 5;
      iVar6 = *piVar1;
    }
    uVar7 = FUN_8022e858();
    uVar4 = countLeadingZeros(uVar7);
  } while (uVar9 != 0 || uVar4 >> 5 != 0);
  do {
    iVar6 = FUN_8022e858();
  } while (iVar6 == 0);
  FUN_8022c2b0();
  uVar9 = 0;
  iVar6 = 0;
  puVar10 = DAT_80571500;
  while ((puVar10 != (undefined4 *)0x0 && ((uVar9 == 0 || (iVar6 == puVar10[1]))))) {
    uVar7 = (*(code *)*puVar10)(1,iVar5);
    uVar4 = countLeadingZeros(uVar7);
    piVar1 = puVar10 + 1;
    puVar10 = (undefined4 *)puVar10[2];
    uVar9 = uVar9 | uVar4 >> 5;
    iVar6 = *piVar1;
  }
  FUN_8022e858();
  FUN_8022794c();
  if (!bVar3) {
    FUN_80242b64(unaff_r29);
  }
  iVar5 = DAT_800000dc;
  while (iVar5 != 0) {
    uVar2 = *(ushort *)(iVar5 + 0x2c8);
    iVar6 = *(int *)(iVar5 + 0x2fc);
    if ((uVar2 == 4) || ((uVar2 < 4 && (uVar2 == 1)))) {
      FUN_8022f8a0(iVar5);
    }
    iVar5 = iVar6;
  }
  FUN_80255a58();
  return;
}



// ===== 8022db80 FUN_8022db80 =====

undefined4
FUN_8022db80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18 [5];
  
  iVar1 = FUN_80239710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((param_9 == 1) && (uVar3 = FUN_8022eaa0(local_18), uVar3 != 0)) && (local_18[0] == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}



// ===== 8022dbec FUN_8022dbec =====

void FUN_8022dbec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uStackY_3c;
  int in_stack_ffffffc8;
  undefined1 auStack_30 [5];
  undefined1 local_2b;
  char local_2a;
  
  uVar3 = FUN_802314d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  uVar4 = FUN_80239944(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802317a0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30,
               (int)uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = FUN_80239710(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((local_2a == '\x01') && (uVar2 = FUN_8022eaa0((undefined4 *)(auStack_30 + -8)), uVar2 != 0)
        ) && (in_stack_ffffffc8 == 0)) {
      local_2a = 1;
    }
    else {
      local_2a = 2;
    }
  }
  else {
    local_2a = 3;
  }
  local_2b = 2;
  FUN_8022ebbc();
  FUN_802316bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30);
  FUN_8022eff0();
  uVar3 = FUN_8022d9f0();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar3 = FUN_80230c78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,param_12,param_13,param_14,
               param_15,param_16,in_stack_ffffffc8);
  return;
}



// ===== 8022dccc FUN_8022dccc =====

void FUN_8022dccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  ulonglong uVar7;
  char local_38 [4];
  int local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [5];
  undefined1 local_23;
  char local_22;
  
  uVar4 = 0;
  puVar5 = (undefined *)0x2;
  iVar1 = FUN_8000443c((int)local_38,0,2);
  FUN_80273694(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar4,puVar5,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  do {
    cVar3 = FUN_80273734();
  } while (cVar3 == '\x01');
  uVar6 = FUN_802750c0(local_38);
  uVar6 = FUN_802314d4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  uVar7 = FUN_80239944(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802317a0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_28,
               (int)uVar7,puVar5,in_r6,in_r7,in_r8,in_r9,in_r10);
  iVar1 = FUN_80239710(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((local_22 == '\x01') && (uVar2 = FUN_8022eaa0(&local_34), uVar2 != 0)) && (local_34 == 0))
    {
      local_22 = 1;
    }
    else {
      local_22 = 2;
    }
  }
  else {
    local_22 = 3;
  }
  if (local_38[0] == '\x01') {
    local_23 = 5;
  }
  else {
    local_23 = 1;
  }
  FUN_8022ebbc();
  FUN_802316bc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_28);
  FUN_802253dc(auStack_30);
  if (local_38[0] == '\x01') {
    DAT_805714fc = 1;
    FUN_8022eff0();
    FUN_8022d9f0();
    FUN_8022f02c();
    FUN_8022980c();
  }
  else {
    FUN_8022eff0();
    uVar6 = FUN_8022d9f0();
    FUN_80230c00(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 8022dde8 FUN_8022dde8 =====

void FUN_8022dde8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 unaff_r30;
  undefined8 uVar3;
  
  cVar1 = FUN_802266a4();
  FUN_802314d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  if (cVar1 == -0x7f) {
    FUN_8022eff0();
    uVar3 = FUN_8022d9f0();
    uVar2 = extraout_r4;
    FUN_8022f02c();
    FUN_80232e24(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else if (cVar1 == -0x80) {
    FUN_8022eff0();
    uVar3 = FUN_8022d9f0();
    FUN_8022f02c();
    FUN_8022d838(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,DAT_805714f8,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8022eff0();
  uVar3 = FUN_8022d9f0();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar3 = FUN_80230c78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,param_12,param_13,param_14,
               param_15,param_16,unaff_r30);
  return;
}



// ===== 8022debc FUN_8022debc =====

void FUN_8022debc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uStackY_3c;
  int in_stack_ffffffc8;
  undefined1 auStack_30 [5];
  undefined1 local_2b;
  char local_2a;
  undefined1 local_29;
  
  uVar3 = FUN_802314d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  uVar4 = FUN_80239944(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802317a0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30,
               (int)uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = FUN_80239710(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((local_2a == '\x01') && (uVar2 = FUN_8022eaa0((undefined4 *)(auStack_30 + -8)), uVar2 != 0)
        ) && (in_stack_ffffffc8 == 0)) {
      local_2a = 1;
    }
    else {
      local_2a = 2;
    }
  }
  else {
    local_2a = 3;
  }
  local_2b = 3;
  local_29 = param_9;
  FUN_8022ebbc();
  FUN_802316bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30);
  FUN_8022eff0();
  FUN_8022d9f0();
  FUN_8022f02c();
  FUN_8022980c();
  FUN_8022eff0();
  uVar3 = FUN_802415c4();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar3 = FUN_80230c78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,param_12,param_13,param_14,
               param_15,param_16,in_stack_ffffffc8);
  return;
}



// ===== 8022dfbc FUN_8022dfbc =====

void FUN_8022dfbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_8022debc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x348,s_OSReturnToMenu____Falied_to_boot_8037a890,param_12,param_13,param_14,param_15
               ,param_16,in_stack_fffffff8);
  return;
}



// ===== 8022dffc FUN_8022dffc =====

void FUN_8022dffc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_8022debc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x35a,s_OSReturnToDataManager____Falied_t_8037a8c0,param_12,param_13,param_14,
               param_15,param_16,in_stack_fffffff8);
  return;
}



// ===== 8022e03c FUN_8022e03c =====

void FUN_8022e03c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  pcVar1 = s_OSReset_c_8037a858;
  switch(param_9) {
  default:
    uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_OSReturnToSetting____You_can_t_s_8037a9e0,param_9,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_fffffff8);
    param_1 = FUN_802285e4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_OSReset_c_8037a858,0x394,&DAT_80570a80,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
    break;
  case 1:
    pcVar1 = s_Calendar_Calendar_index_html_8037a8f8;
    break;
  case 2:
    pcVar1 = s_Display_Display_index_html_8037a918;
    break;
  case 3:
    pcVar1 = s_Sound_Sound_index_html_8037a934;
    break;
  case 4:
    pcVar1 = s_Parental_Control_Parental_Contro_8037a94c;
    break;
  case 5:
    pcVar1 = s_Internet_Internet_index_html_8037a97c;
    break;
  case 6:
    pcVar1 = s_WiiConnect24_Wiiconnect24_index__8037a99c;
    break;
  case 7:
    pcVar1 = s_Update_Update_index_html_8037a9c4;
  }
  FUN_80233584(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)pcVar1,0,
               param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
  return;
}



// ===== 8022e0f8 FUN_8022e0f8 =====

void FUN_8022e0f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  FUN_802317a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)(auStackY_2c + 4),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8022ebbc();
  FUN_802316bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)(auStackY_2c + 4));
  FUN_8022980c();
  FUN_8022eff0();
  uVar1 = FUN_802415c4();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar1 = FUN_80230c78(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_OSReset_c_8037a858,0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3bb,s___OSReturnToMenu____Falied_to_bo_8037aa30,param_12,param_13,param_14,param_15
               ,param_16,in_stack_ffffffd8);
  return;
}



// ===== 8022e19c FUN_8022e19c =====

void FUN_8022e19c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar1 = FUN_80230c78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,in_r6,in_r7,in_r8,in_r9,in_r10,
               in_stack_fffffff8);
  return;
}



// ===== 8022e1f4 FUN_8022e1f4 =====

uint FUN_8022e1f4(void)

{
  uint uVar1;
  
  if (DAT_804dfe40 == 0) {
    uVar1 = DAT_cc003024;
    return uVar1 >> 3;
  }
  return DAT_804dfe44 | 0x80000000;
}



// ===== 8022e224 FUN_8022e224 =====

void FUN_8022e224(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_00000008;
  
  FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x46a,s_OSResetSystem___is_obsoleted__It_8037aa64,in_r6,in_r7,in_r8,in_r9,in_r10,
               in_stack_00000008);
  return;
}



// ===== 8022e240 FUN_8022e240 =====

void FUN_8022e240(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_18 [3];
  
  iVar1 = DAT_804e0240;
  uVar7 = 0x40 - DAT_804e0240;
  iVar8 = (int)&DAT_804e0200 + DAT_804e0240;
  iVar4 = FUN_802641b0(0,1,-0x7fdd1dc0);
  if (iVar4 == 0) {
    DAT_804e024c = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      DAT_804e024c = 0;
    }
    else {
      local_18[0] = iVar1 * 0x40 + 0x100U | 0xa0000000;
      uVar5 = FUN_80262fb4(0,local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar5);
      uVar5 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar5);
      uVar5 = FUN_80263230(0,iVar8,uVar7,1);
      uVar7 = countLeadingZeros(uVar5);
      uVar6 = FUN_80263b4c(0);
      uVar6 = countLeadingZeros(uVar6);
      FUN_802642ac(0);
      uVar7 = countLeadingZeros((uVar2 | uVar3 | uVar7 | uVar6) >> 5);
      DAT_804e024c = uVar7 >> 5;
    }
  }
  if (DAT_804e024c != 0) {
    DAT_804e0240 = 0x40;
  }
  return;
}



// ===== 8022e378 FUN_8022e378 =====

void FUN_8022e378(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort uVar9;
  ulonglong uVar10;
  undefined4 local_18 [4];
  
  DAT_804e0244 = 0;
  DAT_804e0248 = 0;
  FUN_8022770c(0x804e0200,0x40);
  iVar5 = FUN_802641b0(0,1,0);
  if (iVar5 == 0) {
    DAT_804e024c = 0;
  }
  else {
    iVar5 = FUN_80263a1c(0,1,3);
    if (iVar5 == 0) {
      FUN_802642ac(0);
      DAT_804e024c = 0;
    }
    else {
      local_18[0] = 0x20000100;
      uVar6 = FUN_80262fb4(0,local_18,4,1,0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802632d4(0,&DAT_804e0200,0x40,0,0);
      uVar3 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar4 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar1 = countLeadingZeros((uVar1 | uVar2 | uVar3 | uVar4 | uVar7) >> 5);
      DAT_804e024c = uVar1 >> 5;
    }
  }
  DAT_804e0240 = 0x40;
  uVar10 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar8 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar10 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar8 = (undefined2 *)0x0;
  }
  uVar9 = puVar8[0x14];
  FUN_8022e578(0,0x14);
  if (((uVar9 & 0x7c00) == 0x5000) || ((uVar9 & 0xc0) == 0xc0)) {
    uVar9 = 0;
  }
  uVar10 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar8 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar10 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar8 = (undefined2 *)0x0;
  }
  if (uVar9 == puVar8[0x14]) {
    FUN_8022e578(0,0x14);
  }
  else {
    puVar8[0x14] = uVar9;
    FUN_8022e578(1,0x14);
  }
  return;
}



// ===== 8022e578 FUN_8022e578 =====

/* WARNING: Removing unreachable block (ram,0x8022e69c) */
/* WARNING: Removing unreachable block (ram,0x8022e6a0) */

uint FUN_8022e578(int param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint local_18 [3];
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      if (2 < ((byte)DAT_804e0212 & 3)) {
        DAT_804e0212._1_1_ = (byte)DAT_804e0212 & 0xfc;
      }
      puVar10 = &DAT_804e020c;
      DAT_804e0202 = 0;
      DAT_804e0200 = 0;
      iVar5 = 1;
      do {
        uVar4 = *puVar10;
        puVar1 = puVar10 + 1;
        puVar2 = puVar10 + 2;
        DAT_804e0200 = DAT_804e0200 + *puVar10 + puVar10[1] + puVar10[2] + puVar10[3];
        puVar3 = puVar10 + 3;
        puVar10 = puVar10 + 4;
        DAT_804e0202 = DAT_804e0202 + ~uVar4 + ~*puVar1 + ~*puVar2 + ~*puVar3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (param_2 < DAT_804e0240) {
      DAT_804e0240 = param_2;
    }
    uVar6 = DAT_804e0240;
    if ((DAT_804e0240 < 0x15) &&
       (((DAT_804e023c & 0x7c00) == 0x5000 || ((DAT_804e023c & 0xc0) == 0xc0)))) {
      DAT_804e023c = 0;
    }
    uVar11 = 0x40 - DAT_804e0240;
    iVar12 = (int)&DAT_804e0200 + DAT_804e0240;
    iVar5 = FUN_802641b0(0,1,-0x7fdd1dc0);
    if (iVar5 == 0) {
      DAT_804e024c = 0;
    }
    else {
      iVar5 = FUN_80263a1c(0,1,3);
      if (iVar5 == 0) {
        FUN_802642ac(0);
        DAT_804e024c = 0;
      }
      else {
        local_18[0] = uVar6 * 0x40 + 0x100 | 0xa0000000;
        uVar8 = FUN_80262fb4(0,local_18,4,1,0);
        uVar6 = countLeadingZeros(uVar8);
        uVar8 = FUN_802633cc(0);
        uVar7 = countLeadingZeros(uVar8);
        uVar8 = FUN_80263230(0,iVar12,uVar11,1);
        uVar11 = countLeadingZeros(uVar8);
        uVar9 = FUN_80263b4c(0);
        uVar9 = countLeadingZeros(uVar9);
        FUN_802642ac(0);
        uVar6 = countLeadingZeros((uVar6 | uVar7 | uVar11 | uVar9) >> 5);
        DAT_804e024c = uVar6 >> 5;
      }
    }
    if (DAT_804e024c != 0) {
      DAT_804e0240 = 0x40;
    }
  }
  DAT_804e0248 = 0;
  FUN_8022c2d8();
  return DAT_804e024c;
}



// ===== 8022e858 FUN_8022e858 =====

undefined4 FUN_8022e858(void)

{
  return DAT_804e024c;
}



// ===== 8022e868 FUN_8022e868 =====

uint FUN_8022e868(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_18 [3];
  
  FUN_8022770c(param_1,param_2);
  iVar4 = FUN_802641b0(0,1,0);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      uVar5 = 0;
    }
    else {
      local_18[0] = param_3 << 6;
      uVar6 = FUN_80262fb4(0,local_18,4,1,0);
      uVar5 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_802632d4(0,param_1,param_2,0,0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar5 = countLeadingZeros((uVar5 | uVar1 | uVar2 | uVar3 | uVar7) >> 5);
      uVar5 = uVar5 >> 5;
    }
  }
  return uVar5;
}



// ===== 8022e98c FUN_8022e98c =====

undefined2 FUN_8022e98c(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar2 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar3 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar2 = (undefined2 *)0x0;
  }
  uVar1 = puVar2[param_1 + 0xe];
  FUN_8022e578(0,0x14);
  return uVar1;
}



// ===== 8022ea04 FUN_8022ea04 =====

void FUN_8022ea04(int param_1,uint param_2)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar1 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar2 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar1 = (undefined2 *)0x0;
  }
  if (param_2 == (ushort)puVar1[param_1 + 0xe]) {
    FUN_8022e578(0,0x14);
  }
  else {
    puVar1[param_1 + 0xe] = (short)param_2;
    FUN_8022e578(1,0x14);
  }
  return;
}



// ===== 8022eaa0 FUN_8022eaa0 =====

uint FUN_8022eaa0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_18 [4];
  
  iVar4 = FUN_802641b0(0,1,0);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      uVar5 = 0;
    }
    else {
      local_18[0] = 0x21000800;
      uVar6 = FUN_80262fb4(0,local_18,4,1,0);
      uVar5 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_80262fb4(0,local_18,4,0,0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar5 = countLeadingZeros((uVar5 | uVar1 | uVar2 | uVar3 | uVar7) >> 5);
      uVar5 = uVar5 >> 5;
      *param_1 = local_18[0];
    }
  }
  return uVar5;
}



// ===== 8022ebbc FUN_8022ebbc =====

uint FUN_8022ebbc(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_18;
  undefined4 local_14 [4];
  
  local_18 = 0;
  iVar4 = FUN_802641b0(0,1,0);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      uVar5 = 0;
    }
    else {
      local_14[0] = 0xa1000800;
      uVar6 = FUN_80262fb4(0,local_14,4,1,0);
      uVar5 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_80262fb4(0,&local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar5 = countLeadingZeros((uVar5 | uVar1 | uVar2 | uVar3 | uVar7) >> 5);
      uVar5 = uVar5 >> 5;
    }
  }
  return uVar5;
}



// ===== 8022ecec FUN_8022ecec =====

void FUN_8022ecec(void)

{
  FUN_80004338(0x80000c00,0x8022eccc,0x1c);
  FUN_80227798(0x80000c00,0x100);
  sync(0);
  FUN_802277f0(0x80000c00,0x100);
  return;
}



// ===== 8022ed50 FUN_8022ed50 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022ed50(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  DAT_804e0520 = 2;
  DAT_804e0522 = 1;
  DAT_804e052c = 0x10;
  DAT_804e0528 = 0x10;
  DAT_804e0524 = 0;
  DAT_804e0530 = 0xffffffff;
  DAT_804e0548 = 0;
  DAT_804e0544 = 0;
  DAT_804e0540 = 0;
  DAT_804e0550 = 0;
  DAT_804e054c = 0;
  DAT_800000d8 = &DAT_804e0258;
  FUN_80228148(-0x7fb1fda8);
  FUN_80227f20(0x804e0258);
  DAT_804e055c = 0x80587d40;
  DAT_804e0560 = &DAT_80577d40;
  _DAT_80577d40 = 0xdeadbabe;
  (*DAT_80570a88)(DAT_800000e4,&DAT_804e0258);
  DAT_800000e4 = &DAT_804e0258;
  puVar3 = (undefined4 *)FUN_802280e0();
  puVar5 = (undefined4 *)(*(int *)(DAT_800000e4 + 0x308) + 4);
  if (puVar5 < puVar3) {
    uVar4 = ((int)puVar3 - (int)puVar5) + 3;
    if (8 < (int)(((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0))) {
      bVar2 = false;
      if (puVar5 <= puVar3) {
        bVar1 = true;
        if ((((int)puVar3 - (int)puVar5 & 0x80000000U) == 0) && ((uVar4 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if ((bVar2) && (uVar4 = (uint)((int)puVar3 + (-1 - (int)puVar5)) >> 5, puVar5 < puVar3 + -8))
      {
        do {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5 = puVar5 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    uVar4 = (uint)((int)puVar3 + (3 - (int)puVar5)) >> 2;
    if (puVar5 < puVar3) {
      do {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  DAT_80571510 = 0;
  puVar3 = &DAT_804e0570;
  DAT_8057150c = 0;
  iVar6 = 2;
  do {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0xd] = 0;
    puVar3[0xc] = 0;
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    puVar3[0x11] = 0;
    puVar3[0x10] = 0;
    puVar3[0x13] = 0;
    puVar3[0x12] = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x17] = 0;
    puVar3[0x16] = 0;
    puVar3[0x19] = 0;
    puVar3[0x18] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1a] = 0;
    puVar3[0x1d] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x1e] = 0;
    puVar3 = puVar3 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_800000dc = &DAT_804e0258;
  DAT_804e0558 = 0;
  DAT_804e0554 = 0;
  DAT_800000e0 = &DAT_804e0258;
  FUN_80228148(-0x7fb1f990);
  DAT_80571508 = 0;
  return;
}



// ===== 8022efd4 FUN_8022efd4 =====

void FUN_8022efd4(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// ===== 8022efe4 FUN_8022efe4 =====

undefined4 FUN_8022efe4(void)

{
  return DAT_800000e4;
}



// ===== 8022eff0 FUN_8022eff0 =====

int FUN_8022eff0(void)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = DAT_80571508;
  DAT_80571508 = DAT_80571508 + 1;
  FUN_8022c2d8();
  return iVar1;
}



// ===== 8022f02c FUN_8022f02c =====

int FUN_8022f02c(void)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = DAT_80571508;
  DAT_80571508 = DAT_80571508 + -1;
  FUN_8022c2d8();
  return iVar1;
}



// ===== 8022f068 FUN_8022f068 =====

void FUN_8022f068(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2e0);
  piVar1 = *(int **)(param_1 + 0x2dc);
  iVar3 = *(int *)(param_1 + 0x2e4);
  if (iVar2 == 0) {
    piVar1[1] = iVar3;
  }
  else {
    *(int *)(iVar2 + 0x2e4) = iVar3;
  }
  if (iVar3 == 0) {
    *piVar1 = iVar2;
  }
  else {
    *(int *)(iVar3 + 0x2e0) = iVar2;
  }
  if (*piVar1 == 0) {
    DAT_80571510 = DAT_80571510 & ~(1 << 0x1f - *(int *)(param_1 + 0x2d0));
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  return;
}



// ===== 8022f0d0 FUN_8022f0d0 =====

int FUN_8022f0d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2d4);
  for (piVar2 = *(int **)(param_1 + 0x2f4); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    if ((*piVar2 != 0) && (iVar1 = *(int *)(*piVar2 + 0x2d0), iVar1 < iVar3)) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}



// ===== 8022f10c FUN_8022f10c =====

undefined4 FUN_8022f10c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x2c8);
  if (uVar1 != 3) {
    if (uVar1 < 3) {
      if (uVar1 == 1) {
        FUN_8022f068(param_1);
        *(int *)(param_1 + 0x2d0) = param_2;
        *(undefined4 **)(param_1 + 0x2dc) = &DAT_804e0570 + param_2 * 2;
        iVar2 = (&DAT_804e0574)[param_2 * 2];
        if (iVar2 == 0) {
          (&DAT_804e0570)[param_2 * 2] = param_1;
        }
        else {
          *(int *)(iVar2 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar2;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
        DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(param_1 + 0x2d0);
        DAT_8057150c = 1;
      }
      else if (uVar1 != 0) {
        DAT_8057150c = 1;
        *(int *)(param_1 + 0x2d0) = param_2;
      }
    }
    else if (uVar1 < 5) {
      iVar2 = *(int *)(param_1 + 0x2e0);
      iVar4 = *(int *)(param_1 + 0x2e4);
      if (iVar2 == 0) {
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar4;
      }
      else {
        *(int *)(iVar2 + 0x2e4) = iVar4;
      }
      if (iVar4 == 0) {
        **(int **)(param_1 + 0x2dc) = iVar2;
      }
      else {
        *(int *)(iVar4 + 0x2e0) = iVar2;
      }
      *(int *)(param_1 + 0x2d0) = param_2;
      piVar3 = *(int **)(param_1 + 0x2dc);
      for (iVar2 = *piVar3; (iVar2 != 0 && (*(int *)(iVar2 + 0x2d0) <= *(int *)(param_1 + 0x2d0)));
          iVar2 = *(int *)(iVar2 + 0x2e0)) {
      }
      if (iVar2 == 0) {
        iVar2 = piVar3[1];
        if (iVar2 == 0) {
          *piVar3 = param_1;
        }
        else {
          *(int *)(iVar2 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar2;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
      }
      else {
        *(int *)(param_1 + 0x2e0) = iVar2;
        iVar4 = *(int *)(iVar2 + 0x2e4);
        *(int *)(iVar2 + 0x2e4) = param_1;
        *(int *)(param_1 + 0x2e4) = iVar4;
        if (iVar4 == 0) {
          **(int **)(param_1 + 0x2dc) = param_1;
        }
        else {
          *(int *)(iVar4 + 0x2e0) = param_1;
        }
      }
      if (*(int *)(param_1 + 0x2f0) != 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x2f0) + 8);
      }
    }
  }
  return 0;
}



// ===== 8022f2c0 FUN_8022f2c0 =====

void FUN_8022f2c0(int param_1,int param_2)

{
  while( true ) {
    if (0 < *(int *)(param_1 + 0x2cc)) {
      return;
    }
    if (*(int *)(param_1 + 0x2d0) <= param_2) break;
    param_1 = FUN_8022f10c(param_1,param_2);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}



// ===== 8022f310 FUN_8022f310 =====

uint FUN_8022f310(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_80571508 < 1) {
    uVar2 = FUN_80227f7c();
    uVar1 = DAT_800000e4;
    if (uVar2 == DAT_800000e4) {
      if (DAT_800000e4 != 0) {
        if (*(short *)(DAT_800000e4 + 0x2c8) == 2) {
          if ((param_1 == 0) &&
             (iVar3 = countLeadingZeros(DAT_80571510), *(int *)(DAT_800000e4 + 0x2d0) <= iVar3)) {
            return 0;
          }
          *(undefined2 *)(DAT_800000e4 + 0x2c8) = 1;
          *(undefined4 **)(uVar1 + 0x2dc) = &DAT_804e0570 + *(int *)(uVar1 + 0x2d0) * 2;
          iVar3 = (&DAT_804e0574)[*(int *)(uVar1 + 0x2d0) * 2];
          if (iVar3 == 0) {
            (&DAT_804e0570)[*(int *)(uVar1 + 0x2d0) * 2] = uVar1;
          }
          else {
            *(uint *)(iVar3 + 0x2e0) = uVar1;
          }
          *(int *)(uVar1 + 0x2e4) = iVar3;
          *(undefined4 *)(uVar1 + 0x2e0) = 0;
          *(uint *)(*(int *)(uVar1 + 0x2dc) + 4) = uVar1;
          DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(uVar1 + 0x2d0);
          DAT_8057150c = 1;
        }
        if (((*(ushort *)(uVar1 + 0x1a2) & 2) == 0) && (iVar3 = FUN_80227f88(uVar1), iVar3 != 0)) {
          return 0;
        }
      }
      if (DAT_80571510 == 0) {
        (*DAT_80570a88)(DAT_800000e4,0);
        DAT_800000e4 = 0;
        FUN_80227f20(0x804e0670);
        do {
          FUN_8022c2c4();
          do {
          } while (DAT_80571510 == 0);
          FUN_8022c2b0();
        } while (DAT_80571510 == 0);
        FUN_80228148(-0x7fb1f990);
      }
      DAT_8057150c = 0;
      iVar3 = countLeadingZeros(DAT_80571510);
      uVar1 = (&DAT_804e0570)[iVar3 * 2];
      uVar2 = *(uint *)(uVar1 + 0x2e0);
      if (uVar2 == 0) {
        (&DAT_804e0574)[iVar3 * 2] = 0;
      }
      else {
        *(undefined4 *)(uVar2 + 0x2e4) = 0;
      }
      (&DAT_804e0570)[iVar3 * 2] = uVar2;
      if (uVar2 == 0) {
        DAT_80571510 = DAT_80571510 & ~(1 << 0x1f - iVar3);
      }
      *(undefined4 *)(uVar1 + 0x2dc) = 0;
      *(undefined2 *)(uVar1 + 0x2c8) = 2;
      (*DAT_80570a88)(DAT_800000e4,uVar1);
      DAT_800000e4 = uVar1;
      FUN_80227f20(uVar1);
      FUN_80228008(uVar1);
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



// ===== 8022f538 FUN_8022f538 =====

void FUN_8022f538(void)

{
  if (DAT_8057150c == 0) {
    return;
  }
  FUN_8022f310(0);
  return;
}



// ===== 8022f550 FUN_8022f550 =====

void FUN_8022f550(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 int param_6,ushort param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if ((-1 < param_6) && (param_6 < 0x20)) {
    uVar2 = param_4 & 0xfffffff8;
    *(undefined2 *)(iVar1 + 0x2c8) = 1;
    *(ushort *)(iVar1 + 0x2ca) = param_7 & 1;
    *(int *)(iVar1 + 0x2d4) = param_6;
    *(int *)(iVar1 + 0x2d0) = param_6;
    *(undefined4 *)(iVar1 + 0x2cc) = 1;
    *(undefined4 *)(iVar1 + 0x2d8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2f0) = 0;
    *(undefined4 *)(iVar1 + 0x2ec) = 0;
    *(undefined4 *)(iVar1 + 0x2e8) = 0;
    *(undefined4 *)(iVar1 + 0x2f8) = 0;
    *(undefined4 *)(iVar1 + 0x2f4) = 0;
    *(undefined4 *)(uVar2 - 8) = 0;
    *(undefined4 *)(uVar2 - 4) = 0;
    FUN_8022816c(iVar1,(int)uVar6,uVar2 - 8);
    *(code **)(iVar1 + 0x84) = FUN_8022f7bc;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(uint *)(iVar1 + 0x304) = param_4;
    *(undefined4 **)(iVar1 + 0x308) = (undefined4 *)(param_4 - param_5);
    *(undefined4 *)(param_4 - param_5) = 0xdeadbabe;
    *(undefined4 *)(iVar1 + 0x30c) = 0;
    *(undefined4 *)(iVar1 + 0x310) = 0;
    *(undefined4 *)(iVar1 + 0x314) = 0;
    FUN_8022c2b0();
    if (DAT_804dfef0 != 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x90);
      puVar4 = (undefined4 *)(iVar1 + 0x1c8);
      *(uint *)(iVar1 + 0x19c) = *(uint *)(iVar1 + 0x19c) | 0x900;
      *(ushort *)(iVar1 + 0x1a2) = *(ushort *)(iVar1 + 0x1a2) | 1;
      *(uint *)(iVar1 + 0x194) = DAT_80570a58 & 0xf8 | 4;
      iVar5 = 2;
      do {
        puVar3[1] = 0xffffffff;
        *puVar3 = 0xffffffff;
        puVar4[1] = 0xffffffff;
        *puVar4 = 0xffffffff;
        puVar3[3] = 0xffffffff;
        puVar3[2] = 0xffffffff;
        puVar4[3] = 0xffffffff;
        puVar4[2] = 0xffffffff;
        puVar3[5] = 0xffffffff;
        puVar3[4] = 0xffffffff;
        puVar4[5] = 0xffffffff;
        puVar4[4] = 0xffffffff;
        puVar3[7] = 0xffffffff;
        puVar3[6] = 0xffffffff;
        puVar4[7] = 0xffffffff;
        puVar4[6] = 0xffffffff;
        puVar3[9] = 0xffffffff;
        puVar3[8] = 0xffffffff;
        puVar4[9] = 0xffffffff;
        puVar4[8] = 0xffffffff;
        puVar3[0xb] = 0xffffffff;
        puVar3[10] = 0xffffffff;
        puVar4[0xb] = 0xffffffff;
        puVar4[10] = 0xffffffff;
        puVar3[0xd] = 0xffffffff;
        puVar3[0xc] = 0xffffffff;
        puVar4[0xd] = 0xffffffff;
        puVar4[0xc] = 0xffffffff;
        puVar3[0xf] = 0xffffffff;
        puVar3[0xe] = 0xffffffff;
        puVar4[0xf] = 0xffffffff;
        puVar4[0xe] = 0xffffffff;
        puVar3[0x11] = 0xffffffff;
        puVar3[0x10] = 0xffffffff;
        puVar4[0x11] = 0xffffffff;
        puVar4[0x10] = 0xffffffff;
        puVar3[0x13] = 0xffffffff;
        puVar3[0x12] = 0xffffffff;
        puVar4[0x13] = 0xffffffff;
        puVar4[0x12] = 0xffffffff;
        puVar3[0x15] = 0xffffffff;
        puVar3[0x14] = 0xffffffff;
        puVar4[0x15] = 0xffffffff;
        puVar4[0x14] = 0xffffffff;
        puVar3[0x17] = 0xffffffff;
        puVar3[0x16] = 0xffffffff;
        puVar4[0x17] = 0xffffffff;
        puVar4[0x16] = 0xffffffff;
        puVar3[0x19] = 0xffffffff;
        puVar3[0x18] = 0xffffffff;
        puVar4[0x19] = 0xffffffff;
        puVar4[0x18] = 0xffffffff;
        puVar3[0x1b] = 0xffffffff;
        puVar3[0x1a] = 0xffffffff;
        puVar4[0x1b] = 0xffffffff;
        puVar4[0x1a] = 0xffffffff;
        puVar3[0x1d] = 0xffffffff;
        puVar3[0x1c] = 0xffffffff;
        puVar4[0x1d] = 0xffffffff;
        puVar4[0x1c] = 0xffffffff;
        puVar3[0x1f] = 0xffffffff;
        puVar3[0x1e] = 0xffffffff;
        puVar3 = puVar3 + 0x20;
        puVar4[0x1f] = 0xffffffff;
        puVar4[0x1e] = 0xffffffff;
        puVar4 = puVar4 + 0x20;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (DAT_800000e0 == 0) {
      DAT_800000dc = iVar1;
    }
    else {
      *(int *)(DAT_800000e0 + 0x2fc) = iVar1;
    }
    *(int *)(iVar1 + 0x300) = DAT_800000e0;
    *(undefined4 *)(iVar1 + 0x2fc) = 0;
    DAT_800000e0 = iVar1;
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}



// ===== 8022f7bc FUN_8022f7bc =====

void FUN_8022f7bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  FUN_80228148(DAT_800000e4);
  if ((*(ushort *)(iVar1 + 0x2ca) & 1) == 0) {
    *(undefined2 *)(iVar1 + 0x2c8) = 8;
    *(undefined4 *)(iVar1 + 0x2d8) = param_1;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x2fc);
    iVar2 = *(int *)(iVar1 + 0x300);
    if (iVar3 == 0) {
      DAT_800000e0 = iVar2;
    }
    else {
      *(int *)(iVar3 + 0x300) = iVar2;
    }
    if (iVar2 == 0) {
      DAT_800000dc = iVar3;
    }
    else {
      *(int *)(iVar2 + 0x2fc) = iVar3;
    }
    *(undefined2 *)(iVar1 + 0x2c8) = 0;
  }
  FUN_8022d710(iVar1);
  FUN_802300d0((int *)(iVar1 + 0x2e8));
  DAT_8057150c = 1;
  FUN_8022f310(0);
  FUN_8022c2d8();
  return;
}



// ===== 8022f8a0 FUN_8022f8a0 =====

void FUN_8022f8a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_8022c2b0();
  uVar1 = *(ushort *)(param_1 + 0x2c8);
  if (uVar1 == 3) {
LAB_8022f9c8:
    FUN_8022c2d8();
  }
  else {
    if (uVar1 < 3) {
      if (uVar1 == 1) {
        if (*(int *)(param_1 + 0x2cc) < 1) {
          FUN_8022f068(param_1);
        }
      }
      else {
        if (uVar1 == 0) goto LAB_8022f9c8;
        DAT_8057150c = 1;
      }
    }
    else {
      if (4 < uVar1) goto LAB_8022f9c8;
      iVar3 = *(int *)(param_1 + 0x2e0);
      iVar5 = *(int *)(param_1 + 0x2e4);
      if (iVar3 == 0) {
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar5;
      }
      else {
        *(int *)(iVar3 + 0x2e4) = iVar5;
      }
      if (iVar5 == 0) {
        **(int **)(param_1 + 0x2dc) = iVar3;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = iVar3;
      }
      *(undefined4 *)(param_1 + 0x2dc) = 0;
      if ((*(int *)(param_1 + 0x2cc) < 1) && (*(int *)(param_1 + 0x2f0) != 0)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
        while (*(int *)(iVar3 + 0x2cc) < 1) {
          iVar5 = *(int *)(iVar3 + 0x2d4);
          for (piVar4 = *(int **)(iVar3 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
            if ((*piVar4 != 0) && (iVar2 = *(int *)(*piVar4 + 0x2d0), iVar2 < iVar5)) {
              iVar5 = iVar2;
            }
          }
          if ((*(int *)(iVar3 + 0x2d0) == iVar5) || (iVar3 = FUN_8022f10c(iVar3,iVar5), iVar3 == 0))
          break;
        }
      }
    }
    FUN_80228148(param_1);
    if ((*(ushort *)(param_1 + 0x2ca) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x2c8) = 8;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x2fc);
      iVar5 = *(int *)(param_1 + 0x300);
      if (iVar3 == 0) {
        DAT_800000e0 = iVar5;
      }
      else {
        *(int *)(iVar3 + 0x300) = iVar5;
      }
      if (iVar5 == 0) {
        DAT_800000dc = iVar3;
      }
      else {
        *(int *)(iVar5 + 0x2fc) = iVar3;
      }
      *(undefined2 *)(param_1 + 0x2c8) = 0;
    }
    FUN_8022d710(param_1);
    FUN_802300d0((int *)(param_1 + 0x2e8));
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 8022fa78 FUN_8022fa78 =====

undefined4 FUN_8022fa78(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_8022c2b0();
  if ((((*(ushort *)(param_1 + 0x2ca) & 1) == 0) && (*(short *)(param_1 + 0x2c8) != 8)) &&
     (*(int *)(param_1 + 0x2e8) == 0)) {
    FUN_8022ffe4((int *)(param_1 + 0x2e8));
    if (*(short *)(param_1 + 0x2c8) == 0) {
      bVar1 = false;
    }
    else {
      for (iVar3 = DAT_800000dc; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2fc)) {
        if (param_1 == iVar3) {
          bVar1 = true;
          goto LAB_8022fb0c;
        }
      }
      bVar1 = false;
    }
LAB_8022fb0c:
    if (!bVar1) {
      FUN_8022c2d8();
      return 0;
    }
  }
  if (*(short *)(param_1 + 0x2c8) == 8) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x2d8);
    }
    iVar3 = *(int *)(param_1 + 0x2fc);
    iVar4 = *(int *)(param_1 + 0x300);
    if (iVar3 == 0) {
      DAT_800000e0 = iVar4;
    }
    else {
      *(int *)(iVar3 + 0x300) = iVar4;
    }
    if (iVar4 == 0) {
      DAT_800000dc = iVar3;
    }
    else {
      *(int *)(iVar4 + 0x2fc) = iVar3;
    }
    *(undefined2 *)(param_1 + 0x2c8) = 0;
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8022fbb8 FUN_8022fbb8 =====

int FUN_8022fbb8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar6 = *(int *)(param_1 + 0x2cc);
  iVar2 = iVar6 + -1;
  *(int *)(param_1 + 0x2cc) = iVar2;
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x2cc) = 0;
  }
  else if (iVar2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x2c8);
    if (uVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x2e0);
      iVar5 = *(int *)(param_1 + 0x2e4);
      if (iVar2 == 0) {
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar5;
      }
      else {
        *(int *)(iVar2 + 0x2e4) = iVar5;
      }
      if (iVar5 == 0) {
        **(int **)(param_1 + 0x2dc) = iVar2;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x2d4);
      for (piVar4 = *(int **)(param_1 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
        if ((*piVar4 != 0) && (iVar5 = *(int *)(*piVar4 + 0x2d0), iVar5 < iVar2)) {
          iVar2 = iVar5;
        }
      }
      *(int *)(param_1 + 0x2d0) = iVar2;
      piVar4 = *(int **)(param_1 + 0x2dc);
      for (iVar2 = *piVar4; (iVar2 != 0 && (*(int *)(iVar2 + 0x2d0) <= *(int *)(param_1 + 0x2d0)));
          iVar2 = *(int *)(iVar2 + 0x2e0)) {
      }
      if (iVar2 == 0) {
        iVar2 = piVar4[1];
        if (iVar2 == 0) {
          *piVar4 = param_1;
        }
        else {
          *(int *)(iVar2 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar2;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
      }
      else {
        *(int *)(param_1 + 0x2e0) = iVar2;
        iVar5 = *(int *)(iVar2 + 0x2e4);
        *(int *)(iVar2 + 0x2e4) = param_1;
        *(int *)(param_1 + 0x2e4) = iVar5;
        if (iVar5 == 0) {
          **(int **)(param_1 + 0x2dc) = param_1;
        }
        else {
          *(int *)(iVar5 + 0x2e0) = param_1;
        }
      }
      if (*(int *)(param_1 + 0x2f0) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
        while (*(int *)(iVar2 + 0x2cc) < 1) {
          iVar5 = *(int *)(iVar2 + 0x2d4);
          for (piVar4 = *(int **)(iVar2 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
            if ((*piVar4 != 0) && (iVar3 = *(int *)(*piVar4 + 0x2d0), iVar3 < iVar5)) {
              iVar5 = iVar3;
            }
          }
          if ((*(int *)(iVar2 + 0x2d0) == iVar5) || (iVar2 = FUN_8022f10c(iVar2,iVar5), iVar2 == 0))
          break;
        }
      }
    }
    else if ((uVar1 < 4) && (uVar1 == 1)) {
      iVar2 = *(int *)(param_1 + 0x2d4);
      for (piVar4 = *(int **)(param_1 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
        if ((*piVar4 != 0) && (iVar5 = *(int *)(*piVar4 + 0x2d0), iVar5 < iVar2)) {
          iVar2 = iVar5;
        }
      }
      *(int *)(param_1 + 0x2d0) = iVar2;
      *(undefined4 **)(param_1 + 0x2dc) = &DAT_804e0570 + iVar2 * 2;
      iVar5 = (&DAT_804e0574)[iVar2 * 2];
      if (iVar5 == 0) {
        (&DAT_804e0570)[iVar2 * 2] = param_1;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = param_1;
      }
      *(int *)(param_1 + 0x2e4) = iVar5;
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
      DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(param_1 + 0x2d0);
      DAT_8057150c = 1;
    }
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
  }
  FUN_8022c2d8();
  return iVar6;
}



// ===== 8022fe50 FUN_8022fe50 =====

int FUN_8022fe50(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar6 = *(int *)(param_1 + 0x2cc);
  *(int *)(param_1 + 0x2cc) = iVar6 + 1;
  if (iVar6 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x2c8);
    if (uVar1 != 3) {
      if (uVar1 < 3) {
        if (uVar1 == 1) {
          FUN_8022f068(param_1);
        }
        else if (uVar1 != 0) {
          DAT_8057150c = 1;
          *(undefined2 *)(param_1 + 0x2c8) = 1;
        }
      }
      else if (uVar1 < 5) {
        iVar3 = *(int *)(param_1 + 0x2e0);
        iVar4 = *(int *)(param_1 + 0x2e4);
        if (iVar3 == 0) {
          *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar4;
        }
        else {
          *(int *)(iVar3 + 0x2e4) = iVar4;
        }
        if (iVar4 == 0) {
          **(int **)(param_1 + 0x2dc) = iVar3;
        }
        else {
          *(int *)(iVar4 + 0x2e0) = iVar3;
        }
        *(undefined4 *)(param_1 + 0x2d0) = 0x20;
        iVar3 = (*(int **)(param_1 + 0x2dc))[1];
        if (iVar3 == 0) {
          **(int **)(param_1 + 0x2dc) = param_1;
        }
        else {
          *(int *)(iVar3 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar3;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
        if (*(int *)(param_1 + 0x2f0) != 0) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
          while (*(int *)(iVar3 + 0x2cc) < 1) {
            iVar4 = *(int *)(iVar3 + 0x2d4);
            for (piVar5 = *(int **)(iVar3 + 0x2f4); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[4])
            {
              if ((*piVar5 != 0) && (iVar2 = *(int *)(*piVar5 + 0x2d0), iVar2 < iVar4)) {
                iVar4 = iVar2;
              }
            }
            if ((*(int *)(iVar3 + 0x2d0) == iVar4) ||
               (iVar3 = FUN_8022f10c(iVar3,iVar4), iVar3 == 0)) break;
          }
        }
      }
    }
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
  }
  FUN_8022c2d8();
  return iVar6;
}



// ===== 8022ffe4 FUN_8022ffe4 =====

void FUN_8022ffe4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  *(undefined2 *)(DAT_800000e4 + 0x2c8) = 4;
  *(int **)(iVar1 + 0x2dc) = param_1;
  for (iVar3 = *param_1; (iVar3 != 0 && (*(int *)(iVar3 + 0x2d0) <= *(int *)(iVar1 + 0x2d0)));
      iVar3 = *(int *)(iVar3 + 0x2e0)) {
  }
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    if (iVar3 == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(iVar3 + 0x2e0) = iVar1;
    }
    *(int *)(iVar1 + 0x2e4) = iVar3;
    *(undefined4 *)(iVar1 + 0x2e0) = 0;
    param_1[1] = iVar1;
  }
  else {
    *(int *)(iVar1 + 0x2e0) = iVar3;
    iVar2 = *(int *)(iVar3 + 0x2e4);
    *(int *)(iVar3 + 0x2e4) = iVar1;
    *(int *)(iVar1 + 0x2e4) = iVar2;
    if (iVar2 == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(iVar2 + 0x2e0) = iVar1;
    }
  }
  DAT_8057150c = 1;
  FUN_8022f310(0);
  FUN_8022c2d8();
  return;
}



// ===== 802300d0 FUN_802300d0 =====

void FUN_802300d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  while (iVar2 = *param_1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x2e0);
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x2e4) = 0;
    }
    *param_1 = iVar1;
    *(undefined2 *)(iVar2 + 0x2c8) = 1;
    if (*(int *)(iVar2 + 0x2cc) < 1) {
      *(undefined4 **)(iVar2 + 0x2dc) = &DAT_804e0570 + *(int *)(iVar2 + 0x2d0) * 2;
      iVar1 = (&DAT_804e0574)[*(int *)(iVar2 + 0x2d0) * 2];
      if (iVar1 == 0) {
        (&DAT_804e0570)[*(int *)(iVar2 + 0x2d0) * 2] = iVar2;
      }
      else {
        *(int *)(iVar1 + 0x2e0) = iVar2;
      }
      *(int *)(iVar2 + 0x2e4) = iVar1;
      *(undefined4 *)(iVar2 + 0x2e0) = 0;
      *(int *)(*(int *)(iVar2 + 0x2dc) + 4) = iVar2;
      DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(iVar2 + 0x2d0);
      DAT_8057150c = 1;
    }
  }
  if (DAT_8057150c != 0) {
    FUN_8022f310(0);
  }
  FUN_8022c2d8();
  return;
}



// ===== 802301c4 FUN_802301c4 =====

void FUN_802301c4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80226ea0(param_1);
  FUN_8022fbb8(iVar1);
  return;
}



// ===== 802301e8 FUN_802301e8 =====

void FUN_802301e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r4;
  int aiStack_48 [14];
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  if (DAT_800000e4 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022671c(aiStack_48);
    FUN_80226e04((int)aiStack_48,iVar1);
    FUN_80226e98((int)aiStack_48,iVar1);
    FUN_8022697c(aiStack_48,extraout_r4,param_1,param_2,FUN_802301c4);
    FUN_8022fe50(iVar1);
    FUN_80226a70(aiStack_48);
    FUN_8022c2d8();
  }
  return;
}



// ===== 8023029c FUN_8023029c =====

void FUN_8023029c(void)

{
  return;
}



// ===== 802302b4 FUN_802302b4 =====

void FUN_802302b4(void)

{
  return;
}



// ===== 802302bc FUN_802302bc =====

longlong FUN_802302bc(void)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_8022c2b0();
  lVar2 = FUN_8023029c();
  lVar1 = CONCAT44(DAT_800030d8,DAT_800030dc);
  FUN_8022c2d8();
  return lVar2 + lVar1;
}



// ===== 80230320 FUN_80230320 =====

undefined8 FUN_80230320(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = DAT_800030dc + param_2;
  iVar2 = DAT_800030d8 + param_1 + (uint)CARRY4(DAT_800030dc,param_2);
  FUN_8022c2d8();
  return CONCAT44(iVar2,iVar1);
}



// ===== 80230378 FUN_80230378 =====

void FUN_80230378(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 + 6;
  iVar4 = iVar5 / 7 + (iVar5 >> 0x1f);
  iVar2 = param_1 / 0x16d + (param_1 >> 0x1f);
  iVar2 = iVar2 - (iVar2 >> 0x1f);
  iVar6 = iVar2 * 0x16d;
  *(int *)(param_2 + 0x18) = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -7;
  while( true ) {
    if (iVar2 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar2 + -1;
      uVar3 = iVar2 + 3;
      iVar5 = iVar4 / 400 + (iVar4 >> 0x1f);
      iVar4 = iVar4 / 100 + (iVar4 >> 0x1f);
      iVar4 = (iVar5 - (iVar5 >> 0x1f)) +
              ((((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0)) -
              (iVar4 - (iVar4 >> 0x1f)));
    }
    if (iVar6 + iVar4 <= param_1) break;
    iVar6 = iVar6 + -0x16d;
    iVar2 = iVar2 + -1;
  }
  uVar3 = iVar2 >> 0x1f;
  *(int *)(param_2 + 0x14) = iVar2;
  iVar4 = param_1 - (iVar6 + iVar4);
  *(int *)(param_2 + 0x1c) = iVar4;
  bVar1 = false;
  if ((uVar3 * 4 | iVar2 * 0x40000000 + uVar3 >> 0x1e) == uVar3) {
    iVar5 = iVar2 / 100 + uVar3;
    if (iVar2 == (iVar5 - (iVar5 >> 0x1f)) * 100) goto LAB_80230474;
  }
  else {
LAB_80230474:
    iVar5 = iVar2 / 400 + uVar3;
    if (iVar2 != (iVar5 - (iVar5 >> 0x1f)) * 400) goto LAB_8023049c;
  }
  bVar1 = true;
LAB_8023049c:
  iVar2 = -0x7fc85520;
  if (bVar1) {
    iVar2 = -0x7fc854f0;
  }
  iVar6 = 0xc;
  iVar5 = 0x30;
  do {
    iVar5 = iVar5 + -4;
    iVar6 = iVar6 + -1;
  } while (iVar4 < *(int *)(iVar2 + iVar5));
  *(int *)(param_2 + 0x10) = iVar6;
  *(int *)(param_2 + 0xc) = (iVar4 - *(int *)(iVar2 + iVar5)) + 1;
  return;
}



// ===== 802304e8 FUN_802304e8 =====

void FUN_802304e8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar10 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  uVar2 = DAT_800000f8 >> 2;
  uVar11 = FUN_80255d78(uVar1,uVar3,0,uVar2);
  if (((uint)(uVar11 >> 0x20) ^ 0x80000000) < 0x80000000) {
    uVar11 = uVar11 + uVar2;
  }
  uVar8 = (uint)(uVar11 >> 0x20);
  uVar7 = (uint)uVar11;
  uVar10 = FUN_80255b5c((uint)(uVar11 >> 0x1d),uVar7 << 3,0,uVar2 / 0x1e848);
  uVar10 = FUN_80255d78((uint)((ulonglong)uVar10 >> 0x20),(uint)uVar10,0,1000);
  param_3[9] = (int)uVar10;
  uVar10 = FUN_80255b5c(uVar8,uVar7,0,DAT_800000f8 / 4000);
  uVar10 = FUN_80255d78((uint)((ulonglong)uVar10 >> 0x20),(uint)uVar10,0,1000);
  param_3[8] = (int)uVar10;
  uVar10 = FUN_80255b5c(uVar1 - ((uVar3 < uVar7) + uVar8),uVar3 - uVar7,0,DAT_800000f8 >> 2);
  uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar12 = FUN_80255b5c(uVar2,(uint)uVar10,0,0x15180);
  iVar6 = (int)uVar12 + 0xb2575;
  uVar10 = FUN_80255d78(uVar2,(uint)uVar10,0,0x15180);
  iVar9 = (int)uVar10;
  if (iVar9 < 0) {
    iVar6 = (int)uVar12 + 0xb2574;
    iVar9 = iVar9 + 0x15180;
  }
  FUN_80230378(iVar6,(int)param_3);
  iVar6 = iVar9 / 0x3c + (iVar9 >> 0x1f);
  iVar5 = iVar6 - (iVar6 >> 0x1f);
  iVar4 = iVar5 / 0x3c + (iVar5 >> 0x1f);
  param_3[2] = iVar4 - (iVar4 >> 0x1f);
  param_3[1] = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x3c;
  *param_3 = iVar9 + (iVar6 - (iVar6 >> 0x1f)) * -0x3c;
  FUN_80255a54();
  return;
}



// ===== 802306b0 FUN_802306b0 =====

byte * FUN_802306b0(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  if (uVar2 != 0) {
    param_1 = param_1 + 1;
  }
  if ((bVar1 & 0x80) == 0) {
    iVar3 = 0;
    iVar4 = iVar3;
  }
  else if ((bVar1 & 0xe0) == 0xc0) {
    uVar2 = bVar1 & 0x1f;
    iVar3 = 1;
    iVar4 = iVar3;
  }
  else if ((bVar1 & 0xf0) == 0xe0) {
    uVar2 = bVar1 & 0xf;
    iVar3 = 2;
    iVar4 = iVar3;
  }
  else {
    if ((bVar1 & 0xf8) != 0xf0) {
      return (byte *)0x0;
    }
    uVar2 = bVar1 & 7;
    iVar3 = 3;
    iVar4 = iVar3;
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((bVar1 & 0xc0) != 0x80) {
      return (byte *)0x0;
    }
    uVar2 = uVar2 << 6 | bVar1 & 0x3f;
  }
  if (uVar2 < 0x80) {
    if (iVar4 != 0) {
      return (byte *)0x0;
    }
  }
  else if (uVar2 < 0x800) {
    if (iVar4 != 1) {
      return (byte *)0x0;
    }
  }
  else if ((uVar2 < 0x10000) && (iVar4 != 2)) {
    return (byte *)0x0;
  }
  if ((uVar2 < 0xd800) || (0xdfff < uVar2)) {
    *param_2 = uVar2;
    return param_1;
  }
  return (byte *)0x0;
}



// ===== 802307c0 FUN_802307c0 =====

ushort * FUN_802307c0(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    param_1 = param_1 + 1;
  }
  if ((0xd7ff < uVar2) && (uVar2 < 0xe000)) {
    if (0xdbff < uVar2) {
      return (ushort *)0x0;
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((uVar1 < 0xdc00) || (0xdfff < uVar1)) {
      return (ushort *)0x0;
    }
    uVar2 = ((uVar2 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
  }
  *param_2 = uVar2;
  return param_1;
}



// ===== 80230830 FUN_80230830 =====

uint FUN_80230830(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  if (0xff < param_1) {
    return 0;
  }
  if ((param_1 < 0x80) || (0x9f < param_1)) {
    return param_1 & 0xff;
  }
  if ((0x151 < param_1) && (param_1 < 0x2123)) {
    puVar1 = &DAT_8037ab40;
    iVar2 = 0;
    iVar3 = 0x20;
    do {
      if (param_1 == *puVar1) {
        return iVar2 + 0x80U & 0xff;
      }
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}



// ===== 802308a8 FUN_802308a8 =====

undefined2 FUN_802308a8(uint param_1)

{
  int iVar1;
  
  if (0xffff < param_1) {
    return 0;
  }
  iVar1 = *(int *)((int)&PTR_DAT_80386580 + (param_1 >> 6 & 0x3fc));
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + (param_1 & 0xff) * 2);
}



// ===== 802308e8 FUN_802308e8 =====

undefined4 FUN_802308e8(void)

{
  return DAT_80571518;
}



// ===== 802308f0 FUN_802308f0 =====

undefined4 FUN_802308f0(void)

{
  return DAT_80570a90;
}



// ===== 802308f8 FUN_802308f8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802308f8(void)

{
  DAT_80570a90 = _DAT_80003130;
  DAT_80571518 = _DAT_80003134;
  return;
}



// ===== 80230910 FUN_80230910 =====

undefined * FUN_80230910(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  FUN_8022c2b0();
  puVar2 = DAT_8057153c;
  if (param_1 == 0) {
    DAT_8057153c = &DAT_80230e68;
  }
  else {
    DAT_8057153c = (undefined *)param_1;
  }
  if (DAT_80571530 == 0) {
    FUN_8022c2b0();
    iVar1 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
    DAT_80571530 = (uint)(iVar1 == 0);
    FUN_8022c2d8();
  }
  FUN_8022c2d8();
  if (puVar2 == &DAT_80230e68) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}



// ===== 802309fc FUN_802309fc =====

undefined * FUN_802309fc(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  FUN_8022c2b0();
  puVar2 = DAT_80571538;
  if (param_1 == 0) {
    DAT_80571538 = &DAT_80230e6c;
  }
  else {
    DAT_80571538 = (undefined *)param_1;
  }
  if (DAT_80571530 == 0) {
    FUN_8022c2b0();
    iVar1 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
    DAT_80571530 = (uint)(iVar1 == 0);
    FUN_8022c2d8();
  }
  FUN_8022c2d8();
  if (puVar2 == &DAT_80230e6c) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}



// ===== 80230ae8 FUN_80230ae8 =====

undefined4 FUN_80230ae8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_80571538 = &DAT_80230e6c;
  DAT_8057153c = &DAT_80230e68;
  DAT_80571520 = 0;
  if (DAT_80571524 == 0) {
    DAT_80571534 = 0;
    DAT_80571528 = FUN_8026f5f8(s__dev_stm_immediate_80386980,0);
    if (DAT_80571528 < 0) {
      DAT_80571524 = 0;
      uVar1 = 0;
    }
    else {
      DAT_8057152c = FUN_8026f5f8(s__dev_stm_eventhook_80386994,0);
      if (DAT_8057152c < 0) {
        DAT_80571524 = 0;
        uVar1 = 0;
      }
      else {
        FUN_8022c2b0();
        iVar2 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
        DAT_80571530 = (uint)(iVar2 == 0);
        FUN_8022c2d8();
        uVar1 = 1;
        DAT_80571524 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80230c00 FUN_80230c00 =====

void FUN_80230c00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  DAT_cc002002 = 0;
  if (DAT_80571524 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_OSStateTM_c_803869a8,0x13c,s_Error__The_firmware_doesn_t_supp_803869b4,in_r6,
                 in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  DAT_804e0ca0 = 0;
  FUN_8026fea8(DAT_80571528,0x2003,0x804e0ca0,0x20,0x804e0cc0,0x20);
  FUN_8022c2b0();
  FUN_80227824();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ===== 80230c78 FUN_80230c78 =====

void FUN_80230c78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  DAT_cc002002 = 0;
  if (DAT_80571524 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_OSStateTM_c_803869a8,0x17c,s_Error__The_firmware_doesn_t_supp_803869ec,in_r6,
                 in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  FUN_8026fea8(DAT_80571528,0x2001,0x804e0ca0,0x20,0x804e0cc0,0x20);
  FUN_8022c2b0();
  FUN_80227824();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ===== 80230ce8 FUN_80230ce8 =====

int FUN_80230ce8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (DAT_80571524 == 0) {
    iVar1 = -10;
  }
  else {
    FUN_8022c2b0();
    if (DAT_80571534 == 0) {
      DAT_80571534 = 1;
      FUN_8022c2d8();
      DAT_804e0ce0 = param_1 << 7 | param_3 | param_2 << 3;
      DAT_804e0ce4 = 0;
      DAT_804e0ce8 = 0;
      DAT_804e0cec = 0;
      DAT_804e0cf0 = 0;
      DAT_804e0cf4 = 0xffffffff;
      DAT_804e0cf8 = 0xffff0000;
      DAT_804e0cfc = 0;
      iVar1 = FUN_8026fd70(DAT_80571528,0x5001,0x804e0ce0,0x20,0x804e0d00,0x20,-0x7fdcf1a8,0);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
    }
    else {
      FUN_8022c2d8();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 80230de0 FUN_80230de0 =====

int FUN_80230de0(void)

{
  int iVar1;
  
  if (DAT_80571530 == 0) {
    iVar1 = 0;
  }
  else if (DAT_80571524 == 0) {
    iVar1 = -6;
  }
  else {
    iVar1 = FUN_8026fea8(DAT_80571528,0x3002,0x804e0ca0,0x20,0x804e0cc0,0x20);
    if (iVar1 == 0) {
      DAT_80571530 = 0;
    }
  }
  return iVar1;
}



// ===== 80230e70 FUN_80230e70 =====

undefined4
FUN_80230e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 in_stack_fffffff8;
  
  if (param_9 != 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_OSStateTM_c_803869a8,0x314,s_Error_on_STM_state_event_handler_80386a24,param_12,
                 param_13,param_14,param_15,param_16,in_stack_fffffff8);
  }
  DAT_80571530 = 0;
  if (DAT_804e0c80 == 0x20000) {
    uVar1 = DAT_cc003000;
    if ((uVar1 & 0x10000) == 0) {
      uVar4 = FUN_8022c2b0();
      pcVar2 = DAT_8057153c;
      DAT_80571520 = 1;
      DAT_8057153c = (code *)&DAT_80230e68;
      (*pcVar2)((int)(uVar4 >> 0x20));
      FUN_8022c2d8();
      FUN_8023f934();
    }
    FUN_8022c2b0();
    iVar3 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
    DAT_80571530 = (uint)(iVar3 == 0);
    FUN_8022c2d8();
  }
  if (DAT_804e0c80 == 0x800) {
    uVar4 = FUN_8022c2b0();
    pcVar2 = DAT_80571538;
    DAT_80571538 = (code *)&DAT_80230e6c;
    (*pcVar2)((int)(uVar4 >> 0x20));
    FUN_8022c2d8();
  }
  return 0;
}



// ===== 80230fd0 FUN_80230fd0 =====

int FUN_80230fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  uint uVar2;
  int *piVar3;
  uint in_r8;
  int in_r9;
  undefined4 in_r10;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 uVar5;
  
  iVar4 = 0;
  if (DAT_80571550 != 0) {
    DAT_80571554 = 1;
    DAT_8057155c = param_9;
    return param_9;
  }
  iVar1 = param_9;
  DAT_8057155c = param_9;
  if (DAT_80571558 == 0) {
    switch(DAT_80570a98) {
    case 0:
      DAT_80570a98 = 1;
      break;
    case 1:
      if (param_9 == -10) {
        DAT_80571558 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e0da0);
        iVar4 = FUN_8022697c(&DAT_804e0da0,extraout_r4,0,DAT_800000f8 >> 2,&LAB_80230fc4);
        return iVar4;
      }
      if (param_9 != 0) {
        DAT_80570a98 = 7;
        DAT_8057154c = 1;
        return 1;
      }
      if (DAT_80571548 == 0) {
        DAT_80570a98 = 2;
      }
      else {
        DAT_80570a98 = 4;
      }
      break;
    case 2:
      if (param_9 == 0x80) {
        DAT_80571548 = 1;
        DAT_80571564 = DAT_804e0d84;
        DAT_80571560 = DAT_804e0d80;
        DAT_80570a98 = 3;
        iVar1 = DAT_804e0d80;
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 3:
      if (param_9 == 0) {
        DAT_80570a98 = 4;
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 4:
      DAT_80570a98 = 5;
      break;
    case 5:
      if (param_9 == 0x80) {
        uVar5 = FUN_8023029c();
        in_r8 = (uint)uVar5 - DAT_80571564;
        uVar2 = (DAT_800000f8 >> 2) * 300;
        iVar1 = uVar2 - in_r8;
        in_r9 = DAT_80571560;
        param_1 = extraout_f1;
        if (((uint)((ulonglong)(DAT_800000f8 >> 2) * 300 >> 0x20) ^ 0x80000000) <
            (uint)(uVar2 < in_r8) +
            ((int)((ulonglong)uVar5 >> 0x20) - ((uint)((uint)uVar5 < DAT_80571564) + DAT_80571560) ^
            0x80000000)) {
          DAT_80570a98 = 6;
        }
        else {
          DAT_80570a98 = 3;
        }
      }
      else {
        DAT_8057154c = 1;
        DAT_80570a98 = 6;
        iVar1 = 1;
      }
      break;
    case 6:
      if (DAT_8057154c != 0) {
        DAT_80570a98 = 7;
        return param_9;
      }
      if (param_9 != 0) {
        DAT_80570a98 = 7;
        DAT_8057154c = 1;
        return 7;
      }
      DAT_80571560 = DAT_804e0d80;
      DAT_80571564 = DAT_804e0d84;
      DAT_80570a98 = 1;
      iVar1 = DAT_804e0d80;
      break;
    default:
      DAT_80570a98 = 7;
      DAT_8057154c = 1;
      return 7;
    }
  }
  DAT_80571558 = 0;
  if (DAT_80570a98 == 4) {
    FUN_8022671c((undefined4 *)&DAT_804e0da0);
    iVar1 = FUN_8022697c(&DAT_804e0da0,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0x3c >> 0x20),
                         (DAT_800000f8 >> 2) * 0x3c,&LAB_80230fc4);
    param_1 = extraout_f1_03;
  }
  else if (DAT_80570a98 < 4) {
    if (DAT_80570a98 == 2) {
      iVar1 = FUN_802711b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e0dd0,&DAT_804e0d20,0x80,FUN_80230fd0,-0x7fb1f1a4);
      iVar4 = iVar1;
      param_1 = extraout_f1_01;
    }
    else if (DAT_80570a98 < 2) {
      if (0 < DAT_80570a98) {
        iVar1 = FUN_80271b7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s__title_00000001_00000002_data_pl_80386a48,&DAT_804e0dd0,3,
                             FUN_80230fd0,-0x7fb1f1a4,in_r8,in_r9,in_r10);
        iVar4 = iVar1;
        param_1 = extraout_f1_00;
      }
    }
    else {
      iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e0dd0,0,0,FUN_80230fd0,-0x7fb1f1a4);
      iVar4 = iVar1;
      param_1 = extraout_f1_02;
    }
  }
  else if (DAT_80570a98 == 6) {
    iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_804e0dd0,FUN_80230fd0,-0x7fb1f1a4);
    iVar4 = iVar1;
  }
  else if (DAT_80570a98 < 6) {
    uVar5 = FUN_8023029c();
    DAT_804e0d80 = (int)((ulonglong)uVar5 >> 0x20);
    DAT_804e0d84 = (uint)uVar5;
    piVar3 = &DAT_804e0d24;
    DAT_804e0d20 = 0;
    iVar4 = 0x1f;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      DAT_804e0d20 = DAT_804e0d20 + iVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar1 = FUN_80271290(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e0dd0,&DAT_804e0d20,0x80,FUN_80230fd0,-0x7fb1f1a4);
    iVar4 = iVar1;
    param_1 = extraout_f1_05;
  }
  if (iVar4 == 0) {
    DAT_8057155c = iVar4;
    return iVar1;
  }
  if (iVar4 == -3) {
    FUN_8022671c((undefined4 *)&DAT_804e0da0);
    iVar1 = FUN_8022697c(&DAT_804e0da0,extraout_r4_00,0,DAT_800000f8 >> 2,&LAB_80230fc4);
    DAT_80571558 = 1;
    DAT_8057155c = iVar4;
    return iVar1;
  }
  DAT_8057154c = 1;
  if (DAT_80570a98 != 4) {
    if (DAT_80570a98 < 4) {
      if (1 < DAT_80570a98) {
LAB_802313fc:
        DAT_80570a98 = 6;
        iVar4 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (undefined4 *)&DAT_804e0dd0,FUN_80230fd0,-0x7fb1f1a4);
        if (iVar4 == -3) {
          DAT_80571558 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e0da0);
          iVar1 = FUN_8022697c(&DAT_804e0da0,extraout_r4_01,0,DAT_800000f8 >> 2,&LAB_80230fc4);
          DAT_8057155c = iVar4;
          return iVar1;
        }
        DAT_8057155c = iVar4;
        return iVar4;
      }
    }
    else if (DAT_80570a98 < 6) goto LAB_802313fc;
  }
  DAT_8057155c = iVar4;
  DAT_8057154c = 1;
  DAT_80570a98 = 7;
  return 1;
}



// ===== 80231480 FUN_80231480 =====

void FUN_80231480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_802723e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    DAT_80571550 = 0;
    DAT_80571548 = 0;
    DAT_80570a98 = 0;
    DAT_8057154c = 0;
    DAT_80571558 = 0;
    DAT_80571554 = 0;
    DAT_8057155c = 0;
    FUN_80230fd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  }
  return;
}



// ===== 802314d4 FUN_802314d4 =====

void FUN_802314d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_80255a08();
  FUN_8022c2b0();
  DAT_80571550 = 1;
  if ((((DAT_80570a98 == 7) || (DAT_80570a98 == 0)) || (DAT_80570a98 == 9)) || (DAT_80570a98 == 8))
  {
    FUN_8022c2d8();
  }
  else if (DAT_80570a98 == 4) {
    FUN_80226a70((int *)&DAT_804e0da0);
    FUN_8022c2d8();
    uVar4 = FUN_8023029c();
    DAT_804e0d80 = (undefined4)((ulonglong)uVar4 >> 0x20);
    DAT_804e0d84 = (undefined4)uVar4;
    piVar2 = &DAT_804e0d24;
    DAT_804e0d20 = 0;
    iVar3 = 0x1f;
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      DAT_804e0d20 = DAT_804e0d20 + iVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar4 = extraout_f1;
    FUN_80271228(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&DAT_804e0dd0,0x804e0d20,0x80);
    FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&DAT_804e0dd0);
  }
  else {
    if (DAT_80571558 == 0) {
      FUN_8022c2d8();
      uVar5 = FUN_8023029c();
      uVar4 = extraout_f1_00;
      do {
        if (DAT_80571554 != 0) goto LAB_8023162c;
        uVar6 = FUN_8023029c();
        uVar4 = extraout_f1_01;
      } while ((uint)((DAT_800000f8 / 4000) * 500 < (uint)uVar6 - (uint)uVar5) +
               ((int)((ulonglong)uVar6 >> 0x20) -
                ((uint)((uint)uVar6 < (uint)uVar5) + (int)((ulonglong)uVar5 >> 0x20)) ^ 0x80000000)
               < 0x80000001);
      DAT_80570a98 = 8;
      goto LAB_802316a4;
    }
    uVar4 = FUN_80226a70((int *)&DAT_804e0da0);
    FUN_8022c2d8();
LAB_8023162c:
    if (DAT_80570a98 != 4) {
      if (DAT_80570a98 < 4) {
        if (DAT_80570a98 == 1) {
          if ((DAT_8057155c == 0) && (DAT_80571558 == 0)) {
            FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_804e0dd0);
          }
        }
        else if (0 < DAT_80570a98) {
LAB_80231658:
          FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804e0dd0);
        }
      }
      else if (DAT_80570a98 == 6) {
        if (DAT_80571558 != 0) {
          FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804e0dd0);
        }
      }
      else if (DAT_80570a98 < 6) goto LAB_80231658;
    }
  }
  DAT_80570a98 = 9;
LAB_802316a4:
  FUN_80255a54();
  return;
}



// ===== 802316bc FUN_802316bc =====

undefined4
FUN_802316bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  int aiStack_98 [36];
  
  uVar3 = FUN_80004338(0x804e0f20,param_9,0x20);
  DAT_804e0f20 = DAT_804e0f24 + DAT_804e0f28 + DAT_804e0f2c + DAT_804e0f30 + DAT_804e0f34 +
                 DAT_804e0f38 + DAT_804e0f3c;
  iVar1 = FUN_80271a64(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__title_00000001_00000002_data_st_80386a90,aiStack_98,2,DAT_804e0f20,in_r7,
                       in_r8,in_r9,in_r10);
  if (iVar1 == 0) {
    iVar1 = FUN_80271228(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98,
                         0x804e0f20,0x20);
    if (iVar1 == 0x20) {
      iVar1 = FUN_80271ce4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98)
      ;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      FUN_80271ce4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802317a0 FUN_802317a0 =====

undefined4
FUN_802317a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int aiStack_a8 [38];
  
  iVar1 = FUN_80271a64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__title_00000001_00000002_data_st_80386a90,aiStack_a8,1,param_12,param_13,
                       param_14,param_15,param_16);
  if (iVar1 == 0) {
    puVar2 = &DAT_804e0f20;
    uVar3 = 0x20;
    iVar1 = FUN_80271148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a8,
                         0x804e0f20,0x20);
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_a8);
    if (iVar1 == 0x20) {
      if (DAT_804e0f20 ==
          DAT_804e0f24 + DAT_804e0f28 + DAT_804e0f2c + DAT_804e0f30 + DAT_804e0f34 + DAT_804e0f38 +
          DAT_804e0f3c) {
        FUN_80004338(param_9,0x804e0f20,0x20);
        uVar3 = 1;
      }
      else {
        FUN_8000443c(param_9,0,0x20);
        uVar3 = 0;
      }
    }
    else {
      FUN_80270f40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint *)s__title_00000001_00000002_data_st_80386a90,puVar2,uVar3,param_12,
                   param_13,param_14,param_15,param_16);
      FUN_8000443c(param_9,0,0x20);
      uVar3 = 0;
    }
  }
  else {
    FUN_8000443c(param_9,0,0x20);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 802318c8 FUN_802318c8 =====

void FUN_802318c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  byte bVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = FUN_802253dc(auStackY_1c + 4);
  bVar3 = (byte)((uint)in_stack_ffffffe8 >> 0x10);
  if ((4 < bVar3) && (bVar3 != 9)) {
    iVar1 = FUN_8023197c();
    if (iVar1 != 0) {
      if (iVar1 < 0) {
        uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_Failed_to_register_network_shutd_80386ab8,iVar1,param_11,param_12,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar1 = FUN_80231ac8();
      if (iVar1 < 0) {
        FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Failed_to_suspend_the_WiiConnect_80386aec,iVar1,param_11,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    if ((DAT_80571448 == 0) && (iVar1 = FUN_80231a34(0), iVar1 != 0)) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_Failed_to_synchronize_time_with_n_80386b20,iVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16,in_stack_ffffffe8);
    }
  }
  return;
}



// ===== 8023197c FUN_8023197c =====

/* WARNING: Removing unreachable block (ram,0x802319d0) */

int FUN_8023197c(void)

{
  int iVar1;
  
  iVar1 = 0;
  DAT_804e0f40 = FUN_80231c34;
  DAT_804e0f44 = 0x6e;
  FUN_8022d8b8(-0x7fb1f0c0);
  if (DAT_80570aa0 < 0) {
    DAT_80570aa0 = FUN_8026f5f8(s__dev_net_kd_request_80386b78,1);
    if (DAT_80570aa0 < 0) {
      if (DAT_80570aa0 == -6) {
        iVar1 = -0x1d;
      }
      else {
        iVar1 = -0x2a;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  DAT_80571568 = 5;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}



// ===== 80231a34 FUN_80231a34 =====

void FUN_80231a34(uint param_1)

{
  char cVar2;
  int iVar1;
  int unaff_r31;
  undefined8 uVar3;
  
  do {
    cVar2 = FUN_80273734();
    if (cVar2 == '\x02') {
      iVar1 = -1;
      goto LAB_80231a90;
    }
  } while (cVar2 != '\0');
  iVar1 = FUN_80275244();
  uVar3 = FUN_8023029c();
  uVar3 = FUN_80255b5c((uint)((ulonglong)uVar3 >> 0x20),(uint)uVar3,0,DAT_800000f8 >> 2);
  unaff_r31 = (int)uVar3 - iVar1;
  iVar1 = 0;
LAB_80231a90:
  if (iVar1 == 0) {
    FUN_80231cec(unaff_r31,(-param_1 | param_1) >> 0x1f);
  }
  return;
}



// ===== 80231ac8 FUN_80231ac8 =====

int FUN_80231ac8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8022efe4();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    iVar2 = FUN_8026f5f8(s__dev_net_kd_request_80386b78,0);
    if (iVar2 < 0) {
      if (iVar2 == -6) {
        iVar1 = -0x1d;
      }
      else {
        iVar1 = -0x2a;
      }
    }
    else {
      iVar1 = 0;
    }
    if (-1 < iVar1) {
      iVar1 = FUN_8026fea8(iVar2,1,0,0,0x804e0f60,0x20);
      if (iVar1 < 0) {
        iVar1 = -0x2a;
      }
      else {
        iVar1 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = DAT_804e0f60;
      }
      iVar2 = FUN_8026f7d8(iVar2);
      if (iVar2 < 0) {
        iVar2 = -0x2a;
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 < 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}



// ===== 80231bc8 FUN_80231bc8 =====

undefined4 FUN_80231bc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_804e0f80 = param_1;
  iVar1 = FUN_8026fd70(DAT_80570aa0,0x28,0x804e0f80,0x20,0x804e0fa0,0x20,-0x7fdce1f0,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffd6;
  }
  else {
    uVar2 = 0;
    DAT_8057156c = 1;
  }
  return uVar2;
}



// ===== 80231c34 FUN_80231c34 =====

undefined4
FUN_80231c34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 in_stack_fffffff8;
  
  if (param_9 != 0) {
    return 1;
  }
  if (DAT_80571570 == 0) {
    iVar1 = FUN_80231bc8(param_10,&DAT_80571574);
    if (-1 < iVar1) {
      DAT_80571570 = 1;
    }
  }
  else {
    if (DAT_8057156c != 0) {
      return 0;
    }
    if (-1 < DAT_80571574) {
      return 1;
    }
    if (DAT_80571568 < 1) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_NWC24Shutdown___Give_up__80386bd4,param_10,param_11,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
      return 1;
    }
    DAT_80571568 = DAT_80571568 + -1;
    DAT_80571570 = 0;
  }
  return 0;
}



// ===== 80231cec FUN_80231cec =====

int FUN_80231cec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8022efe4();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    iVar2 = FUN_8026f5f8(s__dev_net_kd_time_80386c08,0);
    if (iVar2 < 0) {
      if (iVar2 == -6) {
        iVar1 = -0x1d;
      }
      else {
        iVar1 = -0x2a;
      }
    }
    else {
      iVar1 = 0;
    }
    if (-1 < iVar1) {
      DAT_804e0fc0 = param_1;
      DAT_804e0fc4 = param_2;
      iVar1 = FUN_8026fea8(iVar2,0x17,0x804e0fc0,0x20,0x804e0fe0,0x20);
      if (iVar1 < 0) {
        iVar1 = -0x2a;
      }
      else {
        iVar1 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = DAT_804e0fe0;
      }
      iVar2 = FUN_8026f7d8(iVar2);
      if (iVar2 < 0) {
        iVar2 = -0x2a;
      }
      else {
        iVar2 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}



// ===== 80231e2c FUN_80231e2c =====

undefined4
FUN_80231e2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_8 [7];
  char local_1;
  
  puVar3 = auStack_8;
  iVar1 = FUN_80271868(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)s__shared2_sys_NANDBOOTINFO_80386c20,(int)puVar3);
  if ((iVar1 == 0) && (local_1 == '?')) {
    uVar2 = 1;
  }
  else {
    if ((iVar1 == 0) && (local_1 != '?')) {
      iVar1 = FUN_80270ff0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_NANDBOOTINFO_80386c20,puVar3,param_11,param_12,
                           param_13,param_14,param_15,param_16);
      if (iVar1 != 0) {
        return 0;
      }
    }
    else if (iVar1 != -0xc) {
      return 0;
    }
    iVar1 = FUN_80270e54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_NANDBOOTINFO_80386c20,0x3f,0);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 80231edc FUN_80231edc =====

uint FUN_80231edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int aiStack_98 [37];
  
  iVar2 = 0;
  iVar5 = 0x40;
  piVar4 = param_9 + 1;
  do {
    piVar3 = piVar4;
    piVar4 = piVar3 + 0x10;
    iVar2 = iVar2 + *piVar3 + piVar3[1] + piVar3[2] + piVar3[3] + piVar3[4] + piVar3[5] + piVar3[6]
            + piVar3[7] + piVar3[8] + piVar3[9] + piVar3[10] + piVar3[0xb] + piVar3[0xc] +
            piVar3[0xd] + piVar3[0xe] + piVar3[0xf];
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar2 = iVar2 + *piVar4 + piVar3[0x11] + piVar3[0x12] + piVar3[0x13] + piVar3[0x14] + piVar3[0x15]
          + piVar3[0x16];
  *param_9 = iVar2;
  iVar2 = FUN_80271af0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_sys_NANDBOOTINFO_80386c20,aiStack_98,2,0x80380000,iVar2,piVar4,
                       in_r9,in_r10);
  if (iVar2 == 0) {
    iVar2 = FUN_80271228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98,
                         (uint)param_9,0x1020);
    if (iVar2 == 0x1020) {
      iVar2 = FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           aiStack_98);
      uVar1 = countLeadingZeros(iVar2);
      uVar1 = uVar1 >> 5;
    }
    else {
      FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80232034 FUN_80232034 =====

bool FUN_80232034(void)

{
  return (bool)('\x01' - (DAT_8057158c == 0 && DAT_80571588 == 0));
}



// ===== 8023204c FUN_8023204c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023204c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
    FUN_8022fe50(iVar1);
  }
  iVar2 = _DAT_80003128 - 0x1320;
  iVar1 = FUN_8022f550(iVar2,&LAB_802323a4,0,_DAT_80003128,0x1000,0,0);
  if (iVar1 == 0) {
    FUN_8022e19c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022fbb8(iVar2);
  return;
}



// ===== 802320d4 FUN_802320d4 =====

void FUN_802320d4(void)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  if (*(code **)(DAT_80571578 + 0x490) != (code *)0x0) {
    (**(code **)(DAT_80571578 + 0x490))();
  }
  if (*(int *)(DAT_80571578 + 0x488) == 0) {
    uVar5 = FUN_80242cb8();
    *(uint *)(DAT_80571578 + 0x484) = uVar5 + 0x80000000;
  }
  if (*(int *)(DAT_80571578 + 0x488) == 1) {
    FUN_8022770c(*(uint *)(DAT_80571578 + 0x484),4);
    iVar2 = DAT_80571578;
    puVar1 = (undefined4 *)(DAT_80571578 + 0x484);
    *(undefined2 *)(DAT_80571578 + 0x48c) = *(undefined2 *)*puVar1;
    *(undefined2 **)(iVar2 + 0x484) = (undefined2 *)*puVar1 + 1;
    *(undefined2 *)(DAT_80571578 + 0x48e) = **(undefined2 **)(DAT_80571578 + 0x484);
  }
  if (*(int *)(DAT_80571578 + 0x488) != 0) {
    puVar8 = (undefined2 *)(DAT_80571578 + *(int *)(DAT_80571578 + 0x480) * 0x240);
    uVar6 = FUN_80242cd0();
    dVar4 = DOUBLE_80576b48;
    fVar3 = FLOAT_80576b40;
    puVar7 = puVar8;
    for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 4) {
      *puVar7 = *(undefined2 *)(DAT_80571578 + 0x48c);
      puVar7[1] = *(undefined2 *)(DAT_80571578 + 0x48e);
      puVar7 = puVar7 + 2;
      *(short *)(DAT_80571578 + 0x48c) =
           (short)(int)((float)((double)CONCAT44(0x43300000,
                                                 (int)*(short *)(DAT_80571578 + 0x48c) ^ 0x80000000)
                               - dVar4) * fVar3);
      *(short *)(DAT_80571578 + 0x48e) =
           (short)(int)((float)((double)CONCAT44(0x43300000,
                                                 (int)*(short *)(DAT_80571578 + 0x48e) ^ 0x80000000)
                               - dVar4) * fVar3);
    }
    FUN_80227738((uint)puVar8,uVar6);
    FUN_80242c04(puVar8,uVar6);
    *(int *)(DAT_80571578 + 0x480) = *(int *)(DAT_80571578 + 0x480) + 1;
    *(uint *)(DAT_80571578 + 0x480) = *(uint *)(DAT_80571578 + 0x480) & 1;
  }
  *(int *)(DAT_80571578 + 0x488) = *(int *)(DAT_80571578 + 0x488) + 1;
  return;
}



// ===== 80232290 FUN_80232290 =====

bool FUN_80232290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 auStack_e0 [8];
  int aiStack_c0 [46];
  
  bVar1 = false;
  iVar2 = FUN_80270e54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_expired_80386c40,0x3f,0);
  if (((iVar2 == 0) || (iVar2 == -6)) &&
     (iVar2 = FUN_80271af0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__shared2_expired_80386c40,aiStack_c0,2,in_r6,in_r7,in_r8,in_r9,in_r10),
     iVar2 == 0)) {
    bVar1 = true;
    iVar2 = FUN_802de0e8();
    if (iVar2 == 0) {
      FUN_8000443c((int)auStack_e0,0,0x20);
      iVar2 = FUN_802de670(auStack_e0);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_80271228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               aiStack_c0,(uint)auStack_e0,0x20), -1 < iVar2)) {
        if (iVar2 == 0x20) {
          iVar2 = 0;
        }
        else {
          iVar2 = -8;
        }
      }
    }
  }
  if (bVar1) {
    FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_c0);
  }
  return iVar2 == 0;
}



// ===== 80232490 FUN_80232490 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80232490(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  if (DAT_80571580 == 0) {
    for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
      FUN_8022fe50(iVar1);
    }
    iVar2 = _DAT_80003128 - 0x1320;
    iVar1 = FUN_8022f550(iVar2,&LAB_802323a4,0,_DAT_80003128,0x1000,0,0);
    if (iVar1 == 0) {
      FUN_8022e19c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_8022fbb8(iVar2);
  }
  else {
    for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
      if (iVar1 != DAT_80571580) {
        FUN_8022fe50(iVar1);
      }
    }
    FUN_8022671c((undefined4 *)&DAT_804e1000);
    FUN_8022697c(&DAT_804e1000,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0xf0 >> 0x20),
                 (DAT_800000f8 >> 2) * 0xf0,FUN_8023204c);
    while (0 < *(int *)(DAT_80571580 + 0x2cc)) {
      FUN_8022fbb8(DAT_80571580);
    }
  }
  return;
}



// ===== 802325ac FUN_802325ac =====

void FUN_802325ac(undefined1 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_160 [8];
  undefined1 auStack_140 [4];
  uint auStack_13c [15];
  undefined1 auStack_100 [240];
  
  iVar3 = 0;
  aiStack_160[0] = 0;
  if (((uint)param_1 & 0x1f) != 0) {
    FUN_80004338((uint)auStack_100,(uint)param_1,0xd8);
    param_1 = auStack_100;
  }
  iVar1 = FUN_802de708(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0,aiStack_160);
  if (((iVar1 < 1) && (iVar1 == 0)) && (aiStack_160[0] != 0)) {
    iVar1 = FUN_802de708(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),(uint)auStack_140
                         ,aiStack_160);
  }
  if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = 0;
    iVar4 = 8;
    do {
      if (*(int *)(param_1 + iVar1 + 0x98) == 1) {
        *param_2 = 1;
        if (aiStack_160[0] == 0) {
          *param_3 = *(int *)(param_1 + iVar1 + 0x9c);
          return;
        }
        if (*(uint *)((int)auStack_13c + iVar1) < *(uint *)(param_1 + iVar1 + 0x9c)) {
          *param_3 = *(uint *)(param_1 + iVar1 + 0x9c) - *(uint *)((int)auStack_13c + iVar1);
          return;
        }
        *param_3 = 0;
        return;
      }
      if (*(int *)(param_1 + iVar1 + 0x98) != 0) {
        iVar3 = iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (iVar3 == 0) {
      *param_2 = 0;
      *param_3 = -1;
    }
    else {
      iVar1 = (iVar3 + -1) * 8;
      if (*(int *)(param_1 + iVar1 + 0x98) == 4) {
        *param_2 = 4;
        iVar1 = *(int *)(param_1 + iVar1 + 0x9c);
        *param_3 = iVar1;
        if (aiStack_160[0] != 0) {
          *param_3 = iVar1 - auStack_13c[(iVar3 + -1) * 2];
        }
      }
      else {
        *param_2 = 9;
      }
    }
  }
  return;
}



// ===== 80232774 FUN_80232774 =====

void FUN_80232774(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r6;
  int iVar3;
  undefined4 in_r7;
  code *pcVar4;
  undefined4 in_r8;
  uint uVar5;
  undefined4 in_r9;
  undefined4 uVar6;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_fffffec8;
  int iStack_120;
  uint auStack_11c [7];
  undefined1 auStack_100 [252];
  
  DAT_8057158c = 0;
  DAT_80571588 = 0;
  DAT_80571580 = 0;
  DAT_8057157c = 1;
  iVar2 = FUN_802de0e8();
  if (iVar2 == 0) {
    iVar2 = FUN_802de330(0,(uint)auStack_100);
    if ((iVar2 != -0x3f9) && (iVar2 == 0)) {
      iVar2 = FUN_802325ac(auStack_100,&iStack_120,(int *)auStack_11c);
      param_1 = extraout_f1;
    }
    if (((iVar2 == 0) && (iStack_120 != 0)) && (iStack_120 == 1)) {
      if (auStack_11c[0] == 0) {
        FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_OSPlayTime_c_80386c54,0x307,s_Expired_80570aa8,in_r6,in_r7,in_r8,in_r9,in_r10
                     ,in_stack_fffffec8);
      }
      FUN_8022671c((undefined4 *)&DAT_804e1000);
      uVar6 = 0;
      uVar1 = DAT_800000f8 >> 2;
      uVar5 = auStack_11c[0] + 1;
      pcVar4 = FUN_80232490;
      iVar2 = (int)((ulonglong)uVar5 * (ulonglong)uVar1 >> 0x20) +
              (0xfffffffe < auStack_11c[0]) * uVar1;
      iVar3 = uVar5 * uVar1;
      uVar7 = FUN_8022697c(&DAT_804e1000,iVar2,iVar2,iVar3,FUN_80232490);
      DAT_80571588 = DAT_804e1008;
      DAT_8057158c = DAT_804e100c;
      FUN_80228554(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_PlayTime___d_seconds_left_80386c64,auStack_11c[0],DAT_804e100c,iVar3,pcVar4,
                   uVar5,uVar6,in_r10,in_stack_fffffec8);
    }
  }
  FUN_802de13c();
  return;
}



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



// ===== 80232a4c FUN_80232a4c =====

uint FUN_80232a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  uint uVar3;
  undefined8 uVar5;
  undefined1 auStackY_ac [4];
  undefined4 in_stack_ffffff58;
  ushort local_a4;
  uint auStack_a0 [17];
  uint auStack_5c [19];
  
  iVar1 = FUN_8027293c(auStack_5c);
  if (iVar1 == 0) {
    iVar1 = FUN_80271804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_5c,
                         (int)(auStackY_ac + 4));
    if (iVar1 == 0) {
      uVar2 = (uint)local_a4;
      if (((uVar2 == 2) && (cVar4 = FUN_802266a4(), cVar4 == -0x80)) &&
         (uVar3 = FUN_80225448(), (uVar3 & 0xf0000000) == 0x10000000)) {
        iVar1 = FUN_80239700();
        uVar2 = (uint)*(ushort *)(iVar1 + 4);
      }
      if (param_11 == 0) {
        uVar5 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)auStack_a0,s__title__08x__08x_data_80386c80,param_9,param_10,
                             param_13,param_14,param_15,param_16,in_stack_ffffff58);
        iVar1 = FUN_80271804(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             auStack_a0,(int)(auStackY_ac + 4));
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_80239700();
        local_a4 = *(ushort *)(iVar1 + 4);
      }
      uVar2 = countLeadingZeros(local_a4 - uVar2);
      uVar2 = uVar2 >> 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80232b60 FUN_80232b60 =====

undefined4
FUN_80232b60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffff48;
  uint auStack_a0 [8];
  uint auStack_80 [30];
  
  auStack_a0[2] = 0;
  auStack_a0[1] = 0;
  auStack_a0[0] = 0;
  uVar2 = *(undefined4 *)(param_9 + 8);
  uVar3 = *(undefined4 *)(param_9 + 4);
  iVar1 = FUN_802de218(uVar3,uVar2,0,(int *)(auStack_a0 + 2));
  if ((iVar1 == 0) && (auStack_a0[2] == 1)) {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_80,s__title__08x__08x_content_80386c98,uVar3,uVar2,in_r7,in_r8
                         ,in_r9,in_r10,in_stack_ffffff48);
    iVar1 = FUN_80272e48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_80,
                         auStack_a0 + 1,auStack_a0,uVar2,in_r7,in_r8,in_r9,in_r10);
    if ((iVar1 == 0) && (2 < auStack_a0[0])) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80232c34 FUN_80232c34 =====

void FUN_80232c34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  uint uStackY_3c;
  int in_stack_ffffffc8;
  uint local_34 [13];
  
  uVar10 = FUN_802559fc();
  puVar8 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  bVar1 = false;
  uVar6 = 0;
  uVar5 = 0;
  if (puVar8 == (undefined1 *)0x0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_NULL_pointer_detected__line__d_i_80386cb4,0x183,s_OSLaunch_c_80386cdc,in_r6,in_r7
                 ,in_r8,in_r9,in_r10,in_stack_ffffffc8);
  }
  else {
    for (uVar7 = 0; uVar7 < (uint)uVar10; uVar7 = uVar7 + 1) {
      iVar2 = FUN_802325ac(puVar8,local_34 + -1,(int *)local_34);
      if (iVar2 < 1) {
        if (iVar2 != 0) break;
        if (in_stack_ffffffc8 == 1) {
          if ((!bVar1) && (uVar5 < local_34[0])) {
            uVar5 = local_34[0];
          }
        }
        else if ((in_stack_ffffffc8 < 1) && (-1 < in_stack_ffffffc8)) {
          uVar4 = 0;
          if (!bVar1) {
            bVar1 = true;
          }
          iVar2 = 0;
          uVar3 = (uint)CONCAT11(puVar8[0x19],puVar8[0x18]);
          iVar9 = 2;
          do {
            if ((uVar3 & 1 << iVar2) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 1) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 2) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 3) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 4) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 5) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 6) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 7) != 0) {
              uVar4 = uVar4 + 1;
            }
            iVar2 = iVar2 + 8;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          if (uVar6 < uVar4) {
            uVar6 = uVar4;
          }
        }
      }
      puVar8 = puVar8 + 0xd8;
    }
  }
  FUN_80255a48();
  return;
}



// ===== 80232e24 FUN_80232e24 =====

void FUN_80232e24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 extraout_r4_01;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  int aiStack_80 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_40 [5];
  undefined1 uStack_3b;
  
  aiStack_80[2] = 1;
  FUN_80227208(0x81280000);
  uVar11 = FUN_802271f0(0x812f0000);
  uVar6 = extraout_r4;
  iVar1 = FUN_802de0e8();
  if (iVar1 != 0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6
                          ,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar6 = extraout_r4_00;
  }
  iVar1 = FUN_802de670(&uStack_60);
  if (iVar1 != 0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6
                          ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar6 = 0x20;
  puVar2 = (undefined1 *)FUN_80227210(0xe0,0x20);
  if (puVar2 == (undefined1 *)0x0) {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar6,
                          param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar6 = 0xe0;
  FUN_8000443c((int)puVar2,0,0xe0);
  puVar7 = puVar2;
  iVar1 = FUN_802de330(0,(uint)puVar2);
  if (iVar1 == -0x3f9) {
    piVar10 = aiStack_80 + 2;
    uVar8 = 0;
    uVar6 = uStack_5c;
    iVar1 = FUN_802de218(uStack_60,uStack_5c,0,piVar10);
    if (iVar1 != 0) {
      uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                            uVar6,uVar8,piVar10,param_13,param_14,param_15,param_16);
    }
    uVar6 = 0x20;
    uVar3 = FUN_80227210(aiStack_80[2] * 0xd8 + 0x1fU & 0xffffffe0,0x20);
    if (uVar3 == 0) {
      uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar6,
                            uVar8,piVar10,param_13,param_14,param_15,param_16);
    }
    param_12 = aiStack_80 + 2;
    uVar6 = uStack_5c;
    uVar9 = uVar3;
    iVar1 = FUN_802de218(uStack_60,uStack_5c,uVar3,param_12);
    if (iVar1 != 0) {
      FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar6,uVar9,
                   param_12,param_13,param_14,param_15,param_16);
    }
    uVar11 = FUN_80004338((uint)puVar2,uVar3,0xd8);
  }
  else if (iVar1 == 0) {
    bVar4 = FUN_80232034();
    if (bVar4) {
      aiStack_80[1] = 0;
      piVar10 = aiStack_80;
      aiStack_80[0] = -1;
      uVar11 = FUN_802325ac(puVar2,aiStack_80 + 1,piVar10);
      if (aiStack_80[0] == 0) {
        uVar6 = extraout_r4_01;
        bVar4 = FUN_80232290(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)bVar4,uVar6,piVar10,param_12,param_13,param_14,param_15,param_16
                             );
      }
    }
  }
  else {
    uVar11 = FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                          puVar7,uVar6,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = FUN_80227210(0x2000,0x40);
  uVar6 = 0;
  uVar8 = 0x2000;
  FUN_8000443c(uVar3,0,0x2000);
  *(undefined4 *)(uVar3 + 0xffc) = uStack_5c;
  *(undefined4 *)(uVar3 + 0xff8) = uStack_60;
  uVar5 = FUN_802266a4();
  *(undefined1 *)(uVar3 + 0xfea) = uVar5;
  *(undefined1 *)(uVar3 + 0xfeb) = 1;
  *(uint *)(uVar3 + 0xfec) = param_9 | 0x80000000;
  FUN_80231e2c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,uVar6,uVar8,param_12
               ,param_13,param_14,param_15,param_16);
  FUN_80231edc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(uVar3 + 0xfe0)
              );
  FUN_802317a0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_40,uVar6
               ,uVar8,param_12,param_13,param_14,param_15,param_16);
  uStack_3b = 3;
  FUN_802316bc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_40);
  iVar1 = FUN_802de184(uStack_60,uStack_5c,(uint)puVar2);
  if (iVar1 != 0) {
    FUN_8022e0f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uStack_5c,
                 puVar2,param_12,param_13,param_14,param_15,param_16);
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ===== 80233024 FUN_80233024 =====

void FUN_80233024(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_18 [2];
  
  local_18[0] = 1;
  iVar1 = FUN_802de0e8();
  if ((iVar1 == 0) && (uVar2 = FUN_80227210(0xe0,0x20), uVar2 != 0)) {
    FUN_8000443c(uVar2,0,0xe0);
    iVar1 = FUN_802de218(param_9,param_10,0,local_18);
    if ((iVar1 == 0) &&
       (((uVar3 = FUN_80227210(local_18[0] * 0xd8 + 0x1fU & 0xffffffe0,0x20), uVar3 != 0 &&
         (iVar1 = FUN_802de218(param_9,param_10,uVar3,local_18), iVar1 == 0)) &&
        (iVar1 = FUN_80232c34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
        -1 < iVar1)))) {
      FUN_80004338(uVar2,uVar3 + iVar1 * 0xd8,0xd8);
      iVar1 = FUN_802de184(param_9,param_10,uVar2);
      if (iVar1 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
  }
  return;
}



// ===== 80233140 FUN_80233140 =====

void FUN_80233140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  uint extraout_r4;
  uint extraout_r4_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 extraout_f1;
  undefined8 uVar16;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  longlong lVar17;
  undefined4 in_stack_ffffff48;
  int aiStack_a0 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [5];
  undefined1 uStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  
  lVar17 = FUN_80255a00();
  iVar2 = (int)((ulonglong)lVar17 >> 0x20);
  uVar9 = (uint)lVar17;
  aiStack_a0[0] = 0;
  uVar5 = uVar9;
  iVar4 = param_11;
  iVar14 = param_12;
  iVar12 = param_13;
  uVar16 = extraout_f1;
  iVar3 = FUN_802de0e8();
  if (iVar3 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,uVar5
                          ,iVar4,iVar14,iVar12,param_14,param_15,param_16);
  }
  piVar7 = aiStack_a0;
  uVar11 = 0;
  uVar5 = uVar9;
  iVar4 = FUN_802de4c4(iVar2,uVar9,0,piVar7);
  if (iVar4 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar5
                          ,uVar11,piVar7,iVar12,param_14,param_15,param_16);
  }
  uVar10 = 0x40;
  uVar5 = FUN_80227210(aiStack_a0[0] + 0x1fU & 0xffffffe0,0x40);
  if (uVar5 == 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar10,
                          uVar11,piVar7,iVar12,param_14,param_15,param_16);
  }
  piVar7 = aiStack_a0;
  uVar15 = uVar9;
  uVar6 = uVar5;
  iVar4 = FUN_802de4c4(iVar2,uVar9,uVar5,piVar7);
  if (iVar4 != 0) {
    uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                          uVar15,uVar6,piVar7,iVar12,param_14,param_15,param_16);
    uVar15 = extraout_r4;
  }
  iVar4 = FUN_80232b60(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5);
  if (iVar4 == 0) {
    uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_OSLaunchTitle____Firmware_is_not_80386ce8,uVar15,uVar6,piVar7,iVar12,
                          param_14,param_15,param_16,in_stack_ffffff48);
    uVar16 = FUN_8022e0f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar6,piVar7,iVar12,param_14,
                          param_15,param_16);
  }
  if (param_13 != 0) {
    uVar11 = 0;
    uVar15 = uVar9;
    uVar6 = FUN_80232a4c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar9,
                         0,piVar7,iVar12,param_14,param_15,param_16);
    if (uVar6 == 0) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSLaunchTitle____Company_code_is_80386d14,uVar15,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e0f8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16);
      uVar15 = extraout_r4_00;
    }
    iVar4 = *(int *)(uVar5 + 0x1a);
    if (iVar4 == 3) {
      bVar1 = true;
    }
    else {
      uVar6 = FUN_80275618();
      if (iVar4 == (char)uVar6) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (!bVar1) {
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSLaunchTitle____Country_code_is_80386d44,uVar15,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e0f8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)((ulonglong)uVar16 >> 0x20),(int)uVar16,uVar11,piVar7,iVar12,
                            param_14,param_15,param_16);
    }
  }
  if (((*(byte *)(uVar5 + 0x32) & 1) == 0) &&
     (iVar4 = FUN_80239710(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     iVar4 == 2)) {
    FUN_802397d8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if ((param_12 == 0) && (param_11 == 0)) goto LAB_80233548;
  uVar5 = FUN_80227210(0x2000,0x40);
  FUN_8025b994(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_60,
               &DAT_80570ab0,iVar2,uVar9,iVar12,param_14,param_15,param_16,in_stack_ffffff48);
  uVar15 = 0;
  iVar4 = 0;
  if (param_12 != 0) {
    for (; *(int *)(param_12 + iVar4) != 0; iVar4 = iVar4 + 4) {
      uVar15 = uVar15 + 1;
    }
  }
  iVar3 = uVar15 + 1;
  piVar7 = (int *)FUN_80227210((uVar15 + 2) * 4,1);
  *piVar7 = (int)auStack_60;
  iVar14 = 1;
  iVar4 = 4;
  if (1 < iVar3) {
    uVar6 = uVar15 >> 3;
    if (uVar6 != 0) {
      do {
        *(undefined4 *)((int)piVar7 + iVar4) = *(undefined4 *)(param_12 + (iVar14 + -1) * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 4) = *(undefined4 *)(param_12 + iVar14 * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 8) = *(undefined4 *)(param_12 + (iVar14 + 1) * 4);
        iVar12 = iVar14 + 4;
        *(undefined4 *)((int)piVar7 + iVar4 + 0xc) = *(undefined4 *)(param_12 + (iVar14 + 2) * 4);
        iVar13 = iVar14 + 5;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x10) = *(undefined4 *)(param_12 + (iVar14 + 3) * 4);
        param_14 = iVar14 + 6;
        iVar14 = iVar14 + 8;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x14) = *(undefined4 *)(param_12 + iVar12 * 4);
        iVar12 = param_14 * 4;
        *(undefined4 *)((int)piVar7 + iVar4 + 0x18) = *(undefined4 *)(param_12 + iVar13 * 4);
        *(undefined4 *)((int)piVar7 + iVar4 + 0x1c) = *(undefined4 *)(param_12 + iVar12);
        iVar4 = iVar4 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      uVar15 = uVar15 & 7;
      if (uVar15 == 0) goto LAB_80233434;
    }
    do {
      param_14 = iVar14 + -1;
      iVar14 = iVar14 + 1;
      iVar12 = param_14 * 4;
      *(undefined4 *)((int)piVar7 + iVar4) = *(undefined4 *)(param_12 + iVar12);
      iVar4 = iVar4 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
LAB_80233434:
  uVar16 = FUN_802328cc(uVar5,iVar3,piVar7);
  if ((DAT_80571448 == 0) && (DAT_80571590 == 0)) {
    iVar3 = FUN_802de0e8();
    if (iVar3 != 0) {
      piVar7 = (int *)0x30f;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80386d74,iVar3,0x30f,iVar4,iVar12,
                            param_14,iVar14,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar3 = FUN_802de670(&uStack_80);
    if (iVar3 != 0) {
      piVar7 = (int *)0x317;
      uVar16 = FUN_80228554(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_OSExec____Failed_to_exec__d_in___80386d74,iVar3,0x317,iVar4,iVar12,
                            param_14,iVar14,param_16,in_stack_ffffff48);
      uVar16 = FUN_8022e19c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    uStack_7c = 2;
    uStack_80 = 1;
  }
  *(undefined4 *)(uVar5 + 0xffc) = uStack_7c;
  *(undefined4 *)(uVar5 + 0xff8) = uStack_80;
  *(undefined4 *)(uVar5 + 0xfe4) = *(undefined4 *)(uVar5 + 8);
  bVar8 = FUN_802266a4();
  uVar15 = uVar9 ^ 2;
  *(byte *)(uVar5 + 0xfea) = bVar8;
  if (uVar15 == 0 && iVar2 == 1) {
    *(undefined1 *)(uVar5 + 0xfeb) = 4;
  }
  else {
    *(undefined1 *)(uVar5 + 0xfeb) = 2;
  }
  *(int *)(uVar5 + 0xfec) = param_11;
  FUN_80231e2c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar8,uVar15,
               piVar7,iVar4,iVar12,param_14,iVar14,param_16);
  FUN_80231edc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(uVar5 + 0xfe0)
              );
  FUN_802317a0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_48,
               uVar15,piVar7,iVar4,iVar12,param_14,iVar14,param_16);
  uStack_43 = 3;
  if (lVar17 == 0x100000002) {
    uVar11 = FUN_8022db80(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (uint)bStack_42);
    bStack_42 = (byte)uVar11;
    uStack_41 = 2;
  }
  FUN_802316bc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_48);
LAB_80233548:
  FUN_8022eff0();
  uVar16 = FUN_8022d9f0();
  FUN_8022f02c();
  FUN_80233024(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar9);
  FUN_8022980c();
  FUN_80255a4c();
  return;
}



// ===== 80233584 FUN_80233584 =====

void FUN_80233584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte in_cr1;
  undefined8 uVar5;
  undefined8 extraout_f1;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  char local_28 [4];
  undefined4 *local_24;
  int *local_20;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_68 = param_1;
    local_60 = param_2;
    local_58 = param_3;
    local_50 = param_4;
    local_48 = param_5;
    local_40 = param_6;
    local_38 = param_7;
    local_30 = param_8;
  }
  local_88 = param_9;
  local_84 = param_10;
  local_80 = param_11;
  local_7c = param_12;
  local_78 = param_13;
  local_74 = param_14;
  local_70 = param_15;
  local_6c = param_16;
  FUN_80230de0();
  FUN_80227208(0x81280000);
  uVar5 = FUN_802271f0(0x812f0000);
  uVar1 = FUN_80227210(4,0x1000);
  local_24 = &param_17;
  local_20 = &local_88;
  iVar4 = 0;
  local_28[0] = '\x02';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  while( true ) {
    *(int *)(uVar1 + iVar4) = param_10;
    iVar4 = iVar4 + 4;
    if (param_10 == 0) break;
    piVar2 = FUN_802550f0(local_28,1);
    param_10 = *piVar2;
  }
  uVar3 = 0;
  uVar5 = FUN_80233140(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,2,param_9,
                       uVar1,0,param_14,param_15,param_16);
  FUN_8022e0f8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_9,uVar1,uVar3,param_14,param_15,
               param_16);
  return;
}



// ===== 8023368c FUN_8023368c =====

void FUN_8023368c(void)

{
  FUN_802336ac();
  return;
}



// ===== 802336ac FUN_802336ac =====

void FUN_802336ac(void)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_FUN_80335880; (code *)*ppuVar1 != (code *)0x0; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  return;
}



// ===== 802336f4 FUN_802336f4 =====

void FUN_802336f4(void)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_FUN_803359c0; (code *)*ppuVar1 != (code *)0x0; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  FUN_802250a8();
  return;
}



// ===== 80233740 FUN_80233740 =====

/* WARNING: Removing unreachable block (ram,0x80233764) */
/* WARNING: Removing unreachable block (ram,0x80233760) */
/* WARNING: Removing unreachable block (ram,0x8023375c) */
/* WARNING: Removing unreachable block (ram,0x80233758) */
/* WARNING: Removing unreachable block (ram,0x80233754) */
/* WARNING: Removing unreachable block (ram,0x80233748) */

void FUN_80233740(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80576b54;
  fVar1 = FLOAT_80576b50;
  param_1[2] = FLOAT_80576b54;
  param_1[3] = fVar2;
  param_1[6] = fVar2;
  param_1[7] = fVar2;
  param_1[8] = fVar2;
  param_1[9] = fVar2;
  param_1[4] = fVar2;
  param_1[5] = fVar1;
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[10] = fVar1;
  param_1[0xb] = fVar2;
  return;
}



// ===== 8023376c FUN_8023376c =====

/* WARNING: Removing unreachable block (ram,0x80233798) */
/* WARNING: Removing unreachable block (ram,0x80233794) */
/* WARNING: Removing unreachable block (ram,0x80233790) */
/* WARNING: Removing unreachable block (ram,0x8023378c) */
/* WARNING: Removing unreachable block (ram,0x80233788) */
/* WARNING: Removing unreachable block (ram,0x80233784) */
/* WARNING: Removing unreachable block (ram,0x80233780) */
/* WARNING: Removing unreachable block (ram,0x8023377c) */
/* WARNING: Removing unreachable block (ram,0x80233778) */
/* WARNING: Removing unreachable block (ram,0x80233774) */
/* WARNING: Removing unreachable block (ram,0x80233770) */
/* WARNING: Removing unreachable block (ram,0x8023376c) */

void FUN_8023376c(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = fVar1;
  fVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = fVar1;
  fVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = fVar1;
  fVar1 = param_1[7];
  param_2[6] = param_1[6];
  param_2[7] = fVar1;
  fVar1 = param_1[9];
  param_2[8] = param_1[8];
  param_2[9] = fVar1;
  fVar1 = param_1[0xb];
  param_2[10] = param_1[10];
  param_2[0xb] = fVar1;
  return;
}



// ===== 802337a0 FUN_802337a0 =====

/* WARNING: Removing unreachable block (ram,0x8023385c) */
/* WARNING: Removing unreachable block (ram,0x80233850) */
/* WARNING: Removing unreachable block (ram,0x80233848) */
/* WARNING: Removing unreachable block (ram,0x80233834) */
/* WARNING: Removing unreachable block (ram,0x8023382c) */
/* WARNING: Removing unreachable block (ram,0x8023381c) */
/* WARNING: Removing unreachable block (ram,0x80233808) */
/* WARNING: Removing unreachable block (ram,0x80233804) */
/* WARNING: Removing unreachable block (ram,0x802337fc) */
/* WARNING: Removing unreachable block (ram,0x802337f4) */
/* WARNING: Removing unreachable block (ram,0x802337ec) */
/* WARNING: Removing unreachable block (ram,0x802337e4) */
/* WARNING: Removing unreachable block (ram,0x802337dc) */
/* WARNING: Removing unreachable block (ram,0x802337d4) */
/* WARNING: Removing unreachable block (ram,0x802337cc) */
/* WARNING: Removing unreachable block (ram,0x802337c4) */
/* WARNING: Removing unreachable block (ram,0x802337b4) */
/* WARNING: Removing unreachable block (ram,0x802337ac) */
/* WARNING: Removing unreachable block (ram,0x802337a4) */

void FUN_802337a0(float *param_1,float *param_2,float *param_3)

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
  
  fVar26 = DAT_80570abc;
  fVar25 = DAT_80570ab8;
  fVar1 = *param_1;
  fVar13 = param_1[1];
  fVar2 = *param_2;
  fVar14 = param_2[1];
  fVar3 = param_2[2];
  fVar15 = param_2[3];
  fVar4 = param_2[4];
  fVar16 = param_2[5];
  fVar5 = param_1[4];
  fVar17 = param_1[5];
  fVar6 = param_2[6];
  fVar18 = param_2[7];
  fVar7 = param_1[2];
  fVar19 = param_1[3];
  fVar8 = param_1[6];
  fVar20 = param_1[7];
  fVar9 = param_2[8];
  fVar21 = param_2[9];
  fVar10 = param_2[10];
  fVar22 = param_2[0xb];
  fVar11 = param_1[8];
  fVar23 = param_1[9];
  fVar12 = param_1[10];
  fVar24 = param_1[0xb];
  *param_3 = fVar9 * fVar7 + fVar4 * fVar13 + fVar2 * fVar1;
  param_3[1] = fVar21 * fVar7 + fVar16 * fVar13 + fVar14 * fVar1;
  param_3[4] = fVar9 * fVar8 + fVar4 * fVar17 + fVar2 * fVar5;
  param_3[5] = fVar21 * fVar8 + fVar16 * fVar17 + fVar14 * fVar5;
  param_3[2] = fVar25 * fVar19 + fVar10 * fVar7 + fVar6 * fVar13 + fVar3 * fVar1;
  param_3[3] = fVar26 * fVar19 + fVar22 * fVar7 + fVar18 * fVar13 + fVar15 * fVar1;
  param_3[6] = fVar25 * fVar20 + fVar10 * fVar8 + fVar6 * fVar17 + fVar3 * fVar5;
  param_3[7] = fVar26 * fVar20 + fVar22 * fVar8 + fVar18 * fVar17 + fVar15 * fVar5;
  param_3[8] = fVar9 * fVar12 + fVar4 * fVar23 + fVar2 * fVar11;
  param_3[9] = fVar21 * fVar12 + fVar16 * fVar23 + fVar14 * fVar11;
  param_3[10] = fVar25 * fVar24 + fVar10 * fVar12 + fVar6 * fVar23 + fVar3 * fVar11;
  param_3[0xb] = fVar26 * fVar24 + fVar22 * fVar12 + fVar18 * fVar23 + fVar15 * fVar11;
  return;
}



// ===== 8023386c FUN_8023386c =====

/* WARNING: Removing unreachable block (ram,0x8023395c) */
/* WARNING: Removing unreachable block (ram,0x80233950) */
/* WARNING: Removing unreachable block (ram,0x80233948) */
/* WARNING: Removing unreachable block (ram,0x80233940) */
/* WARNING: Removing unreachable block (ram,0x80233934) */
/* WARNING: Removing unreachable block (ram,0x8023392c) */
/* WARNING: Removing unreachable block (ram,0x80233920) */
/* WARNING: Removing unreachable block (ram,0x80233918) */
/* WARNING: Removing unreachable block (ram,0x80233888) */
/* WARNING: Removing unreachable block (ram,0x80233880) */
/* WARNING: Removing unreachable block (ram,0x8023387c) */
/* WARNING: Removing unreachable block (ram,0x80233874) */
/* WARNING: Removing unreachable block (ram,0x80233870) */
/* WARNING: Removing unreachable block (ram,0x8023386c) */

undefined4 FUN_8023386c(float *param_1,float *param_2)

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
  
  fVar3 = *param_1;
  fVar4 = param_1[1];
  fVar9 = param_1[2];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar10 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar11 = param_1[10];
  fVar14 = fVar4 * fVar10 - fVar6 * fVar9;
  fVar15 = fVar6 * fVar11 - fVar8 * fVar10;
  fVar13 = fVar8 * fVar9 - fVar4 * fVar11;
  fVar1 = fVar7 * fVar14 + fVar5 * fVar13 + fVar3 * fVar15;
  if (fVar1 == fVar9 - fVar9) {
    return 0;
  }
  fVar2 = 1.0 / fVar1;
  fVar17 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  fVar1 = param_1[3];
  fVar15 = fVar15 * fVar17;
  fVar16 = (fVar10 * fVar7 - fVar11 * fVar5) * fVar17;
  fVar2 = param_1[7];
  fVar13 = fVar13 * fVar17;
  fVar12 = (fVar11 * fVar3 - fVar9 * fVar7) * fVar17;
  fVar11 = param_1[0xb];
  fVar14 = fVar14 * fVar17;
  fVar10 = (fVar9 * fVar5 - fVar10 * fVar3) * fVar17;
  fVar9 = (fVar5 * fVar8 - fVar6 * fVar7) * fVar17;
  fVar7 = (fVar4 * fVar7 - fVar3 * fVar8) * fVar17;
  *param_2 = fVar15;
  param_2[1] = fVar13;
  param_2[4] = fVar16;
  param_2[5] = fVar12;
  fVar17 = (fVar3 * fVar6 - fVar4 * fVar5) * fVar17;
  param_2[8] = fVar9;
  param_2[9] = fVar7;
  param_2[10] = fVar17;
  param_2[2] = fVar14;
  param_2[3] = -(fVar14 * fVar11 + fVar13 * fVar2 + fVar15 * fVar1);
  param_2[6] = fVar10;
  param_2[7] = -(fVar10 * fVar11 + fVar12 * fVar2 + fVar16 * fVar1);
  param_2[0xb] = -(fVar17 * fVar11 + fVar7 * fVar2 + fVar9 * fVar1);
  return 1;
}



// ===== 80233964 FUN_80233964 =====

/* WARNING: Removing unreachable block (ram,0x80233a24) */
/* WARNING: Removing unreachable block (ram,0x80233a20) */
/* WARNING: Removing unreachable block (ram,0x80233a14) */
/* WARNING: Removing unreachable block (ram,0x80233a10) */
/* WARNING: Removing unreachable block (ram,0x80233a04) */
/* WARNING: Removing unreachable block (ram,0x80233a00) */
/* WARNING: Removing unreachable block (ram,0x802339f0) */
/* WARNING: Removing unreachable block (ram,0x802339e8) */
/* WARNING: Removing unreachable block (ram,0x802339dc) */
/* WARNING: Removing unreachable block (ram,0x80233980) */
/* WARNING: Removing unreachable block (ram,0x80233978) */
/* WARNING: Removing unreachable block (ram,0x80233974) */
/* WARNING: Removing unreachable block (ram,0x8023396c) */
/* WARNING: Removing unreachable block (ram,0x80233968) */
/* WARNING: Removing unreachable block (ram,0x80233964) */

undefined4 FUN_80233964(float *param_1,float *param_2)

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
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar7 = param_1[2];
  fVar3 = param_1[4];
  fVar4 = param_1[5];
  fVar8 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar9 = param_1[10];
  fVar15 = fVar2 * fVar8 - fVar4 * fVar7;
  fVar12 = fVar4 * fVar9 - fVar6 * fVar8;
  fVar11 = fVar6 * fVar7 - fVar2 * fVar9;
  fVar14 = fVar2 - fVar2;
  fVar10 = fVar5 * fVar15 + fVar3 * fVar11 + fVar1 * fVar12;
  if (fVar10 == fVar14) {
    return 0;
  }
  fVar13 = 1.0 / fVar10;
  param_2[3] = fVar14;
  param_2[7] = fVar14;
  fVar10 = -(fVar10 * fVar13 * fVar13 - (fVar13 + fVar13));
  param_2[0xb] = fVar14;
  *param_2 = fVar12 * fVar10;
  param_2[1] = (fVar8 * fVar5 - fVar9 * fVar3) * fVar10;
  param_2[4] = fVar11 * fVar10;
  param_2[5] = (fVar9 * fVar1 - fVar7 * fVar5) * fVar10;
  param_2[8] = fVar15 * fVar10;
  param_2[9] = (fVar7 * fVar3 - fVar8 * fVar1) * fVar10;
  param_2[2] = (fVar3 * fVar6 - fVar4 * fVar5) * fVar10;
  param_2[6] = (fVar2 * fVar5 - fVar1 * fVar6) * fVar10;
  param_2[10] = (fVar1 * fVar4 - fVar2 * fVar3) * fVar10;
  return 1;
}



// ===== 80233a2c FUN_80233a2c =====

/* WARNING: Removing unreachable block (ram,0x80233a88) */
/* WARNING: Removing unreachable block (ram,0x80233a80) */
/* WARNING: Removing unreachable block (ram,0x80233a44) */
/* WARNING: Removing unreachable block (ram,0x80233a3c) */

void FUN_80233a2c(double param_1,float *param_2,char param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = FUN_80262b10(param_1);
  dVar2 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_1);
  FUN_80233aa8(dVar2,(double)(float)dVar1,param_2,(int)param_3);
  return;
}



// ===== 80233aa8 FUN_80233aa8 =====

/* WARNING: Removing unreachable block (ram,0x80233afc) */
/* WARNING: Removing unreachable block (ram,0x80233af8) */
/* WARNING: Removing unreachable block (ram,0x80233af4) */
/* WARNING: Removing unreachable block (ram,0x80233af0) */
/* WARNING: Removing unreachable block (ram,0x80233aec) */
/* WARNING: Removing unreachable block (ram,0x80233ae8) */
/* WARNING: Removing unreachable block (ram,0x80233ae0) */
/* WARNING: Removing unreachable block (ram,0x80233b50) */
/* WARNING: Removing unreachable block (ram,0x80233b4c) */
/* WARNING: Removing unreachable block (ram,0x80233b48) */
/* WARNING: Removing unreachable block (ram,0x80233b44) */
/* WARNING: Removing unreachable block (ram,0x80233b40) */
/* WARNING: Removing unreachable block (ram,0x80233b34) */
/* WARNING: Removing unreachable block (ram,0x80233b28) */
/* WARNING: Removing unreachable block (ram,0x80233b24) */
/* WARNING: Removing unreachable block (ram,0x80233b20) */
/* WARNING: Removing unreachable block (ram,0x80233b1c) */
/* WARNING: Removing unreachable block (ram,0x80233b18) */
/* WARNING: Removing unreachable block (ram,0x80233b08) */

void FUN_80233aa8(double param_1,double param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  fVar4 = FLOAT_80576b54;
  fVar3 = FLOAT_80576b50;
  fVar1 = (float)param_1;
  uVar5 = param_4 | 0x20;
  fVar2 = (float)param_2;
  if (uVar5 == 0x78) {
    *param_3 = FLOAT_80576b50;
    param_3[1] = fVar4;
    param_3[2] = fVar4;
    param_3[3] = fVar4;
    param_3[4] = fVar4;
    param_3[7] = fVar4;
    param_3[8] = fVar4;
    param_3[0xb] = fVar4;
    param_3[9] = fVar1;
    param_3[10] = fVar2;
    param_3[5] = fVar2;
    param_3[6] = -fVar1;
    return;
  }
  if (uVar5 == 0x79) {
    param_3[6] = FLOAT_80576b54;
    param_3[7] = fVar4;
    *param_3 = fVar2;
    param_3[1] = fVar4;
    param_3[10] = fVar2;
    param_3[0xb] = fVar4;
    param_3[4] = fVar4;
    param_3[5] = fVar4;
    param_3[2] = fVar1;
    param_3[3] = fVar1;
    param_3[8] = -fVar1;
    param_3[9] = fVar4;
    return;
  }
  if (uVar5 == 0x7a) {
    param_3[2] = FLOAT_80576b54;
    param_3[3] = fVar4;
    param_3[6] = fVar4;
    param_3[7] = fVar4;
    param_3[8] = fVar4;
    param_3[9] = fVar4;
    param_3[4] = fVar1;
    param_3[5] = fVar2;
    *param_3 = fVar2;
    param_3[1] = fVar2;
    param_3[10] = fVar3;
    param_3[0xb] = fVar4;
    return;
  }
  return;
}



// ===== 80233b58 FUN_80233b58 =====

/* WARNING: Removing unreachable block (ram,0x80233c00) */
/* WARNING: Removing unreachable block (ram,0x80233bfc) */
/* WARNING: Removing unreachable block (ram,0x80233bf8) */
/* WARNING: Removing unreachable block (ram,0x80233bf4) */
/* WARNING: Removing unreachable block (ram,0x80233be8) */
/* WARNING: Removing unreachable block (ram,0x80233bdc) */
/* WARNING: Removing unreachable block (ram,0x80233b58) */

void FUN_80233b58(double param_1,double param_2,float *param_3,float *param_4)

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
  
  fVar4 = *param_4;
  fVar5 = param_4[1];
  fVar1 = (float)param_2;
  fVar2 = (float)param_1;
  fVar3 = param_4[2];
  fVar9 = FLOAT_80576b58 - FLOAT_80576b58;
  fVar7 = (FLOAT_80576b58 + FLOAT_80576b58) - fVar1;
  fVar6 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar8 = 1.0 / SQRT(fVar6);
  fVar6 = -(fVar8 * fVar8 * fVar6 - FLOAT_80576b5c) * fVar8 * FLOAT_80576b58;
  fVar4 = fVar4 * fVar6;
  fVar5 = fVar5 * fVar6;
  fVar3 = fVar3 * fVar6;
  fVar6 = fVar4 * fVar7;
  fVar8 = fVar5 * fVar7 * fVar3;
  *param_3 = fVar6 * fVar4 + fVar1;
  param_3[1] = -(fVar3 * fVar2 - fVar6 * fVar5);
  param_3[6] = -(fVar4 * fVar2) + fVar8;
  param_3[7] = fVar9;
  param_3[2] = fVar6 * fVar3 + fVar5 * fVar2;
  param_3[3] = fVar9;
  param_3[4] = fVar3 * fVar2 + fVar6 * fVar5;
  param_3[5] = fVar1 + fVar5 * fVar7 * fVar5;
  param_3[8] = fVar6 * fVar3 + -(fVar5 * fVar2);
  param_3[9] = fVar4 * fVar2 + fVar8;
  param_3[10] = fVar3 * fVar7 * fVar3 + fVar1;
  param_3[0xb] = fVar9;
  return;
}



// ===== 80233c08 FUN_80233c08 =====

/* WARNING: Removing unreachable block (ram,0x80233c64) */
/* WARNING: Removing unreachable block (ram,0x80233c5c) */
/* WARNING: Removing unreachable block (ram,0x80233c20) */
/* WARNING: Removing unreachable block (ram,0x80233c18) */

void FUN_80233c08(double param_1,float *param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = FUN_80262b10(param_1);
  dVar2 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_1);
  FUN_80233b58(dVar2,(double)(float)dVar1,param_2,param_3);
  return;
}



// ===== 80233c84 FUN_80233c84 =====

/* WARNING: Removing unreachable block (ram,0x80233c98) */
/* WARNING: Removing unreachable block (ram,0x80233c94) */

void FUN_80233c84(double param_1,double param_2,double param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80576b54;
  fVar1 = FLOAT_80576b50;
  param_4[3] = (float)param_1;
  param_4[7] = (float)param_2;
  param_4[1] = fVar2;
  param_4[2] = fVar2;
  param_4[8] = fVar2;
  param_4[9] = fVar2;
  param_4[4] = fVar2;
  param_4[5] = fVar1;
  param_4[6] = fVar2;
  param_4[10] = fVar1;
  param_4[0xb] = (float)param_3;
  *param_4 = fVar1;
  return;
}



// ===== 80233cb8 FUN_80233cb8 =====

/* WARNING: Removing unreachable block (ram,0x80233cfc) */
/* WARNING: Removing unreachable block (ram,0x80233cf8) */
/* WARNING: Removing unreachable block (ram,0x80233cf4) */
/* WARNING: Removing unreachable block (ram,0x80233cec) */
/* WARNING: Removing unreachable block (ram,0x80233ce8) */
/* WARNING: Removing unreachable block (ram,0x80233ce0) */
/* WARNING: Removing unreachable block (ram,0x80233cdc) */
/* WARNING: Removing unreachable block (ram,0x80233cd4) */
/* WARNING: Removing unreachable block (ram,0x80233cd0) */
/* WARNING: Removing unreachable block (ram,0x80233cc8) */
/* WARNING: Removing unreachable block (ram,0x80233cc0) */
/* WARNING: Removing unreachable block (ram,0x80233cb8) */

void FUN_80233cb8(double param_1,double param_2,double param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_4[1];
  fVar1 = param_4[2];
  fVar5 = param_4[3];
  fVar2 = param_4[6];
  fVar6 = param_4[7];
  fVar3 = param_4[10];
  fVar7 = param_4[0xb];
  *param_5 = *param_4;
  param_5[1] = fVar4;
  fVar4 = param_4[4];
  fVar8 = param_4[5];
  param_5[2] = fVar1;
  param_5[3] = (float)param_1 + fVar5;
  fVar1 = param_4[8];
  fVar5 = param_4[9];
  param_5[4] = fVar4;
  param_5[5] = fVar8;
  param_5[6] = fVar2;
  param_5[7] = (float)param_2 + fVar6;
  param_5[8] = fVar1;
  param_5[9] = fVar5;
  param_5[10] = fVar3;
  param_5[0xb] = (float)param_3 + fVar7;
  return;
}



// ===== 80233d04 FUN_80233d04 =====

/* WARNING: Removing unreachable block (ram,0x80233d1c) */
/* WARNING: Removing unreachable block (ram,0x80233d18) */
/* WARNING: Removing unreachable block (ram,0x80233d10) */
/* WARNING: Removing unreachable block (ram,0x80233d0c) */

void FUN_80233d04(double param_1,double param_2,double param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = FLOAT_80576b54;
  *param_4 = (float)param_1;
  param_4[1] = fVar1;
  param_4[2] = fVar1;
  param_4[3] = fVar1;
  param_4[4] = fVar1;
  param_4[5] = (float)param_2;
  param_4[6] = fVar1;
  param_4[7] = fVar1;
  param_4[8] = fVar1;
  param_4[9] = fVar1;
  param_4[10] = (float)param_3;
  param_4[0xb] = fVar1;
  return;
}



// ===== 80233d2c FUN_80233d2c =====

/* WARNING: Removing unreachable block (ram,0x80233d7c) */
/* WARNING: Removing unreachable block (ram,0x80233d78) */
/* WARNING: Removing unreachable block (ram,0x80233d74) */
/* WARNING: Removing unreachable block (ram,0x80233d6c) */
/* WARNING: Removing unreachable block (ram,0x80233d64) */
/* WARNING: Removing unreachable block (ram,0x80233d60) */
/* WARNING: Removing unreachable block (ram,0x80233d58) */
/* WARNING: Removing unreachable block (ram,0x80233d54) */
/* WARNING: Removing unreachable block (ram,0x80233d4c) */
/* WARNING: Removing unreachable block (ram,0x80233d44) */
/* WARNING: Removing unreachable block (ram,0x80233d38) */
/* WARNING: Removing unreachable block (ram,0x80233d30) */

void FUN_80233d2c(double param_1,double param_2,double param_3,float *param_4,float *param_5)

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
  
  fVar1 = (float)param_1;
  fVar8 = param_4[1];
  fVar2 = (float)param_2;
  fVar4 = param_4[2];
  fVar9 = param_4[3];
  fVar3 = (float)param_3;
  fVar5 = param_4[4];
  fVar10 = param_4[5];
  fVar6 = param_4[6];
  fVar11 = param_4[7];
  fVar7 = param_4[8];
  fVar12 = param_4[9];
  *param_5 = *param_4 * fVar1;
  param_5[1] = fVar8 * fVar1;
  fVar8 = param_4[10];
  fVar13 = param_4[0xb];
  param_5[2] = fVar4 * fVar1;
  param_5[3] = fVar9 * fVar1;
  param_5[4] = fVar5 * fVar2;
  param_5[5] = fVar10 * fVar2;
  param_5[6] = fVar6 * fVar2;
  param_5[7] = fVar11 * fVar2;
  param_5[8] = fVar7 * fVar3;
  param_5[9] = fVar12 * fVar3;
  param_5[10] = fVar8 * fVar3;
  param_5[0xb] = fVar13 * fVar3;
  return;
}



// ===== 80233d84 FUN_80233d84 =====

/* WARNING: Removing unreachable block (ram,0x80233e20) */
/* WARNING: Removing unreachable block (ram,0x80233e1c) */
/* WARNING: Removing unreachable block (ram,0x80233e18) */
/* WARNING: Removing unreachable block (ram,0x80233e14) */
/* WARNING: Removing unreachable block (ram,0x80233e0c) */
/* WARNING: Removing unreachable block (ram,0x80233df4) */
/* WARNING: Removing unreachable block (ram,0x80233db4) */
/* WARNING: Removing unreachable block (ram,0x80233da8) */
/* WARNING: Removing unreachable block (ram,0x80233d88) */
/* WARNING: Removing unreachable block (ram,0x80233d84) */

void FUN_80233d84(float *param_1,float *param_2)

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
  
  fVar13 = FLOAT_80576b50;
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = param_2[3];
  fVar8 = fVar3 * fVar3;
  fVar6 = FLOAT_80576b50 - FLOAT_80576b50;
  fVar11 = fVar2 * fVar2 + fVar1 * fVar1;
  fVar7 = FLOAT_80576b50 + FLOAT_80576b50;
  param_1[3] = fVar6;
  fVar9 = fVar11 + fVar4 * fVar4 + fVar8;
  param_1[0xb] = fVar6;
  fVar10 = 1.0 / fVar9;
  fVar12 = fVar1 * fVar2 + fVar3 * fVar4;
  fVar5 = fVar3 * fVar2 + fVar1 * fVar4;
  fVar9 = fVar10 * -(fVar9 * fVar10 - fVar7) * fVar7;
  param_1[2] = fVar12 * fVar9;
  param_1[6] = -(fVar1 * fVar4 * fVar7 - fVar5) * fVar9;
  param_1[7] = fVar6;
  param_1[4] = (fVar1 * fVar3 + fVar2 * fVar4) * fVar9;
  param_1[5] = -(fVar11 * fVar9 - fVar13);
  param_1[10] = -((fVar1 * fVar1 + fVar8) * fVar9 - fVar13);
  *param_1 = -((fVar2 * fVar2 + fVar8) * fVar9 - fVar13);
  param_1[1] = (fVar1 * fVar3 - fVar2 * fVar4) * fVar9;
  param_1[8] = -(fVar3 * fVar4 * fVar7 - fVar12) * fVar9;
  param_1[9] = fVar5 * fVar9;
  return;
}



// ===== 80233e28 FUN_80233e28 =====

void FUN_80233e28(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  local_20 = *param_2 - *param_4;
  local_1c = param_2[1] - param_4[1];
  local_18 = param_2[2] - param_4[2];
  FUN_802343e4(&local_20,&local_20);
  FUN_80234484(param_3,&local_20,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_80234484(&local_20,&local_2c,&local_38);
  fVar1 = *param_2;
  *param_1 = local_2c;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_1[1] = local_28;
  param_1[2] = local_24;
  param_1[3] = -(fVar3 * local_24 + fVar1 * local_2c + fVar2 * local_28);
  param_1[4] = local_38;
  param_1[5] = local_34;
  param_1[6] = local_30;
  param_1[7] = -(fVar3 * local_30 + fVar1 * local_38 + fVar2 * local_34);
  param_1[8] = local_20;
  param_1[9] = local_1c;
  param_1[10] = local_18;
  param_1[0xb] = -(fVar3 * local_18 + fVar1 * local_20 + fVar2 * local_1c);
  return;
}



// ===== 80233f9c FUN_80233f9c =====

/* WARNING: Removing unreachable block (ram,0x80234078) */
/* WARNING: Removing unreachable block (ram,0x80234070) */
/* WARNING: Removing unreachable block (ram,0x80234068) */
/* WARNING: Removing unreachable block (ram,0x80234060) */
/* WARNING: Removing unreachable block (ram,0x80234058) */
/* WARNING: Removing unreachable block (ram,0x80233fcc) */
/* WARNING: Removing unreachable block (ram,0x80233fc4) */
/* WARNING: Removing unreachable block (ram,0x80233fbc) */
/* WARNING: Removing unreachable block (ram,0x80233fb4) */
/* WARNING: Removing unreachable block (ram,0x80233fac) */

void FUN_80233f9c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80262be8((double)(FLOAT_80576b68 * (float)((double)FLOAT_80576b58 * param_1)));
  fVar3 = FLOAT_80576b64;
  fVar2 = FLOAT_80576b54;
  fVar1 = FLOAT_80576b50 / (float)dVar4;
  param_7[6] = (float)-param_6;
  param_7[10] = fVar3;
  param_7[1] = fVar2;
  param_7[2] = (float)-param_5;
  param_7[3] = fVar2;
  param_7[4] = fVar2;
  param_7[7] = fVar2;
  param_7[8] = fVar2;
  param_7[9] = fVar2;
  param_7[0xb] = fVar2;
  *param_7 = (float)(param_3 * (double)(float)((double)fVar1 / param_2));
  param_7[5] = (float)((double)fVar1 * param_4);
  return;
}



// ===== 80234094 FUN_80234094 =====

void FUN_80234094(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = FLOAT_80576b60;
  fVar4 = FLOAT_80576b54;
  fVar3 = FLOAT_80576b50;
  fVar1 = FLOAT_80576b50 / (float)(param_4 - param_3);
  param_9[1] = FLOAT_80576b54;
  param_9[2] = fVar4;
  param_9[4] = fVar4;
  param_9[6] = fVar4;
  param_9[8] = fVar4;
  fVar2 = fVar3 / (float)(param_1 - param_2);
  param_9[9] = fVar4;
  param_9[10] = fVar4;
  param_9[0xb] = fVar3;
  *param_9 = (float)((double)(fVar5 * fVar1) * param_5);
  param_9[3] = (float)(param_7 +
                      (double)(float)(param_5 * (double)(fVar1 * -(float)(param_4 + param_3))));
  param_9[5] = (float)((double)(fVar5 * fVar2) * param_6);
  param_9[7] = (float)(param_8 +
                      (double)(float)(param_6 * (double)(fVar2 * -(float)(param_1 + param_2))));
  return;
}



// ===== 8023411c FUN_8023411c =====

/* WARNING: Removing unreachable block (ram,0x80234168) */
/* WARNING: Removing unreachable block (ram,0x8023415c) */
/* WARNING: Removing unreachable block (ram,0x80234154) */
/* WARNING: Removing unreachable block (ram,0x8023414c) */
/* WARNING: Removing unreachable block (ram,0x80234144) */
/* WARNING: Removing unreachable block (ram,0x8023413c) */
/* WARNING: Removing unreachable block (ram,0x80234134) */
/* WARNING: Removing unreachable block (ram,0x8023412c) */
/* WARNING: Removing unreachable block (ram,0x80234124) */
/* WARNING: Removing unreachable block (ram,0x80234120) */
/* WARNING: Removing unreachable block (ram,0x8023411c) */

void FUN_8023411c(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar7 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_1[4];
  fVar8 = param_1[5];
  fVar4 = param_1[6];
  fVar9 = param_1[7];
  *param_3 = param_1[2] * fVar2 + *param_1 * fVar1 + param_1[3] * 1.0 + param_1[1] * fVar7;
  fVar5 = param_1[8];
  fVar10 = param_1[9];
  fVar6 = param_1[10];
  fVar11 = param_1[0xb];
  param_3[1] = fVar4 * fVar2 + fVar3 * fVar1 + fVar9 * 1.0 + fVar8 * fVar7;
  param_3[2] = fVar6 * fVar2 + fVar5 * fVar1 + fVar11 * 1.0 + fVar10 * fVar7;
  return;
}



// ===== 80234170 FUN_80234170 =====

/* WARNING: Removing unreachable block (ram,0x802341f4) */
/* WARNING: Removing unreachable block (ram,0x802341f0) */
/* WARNING: Removing unreachable block (ram,0x802341bc) */
/* WARNING: Removing unreachable block (ram,0x802341dc) */
/* WARNING: Removing unreachable block (ram,0x802341c4) */
/* WARNING: Removing unreachable block (ram,0x802341d4) */
/* WARNING: Removing unreachable block (ram,0x802341a8) */
/* WARNING: Removing unreachable block (ram,0x802341a4) */
/* WARNING: Removing unreachable block (ram,0x8023419c) */
/* WARNING: Removing unreachable block (ram,0x80234194) */
/* WARNING: Removing unreachable block (ram,0x80234188) */
/* WARNING: Removing unreachable block (ram,0x8023417c) */
/* WARNING: Removing unreachable block (ram,0x80234174) */
/* WARNING: Removing unreachable block (ram,0x80234170) */

void FUN_80234170(float *param_1,float *param_2,int param_3,int param_4)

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
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  
  fVar1 = *param_1;
  fVar10 = param_1[1];
  fVar2 = param_1[4];
  fVar11 = param_1[5];
  iVar25 = param_4 + -1;
  fVar3 = param_1[2];
  fVar12 = param_1[3];
  fVar4 = param_1[6];
  fVar13 = param_1[7];
  fVar5 = param_1[8];
  fVar14 = param_1[9];
  fVar6 = param_1[10];
  fVar15 = param_1[0xb];
  fVar7 = *param_2;
  fVar16 = param_2[1];
  pfVar23 = param_2 + 2;
  fVar8 = *pfVar23;
  fVar18 = fVar10 * fVar16 + fVar1 * fVar7 + fVar12;
  fVar19 = fVar11 * fVar16 + fVar2 * fVar7 + fVar13;
  fVar7 = fVar6 * fVar8 + fVar5 * fVar7;
  fVar16 = fVar15 * 1.0 + fVar14 * fVar16;
  pfVar22 = (float *)(param_3 + -4);
  do {
    pfVar24 = pfVar22;
    fVar9 = pfVar23[1];
    fVar17 = pfVar23[2];
    fVar21 = fVar3 * fVar8;
    fVar20 = fVar4 * fVar8;
    pfVar23 = pfVar23 + 3;
    fVar8 = *pfVar23;
    pfVar24[1] = fVar21 + fVar18;
    pfVar24[2] = fVar20 + fVar19;
    fVar18 = fVar10 * fVar17 + fVar1 * fVar9 + fVar12;
    fVar19 = fVar11 * fVar17 + fVar2 * fVar9 + fVar13;
    pfVar24[3] = fVar7 + fVar16;
    fVar7 = fVar6 * fVar8 + fVar5 * fVar9;
    fVar16 = fVar15 * 1.0 + fVar14 * fVar17;
    iVar25 = iVar25 + -1;
    pfVar22 = pfVar24 + 3;
  } while (iVar25 != 0);
  pfVar24[4] = fVar3 * fVar8 + fVar18;
  pfVar24[5] = fVar4 * fVar8 + fVar19;
  pfVar24[6] = fVar7 + fVar16;
  return;
}



// ===== 802341fc FUN_802341fc =====

/* WARNING: Removing unreachable block (ram,0x802342cc) */
/* WARNING: Removing unreachable block (ram,0x802342c4) */
/* WARNING: Removing unreachable block (ram,0x802342bc) */
/* WARNING: Removing unreachable block (ram,0x8023421c) */
/* WARNING: Removing unreachable block (ram,0x80234214) */
/* WARNING: Removing unreachable block (ram,0x8023420c) */

void FUN_802341fc(double param_1,double param_2,double param_3,double param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80262be8((double)(FLOAT_80576b84 * (float)((double)FLOAT_80576b80 * param_1)));
  fVar3 = FLOAT_80576b78;
  fVar2 = FLOAT_80576b70;
  fVar1 = FLOAT_80576b70 / (float)dVar4;
  param_5[0xe] = FLOAT_80576b7c;
  param_5[1] = fVar3;
  param_5[2] = fVar3;
  param_5[3] = fVar3;
  param_5[4] = fVar3;
  dVar4 = (double)(fVar2 / (float)(param_4 - param_3));
  param_5[6] = fVar3;
  param_5[5] = fVar1;
  param_5[7] = fVar3;
  param_5[8] = fVar3;
  param_5[9] = fVar3;
  param_5[0xc] = fVar3;
  param_5[0xd] = fVar3;
  param_5[0xf] = fVar3;
  *param_5 = (float)((double)fVar1 / param_2);
  param_5[0xb] = (float)(dVar4 * -(double)(float)(param_4 * param_3));
  param_5[10] = (float)(-param_3 * dVar4);
  return;
}



// ===== 802342e8 FUN_802342e8 =====

void FUN_802342e8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  fVar5 = FLOAT_80576b78;
  fVar4 = FLOAT_80576b74;
  fVar3 = FLOAT_80576b70;
  fVar1 = FLOAT_80576b70 / (float)(param_4 - param_3);
  dVar6 = (double)FLOAT_80576b7c;
  param_7[1] = FLOAT_80576b78;
  param_7[2] = fVar5;
  param_7[4] = fVar5;
  param_7[6] = fVar5;
  fVar2 = fVar3 / (float)(param_1 - param_2);
  param_7[8] = fVar5;
  param_7[9] = fVar5;
  param_7[0xc] = fVar5;
  param_7[0xd] = fVar5;
  param_7[0xe] = fVar5;
  dVar7 = (double)(fVar3 / (float)(param_6 - param_5));
  param_7[0xf] = fVar3;
  *param_7 = fVar4 * fVar1;
  param_7[0xb] = (float)(-param_6 * dVar7);
  param_7[5] = fVar4 * fVar2;
  param_7[3] = fVar1 * -(float)(param_4 + param_3);
  param_7[7] = fVar2 * -(float)(param_1 + param_2);
  param_7[10] = (float)(dVar6 * dVar7);
  return;
}



// ===== 80234380 FUN_80234380 =====

/* WARNING: Removing unreachable block (ram,0x8023439c) */
/* WARNING: Removing unreachable block (ram,0x80234394) */
/* WARNING: Removing unreachable block (ram,0x80234390) */
/* WARNING: Removing unreachable block (ram,0x8023438c) */
/* WARNING: Removing unreachable block (ram,0x80234384) */
/* WARNING: Removing unreachable block (ram,0x80234380) */

void FUN_80234380(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  *param_3 = *param_1 + *param_2;
  param_3[1] = fVar1 + fVar2;
  param_3[2] = param_1[2] + param_2[2];
  return;
}



// ===== 802343a4 FUN_802343a4 =====

/* WARNING: Removing unreachable block (ram,0x802343c0) */
/* WARNING: Removing unreachable block (ram,0x802343b8) */
/* WARNING: Removing unreachable block (ram,0x802343b4) */
/* WARNING: Removing unreachable block (ram,0x802343b0) */
/* WARNING: Removing unreachable block (ram,0x802343a8) */
/* WARNING: Removing unreachable block (ram,0x802343a4) */

void FUN_802343a4(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  *param_3 = *param_1 - *param_2;
  param_3[1] = fVar1 - fVar2;
  param_3[2] = param_1[2] - param_2[2];
  return;
}



// ===== 802343c8 FUN_802343c8 =====

/* WARNING: Removing unreachable block (ram,0x802343dc) */
/* WARNING: Removing unreachable block (ram,0x802343d8) */
/* WARNING: Removing unreachable block (ram,0x802343cc) */
/* WARNING: Removing unreachable block (ram,0x802343c8) */

void FUN_802343c8(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_3 = (float)((double)*param_2 * param_1);
  param_3[1] = (float)((double)fVar2 * param_1);
  param_3[2] = (float)((double)fVar1 * param_1);
  return;
}



// ===== 802343e4 FUN_802343e4 =====

/* WARNING: Removing unreachable block (ram,0x80234420) */
/* WARNING: Removing unreachable block (ram,0x8023441c) */
/* WARNING: Removing unreachable block (ram,0x802343e8) */
/* WARNING: Removing unreachable block (ram,0x802343e4) */

void FUN_802343e4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  fVar3 = param_1[1];
  fVar2 = param_1[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar5 = 1.0 / SQRT(fVar4);
  fVar4 = -(fVar5 * fVar5 * fVar4 - FLOAT_80576b8c) * fVar5 * FLOAT_80576b88;
  *param_2 = fVar1 * fVar4;
  param_2[1] = fVar3 * fVar4;
  param_2[2] = fVar2 * fVar4;
  return;
}



// ===== 80234428 FUN_80234428 =====

/* WARNING: Removing unreachable block (ram,0x80234428) */

double FUN_80234428(float *param_1)

{
  return (double)param_1[2] * (double)param_1[2] + (double)*param_1 * (double)*param_1 +
         (double)param_1[1] * (double)param_1[1];
}



// ===== 80234440 FUN_80234440 =====

/* WARNING: Removing unreachable block (ram,0x80234440) */

double FUN_80234440(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80576b88;
  dVar2 = (double)param_1[2] * (double)param_1[2] + (double)*param_1 * (double)*param_1 +
          (double)param_1[1] * (double)param_1[1];
  if (dVar2 == (double)(float)(dVar3 - dVar3)) {
    return dVar2;
  }
  dVar1 = 1.0 / SQRT(dVar2);
  return (double)(float)(dVar2 * (double)(-(float)((double)(float)(dVar1 * dVar1) * dVar2 -
                                                  (double)FLOAT_80576b8c) * (float)(dVar1 * dVar3)))
  ;
}



// ===== 80234484 FUN_80234484 =====

/* WARNING: Removing unreachable block (ram,0x802344b8) */
/* WARNING: Removing unreachable block (ram,0x802344b0) */
/* WARNING: Removing unreachable block (ram,0x8023448c) */
/* WARNING: Removing unreachable block (ram,0x80234484) */

void FUN_80234484(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_2;
  fVar5 = param_2[1];
  fVar1 = param_1[2];
  fVar4 = *param_1;
  fVar6 = param_1[1];
  fVar2 = param_2[2];
  *param_3 = fVar6 * fVar2 - fVar5 * fVar1;
  param_3[1] = -(fVar4 * fVar2 - fVar3 * fVar1);
  param_3[2] = -(fVar6 * fVar3 - fVar5 * fVar4);
  return;
}



// ===== 802344c0 FUN_802344c0 =====

/* WARNING: Removing unreachable block (ram,0x802344d0) */
/* WARNING: Removing unreachable block (ram,0x802344c8) */
/* WARNING: Removing unreachable block (ram,0x802344c4) */
/* WARNING: Removing unreachable block (ram,0x802344c0) */

double FUN_802344c0(float *param_1,float *param_2)

{
  return ((double)*param_1 - (double)*param_2) * ((double)*param_1 - (double)*param_2) +
         ((double)param_1[1] - (double)param_2[1]) * ((double)param_1[1] - (double)param_2[1]) +
         ((double)param_1[2] - (double)param_2[2]) * ((double)param_1[2] - (double)param_2[2]);
}



// ===== 802344e8 FUN_802344e8 =====

/* WARNING: Removing unreachable block (ram,0x802344fc) */
/* WARNING: Removing unreachable block (ram,0x802344f8) */
/* WARNING: Removing unreachable block (ram,0x802344ec) */
/* WARNING: Removing unreachable block (ram,0x802344e8) */

double FUN_802344e8(float *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80576b88;
  dVar2 = ((double)*param_1 - (double)*param_2) * ((double)*param_1 - (double)*param_2) +
          ((double)param_1[1] - (double)param_2[1]) * ((double)param_1[1] - (double)param_2[1]) +
          ((double)param_1[2] - (double)param_2[2]) * ((double)param_1[2] - (double)param_2[2]);
  if ((double)(float)(dVar3 - dVar3) == dVar2) {
    return dVar2;
  }
  dVar1 = 1.0 / SQRT(dVar2);
  return (double)(float)(dVar2 * (double)(-(float)((double)(float)(dVar1 * dVar1) * dVar2 -
                                                  (double)FLOAT_80576b8c) * (float)(dVar1 * dVar3)))
  ;
}



// ===== 8023453c FUN_8023453c =====

void FUN_8023453c(void)

{
  DAT_805715b4 = 0x80000000;
  DAT_805715b0 = DAT_80000038;
  if (DAT_80000038 == 0) {
    return;
  }
  DAT_805715a8 = *(int *)(DAT_80000038 + 8);
  DAT_805715ac = DAT_80000038 + *(int *)(DAT_80000038 + 8) * 0xc;
  return;
}



// ===== 8023456c FUN_8023456c =====

void FUN_8023456c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  uint in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *unaff_r27;
  uint uVar12;
  char *pcVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  undefined4 in_stack_ffffffd8;
  
  pcVar5 = (char *)FUN_80255a00();
  pcVar11 = pcVar5;
  uVar12 = DAT_80571598;
  uVar14 = extraout_f1;
LAB_80234598:
  do {
    cVar1 = *pcVar11;
    if (cVar1 == '\0') {
LAB_8023485c:
      FUN_80255a4c();
      return;
    }
    if (cVar1 == '/') {
      uVar12 = 0;
      pcVar11 = pcVar11 + 1;
      goto LAB_80234598;
    }
    if (cVar1 != '.') {
LAB_8023463c:
      pcVar13 = pcVar11;
      if (DAT_80570ac0 != 0) {
        for (; (*pcVar13 != '\0' && (*pcVar13 != '/')); pcVar13 = pcVar13 + 1) {
        }
LAB_8023470c:
        iVar3 = uVar12 * 0xc;
        in_r9 = (int)pcVar13 - (int)pcVar11;
        uVar4 = -(int)*pcVar13 | (int)*pcVar13;
        uVar12 = uVar12 + 1;
LAB_80234830:
        if (*(uint *)(DAT_805715b0 + iVar3 + 8) <= uVar12) goto LAB_8023485c;
        puVar6 = (uint *)(uVar12 * 0xc + DAT_805715b0);
        uVar7 = *puVar6;
        in_r7 = uVar7 & 0xff000000;
        if ((in_r7 != 0) || (-1 < (int)uVar4)) {
          pcVar10 = (char *)(DAT_805715ac + (uVar7 & 0xffffff));
          pcVar13 = pcVar11;
          do {
            if (*pcVar10 == '\0') {
              if ((*pcVar13 == '/') || (*pcVar13 == '\0')) {
                bVar8 = true;
              }
              else {
                bVar8 = false;
              }
              goto LAB_80234814;
            }
            cVar1 = *pcVar10;
            bVar8 = false;
            pcVar10 = pcVar10 + 1;
            uVar7 = (uint)cVar1;
            if (((int)uVar7 < 0) || (0xff < (int)uVar7)) {
              bVar8 = true;
            }
            if (!bVar8) {
              uVar7 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar7);
            }
            cVar1 = *pcVar13;
            bVar8 = false;
            pcVar13 = pcVar13 + 1;
            uVar9 = (uint)cVar1;
            if (((int)uVar9 < 0) || (0xff < (int)uVar9)) {
              bVar8 = true;
            }
            if (!bVar8) {
              uVar9 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + uVar9);
            }
          } while (uVar9 == uVar7);
          bVar8 = false;
LAB_80234814:
          if (bVar8) break;
        }
        if (in_r7 == 0) {
          uVar12 = uVar12 + 1;
        }
        else {
          uVar12 = puVar6[2];
        }
        goto LAB_80234830;
      }
      bVar8 = false;
      bVar2 = false;
LAB_8023469c:
      cVar1 = *pcVar13;
      if ((cVar1 == '\0') || (cVar1 == '/')) goto LAB_802346b0;
      if (cVar1 == '.') {
        if ((8 < (int)pcVar13 - (int)pcVar11) || (bVar8)) {
          bVar2 = true;
LAB_802346b0:
          if ((bVar8) && (3 < (int)pcVar13 - (int)unaff_r27)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar14 = FUN_802285e4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  &DAT_80570ac8,0x1bb,s_DVDConvertEntrynumToPath_possibl_80386e70,
                                  pcVar5,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
          }
          goto LAB_8023470c;
        }
        unaff_r27 = pcVar13 + 1;
        bVar8 = true;
      }
      else if (cVar1 == ' ') {
        bVar2 = true;
      }
      pcVar13 = pcVar13 + 1;
      goto LAB_8023469c;
    }
    cVar1 = pcVar11[1];
    if (cVar1 == '.') {
      cVar1 = pcVar11[2];
      if (cVar1 != '/') goto joined_r0x80234630;
      pcVar11 = pcVar11 + 3;
      uVar12 = *(uint *)(DAT_805715b0 + uVar12 * 0xc + 4);
    }
    else {
      if (cVar1 != '/') {
joined_r0x80234630:
        if (cVar1 != '\0') goto LAB_8023463c;
        goto LAB_8023485c;
      }
      pcVar11 = pcVar11 + 2;
    }
  } while( true );
  if (-1 < (int)uVar4) goto LAB_8023485c;
  pcVar11 = pcVar11 + in_r9 + 1;
  in_r10 = 1;
  in_r8 = DAT_805715b0;
  goto LAB_80234598;
}



// ===== 80234874 FUN_80234874 =====

undefined4 FUN_80234874(uint param_1,int param_2)

{
  int iVar1;
  
  if (-1 < (int)param_1) {
    if (param_1 < DAT_805715a8) {
      iVar1 = param_1 * 0xc;
      if ((*(uint *)(DAT_805715b0 + iVar1) & 0xff000000) == 0) {
        *(uint *)(param_2 + 0x30) = *(uint *)(DAT_805715b0 + iVar1 + 4) >> DAT_805715f8;
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(DAT_805715b0 + iVar1 + 8);
        *(undefined4 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        return 1;
      }
    }
  }
  return 0;
}



// ===== 802348dc FUN_802348dc =====

void FUN_802348dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int in_r6;
  int in_r7;
  int in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar8;
  undefined8 uVar9;
  char acStackY_9c [4];
  undefined4 in_stack_ffffff68;
  
  uVar9 = FUN_80255a0c();
  iVar5 = (int)uVar9;
  iVar2 = FUN_8023456c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = DAT_80571598;
  if (-1 < iVar2) {
    iVar2 = iVar2 * 0xc;
    if ((*(uint *)(DAT_805715b0 + iVar2) & 0xff000000) == 0) {
      *(uint *)(iVar5 + 0x30) = *(uint *)(DAT_805715b0 + iVar2 + 4) >> DAT_805715f8;
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(DAT_805715b0 + iVar2 + 8);
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    goto LAB_80234b70;
  }
  uVar8 = extraout_f1_00;
  if (DAT_80571598 == 0) {
    iVar2 = 0;
  }
  else {
    in_r6 = DAT_805715b0 + 4;
    iVar2 = *(int *)(in_r6 + DAT_80571598 * 0xc);
    pcVar7 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + DAT_80571598 * 0xc) & 0xffffff));
    in_r7 = DAT_805715ac;
    in_r8 = DAT_805715b0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar5 = *(int *)(in_r6 + iVar2);
      pcVar4 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar2) & 0xffffff));
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar5 = iVar5 * 0xc;
        pcVar3 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar5) & 0xffffff));
        iVar2 = FUN_80234bac(*(undefined4 *)(in_r6 + iVar5),acStackY_9c + 4,0x80);
        uVar8 = extraout_f1_01;
        if (iVar2 == 0x80) {
          iVar2 = 0x80;
        }
        else {
          acStackY_9c[iVar2 + 4] = '/';
          in_r6 = 0x80 - (iVar2 + 1);
          pcVar6 = acStackY_9c + iVar2 + 5;
          iVar5 = in_r6;
          for (; (iVar5 != 0 && (*pcVar3 != '\0')); pcVar3 = pcVar3 + 1) {
            iVar5 = iVar5 + -1;
            *pcVar6 = *pcVar3;
            pcVar6 = pcVar6 + 1;
          }
          iVar2 = iVar2 + 1 + (in_r6 - iVar5);
        }
      }
      if (iVar2 == 0x80) {
        iVar2 = 0x80;
      }
      else {
        acStackY_9c[iVar2 + 4] = '/';
        in_r6 = 0x80 - (iVar2 + 1);
        pcVar3 = acStackY_9c + iVar2 + 5;
        iVar5 = in_r6;
        for (; (iVar5 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
          iVar5 = iVar5 + -1;
          *pcVar3 = *pcVar4;
          pcVar3 = pcVar3 + 1;
        }
        iVar2 = iVar2 + 1 + (in_r6 - iVar5);
      }
    }
    if (iVar2 == 0x80) {
      iVar2 = 0x80;
    }
    else {
      acStackY_9c[iVar2 + 4] = '/';
      in_r6 = 0x80 - (iVar2 + 1);
      pcVar4 = acStackY_9c + iVar2 + 5;
      iVar5 = in_r6;
      for (; (iVar5 != 0 && (*pcVar7 != '\0')); pcVar7 = pcVar7 + 1) {
        iVar5 = iVar5 + -1;
        *pcVar4 = *pcVar7;
        pcVar4 = pcVar4 + 1;
      }
      iVar2 = iVar2 + 1 + (in_r6 - iVar5);
    }
  }
  if (iVar2 != 0x80) {
    if ((*(uint *)(DAT_805715b0 + iVar1 * 0xc) & 0xff000000) != 0) {
      if (iVar2 == 0x7f) goto LAB_80234b00;
      acStackY_9c[iVar2 + 4] = '/';
      iVar2 = iVar2 + 1;
    }
    acStackY_9c[iVar2 + 4] = '\0';
  }
LAB_80234b00:
  FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_Warning__DVDOpen____file___s__wa_80386f38,(int)((ulonglong)uVar9 >> 0x20),
               acStackY_9c + 4,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffff68);
LAB_80234b70:
  FUN_80255a58();
  return;
}



// ===== 80234b88 FUN_80234b88 =====

undefined4
FUN_80234b88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  FUN_8023961c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return 1;
}



// ===== 80234bac FUN_80234bac =====

void FUN_80234bac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  if (iVar1 != 0) {
    iVar1 = iVar1 * 0xc;
    iVar7 = DAT_805715b0 + 4;
    iVar2 = *(int *)(iVar7 + iVar1);
    pcVar8 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar1) & 0xffffff));
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar2 = iVar2 * 0xc;
      iVar1 = *(int *)(iVar7 + iVar2);
      pcVar4 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar2) & 0xffffff));
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = iVar1 * 0xc;
        pcVar6 = (char *)(DAT_805715ac + (*(uint *)(DAT_805715b0 + iVar1) & 0xffffff));
        iVar1 = FUN_80234bac(*(undefined4 *)(iVar7 + iVar1),iVar5,param_3);
        if (iVar1 != param_3) {
          iVar2 = iVar1 + 1;
          *(undefined1 *)(iVar5 + iVar1) = 0x2f;
          pcVar3 = (char *)(iVar5 + iVar2);
          iVar1 = param_3 - iVar2;
          for (; (iVar1 != 0 && (*pcVar6 != '\0')); pcVar6 = pcVar6 + 1) {
            iVar1 = iVar1 + -1;
            *pcVar3 = *pcVar6;
            pcVar3 = pcVar3 + 1;
          }
          iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
        }
      }
      if (iVar1 != param_3) {
        iVar2 = iVar1 + 1;
        *(undefined1 *)(iVar5 + iVar1) = 0x2f;
        pcVar6 = (char *)(iVar5 + iVar2);
        iVar1 = param_3 - iVar2;
        for (; (iVar1 != 0 && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
          iVar1 = iVar1 + -1;
          *pcVar6 = *pcVar4;
          pcVar6 = pcVar6 + 1;
        }
        iVar1 = iVar2 + ((param_3 - iVar2) - iVar1);
      }
    }
    if (iVar1 != param_3) {
      iVar2 = param_3 - (iVar1 + 1);
      *(undefined1 *)(iVar5 + iVar1) = 0x2f;
      pcVar4 = (char *)(iVar5 + iVar1 + 1);
      for (; (iVar2 != 0 && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
        iVar2 = iVar2 + -1;
        *pcVar4 = *pcVar8;
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80234d6c FUN_80234d6c =====

undefined4
FUN_80234d6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((iVar1 < 0) || ((*(uint *)(DAT_805715b0 + iVar1 * 0xc) & 0xff000000) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    DAT_80571598 = iVar1;
  }
  return uVar2;
}



// ===== 80234db8 FUN_80234db8 =====

void FUN_80234db8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  uVar2 = param_12;
  uVar3 = param_13;
  iVar4 = param_14;
  if (-1 < (int)param_12) {
    uVar5 = extraout_f1;
    if (param_12 <= (uint)puVar1[0xd]) goto LAB_80234e10;
  }
  uVar5 = FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80570ac8,0x337,s_DVDReadAsync____specified_area_i_80386f70,param_12,
                       param_13,param_14,param_15,param_16,in_stack_ffffffe8);
LAB_80234e10:
  if (((int)(param_12 + param_11) < 0) || (puVar1[0xd] + 0x20 <= param_12 + param_11)) {
    uVar5 = FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ac8
                         ,0x33d,s_DVDReadAsync____specified_area_i_80386f70,uVar2,uVar3,iVar4,
                         param_15,param_16,in_stack_ffffffe8);
  }
  puVar1[0xe] = param_13;
  FUN_80238f38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,(int)uVar6,
               param_11,puVar1[0xc] + ((int)param_12 >> 2),&LAB_80234e88,param_14);
  FUN_80255a54();
  return;
}



// ===== 80234ea0 FUN_80234ea0 =====

void FUN_80234ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  uVar3 = param_12;
  iVar2 = param_13;
  if (((int)param_12 < 0) || (uVar4 = extraout_f1, (uint)puVar1[0xd] < param_12)) {
    uVar4 = FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80570ac8,0x37d,s_DVDRead____specified_area_is_out_80386fa4,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (((int)(param_12 + param_11) < 0) || (puVar1[0xd] + 0x20 <= param_12 + param_11)) {
    uVar4 = FUN_802285e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ac8
                         ,899,s_DVDRead____specified_area_is_out_80386fa4,uVar3,iVar2,param_14,
                         param_15,param_16,in_stack_ffffffe8);
  }
  iVar2 = FUN_80238f38(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                       (int)uVar5,param_11,puVar1[0xc] + ((int)param_12 >> 2),&LAB_80234fc8,param_13
                      );
  if (iVar2 != 0) {
    FUN_8022c2b0();
    while (((iVar2 = puVar1[3], iVar2 != 0 && (iVar2 != -1)) && (iVar2 != 10))) {
      FUN_8022ffe4((int *)&DAT_805715a0);
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80234fd0 FUN_80234fd0 =====

void FUN_80234fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(int *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = (int)((ulonglong)uVar4 >> 0x20);
  *(int *)(&DAT_804e5ea0 + iVar2) = (int)uVar4;
  *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = param_3;
  uVar3 = FUN_802302b4();
  iVar2 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80235088 FUN_80235088 =====

void FUN_80235088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  if (DAT_805715fc == 0) {
    uVar2 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570ad0,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,unaff_r30);
    DAT_805715fc = 1;
    FUN_8023aca4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    if ((DAT_80571448 == 0) && (DAT_80003187 == -0x80)) {
      iVar1 = FUN_802de0e8();
      if (iVar1 == 0) {
        iVar1 = FUN_802de330(0,0x804e1040);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_802de3d4(0,&DAT_80571620);
      }
      if (iVar1 == 0) {
        FUN_802de3d4(0x804e1140,&DAT_80571620);
      }
      FUN_802de13c();
    }
    FUN_8023453c();
    FUN_80239aa4();
    DAT_80571630 = 0;
    DAT_80571648 = -0x80000000;
    DAT_8057164c = 0x80000000;
    FUN_8022efd4((undefined4 *)&DAT_805715a0);
    FUN_8023cdb0();
    FUN_8023cdb8();
    if ((*(int *)(DAT_80571648 + 0x20) != -0x1adf83de) &&
       (*(int *)(DAT_80571648 + 0x20) != 0xd15ea5e)) {
      DAT_805715dc = 1;
    }
    FUN_8000443c(-0x7fb1a180,0,0x80);
    FUN_80004338(0x804e5e80,0x80000000,4);
    DAT_804e5e84 = DAT_80000006;
    DAT_804e5e85 = DAT_80000007;
    DAT_805715f8 = 0;
    FUN_8023a7c0(1);
  }
  return;
}



// ===== 802351dc FUN_802351dc =====

void FUN_802351dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  DAT_80571654 = FUN_802351dc;
  if (*(uint *)(DAT_80571648 + 0x3c) < DAT_804e5b48) {
    param_1 = FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80570adc,0x43b,s_DVDChangeDisk____FST_in_the_new_d_80387020,in_r6,
                           in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  iVar4 = DAT_804e5b48 << (~DAT_805715f8 & 2);
  uVar5 = DAT_804e5b44 >> DAT_805715f8;
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 1;
  *(uint *)(&DAT_804e5ea0 + iVar2) = uVar5;
  *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = iVar4 + 0x1fU & 0xffffffe0;
  uVar3 = FUN_802302b4();
  iVar4 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar3;
  uVar6 = extraout_f1;
  FUN_8022c2d8();
  FUN_8023c78c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(uint *)(DAT_80571648 + 0x38),
               (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0,
               DAT_804e5b44 >> DAT_805715f8,FUN_80235354,DAT_80571648,in_r8,in_r9,in_r10);
  return;
}



// ===== 80235354 FUN_80235354 =====

int * FUN_80235354(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar6;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar3 = (int *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar3 = (int *)(uint)bVar6;
  }
  else if ((param_9 & 1) == 0) {
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar4 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x27;
    *(undefined4 *)(&DAT_804e5ea0 + iVar4) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar5 = FUN_802302b4();
    iVar4 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar5;
    uVar8 = extraout_f1;
    FUN_8022c2d8();
    bVar6 = FUN_8023bff4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    piVar3 = (int *)(uint)bVar6;
  }
  else {
    DAT_805715d8 = 0;
    uVar8 = FUN_8023453c();
    puVar2 = DAT_80571650;
    DAT_80571650 = &DAT_804e5b60;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    pcVar7 = *(code **)(puVar2 + 0x28);
    if (pcVar7 != (code *)0x0) {
      uVar8 = (*pcVar7)(0);
    }
    piVar3 = FUN_80237c80(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return piVar3;
}



// ===== 802354dc FUN_802354dc =====

int * FUN_802354dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  undefined4 extraout_r4;
  
  uVar2 = FUN_8023a81c();
  if (uVar2 == 0) {
    *(undefined4 *)(DAT_80571650 + 0xc) = 0xffffffff;
    puVar1 = DAT_80571650;
    if (param_9 == 0x10) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568
                           ,FUN_80235600);
      piVar3 = (int *)(uint)bVar4;
    }
    else if (param_9 == 0x20) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569
                           ,FUN_80235600);
      piVar3 = (int *)(uint)bVar4;
    }
    else {
      DAT_805715cc = 1;
      DAT_80571650 = &DAT_804e5b60;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xffffffff,puVar1);
      }
      if (DAT_805715d0 != 0) {
        DAT_805715d0 = 0;
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
      }
      piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    FUN_8022671c((undefined4 *)&DAT_804e5b90);
    piVar3 = (int *)FUN_8022697c(&DAT_804e5b90,extraout_r4,0,1,&LAB_802354d8);
  }
  return piVar3;
}



// ===== 80235600 FUN_80235600 =====

bool FUN_80235600(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  
  FUN_8023c15c(0);
  bVar1 = FUN_8023c168(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802354dc)
  ;
  DAT_80571634 = 0;
  DAT_805715d4 = 0;
  return bVar1;
}



// ===== 8023563c FUN_8023563c =====

undefined4 FUN_8023563c(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0x20400) {
    DAT_80571638 = param_1;
    return 1;
  }
  uVar1 = param_1 & 0xffffff;
  if ((((uVar1 == 0x62800) || (uVar1 == 0x23a00)) || (uVar1 == 0x53000)) || (uVar1 == 0xb5a01)) {
    return 0;
  }
  if ((uVar1 == 0x52000) && ((*(int *)(DAT_80571650 + 8) == 0x25 || (DAT_80571654 == FUN_8023757c)))
     ) {
    return 0;
  }
  DAT_805715d8 = DAT_805715d8 + 1;
  if (DAT_805715d8 == 2) {
    if (uVar1 == DAT_80571638) {
      DAT_80571638 = uVar1;
      return 1;
    }
    DAT_80571638 = uVar1;
    return 2;
  }
  DAT_80571638 = uVar1;
  if ((uVar1 == 0x31100) || (*(int *)(DAT_80571650 + 8) == 5)) {
    return 2;
  }
  return 3;
}



// ===== 80235730 FUN_80235730 =====

bool FUN_80235730(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
  *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
  *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
  uVar3 = FUN_802302b4();
  iVar2 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
  uVar5 = extraout_f1;
  FUN_8022c2d8();
  bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                       FUN_80235fac);
  return bVar4;
}



// ===== 802357f4 FUN_802357f4 =====

int * FUN_802357f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  bool bVar6;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar9;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar4 = (int *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar4 = (int *)(uint)bVar6;
  }
  else if ((param_9 & 2) == 0) {
    uVar2 = FUN_8023cda4();
    uVar8 = uVar2 & 0xff000000;
    piVar3 = (int *)FUN_8023563c(uVar2);
    puVar1 = DAT_80571650;
    if (piVar3 == (int *)0x1) {
      bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                           &LAB_802355ec);
      piVar4 = (int *)(uint)bVar6;
    }
    else {
      if ((int)piVar3 - 2U < 2) {
        uVar7 = 0;
      }
      else if (uVar8 == 0x1000000) {
        uVar7 = 4;
      }
      else if (uVar8 == 0x2000000) {
        uVar7 = 6;
      }
      else if (uVar8 == 0x3000000) {
        uVar7 = 3;
      }
      else if (uVar8 == 0) {
        if (uVar2 == 0x53000) {
          uVar7 = 1;
        }
        else {
          uVar7 = 5;
        }
      }
      else {
        uVar7 = 5;
      }
      if (DAT_805715d0 == 0) {
        bVar6 = false;
        piVar4 = piVar3;
      }
      else {
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        DAT_805715d4 = uVar7;
        *(undefined4 *)(puVar1 + 0xc) = 10;
        if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
        piVar4 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar6 = true;
      }
      if (!bVar6) {
        if (piVar3 == (int *)0x2) {
          bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2
                               ,FUN_80235730);
          piVar4 = (int *)(uint)bVar6;
        }
        else if (piVar3 == (int *)0x3) {
          if ((uVar2 & 0xffffff) == 0x31100) {
            uVar7 = *(undefined4 *)(DAT_80571650 + 0x10);
            FUN_8022c2b0();
            if (4 < DAT_805715c0) {
              DAT_805715c0 = 0;
            }
            uVar2 = DAT_805715c0;
            iVar5 = DAT_805715c0 * 0x14;
            *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 2;
            *(undefined4 *)(&DAT_804e5ea0 + iVar5) = uVar7;
            *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
            uVar7 = FUN_802302b4();
            iVar5 = DAT_805715c0 * 0x14;
            DAT_805715c0 = DAT_805715c0 + 1;
            *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar7;
            uVar9 = extraout_f1;
            FUN_8022c2d8();
            bVar6 = FUN_8023c93c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(undefined4 *)(DAT_80571650 + 0x10),FUN_80235cf8);
            piVar4 = (int *)(uint)bVar6;
          }
          else {
            piVar4 = (int *)(*DAT_80571654)(DAT_80571650);
          }
        }
        else if (uVar8 == 0x1000000) {
          piVar4 = (int *)0x1;
          *(undefined4 *)(DAT_80571650 + 0xc) = 5;
          DAT_80571630 = 1;
          if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
            DAT_805715e4 = 1;
            FUN_8022671c((undefined4 *)&DAT_804e5bc0);
            uVar2 = FUN_802302b4();
            piVar4 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                         (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
          }
        }
        else if (uVar8 == 0x2000000) {
          *(undefined4 *)(DAT_80571650 + 0xc) = 3;
          piVar4 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
        }
        else if (uVar8 == 0x3000000) {
          piVar4 = (int *)0x1;
          *(undefined4 *)(DAT_80571650 + 0xc) = 4;
          DAT_80571630 = 1;
          if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
            DAT_805715e4 = 1;
            FUN_8022671c((undefined4 *)&DAT_804e5bc0);
            uVar2 = FUN_802302b4();
            piVar4 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                         (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
          }
        }
        else if (uVar8 == 0) {
          if (uVar2 == 0x53000) {
            FUN_8022c2b0();
            if (4 < DAT_805715c0) {
              DAT_805715c0 = 0;
            }
            uVar2 = DAT_805715c0;
            iVar5 = DAT_805715c0 * 0x14;
            *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
            *(undefined4 *)(&DAT_804e5ea0 + iVar5) = 0;
            *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
            uVar7 = FUN_802302b4();
            iVar5 = DAT_805715c0 * 0x14;
            DAT_805715c0 = DAT_805715c0 + 1;
            *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar7;
            uVar9 = extraout_f1_00;
            FUN_8022c2d8();
            bVar6 = FUN_8023bcf8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                                 FUN_80236e28);
            piVar4 = (int *)(uint)bVar6;
          }
          else {
            bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0x1234567,&LAB_802355ec);
            piVar4 = (int *)(uint)bVar6;
          }
        }
        else {
          bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x1234567,&LAB_802355ec);
          piVar4 = (int *)(uint)bVar6;
        }
      }
    }
  }
  else {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
    piVar4 = (int *)(uint)bVar6;
  }
  return piVar4;
}



// ===== 80235cf8 FUN_80235cf8 =====

bool FUN_80235cf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  uint uVar1;
  bool bVar4;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 1) == 0) {
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x27;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1_00;
    FUN_8022c2d8();
    bVar4 = FUN_8023bff4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80235ed8)
    ;
  }
  else {
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1;
    FUN_8022c2d8();
    bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                         FUN_80235fac);
  }
  return bVar4;
}



// ===== 80235ed8 FUN_80235ed8 =====

bool FUN_80235ed8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar2;
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 2) == 0) {
    uVar1 = FUN_8023cda4();
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                         &LAB_802355ec);
  }
  else {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
  }
  return bVar2;
}



// ===== 80235fac FUN_80235fac =====

int * FUN_80235fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar4;
  uint uVar3;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  piVar2 = (int *)FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if ((param_9 & 2) == 0) {
    DAT_805715d8 = 0;
    if ((((((DAT_80571644 == 4) || (DAT_80571644 == 5)) || (DAT_80571644 == 0xd)) ||
         ((DAT_80571644 == 0x21 || (DAT_80571644 == 0x22)))) ||
        ((DAT_80571644 == 0x29 || ((DAT_80571644 == 0x2a || (DAT_80571644 == 0xf)))))) ||
       (DAT_80571644 == 0x25)) {
      DAT_80571634 = 1;
    }
    if (DAT_805715d0 == 0) {
      bVar4 = false;
    }
    else {
      DAT_805715d4 = 2;
      DAT_805715d0 = 0;
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar1 + 0xc) = 10;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
      }
      if (DAT_80571640 != (code *)0x0) {
        param_1 = (*DAT_80571640)(0,puVar1);
      }
      piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar4 = true;
    }
    if (!bVar4) {
      piVar2 = (int *)0x1;
      *(undefined4 *)(DAT_80571650 + 0xc) = 0xb;
      DAT_80571630 = 1;
      if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
      }
    }
  }
  else {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
    piVar2 = (int *)(uint)bVar4;
  }
  return piVar2;
}



// ===== 802361ec FUN_802361ec =====

bool FUN_802361ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  if (DAT_80571644 == 3) {
    DAT_805715f0 = 0;
    iVar2 = FUN_8023a600(&DAT_804e5c00,*(char **)(DAT_80571650 + 0x24));
    if (iVar2 == 0) {
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1_00;
      FUN_8022c2d8();
      bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                           FUN_80236e28);
    }
    else {
      uVar5 = FUN_80004338(DAT_8057164c,0x804e5c00,0x20);
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      FUN_8022770c(0x804e5b40,0x20);
      DAT_805715d8 = 0;
      FUN_8023cdc0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10000;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1;
      FUN_8022c2d8();
      bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c20,
                           0x20,0x10000,FUN_80236524);
    }
  }
  else {
    iVar2 = FUN_802592d8(-0x7fb1a400,DAT_8057164c,0x20);
    if (iVar2 == 0) {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10000;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1_02;
      FUN_8022c2d8();
      bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c20,
                           0x20,0x10000,FUN_80236524);
    }
    else {
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
      uVar3 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
      uVar5 = extraout_f1_01;
      FUN_8022c2d8();
      bVar4 = FUN_8023bcf8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                           FUN_80236e28);
    }
  }
  return bVar4;
}



// ===== 80236524 FUN_80236524 =====

bool FUN_80236524(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  uint uVar1;
  bool bVar4;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 1) == 0) {
    uVar5 = FUN_80234fd0(0x27,0,0);
    bVar4 = FUN_8023bff4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
  }
  else {
    DAT_805715d8 = 0;
    DAT_80571610 = &DAT_804e5c20;
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar2 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x21;
    *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0x10008;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
    uVar3 = FUN_802302b4();
    iVar2 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
    uVar5 = extraout_f1;
    FUN_8022c2d8();
    bVar4 = FUN_8023bb64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c40,
                         0x20,0x10008,FUN_802366c4);
  }
  return bVar4;
}



// ===== 802366c4 FUN_802366c4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_802366c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   uint param_9)

{
  undefined *puVar1;
  bool bVar5;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  short sVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    puVar3 = (uint *)(uint)bVar5;
  }
  else if (param_9 == 0x20) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    puVar3 = (uint *)(uint)bVar5;
  }
  else if ((param_9 & 1) == 0) {
    uVar8 = FUN_80234fd0(0x27,0,0);
    bVar5 = FUN_8023bff4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    puVar3 = (uint *)(uint)bVar5;
  }
  else {
    DAT_805715d8 = 0;
    DAT_8057160c = &DAT_804e5c40;
    DAT_80571608 = (undefined4 *)0x0;
    if (_DAT_80003198 == 0) {
      for (sVar6 = 0; puVar3 = DAT_80571610, (uint)(int)sVar6 < *DAT_80571610; sVar6 = sVar6 + 1) {
        if (DAT_8057160c[1] == _DAT_80003194) {
          DAT_80571608 = DAT_8057160c;
        }
        DAT_8057160c = DAT_8057160c + 2;
      }
    }
    else {
      DAT_80571608 = &DAT_804e5c40;
      DAT_804e5c44 = _DAT_80003194;
      DAT_804e5c40 = _DAT_80003198;
      puVar3 = (uint *)&DAT_804e5c40;
    }
    if (DAT_80571608 == (undefined4 *)0x0) {
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 1;
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        *(undefined4 *)(puVar1 + 0xc) = 10;
        if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
        puVar3 = (uint *)FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
        bVar5 = true;
      }
      if (!bVar5) {
        puVar3 = (uint *)0x1;
        *(undefined4 *)(DAT_80571650 + 0xc) = 6;
        DAT_80571630 = 1;
        if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
          DAT_805715e4 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e5bc0);
          uVar4 = FUN_802302b4();
          puVar3 = (uint *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar4,0,
                                        (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
        }
      }
    }
    else if (DAT_80571644 == 3) {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar7 = *DAT_80571608;
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar4 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x22;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = uVar7;
      *(undefined4 *)(&DAT_804e5ea4 + uVar4 * 0x14) = 0;
      uVar7 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar7;
      uVar8 = extraout_f1;
      FUN_8022c2d8();
      if (DAT_80003187 == -0x80) {
        puVar3 = (uint *)FUN_8023b2f8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,&DAT_804e1040,DAT_80571620,0x804e1140,0,0,
                                      FUN_80236b3c);
      }
      else {
        puVar3 = (uint *)FUN_8023b090(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,0,0,0,0x804e1140,FUN_80236b3c,in_r9,in_r10);
      }
    }
    else {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar7 = *DAT_80571608;
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar4 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x22;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = uVar7;
      *(undefined4 *)(&DAT_804e5ea4 + uVar4 * 0x14) = 0;
      uVar7 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar7;
      uVar8 = extraout_f1_00;
      FUN_8022c2d8();
      if (DAT_80003187 == -0x80) {
        puVar3 = (uint *)FUN_8023b2f8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,&DAT_804e1040,DAT_80571620,0x804e1140,0,0,
                                      FUN_80236cc4);
      }
      else {
        puVar3 = (uint *)FUN_8023b090(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,0,0,0,0x804e1140,FUN_80236cc4,in_r9,in_r10);
      }
    }
  }
  return puVar3;
}



// ===== 80236b3c FUN_80236b3c =====

uint FUN_80236b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar4;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar3 = (uint)bVar4;
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar3 = (uint)bVar4;
  }
  else if ((param_9 & 1) == 0) {
    uVar6 = FUN_80234fd0(0x27,0,0);
    bVar4 = FUN_8023bff4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar3 = (uint)bVar4;
  }
  else {
    DAT_805715d8 = 0;
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar3 = DAT_805715c0;
    uVar5 = 1;
    iVar1 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 1;
    *(undefined4 *)(&DAT_804e5ea0 + iVar1) = 0x108;
    *(undefined4 *)(&DAT_804e5ea4 + uVar3 * 0x14) = 0x20;
    uVar2 = FUN_802302b4();
    iVar1 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar1) = uVar2;
    uVar6 = extraout_f1;
    FUN_8022c2d8();
    uVar3 = FUN_8023c78c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5b40,
                         0x20,0x108,FUN_80236ff0,uVar5,in_r8,in_r9,in_r10);
  }
  return uVar3;
}



// ===== 80236cc4 FUN_80236cc4 =====

int * FUN_80236cc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar3;
  undefined8 uVar4;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  piVar2 = (int *)FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar3 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar3;
  }
  else if (param_9 == 0x20) {
    bVar3 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar3;
  }
  else if ((param_9 & 1) == 0) {
    uVar4 = FUN_80234fd0(0x27,0,0);
    bVar3 = FUN_8023bff4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    piVar2 = (int *)(uint)bVar3;
  }
  else {
    DAT_805715d8 = 0;
    if (DAT_805715d0 == 0) {
      bVar3 = false;
    }
    else {
      DAT_805715d4 = 0;
      DAT_805715d0 = 0;
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar1 + 0xc) = 10;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
      }
      if (DAT_80571640 != (code *)0x0) {
        param_1 = (*DAT_80571640)(0,puVar1);
      }
      piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      piVar2 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return piVar2;
}



// ===== 80236e28 FUN_80236e28 =====

int * FUN_80236e28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar4;
  uint uVar3;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  piVar2 = (int *)FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if ((param_9 & 2) == 0) {
    DAT_805715d8 = 0;
    if (DAT_805715d0 == 0) {
      bVar4 = false;
    }
    else {
      DAT_805715d4 = 1;
      DAT_805715d0 = 0;
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar1 + 0xc) = 10;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
      }
      if (DAT_80571640 != (code *)0x0) {
        param_1 = (*DAT_80571640)(0,puVar1);
      }
      piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar4 = true;
    }
    if (!bVar4) {
      piVar2 = (int *)0x1;
      *(undefined4 *)(DAT_80571650 + 0xc) = 6;
      DAT_80571630 = 1;
      if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
      }
    }
  }
  else {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
    piVar2 = (int *)(uint)bVar4;
  }
  return piVar2;
}



// ===== 80236ff0 FUN_80236ff0 =====

uint FUN_80236ff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar2;
  uint uVar1;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 + -1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if ((param_9 & 1) == 0) {
    uVar3 = FUN_80234fd0(0x27,0,0);
    bVar2 = FUN_8023bff4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar1 = (uint)bVar2;
  }
  else {
    DAT_805715d8 = 0;
    DAT_80571654 = FUN_802351dc;
    if (*(uint *)(DAT_80571648 + 0x3c) < DAT_804e5b48) {
      param_1 = FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80570adc,0x43b,s_DVDChangeDisk____FST_in_the_new_d_80387020,
                             param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    }
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    uVar3 = FUN_80234fd0(1,DAT_804e5b44 >> DAT_805715f8,
                         (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0);
    uVar1 = FUN_8023c78c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(uint *)(DAT_80571648 + 0x38),
                         (DAT_804e5b48 << (~DAT_805715f8 & 2)) + 0x1f & 0xffffffe0,
                         DAT_804e5b44 >> DAT_805715f8,FUN_80235354,DAT_80571648,param_14,param_15,
                         param_16);
  }
  return uVar1;
}



// ===== 80237184 FUN_80237184 =====

undefined *
FUN_80237184(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  DAT_80571630 = 1;
  if (DAT_80571644 < 0x2b) {
    switch(DAT_80571644) {
    case 1:
    case 2:
      if (DAT_80571448 != 0) {
        DAT_80571630 = 1;
        return (&switchD_802371b8::switchdataD_80387054)[DAT_80571644];
      }
      break;
    case 4:
    case 5:
    case 0xd:
    case 0xf:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x29:
    case 0x2a:
      uVar5 = FUN_80239aa4();
      iVar1 = (int)DAT_80571650;
      DAT_80571650 = &DAT_804e5b60;
      if (*(code **)(iVar1 + 0x28) != (code *)0x0) {
        uVar5 = (**(code **)(iVar1 + 0x28))(0xfffffffc);
      }
      piVar2 = FUN_80237c80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return (undefined *)piVar2;
    case 0x20:
      DAT_80571630 = 0;
    case 0x23:
    case 0x24:
    case 0x26:
      *(undefined4 *)((int)DAT_80571650 + 0xc) = 1;
      puVar3 = (undefined *)
               FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return puVar3;
    }
  }
  DAT_80571630 = 0;
  FUN_8023c15c(1);
  bVar4 = FUN_8023c168(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80237498)
  ;
  return (undefined *)(uint)bVar4;
}



// ===== 80237248 FUN_80237248 =====

undefined *
FUN_80237248(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar6;
  code *pcVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar7;
  
  if (DAT_800030e6 == -0x7ffd) {
    DAT_80571654 = FUN_8023757c;
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar3 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x25;
    *(undefined4 *)(&DAT_804e5ea0 + iVar3) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar4 = FUN_802302b4();
    iVar3 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar3) = uVar4;
    uVar7 = extraout_f1;
    FUN_8022c2d8();
    bVar6 = FUN_8023c60c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x20000,
                         FUN_80237644);
    pcVar5 = (code *)(uint)bVar6;
  }
  else {
    FUN_8022770c(0x804e5c00,0x20);
    puVar2 = DAT_80571650;
    pcVar5 = FUN_80237884;
    DAT_80571654 = FUN_80237884;
    if (DAT_80571644 == 0x28) {
      DAT_805715d8 = 0;
      if (DAT_805715d0 == 0) {
        bVar6 = false;
      }
      else {
        DAT_805715d4 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        *(undefined4 *)(puVar2 + 0xc) = 10;
        if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar2 + 0x28))(0xfffffffd,puVar2);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar2);
        }
        pcVar5 = (code *)FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
        bVar6 = true;
      }
      if (!bVar6) {
        *(undefined4 *)(DAT_80571650 + 0xc) = 1;
        pcVar5 = (code *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
      }
    }
    else {
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar3 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 5;
      *(undefined4 *)(&DAT_804e5ea0 + iVar3) = 0;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar4 = FUN_802302b4();
      iVar3 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar3) = uVar4;
      uVar7 = extraout_f1_00;
      FUN_8022c2d8();
      bVar6 = FUN_8023af08(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                           FUN_802379fc);
      pcVar5 = (code *)(uint)bVar6;
    }
  }
  return pcVar5;
}



// ===== 80237498 FUN_80237498 =====

uint FUN_80237498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar2;
  uint uVar1;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_9 == 0x10) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if (param_9 == 0x20) {
    bVar2 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    uVar1 = (uint)bVar2;
  }
  else if ((param_9 & 1) == 0) {
    uVar3 = FUN_80234fd0(0x27,0,0);
    bVar2 = FUN_8023bff4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    uVar1 = (uint)bVar2;
  }
  else {
    lVar4 = FUN_802302bc();
    DAT_80571628 = (undefined4)((ulonglong)lVar4 >> 0x20);
    DAT_8057162c = (undefined4)lVar4;
    DAT_80571634 = 0;
    DAT_805715d4 = 0;
    FUN_8022671c((undefined4 *)&DAT_804e5c60);
    uVar1 = FUN_8022697c(&DAT_804e5c60,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,FUN_80237248);
  }
  return uVar1;
}



// ===== 8023757c FUN_8023757c =====

bool FUN_8023757c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x25;
  *(undefined4 *)(&DAT_804e5ea0 + iVar2) = 0;
  *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
  uVar3 = FUN_802302b4();
  iVar2 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
  uVar5 = extraout_f1;
  FUN_8022c2d8();
  bVar4 = FUN_8023c60c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x20000,
                       FUN_80237644);
  return bVar4;
}



// ===== 80237644 FUN_80237644 =====

undefined *
FUN_80237644(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined *puVar2;
  bool bVar6;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    pcVar3 = (code *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    pcVar3 = (code *)(uint)bVar6;
  }
  else if ((param_9 & 1) == 0) {
    uVar7 = FUN_80234fd0(0x27,0,0);
    bVar6 = FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    pcVar3 = (code *)(uint)bVar6;
  }
  else {
    FUN_8022770c(0x804e5c00,0x20);
    puVar2 = DAT_80571650;
    pcVar3 = FUN_80237884;
    DAT_80571654 = FUN_80237884;
    if (DAT_80571644 == 0x28) {
      DAT_805715d8 = 0;
      if (DAT_805715d0 == 0) {
        bVar6 = false;
      }
      else {
        DAT_805715d4 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        *(undefined4 *)(puVar2 + 0xc) = 10;
        if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar2 + 0x28))(0xfffffffd,puVar2);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar2);
        }
        pcVar3 = (code *)FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
        bVar6 = true;
      }
      if (!bVar6) {
        *(undefined4 *)(DAT_80571650 + 0xc) = 1;
        pcVar3 = (code *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
      }
    }
    else {
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar4 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 5;
      *(undefined4 *)(&DAT_804e5ea0 + iVar4) = 0;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar5 = FUN_802302b4();
      iVar4 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar5;
      uVar7 = extraout_f1;
      FUN_8022c2d8();
      bVar6 = FUN_8023af08(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                           FUN_802379fc);
      pcVar3 = (code *)(uint)bVar6;
    }
  }
  return pcVar3;
}



// ===== 80237884 FUN_80237884 =====

int * FUN_80237884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  puVar2 = DAT_80571650;
  if (DAT_80571644 == 0x28) {
    DAT_805715d8 = 0;
    if (DAT_805715d0 == 0) {
      bVar5 = false;
    }
    else {
      DAT_805715d4 = 0;
      DAT_805715d0 = 0;
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar2 + 0xc) = 10;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar2 + 0x28))(0xfffffffd,puVar2);
      }
      if (DAT_80571640 != (code *)0x0) {
        param_1 = (*DAT_80571640)(0,puVar2);
      }
      param_9 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar5 = true;
    }
    if (!bVar5) {
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      param_9 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
      ;
    }
  }
  else {
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar3 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 5;
    *(undefined4 *)(&DAT_804e5ea0 + iVar3) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
    uVar4 = FUN_802302b4();
    iVar3 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar3) = uVar4;
    uVar6 = extraout_f1;
    FUN_8022c2d8();
    bVar5 = FUN_8023af08(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                         FUN_802379fc);
    param_9 = (int *)(uint)bVar5;
  }
  return param_9;
}



// ===== 802379fc FUN_802379fc =====

bool FUN_802379fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  bool bVar1;
  undefined8 uVar2;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar1 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
  }
  else if (param_9 == 0x20) {
    bVar1 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
  }
  else if ((param_9 & 1) == 0) {
    uVar2 = FUN_80234fd0(0x27,0,0);
    bVar1 = FUN_8023bff4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
  }
  else {
    DAT_805715d8 = 0;
    bVar1 = FUN_802361ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return bVar1;
}



// ===== 80237ad4 FUN_80237ad4 =====

void FUN_80237ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  
  DAT_805715f4 = 0;
  if (DAT_805715e8 == 0) {
    uVar1 = FUN_8023cab8();
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_8023cab8();
      if ((uVar1 & 4) != 0) {
        uVar2 = FUN_80226a70((int *)&DAT_804e5bc0);
        DAT_805715e4 = 0;
        FUN_8023cdc0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
        DAT_805715e8 = 0;
        if (DAT_80571644 == 3) {
          DAT_805715f0 = 1;
        }
        if (DAT_80571630 == 2) {
          if (DAT_80571650 != 0) {
            *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
          }
        }
        else {
          FUN_8023cdb8();
          if (DAT_80571650 == 0) {
            DAT_805715d4 = 7;
          }
          else {
            *(undefined4 *)(DAT_80571650 + 0xc) = 3;
            FUN_80237184(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
        }
      }
    }
    else {
      DAT_805715e4 = 0;
      DAT_805715e8 = 1;
      if (DAT_80571630 == 2) {
        *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
      }
      else {
        *(undefined4 *)(DAT_80571650 + 0xc) = 5;
      }
    }
  }
  else {
    uVar1 = FUN_8023cab8();
    if ((uVar1 & 1) == 0) {
      uVar2 = FUN_80226a70((int *)&DAT_804e5bc0);
      DAT_805715e8 = 0;
      if (DAT_80571644 == 3) {
        DAT_805715f0 = 1;
      }
      if (DAT_80571630 == 2) {
        if (DAT_80571650 != 0) {
          *(undefined4 *)(DAT_80571650 + 0xc) = 0xc;
        }
      }
      else {
        FUN_8023cdb8();
        if (DAT_80571650 == 0) {
          DAT_805715d4 = 7;
        }
        else {
          *(undefined4 *)(DAT_80571650 + 0xc) = 3;
          FUN_80237184(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
      }
    }
  }
  return;
}



// ===== 80237c80 FUN_80237c80 =====

int * FUN_80237c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_80239be4();
  if (iVar1 == 0) {
    DAT_80571650 = (int *)0x0;
    return (int *)0x0;
  }
  if (DAT_805715c4 != 0) {
    DAT_805715c8 = 1;
    DAT_80571650 = (int *)0x0;
    return (int *)0x1;
  }
  piVar2 = FUN_80239b44();
  DAT_80571650 = piVar2;
  if (DAT_805715cc != 0) {
    piVar2[3] = -1;
    piVar2 = DAT_80571650;
    DAT_80571650 = (int *)&DAT_804e5b60;
    if ((code *)piVar2[10] != (code *)0x0) {
      param_1 = (*(code *)piVar2[10])(0xffffffff);
    }
    piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return piVar2;
  }
  DAT_80571644 = piVar2[2];
  if (((DAT_80571644 == 0x20) || (DAT_80571644 == 0xe)) || (DAT_80571644 == 0x23)) {
    DAT_805715d4 = 0;
  }
  if (DAT_805715d4 == 0) {
    if (DAT_80571630 != 1) {
      if (DAT_80571630 < 1) {
        if (-1 < DAT_80571630) {
          piVar2[3] = 1;
          piVar2 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar2;
        }
      }
      else if (DAT_80571630 < 3) {
        if (DAT_805715ec == 0) {
          piVar2[3] = 3;
          piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar2;
        }
        piVar2[3] = 0xc;
        return piVar2;
      }
    }
    piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return piVar2;
  }
  if (DAT_805715d4 == 4) {
    piVar2[3] = 5;
    DAT_80571630 = 1;
    if (DAT_805715e4 != 0) {
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (DAT_805715e8 == 0) {
      DAT_805715e4 = 1;
      FUN_8022671c((undefined4 *)&DAT_804e5bc0);
      uVar3 = FUN_802302b4();
      piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                   &LAB_80237c5c);
      DAT_805715d4 = 0;
      return piVar2;
    }
    DAT_805715d4 = 0;
    DAT_80571630 = 1;
    return piVar2;
  }
  if (DAT_805715d4 < 4) {
    if (DAT_805715d4 == 2) {
      piVar2[3] = 0xb;
      DAT_80571630 = 1;
      if (DAT_805715e4 != 0) {
        DAT_805715d4 = 0;
        DAT_80571630 = 1;
        return piVar2;
      }
      if (DAT_805715e8 == 0) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
        DAT_805715d4 = 0;
        return piVar2;
      }
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (1 < DAT_805715d4) {
      piVar2[3] = 4;
      DAT_80571630 = 1;
      if (DAT_805715e4 != 0) {
        DAT_805715d4 = 0;
        DAT_80571630 = 1;
        return piVar2;
      }
      if (DAT_805715e8 == 0) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
        DAT_805715d4 = 0;
        return piVar2;
      }
      DAT_805715d4 = 0;
      DAT_80571630 = 1;
      return piVar2;
    }
    if (DAT_805715d4 < 1) {
      DAT_805715d4 = 0;
      return piVar2;
    }
  }
  else {
    if (7 < DAT_805715d4) {
      DAT_805715d4 = 0;
      return piVar2;
    }
    if (DAT_805715d4 < 6) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_8057163c,&LAB_802355ec);
      DAT_805715d4 = 0;
      return (int *)(uint)bVar4;
    }
  }
  piVar2[3] = 3;
  piVar2 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805715d4 = 0;
  return piVar2;
}



// ===== 80237fa8 FUN_80237fa8 =====

void FUN_80237fa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar11;
  undefined8 extraout_f1_02;
  
  iVar4 = FUN_80255a08();
  DAT_80571654 = FUN_80237fa8;
  uVar9 = *(undefined4 *)(iVar4 + 8);
  uVar11 = extraout_f1;
  switch(uVar9) {
  case 2:
  case 3:
  case 5:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x22:
  case 0x25:
  case 0x29:
  case 0x2a:
    uVar7 = *(undefined4 *)(iVar4 + 0x14);
    uVar8 = *(undefined4 *)(iVar4 + 0x10);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar10 = DAT_805715c0;
    iVar5 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
    *(undefined4 *)(&DAT_804e5ea0 + iVar5) = uVar8;
    *(undefined4 *)(&DAT_804e5ea4 + uVar10 * 0x14) = uVar7;
    uVar9 = FUN_802302b4();
    iVar5 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
    uVar11 = extraout_f1_00;
    FUN_8022c2d8();
  }
  puVar2 = DAT_80571650;
  switch(*(undefined4 *)(iVar4 + 8)) {
  default:
    (*DAT_80570ad8)(iVar4,FUN_80238558);
    break;
  case 1:
  case 4:
    if (*(int *)(iVar4 + 0x14) == 0) {
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        uVar11 = (**(code **)(puVar2 + 0x28))(0);
      }
      FUN_80237c80(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar10 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x20);
      if (0x80000 < uVar10) {
        uVar10 = 0x80000;
      }
      uVar3 = *(uint *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x10);
      *(uint *)(iVar4 + 0x1c) = uVar10;
      uVar9 = *(undefined4 *)(iVar4 + 8);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar6 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
      *(uint *)(&DAT_804e5ea0 + iVar6) = iVar5 + (uVar3 >> 2);
      *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = uVar10;
      uVar9 = FUN_802302b4();
      iVar5 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
      uVar11 = extraout_f1_01;
      FUN_8022c2d8();
      FUN_8023c78c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar4 + 0x18) + *(uint *)(iVar4 + 0x20),*(int *)(iVar4 + 0x1c),
                   *(int *)(iVar4 + 0x10) + (*(uint *)(iVar4 + 0x20) >> 2),FUN_80238558,
                   *(int *)(iVar4 + 0x18),in_r8,in_r9,in_r10);
    }
    break;
  case 2:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c93c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),FUN_80238558);
    break;
  case 3:
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 5:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023af08(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(uint *)(iVar4 + 0x18),FUN_80238558);
    break;
  case 0xd:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c2e4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),FUN_80238558);
    break;
  case 0xe:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023be8c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(uint *)(iVar4 + 0x18),FUN_80238558);
    break;
  case 0xf:
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 0x10:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023bcf8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,FUN_80238558);
    break;
  case 0x20:
    FUN_8023c15c(1);
    FUN_8023c168(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x21:
    if (*(int *)(iVar4 + 0x14) == 0) {
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
        uVar11 = (**(code **)(puVar2 + 0x28))(0);
      }
      FUN_80237c80(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar10 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x20);
      if (0x80000 < uVar10) {
        uVar10 = 0x80000;
      }
      uVar3 = *(uint *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x10);
      *(uint *)(iVar4 + 0x1c) = uVar10;
      uVar9 = *(undefined4 *)(iVar4 + 8);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar6 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = uVar9;
      *(uint *)(&DAT_804e5ea0 + iVar6) = iVar5 + (uVar3 >> 2);
      *(uint *)(&DAT_804e5ea4 + uVar1 * 0x14) = uVar10;
      uVar9 = FUN_802302b4();
      iVar5 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar9;
      uVar11 = extraout_f1_02;
      FUN_8022c2d8();
      FUN_8023bb64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar4 + 0x18) + *(uint *)(iVar4 + 0x20),*(int *)(iVar4 + 0x1c),
                   *(int *)(iVar4 + 0x10) + (*(uint *)(iVar4 + 0x20) >> 2),FUN_80238558);
    }
    break;
  case 0x22:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023b090(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),0,0,0,*(uint *)(iVar4 + 0x18),FUN_80238558,in_r9,
                 in_r10);
    break;
  case 0x23:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023ba00(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x24:
    FUN_8023cad4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x25:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8023c60c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x20000,FUN_80238558
                );
    break;
  case 0x26:
    FUN_8023cad4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80238558);
    break;
  case 0x28:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    *(undefined **)(iVar4 + 0x18) = &DAT_804e5c00;
    *(undefined4 *)(iVar4 + 0x1c) = 0x20;
    FUN_8023af08(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                 FUN_80238558);
    break;
  case 0x29:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    iVar5 = *(int *)(iVar4 + 0x18);
    if ((*(int *)(iVar5 + 0x3a0) == 0) && (*(int *)(iVar5 + 0x4dc0) == 0)) {
      FUN_8023b55c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(undefined4 *)(iVar4 + 0x10),iVar5 + 0x3a0,iVar5 + 0x4dc0,FUN_80238558,in_r7,
                   in_r8,in_r9,iVar5);
    }
    else {
      FUN_8023b768(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(undefined4 *)(iVar4 + 0x10),iVar5,(undefined4 *)(iVar5 + 0x3a0),iVar5 + 0x3c0,
                   (undefined4 *)(iVar5 + 0x4dc0),iVar5 + 0x4de0,iVar5 + 0x5de0,iVar5 + 0x5e00,
                   FUN_80238558);
    }
    break;
  case 0x2a:
    FUN_8023cdc0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    iVar5 = *(int *)(iVar4 + 0x18);
    FUN_8023b2f8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar4 + 0x10),iVar5 + 0x2c0,*(undefined4 *)(iVar5 + 0x3a0),
                 iVar5 + 0x3c0,*(undefined4 *)(iVar5 + 0x4dc0),iVar5 + 0x4de0,FUN_80238558);
  }
  FUN_80255a54();
  return;
}



// ===== 80238558 FUN_80238558 =====

int * FUN_80238558(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  int *piVar1;
  bool bVar5;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  longlong lVar8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  piVar1 = (int *)FUN_8022c2d8();
  piVar3 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar1 = (int *)(uint)bVar5;
  }
  else if (param_9 == 0x20) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar1 = (int *)(uint)bVar5;
  }
  else {
    if ((DAT_80571644 != 3) && (DAT_80571644 != 0xf)) {
      if ((DAT_80571644 == 1) ||
         ((((DAT_80571644 == 4 || (DAT_80571644 == 5)) || (DAT_80571644 == 0x21)) ||
          (DAT_80571644 == 0xe)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80570ae4) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if ((param_9 & 9) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = DAT_80571650[7];
        }
        DAT_80571650[8] = DAT_80571650[8] + iVar6;
        piVar1 = piVar3;
      }
      piVar3 = DAT_80571650;
      if (DAT_805715e0 != 0) {
        DAT_805715e0 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if ((param_9 & 1) == 0) {
        if (DAT_80571644 == 0xe) {
          bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x1234567,&LAB_802355ec);
          return (int *)(uint)bVar5;
        }
        if ((((DAT_80571644 != 1) && (DAT_80571644 != 4)) &&
            ((DAT_80571644 != 5 && ((DAT_80571644 != 0x21 && (DAT_80571644 != 0xe)))))) ||
           (piVar1 = (int *)DAT_80571650[8], piVar1 != (int *)DAT_80571650[5])) {
          uVar7 = FUN_80234fd0(0x27,0,0);
          bVar5 = FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               FUN_802357f4);
          return (int *)(uint)bVar5;
        }
        if (DAT_805715d0 == 0) {
          bVar5 = false;
        }
        else {
          DAT_805715d4 = 0;
          DAT_805715d0 = 0;
          DAT_80571650 = (int *)&DAT_804e5b60;
          piVar3[3] = 10;
          if ((code *)piVar3[10] != (code *)0x0) {
            param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
          }
          if (DAT_80571640 != (code *)0x0) {
            param_1 = (*DAT_80571640)(0,piVar3);
          }
          piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          bVar5 = true;
        }
        piVar3 = DAT_80571650;
        if (bVar5) {
          return piVar1;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(piVar3[8],piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      DAT_805715d8 = 0;
      if (DAT_80571644 == 0x10) {
        if (DAT_80571650[4] == 0) {
          DAT_80571630 = 1;
        }
        else {
          DAT_80571630 = 2;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x20) {
        lVar8 = FUN_802302bc();
        piVar3 = DAT_80571650;
        DAT_80571628 = (int)((ulonglong)lVar8 >> 0x20);
        DAT_8057162c = (uint)lVar8;
        DAT_80571634 = 0;
        DAT_805715d4 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar5 = true;
      }
      piVar3 = DAT_80571650;
      if (bVar5) {
        return piVar1;
      }
      if (DAT_80571644 == 0x26) {
        uVar2 = FUN_8023cab8();
        lVar8 = FUN_802302bc();
        piVar3 = DAT_80571650;
        if (((int)((ulonglong)lVar8 >> 0x20) - ((uint)((uint)lVar8 < DAT_8057162c) + DAT_80571628) ^
            0x80000000) < ((uint)lVar8 - DAT_8057162c < (DAT_800000f8 / 4000) * 100) + 0x80000000) {
          iVar6 = 0;
        }
        else if ((uVar2 & 1) == 0) {
          iVar6 = 2;
        }
        else {
          iVar6 = 1;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = iVar6;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x24) {
        uVar2 = FUN_8023cab8();
        piVar3 = DAT_80571650;
        if (((uVar2 >> 2 & 1) == 0) && ((uVar2 & 1) == 0)) {
          if (DAT_805715d4 == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
        }
        else {
          iVar6 = 0;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = iVar6;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x28) {
        iVar6 = FUN_8023a600(&DAT_804e5c00,(char *)DAT_80571650[9]);
        if (iVar6 == 0) {
          FUN_8022c2b0();
          if (4 < DAT_805715c0) {
            DAT_805715c0 = 0;
          }
          uVar2 = DAT_805715c0;
          iVar6 = DAT_805715c0 * 0x14;
          *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
          *(undefined4 *)(&DAT_804e5ea0 + iVar6) = 0;
          *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
          uVar4 = FUN_802302b4();
          iVar6 = DAT_805715c0 * 0x14;
          DAT_805715c0 = DAT_805715c0 + 1;
          *(undefined4 *)(&DAT_804e5eac + iVar6) = uVar4;
          uVar7 = extraout_f1;
          FUN_8022c2d8();
          bVar5 = FUN_8023bcf8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                               FUN_80236e28);
          return (int *)(uint)bVar5;
        }
        uVar7 = FUN_80004338(DAT_8057164c,0x804e5c00,0x20);
        piVar3 = DAT_80571650;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = 1;
        if ((code *)piVar3[10] != (code *)0x0) {
          uVar7 = (*(code *)piVar3[10])(1,piVar3);
        }
        DAT_805715d8 = 0;
        piVar3 = FUN_80237c80(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x29) {
        if (*(int *)(DAT_80571650[6] + 0x5de0) == 0) {
          piVar3 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar3;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if ((((DAT_80571644 == 1) || (DAT_80571644 == 4)) || (DAT_80571644 == 5)) ||
         ((DAT_80571644 == 0x21 || (DAT_80571644 == 0xe)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80570ae4) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if (DAT_80571650[8] != DAT_80571650[5]) {
          piVar3 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar3;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(piVar3[8],piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (((DAT_80571644 == 9) || (DAT_80571644 == 10)) ||
         ((DAT_80571644 == 0xb || (DAT_80571644 == 0xc)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80387258) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_8038725c) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80387260) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if ((DAT_80571644 == 0xb) || (DAT_80571644 == 10)) {
          iVar6 = FUN_8023cda4();
          iVar6 = iVar6 << 2;
        }
        else {
          iVar6 = FUN_8023cda4();
        }
        piVar3 = DAT_80571650;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      DAT_80571650 = (int *)&DAT_804e5b60;
      piVar3[3] = 0;
      if ((code *)piVar3[10] != (code *)0x0) {
        param_1 = (*(code *)piVar3[10])(0,piVar3);
      }
      piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return piVar3;
    }
    if ((param_9 & 2) == 0) {
      DAT_805715d8 = 0;
      if (DAT_80571644 == 0xf) {
        DAT_80571634 = 1;
      }
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 7;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar5 = true;
      }
      if ((!bVar5) && (DAT_80571630 != 2)) {
        piVar1 = (int *)0x1;
        DAT_80571650[3] = 7;
        DAT_80571630 = 1;
        if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
          DAT_805715e4 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e5bc0);
          uVar2 = FUN_802302b4();
          piVar1 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                       (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
        }
      }
    }
    else {
      bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567
                           ,&LAB_802355ec);
      piVar1 = (int *)(uint)bVar5;
    }
  }
  return piVar1;
}



// ===== 80238f38 FUN_80238f38 =====

/* WARNING: Removing unreachable block (ram,0x80238f8c) */
/* WARNING: Removing unreachable block (ram,0x80238f94) */
/* WARNING: Removing unreachable block (ram,0x80238f9c) */
/* WARNING: Removing unreachable block (ram,0x80238fa4) */

undefined4
FUN_80238f38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,int param_14)

{
  undefined4 uVar1;
  
  param_9[2] = 1;
  param_9[6] = param_10;
  param_9[5] = param_11;
  param_9[4] = param_12;
  param_9[8] = 0;
  param_9[10] = param_13;
  if (DAT_80570ad4 != 0) {
    FUN_8022770c(param_9[6],param_9[5]);
  }
  FUN_8022c2b0();
  param_9[3] = 2;
  uVar1 = FUN_80239adc(param_14,param_9);
  if ((DAT_80571650 == 0) && (DAT_805715c4 == 0)) {
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8023901c FUN_8023901c =====

undefined4
FUN_8023901c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  
  param_9[2] = 0xe;
  param_9[6] = param_10;
  param_9[5] = 0x20;
  param_9[8] = 0;
  param_9[10] = param_11;
  if (DAT_80570ad4 != 0) {
    FUN_8022770c(param_9[6],param_9[5]);
  }
  FUN_8022c2b0();
  param_9[3] = 2;
  uVar1 = FUN_80239adc(2,param_9);
  if ((DAT_80571650 == 0) && (DAT_805715c4 == 0)) {
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 802390f4 FUN_802390f4 =====

undefined4 FUN_802390f4(undefined4 *param_1)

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



// ===== 802391bc FUN_802391bc =====

undefined4 FUN_802391bc(void)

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



// ===== 80239258 FUN_80239258 =====

undefined4 FUN_80239258(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_80570ad4;
  DAT_80570ad4 = param_1;
  return uVar1;
}



// ===== 80239268 FUN_80239268 =====

void FUN_80239268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8022c2b0();
  DAT_805715c4 = 0;
  if (DAT_805715c8 != 0) {
    DAT_805715c8 = 0;
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2d8();
  return;
}



// ===== 802392b8 FUN_802392b8 =====

undefined4
FUN_802392b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined *param_10)

{
  int iVar1;
  
  FUN_8022c2b0();
  switch(param_9[3]) {
  case 1:
    if (DAT_805715d0 != 0) {
      FUN_8022c2d8();
      return 0;
    }
    DAT_805715d0 = 1;
    iVar1 = param_9[2];
    if ((((iVar1 == 4) || (iVar1 == 0x21)) || (iVar1 == 0x22)) ||
       (((iVar1 == 0x29 || (iVar1 == 0x2a)) || (DAT_80571640 = param_10, iVar1 == 1)))) {
      DAT_805715e0 = 1;
      DAT_80571640 = param_10;
    }
    break;
  case 2:
    FUN_80239c9c(param_9);
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      (*(code *)param_10)(0,param_9);
    }
    break;
  case 3:
    switch(param_9[2]) {
    case 1:
    case 2:
      if (DAT_80571448 != 0) {
        DAT_80571650 = &DAT_804e5b60;
        param_9[3] = 10;
        if ((code *)param_9[10] != (code *)0x0) {
          param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
        }
        if (param_10 != (undefined *)0x0) {
          param_1 = (*(code *)param_10)(0,param_9);
        }
        FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        break;
      }
    default:
      if (DAT_805715d0 != 0) {
        FUN_8022c2d8();
        return 0;
      }
      DAT_805715d0 = 1;
      DAT_80571640 = param_10;
      break;
    case 4:
    case 5:
    case 0xd:
    case 0xf:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x29:
    case 0x2a:
      if (param_10 != (undefined *)0x0) {
        (*(code *)param_10)(0,param_9);
      }
    }
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xb:
    if ((DAT_805715e8 == 0) && (DAT_805715e4 == 0)) {
      FUN_8022c2d8();
      return 0;
    }
    if (DAT_805715e4 != 0) {
      param_1 = FUN_80226a70((int *)&DAT_804e5bc0);
      DAT_805715e4 = 0;
    }
    if (param_9[3] == 4) {
      DAT_805715d4 = 3;
    }
    if (param_9[3] == 5) {
      DAT_805715d4 = 4;
    }
    if (param_9[3] == 6) {
      DAT_805715d4 = 1;
    }
    if (param_9[3] == 0xb) {
      DAT_805715d4 = 2;
    }
    if (param_9[3] == 7) {
      DAT_805715d4 = 7;
    }
    DAT_80571650 = &DAT_804e5b60;
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      param_1 = (*(code *)param_10)(0,param_9);
    }
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case 0xc:
    DAT_80571650 = &DAT_804e5b60;
    param_9[3] = 10;
    if ((code *)param_9[10] != (code *)0x0) {
      param_1 = (*(code *)param_9[10])(0xfffffffd,param_9);
    }
    if (param_10 != (undefined *)0x0) {
      param_1 = (*(code *)param_10)(0,param_9);
    }
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case -1:
  case 0:
  case 10:
    if (param_10 != (undefined *)0x0) {
      (*(code *)param_10)(0,param_9);
    }
  }
  FUN_8022c2d8();
  return 1;
}



// ===== 8023961c FUN_8023961c =====

undefined4
FUN_8023961c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_802392b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &LAB_802396f8);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8022c2b0();
    while ((((iVar1 = param_9[3], iVar1 != 0 && (iVar1 != -1)) && (iVar1 != 10)) &&
           ((iVar1 != 3 ||
            (((((iVar1 = param_9[2], iVar1 != 4 && (iVar1 != 5)) &&
               ((iVar1 != 0xd && ((iVar1 != 0x21 && (iVar1 != 0x22)))))) && (iVar1 != 0x29)) &&
             (((iVar1 != 0x2a && (iVar1 != 0xf)) && (iVar1 != 0x25))))))))) {
      FUN_8022ffe4((int *)&DAT_805715a0);
    }
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80239700 FUN_80239700 =====

undefined4 FUN_80239700(void)

{
  return 0x80000000;
}



// ===== 80239710 FUN_80239710 =====

int FUN_80239710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  DAT_80571600 = 0;
  FUN_8023cad4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80239708);
  do {
  } while (DAT_80571600 == 0);
  if ((DAT_80571600 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_8023cab8();
    lVar3 = FUN_802302bc();
    if (((int)((ulonglong)lVar3 >> 0x20) - ((uint)((uint)lVar3 < DAT_8057162c) + DAT_80571628) ^
        0x80000000) < ((uint)lVar3 - DAT_8057162c < (DAT_800000f8 / 4000) * 100) + 0x80000000) {
      iVar1 = 0;
    }
    else {
      iVar1 = 2 - (uVar2 & 1);
    }
  }
  return iVar1;
}



// ===== 802397d8 FUN_802397d8 =====

bool FUN_802397d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  
  DAT_80571600 = 0;
  FUN_8023c15c(0);
  bVar1 = FUN_8023c168(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80239708
                      );
  do {
  } while (DAT_80571600 == 0);
  return bVar1;
}



// ===== 8023981c FUN_8023981c =====

void FUN_8023981c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9)

{
  int *piVar1;
  undefined8 uVar2;
  
  FUN_8022c2b0();
  uVar2 = FUN_80239aa4();
  if (DAT_805715d0 == 0) {
    if (DAT_80571650 != (int *)0x0) {
      DAT_80571650[10] = 0;
    }
    FUN_8022c2b0();
    FUN_8022c2b0();
    DAT_805715c4 = 1;
    if (DAT_80571650 == (int *)0x0) {
      DAT_805715c8 = 1;
    }
    FUN_8022c2d8();
    while (piVar1 = FUN_80239b44(), piVar1 != (int *)0x0) {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                   (undefined *)0x0);
    }
    if (DAT_80571650 == (int *)0x0) {
      if (param_9 != (undefined *)0x0) {
        uVar2 = (*(code *)param_9)(0,0);
      }
    }
    else {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571650,
                   param_9);
    }
    FUN_8022c2b0();
    DAT_805715c4 = 0;
    if (DAT_805715c8 != 0) {
      DAT_805715c8 = 0;
      FUN_80237c80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  else {
    DAT_80571640 = param_9;
  }
  FUN_8022c2d8();
  return;
}



// ===== 80239944 FUN_80239944 =====

ulonglong FUN_80239944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  FUN_8022c2b0();
  DAT_80571604 = 0;
  FUN_8022c2b0();
  uVar2 = FUN_80239aa4();
  if (DAT_805715d0 == 0) {
    if (DAT_80571650 != (int *)0x0) {
      DAT_80571650[10] = 0;
    }
    FUN_8022c2b0();
    FUN_8022c2b0();
    DAT_805715c4 = 1;
    if (DAT_80571650 == (int *)0x0) {
      DAT_805715c8 = 1;
    }
    FUN_8022c2d8();
    while (piVar1 = FUN_80239b44(), piVar1 != (int *)0x0) {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                   (undefined *)0x0);
    }
    if (DAT_80571650 == (int *)0x0) {
      DAT_80571604 = 1;
    }
    else {
      FUN_802392b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571650,
                   &LAB_80239938);
    }
    FUN_8022c2b0();
    DAT_805715c4 = 0;
    if (DAT_805715c8 != 0) {
      DAT_805715c8 = 0;
      FUN_80237c80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  else {
    DAT_80571640 = &LAB_80239938;
  }
  FUN_8022c2d8();
  uVar3 = FUN_8022c2c4();
  do {
  } while (DAT_80571604 != 1);
  return uVar3;
}



// ===== 80239a78 FUN_80239a78 =====

undefined4 FUN_80239a78(undefined *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == &DAT_804e5c60) {
    return 1;
  }
  uVar1 = FUN_8023cf24();
  return uVar1;
}



// ===== 80239a98 FUN_80239a98 =====

undefined4 FUN_80239a98(void)

{
  return 1;
}



// ===== 80239aa0 FUN_80239aa0 =====

void FUN_80239aa0(void)

{
  return;
}



// ===== 80239aa4 FUN_80239aa4 =====

void FUN_80239aa4(void)

{
  DAT_804e5cf0 = &DAT_804e5cf0;
  DAT_804e5cf4 = &DAT_804e5cf0;
  DAT_804e5cf8 = &DAT_804e5cf8;
  DAT_804e5cfc = &DAT_804e5cf8;
  DAT_804e5d00 = &DAT_804e5d00;
  DAT_804e5d04 = &DAT_804e5d00;
  DAT_804e5d08 = &DAT_804e5d08;
  DAT_804e5d0c = &DAT_804e5d08;
  return;
}



// ===== 80239adc FUN_80239adc =====

undefined4 FUN_80239adc(int param_1,undefined4 *param_2)

{
  FUN_8022c2b0();
  *(undefined4 **)(&DAT_804e5cf4)[param_1 * 2] = param_2;
  param_2[1] = (&DAT_804e5cf4)[param_1 * 2];
  *param_2 = &DAT_804e5cf0 + param_1 * 2;
  (&DAT_804e5cf4)[param_1 * 2] = param_2;
  FUN_8022c2d8();
  return 1;
}



// ===== 80239b44 FUN_80239b44 =====

int * FUN_80239b44(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_8022c2b0();
  iVar2 = 0;
  puVar1 = &DAT_804e5cf0;
  iVar4 = 4;
  do {
    if ((undefined4 *)*puVar1 != puVar1) {
      FUN_8022c2d8();
      FUN_8022c2b0();
      piVar3 = (int *)(&DAT_804e5cf0)[iVar2 * 2];
      (&DAT_804e5cf0)[iVar2 * 2] = *piVar3;
      *(undefined4 **)(*piVar3 + 4) = &DAT_804e5cf0 + iVar2 * 2;
      FUN_8022c2d8();
      *piVar3 = 0;
      piVar3[1] = 0;
      return piVar3;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_8022c2d8();
  return (int *)0x0;
}



// ===== 80239be4 FUN_80239be4 =====

undefined4 FUN_80239be4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_8022c2b0();
  puVar1 = &DAT_804e5cf0;
  iVar2 = 4;
  do {
    if ((undefined4 *)*puVar1 != puVar1) {
      FUN_8022c2d8();
      return 1;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_8022c2d8();
  return 0;
}



// ===== 80239c3c FUN_80239c3c =====

undefined4 * FUN_80239c3c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_8022c2b0();
  puVar1 = &DAT_804e5cf0;
  iVar3 = 4;
  do {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != puVar1) {
      FUN_8022c2d8();
      return puVar2;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_8022c2d8();
  return (undefined4 *)0x0;
}



// ===== 80239c9c FUN_80239c9c =====

undefined4 FUN_80239c9c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_8022c2b0();
  piVar2 = (int *)param_1[1];
  iVar3 = *param_1;
  if ((piVar2 == (int *)0x0) || (iVar3 == 0)) {
    FUN_8022c2d8();
    uVar1 = 0;
  }
  else {
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    FUN_8022c2d8();
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80239d28 FUN_80239d28 =====

void FUN_80239d28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254);
  if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 80239d84 FUN_80239d84 =====

void FUN_80239d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == (DAT_8057165c + 1) * 0x80) {
    FUN_80227738(0x804e5e80,0x80);
    iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,&DAT_804e5e80,0x80,FUN_80239d28,-0x7fb1a254);
    if (((iVar1 != 0) &&
        (iVar1 = FUN_80271d50(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254), iVar1 != 0))
       && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 80239e4c FUN_80239e4c =====

void FUN_80239e4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined8 extraout_f1_00;
  
  if (param_9 == 0x80) {
    iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,(DAT_8057165c + 1) * 0x80,0,FUN_80239d84,-0x7fb1a254);
    if (iVar1 != 0) {
      if ((DAT_8057165c + 1) * 0x80 == -1) {
        uVar2 = extraout_f1;
        FUN_80227738(0x804e5e80,0x80);
        iVar1 = FUN_80271290(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_804e5d20,&DAT_804e5e80,0x80,FUN_80239d28,-0x7fb1a254);
        if (((iVar1 != 0) &&
            (iVar1 = FUN_80271d50(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8,(undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254),
            iVar1 != 0)) && (DAT_80571660 != (code *)0x0)) {
          (*DAT_80571660)(2,0);
        }
      }
      else if (DAT_80571660 != (code *)0x0) {
        (*DAT_80571660)(2,0);
      }
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 80239f6c FUN_80239f6c =====

void FUN_80239f6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  if (param_9 == 0x80) {
    DAT_804e5f18 = (DAT_804e5f18 + 1) % 7;
    iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,&DAT_804e5f00,0x80,FUN_80239e4c,-0x7fb1a254);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a028 FUN_8023a028 =====

void FUN_8023a028(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == 0x80) {
    DAT_8057165c = DAT_804e5f18;
    iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,0x80,0,FUN_80239f6c,-0x7fb1a254);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else {
    DAT_804e5e98 = 1;
    iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,&DAT_804e5e80,0x80,FUN_80239d28,-0x7fb1a254);
    if (((iVar1 != 0) &&
        (iVar1 = FUN_80271d50(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254), iVar1 != 0))
       && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  return;
}



// ===== 8023a110 FUN_8023a110 =====

void FUN_8023a110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  if (param_9 == 0) {
    DAT_8057165c = 0;
    DAT_804e5e98 = 1;
    iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,&DAT_804e5f00,0x80,FUN_80239e4c,-0x7fb1a254);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a1b0 FUN_8023a1b0 =====

void FUN_8023a1b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  if (param_9 == 0x80) {
    iVar1 = FUN_802711b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,&DAT_804e5f00,0x80,FUN_8023a028,-0x7fb1a254);
    if (iVar1 != 0) {
      DAT_804e5e98 = 1;
      iVar1 = FUN_80271290(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e5d20,&DAT_804e5e80,0x80,FUN_80239d28,-0x7fb1a254);
      if (((iVar1 != 0) &&
          (iVar1 = FUN_80271d50(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8,(undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254),
          iVar1 != 0)) && (DAT_80571660 != (code *)0x0)) {
        (*DAT_80571660)(2,0);
      }
    }
  }
  else {
    iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,0,0,FUN_8023a110,-0x7fb1a254);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  return;
}



// ===== 8023a2b0 FUN_8023a2b0 =====

void FUN_8023a2b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == 0) {
    if (DAT_80571658 == 0) {
      DAT_8057165c = 0;
      DAT_804e5e98 = 1;
      iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e5d20,&DAT_804e5f00,0x80,FUN_80239e4c,-0x7fb1a254);
      if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
        (*DAT_80571660)(2,0);
      }
    }
    else {
      iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e5d20,0x80,0,FUN_8023a1b0,-0x7fb1a254);
      if (((iVar1 != 0) &&
          (iVar1 = FUN_80271308(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_804e5d20,0,0,FUN_8023a110,-0x7fb1a254), iVar1 != 0)) &&
         (DAT_80571660 != (code *)0x0)) {
        (*DAT_80571660)(2,0);
      }
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a3cc FUN_8023a3cc =====

void FUN_8023a3cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if ((param_9 == 0) || (param_9 == -6)) {
    if (param_9 == -6) {
      DAT_80571658 = 1;
    }
    iVar1 = FUN_80271bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_test2_dvderror_dat_80387348,&DAT_804e5d20,3,FUN_8023a2b0,
                         -0x7fb1a254,in_r8,in_r9,in_r10);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a474 FUN_8023a474 =====

void FUN_8023a474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if ((param_9 == 0) || (param_9 == -6)) {
    iVar1 = FUN_80270ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_test2_dvderror_dat_80387348,0x3f,0,FUN_8023a3cc,-0x7fb1a254,
                         in_r8,in_r9,in_r10);
    if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
      (*DAT_80571660)(2,0);
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a508 FUN_8023a508 =====

void FUN_8023a508(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if (param_9 == 1) {
    DAT_804e5e90 = FUN_8023cac8();
  }
  else {
    DAT_804e5e90 = 0xffffffff;
  }
  iVar1 = FUN_802714e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_test2_80387364,0x3f,0,FUN_8023a474,-0x7fb1a254,in_r8,in_r9,in_r10)
  ;
  if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
    (*DAT_80571660)(2,0);
  }
  return;
}



// ===== 8023a598 FUN_8023a598 =====

bool FUN_8023a598(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  DAT_804e5e88 = param_9;
  uVar3 = FUN_8023029c();
  uVar2 = extraout_f1;
  uVar3 = FUN_80255b5c((uint)((ulonglong)uVar3 >> 0x20),(uint)uVar3,0,DAT_800000f8 >> 2);
  DAT_804e5e8c = (undefined4)uVar3;
  DAT_80571660 = param_10;
  bVar1 = FUN_8023cc3c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_8023a508);
  return bVar1;
}



// ===== 8023a600 FUN_8023a600 =====

undefined4 FUN_8023a600(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*param_1 != '\0') && (*param_2 != '\0')) &&
     (iVar1 = FUN_8025bfcc((int)param_1,(int)param_2,4), iVar1 != 0)) {
    return 0;
  }
  if (((param_1[4] == '\0') || (param_2[4] == '\0')) ||
     (iVar1 = FUN_8025bfcc((int)(param_1 + 4),(int)(param_2 + 4),2), iVar1 != 0)) {
    uVar2 = 0;
  }
  else if (((param_1[6] == -1) || (param_2[6] == -1)) || (param_1[6] == param_2[6])) {
    if (((param_1[7] == -1) || (param_2[7] == -1)) || (param_1[7] == param_2[7])) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8023a6f0 FUN_8023a6f0 =====

void FUN_8023a6f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar2;
  uint uVar1;
  undefined *puVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined **ppuVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = CONCAT31(CONCAT21(CONCAT11(DAT_80576b90,DAT_80576b91),DAT_80576b92),DAT_80576b93);
  bVar2 = FUN_802750cc();
  if (bVar2 == 0) {
    FUN_8022b25c(1);
  }
  else {
    FUN_8022b25c(0);
  }
  uVar1 = FUN_80275618();
  if ((char)uVar1 == '\x02') {
    ppuVar4 = &PTR_DAT_8033ca64;
  }
  else {
    ppuVar4 = &PTR_DAT_8033ca48;
  }
  bVar2 = FUN_802750cc();
  if (bVar2 < 7) {
    bVar2 = FUN_802750cc();
    puVar3 = ppuVar4[bVar2];
  }
  else {
    puVar3 = ppuVar4[1];
  }
  local_18 = 0;
  local_14 = local_10;
  FUN_8022a718(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,&local_18,
               puVar3,in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8023a7c0 FUN_8023a7c0 =====

uint FUN_8023a7c0(int param_1)

{
  uint uVar1;
  code *pcVar2;
  
  FUN_8022c2b0();
  pcVar2 = (code *)0x0;
  uVar1 = -(int)DAT_80571668 | (uint)DAT_80571668;
  if (param_1 != 0) {
    pcVar2 = FUN_8023a6f0;
  }
  DAT_80571668 = pcVar2;
  FUN_8022c2d8();
  return uVar1 >> 0x1f;
}



// ===== 8023a81c FUN_8023a81c =====

uint FUN_8023a81c(void)

{
  return (-DAT_80571668 | DAT_80571668) >> 0x1f;
}



// ===== 8023a830 FUN_8023a830 =====

void FUN_8023a830(void)

{
  if (DAT_80571668 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8023a840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_80571668)();
  return;
}



// ===== 8023a858 FUN_8023a858 =====

undefined4
FUN_8023a858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined1 uStack_18;
  byte local_17;
  
  uVar6 = 0x460a0000;
  iVar1 = FUN_8022cd2c();
  if (iVar1 == 0x8000000) {
    return 1;
  }
  uVar7 = FUN_802253dc(&uStack_18);
  if ((local_17 < 0x1e) || (0xfd < local_17)) {
    return 1;
  }
  if (DAT_8000319c == -0x7f) {
    uVar6 = 0x7ed40000;
  }
  DAT_80570ae8 = 0;
  puVar5 = &LAB_8023a848;
  FUN_8023bb64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5f80,0x20,uVar6,
               &LAB_8023a848);
  do {
  } while (DAT_80570ae8 == 0);
  if (DAT_80571670 == 2) {
    DAT_80570ae8 = 0;
    FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_8023a848);
    do {
    } while (DAT_80570ae8 == 0);
    FUN_8023cda4();
    if (DAT_80571670 != 1) goto LAB_8023aac0;
    uVar2 = FUN_8023cda4();
    if ((uVar2 & 0xff000000) != 0) {
      return 0;
    }
    uVar2 = FUN_8023cda4();
    if ((uVar2 & 0xffffff) != 0x52100) goto LAB_8023aa28;
    DAT_80570ae8 = 0;
    puVar5 = &LAB_8023a848;
    FUN_8023c478(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5f80,0x40000,0,
                 &LAB_8023a848);
    do {
    } while (DAT_80570ae8 == 0);
    if (DAT_80571670 == 2) {
      DAT_80570ae8 = 0;
      FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_8023a848);
      do {
      } while (DAT_80570ae8 == 0);
      FUN_8023cda4();
      if (DAT_80571670 != 1) goto LAB_8023aac0;
      uVar2 = FUN_8023cda4();
      if ((uVar2 & 0xff000000) != 0) {
        return 0;
      }
      uVar2 = FUN_8023cda4();
      uVar2 = uVar2 & 0xffffff;
      if ((uVar2 == 0x53100) || ((uVar2 < 0x53100 && (uVar2 == 0x52000)))) {
        return 1;
      }
      goto LAB_8023aa28;
    }
  }
  if ((DAT_80571670 < 2) && (0 < DAT_80571670)) {
LAB_8023aa28:
    local_28 = CONCAT31(CONCAT21(CONCAT11(DAT_80570aec,DAT_80570aed),DAT_80570aee),DAT_80570aef);
    bVar3 = FUN_802750cc();
    if (bVar3 == 0) {
      FUN_8022b25c(1);
    }
    else {
      FUN_8022b25c(0);
    }
    bVar3 = FUN_802750cc();
    if (bVar3 < 7) {
      bVar3 = FUN_802750cc();
      puVar4 = (&PTR_DAT_8033ca80)[bVar3];
    }
    else {
      puVar4 = PTR_s_Error__001__unauthorized_device_h_8033ca84;
    }
    local_20[0] = 0;
    local_24 = local_28;
    FUN_8022a718(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_24,local_20,
                 puVar4,puVar5,in_r7,in_r8,in_r9,in_r10);
    return 0;
  }
LAB_8023aac0:
  FUN_8023a6f0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}



// ===== 8023aae0 FUN_8023aae0 =====

undefined4
FUN_8023aae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  if (param_10[3] == -0x1142513) {
    DAT_80571678 = 0;
    if (*param_10 != 0) {
      DAT_80571679 = 1;
      if (DAT_80571698 == '\x01') {
        DAT_80571698 = '\0';
      }
      if ((param_9 & 1) != 0) {
        DAT_8057168c = 0;
      }
      (*(code *)*param_10)();
      DAT_80571679 = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__doTransactionCallback__Error___c_80387a20,param_10,param_10[3],param_12,param_13
                 ,param_14,param_15,param_16,in_stack_fffffff8);
    param_10[3] = -0x1142513;
  }
  *(undefined1 *)(param_10 + 2) = 0;
  return 0;
}



// ===== 8023ab98 FUN_8023ab98 =====

undefined4
FUN_8023ab98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  DAT_80571678 = 0;
  DAT_804e6024 = DAT_804e6040;
  if (param_10[3] == -0x1142513) {
    if (*param_10 != 0) {
      DAT_80571679 = 1;
      if (DAT_80571698 == '\x01') {
        DAT_80571698 = '\0';
        param_9 = param_9 | 8;
      }
      (*(code *)*param_10)(param_9);
      DAT_80571679 = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__doTransactionCallback__Error___c_80387a20,param_10,param_10[3],0,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
    param_10[3] = -0x1142513;
  }
  *(undefined1 *)(param_10 + 2) = 0;
  return 0;
}



// ===== 8023ac54 FUN_8023ac54 =====

bool FUN_8023ac54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_8026f7d8(DAT_80570af0);
  if (iVar1 == 0) {
    DAT_80571685 = 0;
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowFinish__Error__IOS_Close_f_80387a80,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
  }
  return iVar1 == 0;
}



// ===== 8023aca4 FUN_8023aca4 =====

undefined4
FUN_8023aca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r30;
  undefined8 uVar9;
  
  if (DAT_80571685 == '\0') {
    DAT_80571685 = '\x01';
    iVar2 = FUN_8026f178();
    if (iVar2 != 0) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_IPCCltInit_returned_error___d_80387aa8,iVar2,param_11,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      return 0;
    }
    uVar3 = FUN_8026ed38();
    uVar4 = FUN_8026ed30();
    if ((uVar3 & 0x1f) != 0) {
      uVar3 = uVar3 + 0x1f & 0x1f;
    }
    if (uVar4 < uVar3 + 0x80) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__ddrAllocAligned32__Not_enough_s_80387ac8,0x80,param_11,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
    }
    uVar9 = FUN_8026ed40(uVar3 + 0x80);
    DAT_80571694 = uVar3;
    if (uVar3 == 0) {
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_Allocation_of_diCommand_blocks_f_80387b04,extraout_r4,param_11,param_12,
                   param_13,param_14,param_15,param_16,unaff_r30);
      bVar1 = false;
    }
    else {
      pcVar5 = (char *)FUN_8026ed38();
      pcVar6 = (char *)FUN_8026ed30();
      if (((uint)pcVar5 & 0x1f) != 0) {
        pcVar5 = (char *)((uint)(pcVar5 + 0x1f) & 0x1f);
      }
      if (pcVar6 < pcVar5 + 0x20) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__ddrAllocAligned32__Not_enough_s_80387ac8,0x20,param_11,param_12,param_13,
                     param_14,param_15,param_16,unaff_r30);
      }
      uVar9 = FUN_8026ed40(pcVar5 + 0x20);
      DAT_80571690 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Allocation_of_pathBuf_failed_80387b2c,extraout_r4_00,param_11,param_12,
                     param_13,param_14,param_15,param_16,unaff_r30);
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      return 0;
    }
    if (DAT_80571684 == '\0') {
      DAT_804e5fa0 = 0;
      DAT_804e5fa4 = 0;
      DAT_804e5fa8 = 0;
      DAT_804e5fac = 0xfeebdaed;
      DAT_804e5fb0 = 0;
      DAT_804e5fc0 = 0;
      DAT_804e5fc4 = 0;
      DAT_804e5fc8 = 0;
      DAT_804e5fcc = 0xfeebdaed;
      DAT_804e5fd0 = 1;
      DAT_804e5fe0 = 0;
      DAT_804e5fe4 = 0;
      DAT_804e5fe8 = 0;
      DAT_804e5fec = 0xfeebdaed;
      DAT_804e5ff0 = 2;
      param_12 = 3;
      DAT_804e6000 = 0;
      DAT_804e6004 = 0;
      DAT_804e6008 = 0;
      DAT_804e600c = 0xfeebdaed;
      DAT_804e6010 = 3;
      DAT_80571680 = 0;
      DAT_80571684 = '\x01';
    }
  }
  uVar8 = 0x20;
  uVar9 = FUN_8025bdf4((int)DAT_80571690,-0x7fa8f508,0x20);
  uVar7 = 0;
  DAT_80570af0 = FUN_8026f5f8(DAT_80571690,0);
  if (DAT_80570af0 < 0) {
    if (DAT_80570af0 == -5) {
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowInit__Error__IOS_Open_fai_80387be0,uVar7,uVar8,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      uVar7 = 0;
    }
    else {
      if (DAT_80570af0 < -5) {
        if (-7 < DAT_80570af0) {
          FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__DVDLowInit__Error__IOS_Open_fai_80387b4c,uVar7,uVar8,param_12,param_13,
                       param_14,param_15,param_16,unaff_r30);
          return 0;
        }
      }
      else if (DAT_80570af0 == -1) {
        FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__DVDLowInit__Error__IOS_Open_fai_80387b98,uVar7,uVar8,param_12,param_13,
                     param_14,param_15,param_16,unaff_r30);
        return 0;
      }
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowInit__IOS_Open_failed__er_80387c2c,DAT_80570af0,uVar8,param_12,param_13,
                   param_14,param_15,param_16,unaff_r30);
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}



// ===== 8023af08 FUN_8023af08 =====

bool FUN_8023af08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar7 = DAT_80571680;
  uVar9 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,in_stack_ffffffe8);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar7,uVar9,in_stack_ffffffe8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 in_stack_ffffffe8);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar7 * 8;
  if (param_9 == 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s________WARNING___Calling_DVDLowR_80387d08,&DAT_804e5fa0,0xfeebdaed,puVar4,
                 &DAT_804e5fa0,iVar2,iVar7,1,in_stack_ffffffe8);
  }
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x70;
  pcVar8 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  uVar6 = 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0x70,uVar3,0x20,param_9,0x20,-0x7fdc5520,puVar5);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReadDiskID__IOS_Ioctl_80387d44,iVar2,uVar3,uVar9,param_9,uVar6,pcVar8,
                 puVar5,in_stack_ffffffe8);
    (&DAT_804e5fa8)[iVar7 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023b090 FUN_8023b090 =====

undefined4
FUN_8023b090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,undefined4 param_11,uint param_12,uint param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = DAT_80571680;
  puVar7 = &DAT_804e5fa0;
  if ((param_10 == 0) || ((param_10 & 0x1f) == 0)) {
    if ((param_12 == 0) || ((param_12 & 0x1f) == 0)) {
      if ((param_13 == 0) || ((param_13 & 0x1f) == 0)) {
        DAT_80571678 = 1;
        uVar8 = (uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20];
        if ((int)-uVar8 < 0) {
          uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                                param_12,param_13,param_14,&DAT_804e5fa0,uVar8,in_stack_ffffffe8);
          FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                       param_13,param_14,puVar7,uVar8,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
          FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                       param_13,param_14,&DAT_804e5fa0,(&DAT_804e5fac)[DAT_80571680 * 8],
                       in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        (&DAT_804e5fa0)[DAT_80571680 * 8] = param_14;
        iVar2 = DAT_80571680 + 1;
        (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
        (&DAT_804e5fa8)[DAT_80571680 * 0x20] = 1;
        DAT_80571680 = iVar2;
        if (3 < iVar2) {
          DAT_80571680 = 0;
        }
        DAT_8057167c = DAT_8057167c + 1;
        puVar7 = &DAT_804e5fa0 + iVar1 * 8;
        if (3 < DAT_8057167c) {
          DAT_8057167c = 0;
        }
        *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8b;
        *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
        DAT_804e6064 = 0x20;
        DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
        if (param_10 == 0) {
          DAT_804e606c = 0;
        }
        else {
          DAT_804e606c = 0x2a4;
        }
        if (param_12 == 0) {
          DAT_804e6074 = 0;
        }
        else {
          DAT_804e6074 = param_11;
        }
        puVar9 = &DAT_804e6060;
        puVar5 = &DAT_804e6060;
        DAT_804e607c = 0x49e4;
        pcVar6 = FUN_8023aae0;
        DAT_804e6080 = &DAT_804e60c0;
        uVar3 = 3;
        uVar4 = 2;
        DAT_804e6084 = 0x20;
        DAT_804e6068 = param_10;
        DAT_804e6070 = param_12;
        DAT_804e6078 = param_13;
        iVar2 = FUN_80270114(DAT_80570af0,0x8b,3,2,-0x7fb19fa0,-0x7fdc5520,puVar7);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s______DVDLowOpenPartition__IOS_Io_80387df0,iVar2,uVar3,uVar4,puVar5,pcVar6,
                       puVar7,puVar9,in_stack_ffffffe8);
          uVar3 = 0;
          (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
        }
      }
      else {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s__DVDLowOpenPartition__certificat_80387db8,param_10,param_11,param_12,param_13
                     ,param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
        uVar3 = 0;
      }
    }
    else {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__DVDLowOpenPartition__certificat_80387db8,param_10,param_11,param_12,param_13,
                   param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
      uVar3 = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowOpenPartition__eTicket_me_80387d80,param_10,param_11,param_12,param_13,
                 param_14,&DAT_804e5fa0,param_16,in_stack_ffffffe8);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8023b2f8 FUN_8023b2f8 =====

void FUN_8023b2f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,undefined4 param_15)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 extraout_f1_00;
  ulonglong uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a0c();
  iVar1 = DAT_80571680;
  iVar3 = (int)uVar11;
  puVar9 = &DAT_804e5fa0;
  if ((param_14 == 0) || ((param_14 & 0x1f) == 0)) {
    if (param_12 == 0) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s___s__tmd_parameter_cannot_be_NUL_80387e78,
                   s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,0,param_13,param_14,param_15
                   ,&DAT_804e5fa0,in_stack_ffffffe8);
    }
    else if ((param_12 & 0x1f) == 0) {
      if (iVar3 == 0) {
        FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___s__eTicketView_parameter_canno_80387f10,
                     s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14
                     ,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
      }
      else if ((uVar11 & 0x1f) == 0) {
        DAT_80571678 = 1;
        if ((int)-(uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20] < 0) {
          uVar10 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                                param_12,param_13,param_14,param_15,&DAT_804e5fa0,in_stack_ffffffe8)
          ;
          FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                       param_13,param_14,param_15,puVar9,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__newContext__Something_overwrote_80387cc8,iVar3,param_11,param_12,param_13,
                       param_14,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        (&DAT_804e5fa0)[DAT_80571680 * 8] = param_15;
        iVar2 = DAT_80571680 + 1;
        (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
        (&DAT_804e5fa8)[DAT_80571680 * 0x20] = 1;
        DAT_80571680 = iVar2;
        if (3 < iVar2) {
          DAT_80571680 = 0;
        }
        DAT_8057167c = DAT_8057167c + 1;
        puVar8 = &DAT_804e5fa0 + iVar1 * 8;
        if (3 < DAT_8057167c) {
          DAT_8057167c = 0;
        }
        *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x94;
        *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = (int)(uVar11 >> 0x20);
        DAT_804e6064 = 0x20;
        DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
        DAT_804e606c = 0xd8;
        if (param_14 == 0) {
          DAT_804e607c = 0;
        }
        else {
          DAT_804e607c = param_13;
        }
        puVar6 = &DAT_804e6060;
        DAT_804e6080 = &DAT_804e60c0;
        pcVar7 = FUN_8023aae0;
        DAT_804e6084 = 0x20;
        uVar4 = 4;
        uVar5 = 1;
        DAT_804e6068 = iVar3;
        DAT_804e6070 = param_12;
        DAT_804e6074 = param_11;
        DAT_804e6078 = param_14;
        iVar3 = FUN_80270114(DAT_80570af0,0x94,4,1,-0x7fb19fa0,-0x7fdc5520,puVar8);
        if (iVar3 != 0) {
          FUN_80228554(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s______DVDLowOpenPartition__IOS_Io_80387df0,iVar3,uVar4,uVar5,puVar6,pcVar7,
                       puVar8,puVar9,in_stack_ffffffe8);
          (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
        }
      }
      else {
        FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___s__eTicketView_memory_is_unali_80387f3c,
                     s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14
                     ,param_15,&DAT_804e5fa0,in_stack_ffffffe8);
      }
    }
    else {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s___s__tmd_memory_is_unaligned_80387e9c,
                   s_DVDLowOpenPartitionWithTmdAndTic_80387ee8,param_11,param_12,param_13,param_14,
                   param_15,&DAT_804e5fa0,in_stack_ffffffe8);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8023b55c FUN_8023b55c =====

undefined4
FUN_8023b55c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  if ((param_10 == 0) || (param_11 == 0)) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__Error__NULL_pointer_argumen_80387f80,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  if ((param_10 & 0x1f) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__numTmdBytes_memory_is_unali_80387fa4,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  if ((param_11 & 0x1f) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__certificates_memory_is_unal_80387fcc,s_DVDLowGetNoDiscBufferSizes_80387f64,
                 param_11,param_12,param_13,param_14,param_15,param_16,unaff_r30);
    return 0;
  }
  iVar3 = DAT_80571680 * 0x20;
  puVar8 = &DAT_804e5fa0;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  DAT_80571678 = 1;
  uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar5 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,param_12
                          ,uVar5,puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                 puVar6,puVar8,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar6 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x92;
  puVar8 = &DAT_804e6060;
  uVar9 = 0x20;
  pcVar7 = FUN_8023aae0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  uVar4 = 2;
  DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
  DAT_804e6064 = 0x20;
  DAT_804e606c = 4;
  DAT_804e6074 = 4;
  DAT_804e6068 = param_10;
  DAT_804e6070 = param_11;
  iVar3 = FUN_80270114(DAT_80570af0,0x92,1,2,-0x7fb19fa0,-0x7fdc5520,puVar6);
  if (iVar3 == 0) {
    return 1;
  }
  FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_______s__IOS_IoctlvAsync_returne_80387ff4,s_DVDLowGetNoDiscBufferSizes_80387f64,
               iVar3,uVar4,puVar8,pcVar7,puVar6,uVar9,unaff_r30);
  (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  return 0;
}



// ===== 8023b768 FUN_8023b768 =====

void FUN_8023b768(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,uint param_12,
                 undefined4 *param_13,uint param_14,uint param_15,uint param_16,undefined4 param_17)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  ulonglong uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  iVar1 = DAT_80571680;
  iVar3 = (int)uVar9;
  if ((((iVar3 == 0) || (param_11 == (undefined4 *)0x0)) || (param_12 == 0)) ||
     (((param_13 == (undefined4 *)0x0 || (param_14 == 0)) || ((param_15 == 0 || (param_16 == 0))))))
  {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__Error__NULL_pointer_argumen_80387f80,
                 s_DVDLowGetNoDiscOpenPartitionPara_80388024,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffd8);
  }
  else if (((((uVar9 & 0x1f) == 0) && (((uint)param_11 & 0x1f) == 0)) &&
           (((param_12 & 0x1f) == 0 &&
            (((((uint)param_13 & 0x1f) == 0 && ((param_14 & 0x1f) == 0)) && ((param_15 & 0x1f) == 0)
             ))))) && ((param_16 & 0x1f) == 0)) {
    DAT_80571678 = 1;
    if ((int)-(uint)(byte)(&DAT_804e5fa8)[DAT_80571680 * 0x20] < 0) {
      uVar8 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Something_overwrote_80387cc8,iVar3,param_11,param_12,param_13,
                   param_14,param_15,param_16,in_stack_ffffffd8);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    (&DAT_804e5fa0)[DAT_80571680 * 8] = param_17;
    iVar2 = DAT_80571680 + 1;
    (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
    (&DAT_804e5fa8)[DAT_80571680 * 0x20] = 1;
    DAT_80571680 = iVar2;
    if (3 < iVar2) {
      DAT_80571680 = 0;
    }
    DAT_8057167c = DAT_8057167c + 1;
    puVar7 = &DAT_804e5fa0 + iVar1 * 8;
    if (3 < DAT_8057167c) {
      DAT_8057167c = 0;
    }
    *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x90;
    *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = (int)(uVar9 >> 0x20);
    DAT_804e6060 = DAT_80571694 + DAT_8057167c * 0x20;
    uVar4 = 7;
    DAT_804e6064 = 0x20;
    DAT_804e606c = 4;
    DAT_804e6074 = 4;
    DAT_804e607c = 0x2a4;
    DAT_804e6084 = 4;
    DAT_804e608c = *param_11;
    pcVar6 = FUN_8023aae0;
    DAT_804e6094 = 4;
    DAT_804e609c = *param_13;
    puVar5 = &DAT_804e6060;
    DAT_804e60a4 = 4;
    DAT_804e60ac = 0x18000;
    DAT_804e6068 = param_11;
    DAT_804e6070 = param_13;
    DAT_804e6078 = iVar3;
    DAT_804e6080 = param_11;
    DAT_804e6088 = param_12;
    DAT_804e6090 = param_13;
    DAT_804e6098 = param_14;
    DAT_804e60a0 = param_15;
    DAT_804e60a8 = param_16;
    iVar3 = FUN_80270114(DAT_80570af0,0x90,3,7,-0x7fb19fa0,-0x7fdc5520,puVar7);
    if (iVar3 != 0) {
      FUN_80228554(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_______s__IOS_IoctlvAsync_returne_80387ff4,
                   s_DVDLowGetNoDiscOpenPartitionPara_80388024,iVar3,uVar4,puVar5,pcVar6,puVar7,
                   param_16,in_stack_ffffffd8);
      (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
    }
  }
  else {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___s__pointer_argument_is_unalign_80388048,
                 s_DVDLowGetNoDiscOpenPartitionPara_80388024,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80255a4c();
  return;
}



// ===== 8023ba00 FUN_8023ba00 =====

bool FUN_8023ba00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8c;
  iVar1 = DAT_80571680;
  uVar9 = 1;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar5,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar5,puVar6,iVar3,
                 uVar9,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  pcVar10 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar7 = 0;
  uVar8 = 0;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x8c,uVar4,0x20,0,0,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowClosePartition__IOS_I_80388088,iVar3,uVar4,uVar9,uVar7,uVar8,pcVar10,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023bb64 FUN_8023bb64 =====

bool FUN_8023bb64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 unaff_r30;
  undefined8 uVar9;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  puVar7 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar5 < 0) {
    uVar9 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,param_12,
                         uVar5,puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                 puVar6,puVar7,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar6 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  DAT_8057168c = param_10;
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8d;
  pcVar8 = FUN_8023aae0;
  uVar4 = 0x20;
  *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_10;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_11;
  uVar5 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x8d,uVar5,0x20,param_9,param_10,-0x7fdc5520,puVar6);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowUnencryptedRead__IOS__803880c8,iVar3,uVar5,uVar4,param_9,param_10,
                 pcVar8,puVar6,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023bcf8 FUN_8023bcf8 =====

bool FUN_8023bcf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar9 = DAT_80571680;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,uVar3,
                          puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,uVar3,puVar5,
                 puVar6,iVar2,iVar9,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30
                );
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_11;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar9 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xe3;
  puVar6 = &DAT_804e6020;
  pcVar8 = FUN_8023aae0;
  uVar4 = 0x20;
  uVar7 = 0x20;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_10;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xe3,uVar3,0x20,0x804e6020,0x20,-0x7fdc5520,puVar5);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowStopMotor__IOS_IoctlA_80388108,iVar2,uVar3,uVar4,puVar6,uVar7,pcVar8,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar9 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023be8c FUN_8023be8c =====

bool FUN_8023be8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar7 = DAT_80571680;
  uVar9 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar7,uVar9,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar4 = &DAT_804e5fa0 + iVar7 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x12;
  pcVar8 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  uVar6 = 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0x12,uVar3,0x20,param_9,0x20,-0x7fdc5520,puVar4);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowInquiry__IOS_IoctlAsy_80388188,iVar2,uVar3,uVar9,param_9,uVar6,pcVar8,
                 puVar4,unaff_r30);
    (&DAT_804e5fa8)[iVar7 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023bff4 FUN_8023bff4 =====

bool FUN_8023bff4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  uVar8 = 1;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar5,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar5,puVar6,iVar3,
                 uVar8,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xe0;
  puVar6 = &DAT_804e6020;
  pcVar9 = FUN_8023aae0;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  uVar8 = 0x20;
  uVar7 = 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0xe0,uVar4,0x20,0x804e6020,0x20,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowRequestError__IOS_Ioc_803881c0,iVar3,uVar4,uVar8,puVar6,uVar7,pcVar9,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023c15c FUN_8023c15c =====

undefined4 FUN_8023c15c(undefined4 param_1)

{
  DAT_80571688 = param_1;
  return 1;
}



// ===== 8023c168 FUN_8023c168 =====

bool FUN_8023c168(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  uVar9 = 1;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar5,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar5,puVar6,iVar3,
                 uVar9,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x8a;
  pcVar10 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar7 = 0;
  uVar8 = 0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = DAT_80571688;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x8a,uVar4,0x20,0,0,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReset__IOS_IoctlAsync_80388280,iVar3,uVar4,uVar9,uVar7,uVar8,pcVar10,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023c2e4 FUN_8023c2e4 =====

bool FUN_8023c2e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar9 = DAT_80571680;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,uVar3,
                          puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,uVar3,puVar5,
                 puVar6,iVar2,iVar9,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar2,DAT_80571680,unaff_r30
                );
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_11;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar5 = &DAT_804e5fa0 + iVar9 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xe4;
  puVar6 = &DAT_804e6020;
  pcVar8 = FUN_8023aae0;
  uVar4 = 0x20;
  uVar7 = 0x20;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_10;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xe4,uVar3,0x20,0x804e6020,0x20,-0x7fdc5520,puVar5);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowAudioBufferConfig__IO_803882b8,iVar2,uVar3,uVar4,puVar6,uVar7,pcVar8,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar9 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023c478 FUN_8023c478 =====

bool FUN_8023c478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  puVar8 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar5 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,param_12
                          ,uVar5,puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                 puVar6,puVar8,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar6 = &DAT_804e5fa0 + iVar1 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xa4;
  pcVar9 = FUN_8023aae0;
  uVar4 = 0x20;
  uVar7 = 0x20;
  *(uint *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_10 >> 0x10;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_11;
  uVar5 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0xa4,uVar5,0x20,param_9,0x20,-0x7fdc5520,puVar6);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowReportKey__IOS_IoctlA_803884b8,iVar3,uVar5,uVar4,param_9,uVar7,pcVar9,
                 puVar6,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023c60c FUN_8023c60c =====

bool FUN_8023c60c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  iVar8 = DAT_80571680;
  uVar10 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar8,uVar10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar4 = &DAT_804e5fa0 + iVar8 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xdd;
  pcVar9 = FUN_8023aae0;
  uVar10 = 0x20;
  uVar6 = 0;
  uVar7 = 0;
  *(uint *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9 >> 0x10 & 3;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xdd,uVar3,0x20,0,0,-0x7fdc5520,puVar4);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowSetMaxRotation__IOS_I_8038866c,iVar2,uVar3,uVar10,uVar6,uVar7,pcVar9,
                 puVar4,unaff_r30);
    (&DAT_804e5fa8)[iVar8 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023c78c FUN_8023c78c =====

undefined4
FUN_8023c78c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 unaff_r30;
  undefined8 uVar9;
  undefined8 extraout_f1;
  
  iVar1 = DAT_80571680;
  if ((param_9 & 0x1f) == 0) {
    iVar4 = DAT_80571680 * 0x20;
    puVar7 = &DAT_804e5fa0;
    puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
    DAT_80571678 = 1;
    uVar5 = (uint)(byte)(&DAT_804e5fa8)[iVar4];
    if ((int)-uVar5 < 0) {
      uVar9 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,param_11,
                           param_12,uVar5,puVar6,&DAT_804e5fa0,iVar4,unaff_r30);
      FUN_80228554(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,param_11,param_12,uVar5,
                   puVar6,puVar7,iVar4,unaff_r30);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s__newContext__Something_overwrote_80387cc8,param_10,param_11,param_12,
                   (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar4,unaff_r30);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    (&DAT_804e5fa0)[DAT_80571680 * 8] = param_12;
    iVar2 = DAT_80571680 + 1;
    (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
    (&DAT_804e5fa8)[iVar4] = 1;
    DAT_80571680 = iVar2;
    if (3 < iVar2) {
      DAT_80571680 = 0;
    }
    DAT_8057167c = DAT_8057167c + 1;
    puVar6 = &DAT_804e5fa0 + iVar1 * 8;
    if (3 < DAT_8057167c) {
      DAT_8057167c = 0;
    }
    DAT_8057168c = param_10;
    *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x71;
    pcVar8 = FUN_8023aae0;
    uVar3 = 0x20;
    *(int *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_10;
    *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 8) = param_11;
    uVar5 = DAT_80571694 + DAT_8057167c * 0x20;
    iVar4 = FUN_8026fd70(DAT_80570af0,0x71,uVar5,0x20,param_9,param_10,-0x7fdc5520,puVar6);
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    else {
      FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s______DVDLowRead__IOS_IoctlAsync_r_803886ec,iVar4,uVar5,uVar3,param_9,param_10,
                   pcVar8,puVar6,unaff_r30);
      uVar3 = 0;
      (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowRead___ERROR___destAddr_b_803886ac,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,unaff_r30);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8023c93c FUN_8023c93c =====

bool FUN_8023c93c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  iVar8 = DAT_80571680;
  uVar10 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar2 = DAT_80571680 * 0x20;
  puVar4 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar3 = (uint)(byte)(&DAT_804e5fa8)[iVar2];
  if ((int)-uVar3 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar3,puVar4,
                          &DAT_804e5fa0,iVar2,DAT_80571680,1,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar3,puVar4,puVar5,iVar2,
                 iVar8,uVar10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,param_10,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar4,&DAT_804e5fa0,iVar2,DAT_80571680,1,
                 unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_10;
  iVar1 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar2] = 1;
  DAT_80571680 = iVar1;
  if (3 < iVar1) {
    DAT_80571680 = 0;
  }
  DAT_8057167c = DAT_8057167c + 1;
  puVar4 = &DAT_804e5fa0 + iVar8 * 8;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0xab;
  pcVar9 = FUN_8023aae0;
  uVar10 = 0x20;
  uVar6 = 0;
  uVar7 = 0;
  *(undefined4 *)(DAT_80571694 + DAT_8057167c * 0x20 + 4) = param_9;
  uVar3 = DAT_80571694 + DAT_8057167c * 0x20;
  iVar2 = FUN_8026fd70(DAT_80570af0,0xab,uVar3,0x20,0,0,-0x7fdc5520,puVar4);
  if (iVar2 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowSeek__IOS_IoctlAsync_r_80388720,iVar2,uVar3,uVar10,uVar6,uVar7,pcVar9,
                 puVar4,unaff_r30);
    (&DAT_804e5fa8)[iVar8 * 0x20] = 0;
  }
  return iVar2 == 0;
}



// ===== 8023cab8 FUN_8023cab8 =====

undefined4 FUN_8023cab8(void)

{
  return DAT_804e6024;
}



// ===== 8023cac8 FUN_8023cac8 =====

undefined4 FUN_8023cac8(void)

{
  return DAT_804e6120;
}



// ===== 8023cad4 FUN_8023cad4 =====

bool FUN_8023cad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x7a;
  iVar1 = DAT_80571680;
  uVar8 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar6,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar6,puVar5,iVar3,
                 uVar8,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  puVar6 = &DAT_804e6040;
  pcVar9 = FUN_8023ab98;
  uVar8 = 0x20;
  uVar7 = 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x7a,uVar4,0x20,0x804e6040,0x20,-0x7fdc5468,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowPrepareCoverRegsiter__803887d0,iVar3,uVar4,uVar8,puVar6,uVar7,pcVar9,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023cc3c FUN_8023cc3c =====

bool FUN_8023cc3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar10;
  undefined8 extraout_f1;
  
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x95;
  iVar1 = DAT_80571680;
  uVar8 = 1;
  puVar5 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar6 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar10 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar6,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar6,puVar5,iVar3,
                 uVar8,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar6,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  puVar6 = &DAT_804e6120;
  pcVar9 = FUN_8023aae0;
  uVar8 = 0x20;
  uVar7 = 0x20;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x95,uVar4,0x20,0x804e6120,0x20,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowPrepareStatusRegsiter_80388814,iVar3,uVar4,uVar8,puVar6,uVar7,pcVar9,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023cda4 FUN_8023cda4 =====

undefined4 FUN_8023cda4(void)

{
  return DAT_804e6020;
}



// ===== 8023cdb0 FUN_8023cdb0 =====

undefined4 FUN_8023cdb0(void)

{
  return 1;
}



// ===== 8023cdb8 FUN_8023cdb8 =====

undefined4 FUN_8023cdb8(void)

{
  return 1;
}



// ===== 8023cdc0 FUN_8023cdc0 =====

bool FUN_8023cdc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  undefined8 extraout_f1;
  
  DAT_8057167c = DAT_8057167c + 1;
  if (3 < DAT_8057167c) {
    DAT_8057167c = 0;
  }
  *(undefined1 *)(DAT_80571694 + DAT_8057167c * 0x20) = 0x86;
  iVar1 = DAT_80571680;
  uVar9 = 1;
  puVar6 = &DAT_804e5fa0;
  DAT_80571678 = 1;
  iVar3 = DAT_80571680 * 0x20;
  puVar5 = &DAT_804e5fa0 + DAT_80571680 * 8;
  uVar4 = (uint)(byte)(&DAT_804e5fa8)[iVar3];
  if ((int)-uVar4 < 0) {
    uVar11 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__newContext__ERROR__freeDvdConte_80387c60,DAT_80571680,uVar4,puVar5,
                          &DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    FUN_80228554(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Now_spinning_in_inf_80387c98,extraout_r4,uVar4,puVar5,puVar6,iVar3,
                 uVar9,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((&DAT_804e5fac)[DAT_80571680 * 8] != -0x1142513) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__newContext__Something_overwrote_80387cc8,DAT_80571680,
                 (&DAT_804e5fac)[DAT_80571680 * 8],puVar5,&DAT_804e5fa0,iVar3,1,in_r10,unaff_r30);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&DAT_804e5fa0)[DAT_80571680 * 8] = param_9;
  iVar2 = DAT_80571680 + 1;
  (&DAT_804e5fa4)[DAT_80571680 * 8] = 1;
  (&DAT_804e5fa8)[iVar3] = 1;
  DAT_80571680 = iVar2;
  if (3 < iVar2) {
    DAT_80571680 = 0;
  }
  puVar5 = &DAT_804e5fa0 + iVar1 * 8;
  uVar4 = DAT_80571694 + DAT_8057167c * 0x20;
  pcVar10 = FUN_8023aae0;
  uVar9 = 0x20;
  uVar7 = 0;
  uVar8 = 0;
  iVar3 = FUN_8026fd70(DAT_80570af0,0x86,uVar4,0x20,0,0,-0x7fdc5520,puVar5);
  if (iVar3 != 0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s______DVDLowClearCoverInterrupt__I_8038885c,iVar3,uVar4,uVar9,uVar7,uVar8,pcVar10,
                 puVar5,unaff_r30);
    (&DAT_804e5fa8)[iVar1 * 0x20] = 0;
  }
  return iVar3 == 0;
}



// ===== 8023cf24 FUN_8023cf24 =====

undefined4 FUN_8023cf24(void)

{
  return 0;
}



// ===== 8023cf2c FUN_8023cf2c =====

void FUN_8023cf2c(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  iVar1 = (int)uVar2;
  if (((((int)((ulonglong)uVar2 >> 0x20) == 0) && (iVar1 < 4)) && (iVar1 != 0)) &&
     ((-1 < iVar1 && (DAT_80570b04 != 0)))) {
    FUN_802415b4();
    FUN_8022c2b0();
    DAT_805716e0 = DAT_805716e0 | DAT_805716d0;
    DAT_805716d0 = 0;
    DAT_805716e8 = DAT_805716e8 | DAT_805716d8;
    DAT_805716ec = DAT_805716ec | DAT_805716dc;
    for (; DAT_805716dc != 0 || DAT_805716d8 != 0; DAT_805716dc = DAT_805716dc & ~(uint)uVar2) {
      iVar1 = countLeadingZeros(DAT_805716d8);
      if (0x1f < iVar1) {
        iVar1 = countLeadingZeros(DAT_805716dc);
        iVar1 = iVar1 + 0x20;
      }
      *(undefined2 *)(&DAT_804e6140 + iVar1 * 2) = (&DAT_804e61b8)[iVar1];
      uVar2 = FUN_80255e84(0,1,0x3f - iVar1);
      DAT_805716d8 = DAT_805716d8 & ~(uint)((ulonglong)uVar2 >> 0x20);
    }
    DAT_80571748 = 1;
    DAT_80571744 = 1;
    DAT_8057170c = DAT_804e6260;
    FUN_8022c2d8();
    DAT_80570b04 = 0;
    DAT_805716f8 = DAT_8057174c;
  }
  FUN_80255a58();
  return;
}



// ===== 8023d0c0 FUN_8023d0c0 =====

void FUN_8023d0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint extraout_r4;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint unaff_r29;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort local_2e8;
  short local_2e6 [3];
  undefined1 auStack_2e0 [736];
  
  FUN_80255a08();
  uVar8 = DAT_cc002030;
  if ((uVar8 & 0x8000) != 0) {
    DAT_cc002030 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc002034;
  if ((uVar8 & 0x8000) != 0) {
    DAT_cc002034 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc002038;
  bVar1 = (uVar8 & 0x8000) != 0;
  if (bVar1) {
    DAT_cc002038 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc00203c;
  bVar2 = (uVar8 & 0x8000) != 0;
  if (bVar2) {
    DAT_cc00203c = uVar8 & 0x7fff;
  }
  uVar3 = DAT_cc00203c;
  if ((bVar1) || (bVar2)) {
    FUN_80228148((int)auStack_2e0);
    FUN_80227f20((uint)auStack_2e0);
    if (DAT_805716c8 != (code *)0x0) {
      uVar8 = DAT_cc00202c;
      uVar5 = uVar8 & 0x7ff;
      do {
        uVar9 = DAT_cc00202e;
        uVar8 = DAT_cc00202c;
        uVar7 = uVar8 & 0x7ff;
        bVar1 = uVar5 != uVar7;
        uVar5 = uVar7;
      } while (bVar1);
      FUN_8023f5a8(uVar9 & 0x7ff,uVar7,local_2e6,&local_2e8);
      (*DAT_805716c8)((int)local_2e6[0],(int)(short)local_2e8);
    }
    FUN_80228148((int)auStack_2e0);
    FUN_80227f20(extraout_r4);
    goto LAB_8023d8b8;
  }
  DAT_8057174c = DAT_8057174c + 1;
  FUN_80228148((int)auStack_2e0);
  uVar11 = FUN_80227f20((uint)auStack_2e0);
  if (DAT_80571720 != (code *)0x0) {
    uVar11 = (*DAT_80571720)(DAT_8057174c);
  }
  if (DAT_805716a8 != 0) {
    uVar8 = DAT_cc00202c;
    uVar8 = uVar8 & 0x7ff;
    do {
      uVar3 = DAT_cc00202e;
      uVar9 = DAT_cc00202c;
      uVar9 = uVar9 & 0x7ff;
      bVar1 = uVar8 != uVar9;
      uVar8 = uVar9;
    } while (bVar1);
    if ((uVar9 != 1) && (uVar9 != (ushort)((*(ushort *)(DAT_80571714 + 0x18) >> 1) + 1))) {
      DAT_805716a4 = DAT_805716a4 + 1;
    }
  }
  if (DAT_80571748 != 0) {
    if (DAT_805716e0 == 1) {
      uVar8 = DAT_cc00202c;
      uVar5 = uVar8 & 0x7ff;
      do {
        uVar9 = DAT_cc00202e;
        uVar8 = DAT_cc00202c;
        in_r7 = uVar8 & 0x7ff;
        bVar1 = uVar5 != in_r7;
        uVar5 = in_r7;
      } while (bVar1);
      uVar7 = (uVar9 & 0x7ff) - 1;
      iVar10 = (in_r7 - 1) * 2;
      uVar5 = (uint)*(ushort *)(DAT_80571714 + 0x18);
      iVar4 = countLeadingZeros(uVar5 ^ iVar10 + uVar7 / *(ushort *)(DAT_80571714 + 0x1a));
      if ((int)(uVar5 << iVar4) < 0) goto LAB_8023d35c;
      iVar4 = 0;
    }
    else {
LAB_8023d35c:
      for (; DAT_805716ec != 0 || DAT_805716e8 != 0; DAT_805716ec = DAT_805716ec & ~(uint)uVar12) {
        iVar10 = countLeadingZeros(DAT_805716e8);
        if (0x1f < iVar10) {
          iVar10 = countLeadingZeros(DAT_805716ec);
          iVar10 = iVar10 + 0x20;
        }
        (&DAT_cc002000)[iVar10] = *(undefined2 *)(&DAT_804e6140 + iVar10 * 2);
        uVar12 = FUN_80255e84(0,1,0x3f - iVar10);
        DAT_805716e8 = DAT_805716e8 & ~(uint)((ulonglong)uVar12 >> 0x20);
      }
      iVar10 = 0;
      iVar4 = 1;
      DAT_805716e0 = 0;
      DAT_80571714 = DAT_804e6284;
      DAT_80571710 = DAT_804e6258;
      DAT_80571708 = DAT_8057170c;
      uVar5 = DAT_804e6258;
      uVar7 = DAT_804e6284;
    }
    if (iVar4 != 0) {
      DAT_80571748 = 0;
      FUN_802661b0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar7,iVar10
                   ,iVar4,in_r7,in_r8,in_r9,in_r10);
    }
  }
  FUN_8022c2b0();
  uVar8 = DAT_cc00206e;
  FUN_8022c2d8();
  uVar5 = uVar8 & 1;
  if (uVar5 != DAT_80570b08) {
    FUN_80240374((char)uVar5);
  }
  DAT_80570b08 = uVar5;
  FUN_8022c2b0();
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    unaff_r29 = 0;
    break;
  case 1:
  case 4:
    unaff_r29 = 1;
    break;
  case 2:
  case 5:
    unaff_r29 = DAT_80571710;
  }
  FUN_8022c2d8();
  if (unaff_r29 != DAT_80570b0c) {
    if (unaff_r29 == 5) {
      FUN_80240418(1);
    }
    else {
      FUN_80240418(0);
    }
    if (unaff_r29 == 1) {
      if (DAT_80571738 == 2) {
        DAT_805716b4 = 45000;
      }
      else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
        DAT_805716b4 = 30000;
      }
      else {
        DAT_805716b4 = 15000;
      }
      DAT_805716b8 = 90000;
    }
    else {
      if (DAT_80571738 == 2) {
        DAT_805716b4 = 54000;
      }
      else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
        DAT_805716b4 = 36000;
      }
      else {
        DAT_805716b4 = 18000;
      }
      DAT_805716b8 = 0x1a5e0;
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
  }
  DAT_80570b0c = unaff_r29;
  if (DAT_80571744 != 0) {
    for (; DAT_80571758 != 0; DAT_80571758 = DAT_80571758 & ~uVar5) {
      iVar10 = countLeadingZeros(DAT_80571758);
      uVar5 = 1 << 0x1f - iVar10;
      if (uVar5 == 0x10) {
        FUN_8024149c();
      }
      else if ((int)uVar5 < 0x10) {
        if (uVar5 == 4) {
          FUN_80240514();
        }
        else if ((int)uVar5 < 4) {
          if (uVar5 == 2) {
            FUN_802404b0();
          }
          else if (((int)uVar5 < 2) && (0 < (int)uVar5)) {
            FUN_80240458();
          }
        }
        else if (uVar5 == 8) {
          FUN_80240580();
        }
      }
      else if (uVar5 == 0x40) {
        FUN_80241530();
      }
      else if ((int)uVar5 < 0x40) {
        if (uVar5 == 0x20) {
          FUN_802414b4();
        }
      }
      else if (uVar5 == 0x80) {
        FUN_802415c4();
      }
    }
    DAT_80571744 = 0;
  }
  if (DAT_8057171c != (code *)0x0) {
    FUN_80228148((int)auStack_2e0);
    (*DAT_8057171c)(DAT_8057174c);
  }
  FUN_802300d0((int *)&DAT_80571728);
  FUN_80228148((int)auStack_2e0);
  FUN_80227f20(extraout_r4);
  if ((DAT_805716ac == 1) && (iVar10 = FUN_80230ce8(0,0,0), iVar10 == 1)) {
    DAT_805716ac = 0;
    DAT_805716bc = 0;
  }
  piVar6 = &DAT_804e6288;
  iVar10 = 10;
  do {
    if (*piVar6 == 0) {
      DAT_804e6288 = 0;
      break;
    }
    piVar6 = piVar6 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (((DAT_80571734 == 0) || (DAT_80571730 == 0)) || (DAT_804e6288 == 0)) {
    if (DAT_805716b0 <= DAT_805716bc) {
      DAT_80571700 = 1;
    }
    if (DAT_805716b8 <= DAT_805716c0) {
      FUN_80239aa0();
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
    DAT_805716b0 = DAT_805716b4;
  }
  else {
    if ((DAT_80571740 == 1) && (DAT_805716bc != 0xffffffff)) {
      DAT_805716bc = DAT_805716bc + 1;
    }
    if ((DAT_8057173c == 1) && (DAT_805716c0 != 0xffffffff)) {
      DAT_805716c0 = DAT_805716c0 + 1;
    }
  }
  if (DAT_80570b10 != DAT_80571740) {
    if ((DAT_80571740 == 0) && (DAT_805716b0 <= DAT_805716bc)) {
      DAT_80571700 = 1;
    }
    DAT_805716bc = 0;
    DAT_805716b0 = DAT_805716b4;
  }
  if (DAT_805716bc == DAT_805716b0) {
    DAT_805716fc = 1;
  }
  if ((DAT_80571700 != 0) && (iVar10 = FUN_80230ce8(0,2,2), iVar10 == 1)) {
    DAT_80571700 = 0;
    DAT_805716c4 = 0;
  }
  if ((DAT_805716fc != 0) && (iVar10 = FUN_80230ce8(1,2,2), iVar10 == 1)) {
    DAT_805716fc = 0;
    DAT_805716c4 = 1;
  }
  if (DAT_80570b14 != DAT_8057173c) {
    if ((DAT_8057173c == 0) && (DAT_805716b8 <= DAT_805716c0)) {
      FUN_80239aa0();
    }
    DAT_805716c0 = 0;
  }
  if (DAT_805716c0 == DAT_805716b8) {
    FUN_80239a98();
  }
  DAT_80571734 = 1;
  DAT_80571730 = 1;
  DAT_804e6288 = 1;
  DAT_804e628c = 1;
  DAT_804e6290 = 1;
  DAT_804e6294 = 1;
  DAT_804e6298 = 1;
  DAT_804e629c = 1;
  DAT_804e62a0 = 1;
  DAT_804e62a4 = 1;
  DAT_804e62a8 = 1;
  DAT_804e62ac = 1;
  DAT_80570b10 = DAT_80571740;
  DAT_80570b14 = DAT_8057173c;
  if ((DAT_805716bc < DAT_805716b4) && (DAT_805716c4 == 0)) {
    DAT_805716b0 = DAT_805716b4;
  }
LAB_8023d8b8:
  FUN_80255a54();
  return;
}



// ===== 8023d8d0 FUN_8023d8d0 =====

undefined4 FUN_8023d8d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_80571720;
  FUN_8022c2b0();
  DAT_80571720 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8023d914 FUN_8023d914 =====

undefined4 FUN_8023d914(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_8057171c;
  FUN_8022c2b0();
  DAT_8057171c = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8023d958 FUN_8023d958 =====

undefined * FUN_8023d958(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return &DAT_80388928;
  case 1:
    return &DAT_8038894e;
  case 2:
  case 10:
  case 0x16:
    return &DAT_80388a0c;
  case 3:
    return &DAT_80388a32;
  case 4:
    return &DAT_80388974;
  case 5:
    return &DAT_8038899a;
  case 6:
    return &DAT_80388aa4;
  default:
    return (undefined *)0x0;
  case 8:
    return &DAT_803889c0;
  case 9:
    return &DAT_803889e6;
  case 0x10:
    return &DAT_80388974;
  case 0x11:
    return &DAT_8038899a;
  case 0x14:
    return &DAT_80388928;
  case 0x15:
    return &DAT_8038894e;
  case 0x18:
    return &DAT_80388a58;
  case 0x1a:
    return &DAT_80388a7e;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x22:
    return DAT_805716f4;
  }
}



// ===== 8023da70 FUN_8023da70 =====

void FUN_8023da70(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint local_18;
  
  uVar2 = param_1 >> 2;
  DAT_800000cc = uVar2;
  pbVar1 = FUN_8023d958(param_1);
  DAT_cc002002 = 2;
  for (local_18 = 0; local_18 < 1000; local_18 = local_18 + 1) {
  }
  DAT_cc002002 = 0;
  DAT_cc002006 = *(undefined2 *)(pbVar1 + 0x1a);
  DAT_cc002004 = *(undefined2 *)(pbVar1 + 0x1d);
  DAT_cc00200a = (ushort)pbVar1[0x1c] | (ushort)pbVar1[0x1f] << 7;
  DAT_cc002008 = *(short *)(pbVar1 + 0x20) << 1;
  if (DAT_80571718 == 0) {
    DAT_cc002072 = pbVar1[0x22] | 0x8000;
    DAT_cc002074 = *(undefined2 *)(pbVar1 + 0x24);
  }
  DAT_cc002000 = (ushort)*pbVar1;
  DAT_cc00200e = *(short *)(pbVar1 + 4) + *(short *)(pbVar1 + 2) * 2 + -2;
  DAT_cc00200c = *(short *)(pbVar1 + 8) + 2;
  DAT_cc002012 = *(short *)(pbVar1 + 6) + *(short *)(pbVar1 + 2) * 2 + -2;
  DAT_cc002010 = *(short *)(pbVar1 + 10) + 2;
  DAT_cc002016 = (ushort)pbVar1[0xc] | *(short *)(pbVar1 + 0x10) << 5;
  DAT_cc002014 = (ushort)pbVar1[0xe] | *(short *)(pbVar1 + 0x14) << 5;
  DAT_cc00201a = (ushort)pbVar1[0xd] | *(short *)(pbVar1 + 0x12) << 5;
  DAT_cc002018 = (ushort)pbVar1[0xf] | *(short *)(pbVar1 + 0x16) << 5;
  DAT_cc002048 = 0x2828;
  DAT_cc002036 = 1;
  DAT_cc002034 = 0x1001;
  DAT_cc002032 = *(short *)(pbVar1 + 0x1a) + 1;
  DAT_cc002030 = (*(ushort *)(pbVar1 + 0x18) >> 1) + 1 | 0x1000;
  if ((3 < uVar2) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  if ((param_1 & 3) < 2) {
    DAT_cc002002 = (ushort)((param_1 & 3) << 2) & 4 | (ushort)(uVar2 << 8) | 1;
    DAT_cc00206c = 0;
  }
  else {
    DAT_cc002002 = (ushort)(uVar2 << 8) | 5;
    DAT_cc00206c = 1;
  }
  return;
}



// ===== 8023dc80 FUN_8023dc80 =====

void FUN_8023dc80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_r4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r28;
  undefined8 uVar8;
  undefined4 in_stack_ffffffd8;
  
  uVar8 = FUN_80255a00();
  if (DAT_805716a0 == 0) {
    FUN_80226610(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b00,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8
                );
    DAT_805716a0 = 1;
    uVar1 = DAT_cc002002;
    if ((uVar1 & 1) == 0) {
      FUN_8023da70(0);
    }
    DAT_8057174c = 0;
    DAT_805716dc = 0;
    DAT_805716d8 = 0;
    DAT_805716ec = 0;
    DAT_805716e8 = 0;
    DAT_805716d0 = 0;
    DAT_805716e0 = 0;
    DAT_80571748 = 0;
    DAT_80571744 = 0;
    DAT_cc00204e = DAT_80388acc | DAT_80388ace << 10;
    DAT_cc00204c = (ushort)((int)(uint)DAT_80388ace >> 6) | DAT_80388ad0 << 4;
    DAT_cc002052 = DAT_80388ad2 | DAT_80388ad4 << 10;
    DAT_cc002050 = (ushort)((int)(uint)DAT_80388ad4 >> 6) | DAT_80388ad6 << 4;
    DAT_cc002056 = DAT_80388ad8 | DAT_80388ada << 10;
    DAT_cc002054 = (ushort)((int)(uint)DAT_80388ada >> 6) | DAT_80388adc << 4;
    DAT_cc00205a = DAT_80388ade | DAT_80388ae0 << 8;
    DAT_cc002058 = DAT_80388ae2 | DAT_80388ae4 << 8;
    DAT_cc00205e = DAT_80388ae6 | DAT_80388ae8 << 8;
    DAT_cc00205c = DAT_80388aea | DAT_80388aec << 8;
    DAT_cc002062 = DAT_80388aee | DAT_80388af0 << 8;
    DAT_cc002060 = DAT_80388af2 | DAT_80388af4 << 8;
    DAT_cc002066 = DAT_80388af6 | DAT_80388af8 << 8;
    DAT_cc002064 = DAT_80388afa | DAT_80388afc << 8;
    DAT_cc002070 = 0x280;
    iVar3 = FUN_8027504c();
    iVar5 = DAT_800000cc;
    DAT_805716ce = 0;
    DAT_805716cc = (short)(char)iVar3;
    uVar1 = DAT_cc002002;
    FUN_8022c2b0();
    uVar2 = DAT_cc00206c;
    if ((uVar2 & 1) == 1) {
      uVar7 = 2;
    }
    else {
      uVar2 = DAT_cc002002;
      uVar7 = -(uVar2 >> 2 & 1) >> 0x1f;
    }
    FUN_8022c2d8();
    DAT_804e6258 = uVar1 >> 8 & 3;
    if ((iVar5 == 5) || ((iVar5 == 1 && ((uVar1 >> 8 & 3) == 0)))) {
      DAT_804e6258 = 5;
    }
    DAT_804e6254 = uVar7;
    DAT_804e6284 = FUN_8023d958((DAT_804e6258 &
                                ~((int)~(DAT_804e6258 - 3 | 3 - DAT_804e6258) >> 0x1f)) * 4 + uVar7)
    ;
    DAT_80571710 = DAT_804e6258;
    iVar5 = DAT_805716cc + 0x28;
    DAT_804e6238 = 0x50;
    DAT_804e6234 = 0x280;
    DAT_804e6236 = *(short *)(DAT_804e6284 + 2) * 2;
    DAT_804e6230 = 0x28;
    DAT_804e6232 = 0;
    if (iVar5 < 0x51) {
      DAT_804e6238 = (ushort)iVar5 & ~(ushort)(iVar5 >> 0x1f);
    }
    uVar6 = (uint)(short)DAT_805716ce;
    DAT_804e623a = 0;
    uVar7 = countLeadingZeros(DAT_804e6250);
    iVar5 = (uVar7 >> 5) + 1;
    if (0 < (int)uVar6) {
      DAT_804e623a = DAT_805716ce;
    }
    iVar3 = (int)DAT_804e6236 + uVar6 + *(short *)(DAT_804e6284 + 2) * -2;
    uVar7 = (int)DAT_804e6236 + uVar6 + *(short *)(DAT_804e6284 + 2) * -2;
    DAT_804e623c = (DAT_804e6236 + (DAT_805716ce & (short)DAT_805716ce >> 0xf)) -
                   ((ushort)iVar3 &
                   (short)((ushort)((uint)-iVar3 >> 0x10) & ~(ushort)((uint)iVar3 >> 0x10)) >> 0xf);
    DAT_804e6242 = 0x280;
    DAT_804e623e = DAT_804e6248 - (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5);
    DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5)) -
                   (short)((int)(uVar7 & (int)(-uVar7 & ~uVar7) >> 0x1f) / iVar5);
    DAT_804e6244 = *(short *)(DAT_804e6284 + 2) << 1;
    DAT_804e6246 = 0;
    DAT_804e6248 = 0;
    DAT_804e624a = 0x280;
    DAT_804e624c = *(short *)(DAT_804e6284 + 2) << 1;
    DAT_804e6250 = 0;
    DAT_804e625c = 0x28;
    DAT_804e625d = 0x28;
    DAT_804e625e = 0x28;
    DAT_804e626c = 0;
    DAT_804e6270 = 1;
    DAT_804e6274 = 0;
    DAT_804e61ba = uVar1;
    DAT_80571714 = DAT_804e6284;
    FUN_8022efd4((undefined4 *)&DAT_80571728);
    uVar1 = DAT_cc002030;
    DAT_cc002030 = uVar1 & 0x7fff;
    uVar1 = DAT_cc002034;
    DAT_cc002034 = uVar1 & 0x7fff;
    DAT_80571720 = 0;
    DAT_8057171c = 0;
    FUN_8022c2fc(0x18,FUN_8023d0c0);
    FUN_8022c6c0(0x80);
    FUN_8022d8b8(-0x7fc77448);
    FUN_8022c2b0();
    switch(DAT_80571710) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
      unaff_r28 = 0;
      break;
    case 1:
    case 4:
      unaff_r28 = 1;
      break;
    case 2:
    case 5:
      unaff_r28 = DAT_80571710;
    }
    FUN_8022c2d8();
    if (unaff_r28 == 1) {
      DAT_805716b0 = 15000;
      DAT_805716b4 = 15000;
      DAT_805716b8 = 90000;
    }
    else {
      DAT_805716b0 = 18000;
      DAT_805716b4 = 18000;
      DAT_805716b8 = 0x1a5e0;
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
    DAT_80571738 = 0;
    DAT_805716ac = 1;
    DAT_805716c4 = 0;
    cVar4 = FUN_8027518c();
    DAT_80571740 = (uint)(cVar4 != '\0');
    DAT_8057173c = 0;
    FUN_8024160c();
  }
  FUN_80255a4c();
  return;
}



// ===== 8023e1c8 FUN_8023e1c8 =====

void FUN_8023e1c8(void)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = DAT_8057174c;
  do {
    FUN_8022ffe4((int *)&DAT_80571728);
  } while (iVar1 == DAT_8057174c);
  FUN_8022c2d8();
  return;
}



// ===== 8023e21c FUN_8023e21c =====

void FUN_8023e21c(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (uint)*(byte *)(param_1 + 0x2c) * 0x20;
  iVar4 = *(int *)(param_1 + 0x20);
  uVar1 = *(ushort *)(param_1 + 10);
  uVar3 = iVar6 * (uint)*(ushort *)(param_1 + 0xe) +
          *(int *)(param_1 + 0x30) + (*(ushort *)(param_1 + 0x16) & 0x7ffffff0) * 2;
  *param_2 = uVar3;
  if (iVar4 != 0) {
    uVar3 = uVar3 + iVar6;
  }
  *param_3 = uVar3;
  if ((uVar1 & 1) == 1) {
    uVar2 = *param_2;
    *param_2 = uVar3;
    *param_3 = uVar2;
  }
  *param_2 = *param_2 & 0x3fffffff;
  *param_3 = *param_3 & 0x3fffffff;
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar6 = (uint)*(byte *)(param_1 + 0x2c) * 0x20;
    iVar4 = *(int *)(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar3 = iVar6 * (uint)*(ushort *)(param_1 + 0xe) +
            *(int *)(param_1 + 0x48) + (*(ushort *)(param_1 + 0x16) & 0x7ffffff0) * 2;
    *param_4 = uVar3;
    if (iVar4 != 0) {
      uVar3 = uVar3 + iVar6;
    }
    *param_5 = uVar3;
    if ((uVar1 & 1) == 1) {
      uVar2 = *param_4;
      *param_4 = uVar3;
      *param_5 = uVar2;
    }
    *param_4 = *param_4 & 0x3fffffff;
    *param_5 = *param_5 & 0x3fffffff;
  }
  if ((((*param_2 < 0x1000000) && (*param_3 < 0x1000000)) && (*param_4 < 0x1000000)) &&
     (*param_5 < 0x1000000)) {
    sVar5 = 0;
  }
  else {
    sVar5 = 1;
  }
  if (sVar5 != 0) {
    *param_2 = *param_2 >> 5;
    *param_3 = *param_3 >> 5;
    *param_4 = *param_4 >> 5;
    *param_5 = *param_5 >> 5;
  }
  DAT_804e61d6 = (short)*param_2;
  DAT_804e61d4 = sVar5 << 0xc | (ushort)(*param_2 >> 0x10) | (ushort)*(byte *)(param_1 + 0x3c) << 8;
  DAT_804e61de = (short)*param_3;
  DAT_804e61dc = (short)(*param_3 >> 0x10);
  uVar3 = DAT_805716d8 | 0x33000;
  if (*(int *)(param_1 + 0x44) != 0) {
    DAT_804e61da = (undefined2)*param_4;
    DAT_804e61d8 = (undefined2)(*param_4 >> 0x10);
    DAT_804e61e2 = (undefined2)*param_5;
    DAT_804e61e0 = (undefined2)(*param_5 >> 0x10);
    uVar3 = DAT_805716d8 | 0x3fc00;
  }
  DAT_805716d8 = uVar3;
  return;
}



// ===== 8023e4d4 FUN_8023e4d4 =====

void FUN_8023e4d4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  DAT_804e61be = *(undefined2 *)(param_1 + 0x1a);
  DAT_804e61bc = *(undefined2 *)(param_1 + 0x1d);
  if (DAT_804e6258 == 8) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x20);
    uVar1 = *(byte *)(param_1 + 0x1f) + 0xac;
  }
  else {
    uVar1 = (param_2 + (uint)*(byte *)(param_1 + 0x1f)) - 0x28;
    uVar2 = (param_2 + (uint)*(ushort *)(param_1 + 0x20) + 0x28) - (0x2d0 - param_3);
  }
  DAT_804e61c2 = (ushort)*(byte *)(param_1 + 0x1c) | (ushort)(uVar1 << 7);
  DAT_804e61c0 = (ushort)(uVar1 >> 9) | (ushort)(uVar2 << 1);
  DAT_805716d8 = DAT_805716d8 | 0x3c000000;
  return;
}



// ===== 8023e5b4 FUN_8023e5b4 =====

void FUN_8023e5b4(uint param_1,int param_2,ushort param_3,short param_4,short param_5,short param_6,
                 short param_7,short param_8,int param_9)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  if (DAT_804e6254 - 2U < 2) {
    iVar4 = 1;
    sVar5 = 2;
  }
  else {
    iVar4 = 2;
    sVar5 = 1;
  }
  sVar2 = (short)param_1;
  if ((param_1 & 1 ^ param_1 >> 0x1f) == param_1 >> 0x1f) {
    sVar1 = sVar5 * (((short)iVar4 * param_4 - (short)param_2) - sVar2);
    DAT_804e61c4 = param_7 + sVar1;
    DAT_804e61c6 = param_5 + sVar5 * sVar2;
    DAT_804e61c8 = param_8 + sVar1;
    DAT_804e61ca = param_6 + sVar5 * sVar2;
  }
  else {
    sVar1 = sVar5 * (((short)iVar4 * param_4 - (short)param_2) - sVar2);
    DAT_804e61c4 = param_8 + sVar1;
    DAT_804e61c6 = param_6 + sVar5 * sVar2;
    DAT_804e61ca = param_5 + sVar5 * sVar2;
    DAT_804e61c8 = param_7 + sVar1;
  }
  uVar3 = param_2 / iVar4 & 0xffff;
  if (param_9 != 0) {
    DAT_804e61c4 = DAT_804e61c4 + 2;
    sVar5 = (short)(param_2 / iVar4) * 2 + -2;
    uVar3 = 0;
    DAT_804e61c8 = DAT_804e61c8 + 2;
    DAT_804e61c6 = DAT_804e61c6 + sVar5;
    DAT_804e61ca = DAT_804e61ca + sVar5;
  }
  DAT_804e61b8 = param_3 | (ushort)(uVar3 << 4);
  DAT_805716d8 = DAT_805716d8 | 0x83c00000;
  return;
}



// ===== 8023e748 FUN_8023e748 =====

void FUN_8023e748(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  uint uVar4;
  int iVar5;
  undefined4 in_r6;
  uint uVar6;
  short sVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  int iVar8;
  undefined4 in_r9;
  int iVar9;
  undefined4 in_r10;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  puVar1 = (uint *)FUN_80255a04();
  uVar15 = extraout_f1;
  FUN_8022c2b0();
  uVar2 = DAT_800000cc;
  uVar4 = *puVar1;
  if (DAT_804e6254 != (uVar4 & 3)) {
    DAT_805716d0 = 1;
    DAT_804e6254 = uVar4 & 3;
  }
  uVar6 = *puVar1 >> 2;
  if ((uVar6 == 4) && (DAT_80571704 == 0)) {
    DAT_80571704 = 1;
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__________________________________80388c9c,&DAT_804e6230,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_______C_A_U_T_I_O_N_______80388cc8,extraout_r4,uVar4,in_r6,in_r7,in_r8,
                          in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_This_TV_format__DEBUG_PAL__is_on_80388cf4,extraout_r4_00,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_temporary_solution_until_PAL_DAC_80388d20,extraout_r4_01,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_is_available__Please_do_NOT_use_t_80388d4c,extraout_r4_02,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_mode_in_real_games____80388d78,extraout_r4_03,uVar4,in_r6,in_r7,in_r8,
                          in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__________________________________80388c9c,extraout_r4_04,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  }
  if ((((uVar2 != 1) && (uVar2 != 5)) && ((uVar6 == 1 || (uVar6 == 5)))) ||
     ((((uVar2 == 1 || (uVar2 == 5)) && (uVar6 != 1)) && (uVar6 != 5)))) {
    FUN_802285e4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570b18,0xa57,
                 s_VIConfigure____Tried_to_change_m_80388da4,uVar2,uVar6,in_r8,in_r9,in_r10,
                 in_stack_ffffffd8);
  }
  if ((uVar6 == 0) || (uVar6 == 2)) {
    DAT_804e6258 = uVar2;
  }
  else {
    DAT_804e6258 = uVar6;
  }
  DAT_804e6230 = *(short *)((int)puVar1 + 10);
  if (DAT_804e6254 == 1) {
    DAT_804e6232 = *(short *)(puVar1 + 3) << 1;
  }
  else {
    DAT_804e6232 = *(ushort *)(puVar1 + 3);
  }
  DAT_804e6234 = *(ushort *)((int)puVar1 + 0xe);
  DAT_804e6242 = *(ushort *)(puVar1 + 1);
  DAT_804e6244 = *(short *)(puVar1 + 2);
  DAT_804e6250 = puVar1[5];
  DAT_804e6246 = 0;
  DAT_804e6248 = 0;
  DAT_804e6236 = DAT_804e6244;
  if (((DAT_804e6254 != 2) && (DAT_804e6254 != 3)) && (DAT_804e6250 == 0)) {
    DAT_804e6236 = DAT_804e6244 << 1;
  }
  uVar2 = countLeadingZeros(DAT_804e6254 - 3);
  DAT_804e6274 = uVar2 >> 5;
  DAT_804e624a = DAT_804e6242;
  DAT_804e624c = DAT_804e6244;
  pbVar3 = FUN_8023d958(DAT_804e6258 * 4 + DAT_804e6254);
  uVar4 = 0x2d0 - DAT_804e6234;
  uVar2 = (int)DAT_804e6230 + (int)DAT_805716cc;
  if ((int)uVar2 <= (int)uVar4) {
    uVar4 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  iVar9 = (int)DAT_805716ce;
  uVar6 = DAT_804e6232 & 1;
  DAT_804e6238 = (undefined2)uVar4;
  uVar2 = countLeadingZeros(DAT_804e6250);
  iVar5 = (uVar2 >> 5) + 1;
  uVar2 = uVar6;
  if ((int)uVar6 < (short)DAT_804e6232 + iVar9) {
    uVar2 = (short)DAT_804e6232 + iVar9;
  }
  iVar14 = *(short *)(pbVar3 + 2) * 2 - uVar6;
  iVar13 = iVar9 + (short)DAT_804e6232;
  iVar8 = (DAT_804e6236 + iVar13) - iVar14;
  uVar12 = ((short)DAT_804e6232 + iVar9) - uVar6;
  uVar11 = (DAT_804e6236 + iVar13) - iVar14;
  uVar6 = iVar13 - uVar6;
  DAT_804e623a = (ushort)uVar2;
  DAT_804e623c = (DAT_804e6236 + ((ushort)uVar6 & (ushort)((int)uVar6 >> 0x1f))) -
                 ((ushort)iVar8 &
                 (short)((ushort)((uint)-iVar8 >> 0x10) & ~(ushort)((uint)iVar8 >> 0x10)) >> 0xf);
  DAT_804e623e = DAT_804e6248 - (short)((int)(uVar12 & (int)uVar12 >> 0x1f) / iVar5);
  DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5)) -
                 (short)((int)(uVar11 & (int)(-uVar11 & ~uVar11) >> 0x1f) / iVar5);
  if ((*(ushort *)(pbVar3 + 0x18) & 1) == 0) {
    sVar7 = 0;
  }
  else {
    sVar7 = *(short *)(pbVar3 + 0x1a);
  }
  DAT_804e61ea = sVar7 + 1;
  DAT_804e61e8 = (*(ushort *)(pbVar3 + 0x18) >> 1) + 1 | 0x1000;
  if (DAT_804e6254 - 2 < 2) {
    uVar10 = DAT_804e61ba & 0xfffb | 4;
    if (DAT_804e6258 == 8) {
      DAT_804e6224 = DAT_804e6224 & 0xfffe;
    }
    else {
      DAT_804e6224 = DAT_804e6224 & 0xfffe | 1;
    }
  }
  else {
    DAT_804e6224 = DAT_804e6224 & 0xfffe;
    uVar10 = (ushort)((DAT_804e6254 & 1) << 2) | DAT_804e61ba & 0xfffb;
  }
  DAT_804e61ba = (uVar10 & 0xfff7 | (ushort)(DAT_804e6274 << 3)) & 0xfcff;
  if (DAT_804e6258 - 1 < 3) {
    DAT_804e61ba = DAT_804e61ba | (ushort)(DAT_804e6258 << 8);
  }
  DAT_805716d8 = DAT_805716d8 | 0x400000c0;
  uVar2 = (uint)DAT_804e6234;
  uVar10 = DAT_804e624a;
  if (DAT_804e6274 != 0) {
    uVar10 = DAT_804e624a << 1;
  }
  if (uVar10 < uVar2) {
    DAT_804e6202 = (ushort)(((uVar2 + (uint)uVar10 * 0x100) - 1) / uVar2) | 0x1000;
    DAT_805716dc = DAT_805716dc | 0x4000280;
    DAT_804e6228 = uVar10;
  }
  else {
    DAT_805716dc = DAT_805716dc | 0x4000200;
    DAT_804e6202 = 0x100;
  }
  DAT_804e6284 = pbVar3;
  FUN_8023e4d4((int)pbVar3,uVar4 & 0xffff,uVar2);
  DAT_804e61ce = (ushort)pbVar3[0xc] | *(short *)(pbVar3 + 0x10) << 5;
  iVar5 = (int)(DAT_804e6242 + 0xf) >> 4;
  DAT_804e61cc = (ushort)pbVar3[0xe] | *(short *)(pbVar3 + 0x14) << 5;
  DAT_804e61d2 = (ushort)pbVar3[0xd] | *(short *)(pbVar3 + 0x12) << 5;
  DAT_805716d8 = DAT_805716d8 | 0x3c0000;
  DAT_804e61d0 = (ushort)pbVar3[0xf] | *(short *)(pbVar3 + 0x16) << 5;
  DAT_804e625c = (undefined1)iVar5;
  if (DAT_804e6250 == 0) {
    uVar10 = (ushort)iVar5 & 0xff;
  }
  else {
    uVar10 = (ushort)(iVar5 << 1) & 0xfe;
  }
  iVar5 = (int)((uint)DAT_804e624a + (DAT_804e6246 & 0xf) + 0xf) >> 4;
  DAT_805716dc = DAT_805716dc | 0x8000000;
  DAT_804e625d = (undefined1)uVar10;
  DAT_804e6200 = (ushort)(iVar5 << 8) | uVar10;
  DAT_804e626c = (byte)((uint)DAT_804e6246 * 0x10000000 >> 0x1c);
  DAT_804e625e = (undefined1)iVar5;
  if (DAT_805716f0 != 0) {
    FUN_8023e21c(-0x7fb19dd0,(uint *)&DAT_804e6264,(uint *)&DAT_804e6268,(uint *)&DAT_804e627c,
                 (uint *)&DAT_804e6280);
  }
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e623c,(ushort)*pbVar3,*(short *)(pbVar3 + 2),
               *(short *)(pbVar3 + 4),*(short *)(pbVar3 + 6),*(short *)(pbVar3 + 8),
               *(short *)(pbVar3 + 10),DAT_804e6270);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}



// ===== 8023ee2c FUN_8023ee2c =====

void FUN_8023ee2c(undefined4 param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  byte *pbVar1;
  ushort uVar3;
  uint uVar2;
  short extraout_r4;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar3 = FUN_80255a08();
  FUN_8022c2b0();
  pbVar1 = DAT_804e6284;
  DAT_804e624c = (ushort)param_4;
  DAT_804e6236 = DAT_804e624c;
  if (((DAT_804e6254 != 2) && (DAT_804e6254 != 3)) && (DAT_804e6250 == 0)) {
    DAT_804e6236 = (ushort)((param_4 & 0x7fff) << 1);
  }
  uVar2 = (int)DAT_804e6230 + (int)DAT_805716cc;
  uVar5 = 0x2d0 - DAT_804e6234;
  if ((int)uVar2 <= (int)uVar5) {
    uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  iVar7 = (int)DAT_805716ce;
  uVar10 = DAT_804e6232 & 1;
  DAT_804e6238 = (undefined2)uVar5;
  uVar2 = countLeadingZeros(DAT_804e6250);
  iVar4 = (uVar2 >> 5) + 1;
  uVar2 = uVar10;
  if ((int)uVar10 < (short)DAT_804e6232 + iVar7) {
    uVar2 = (short)DAT_804e6232 + iVar7;
  }
  iVar11 = *(short *)(DAT_804e6284 + 2) * 2 - uVar10;
  iVar9 = iVar7 + (short)DAT_804e6232;
  uVar13 = iVar9 - uVar10;
  iVar6 = ((short)DAT_804e6236 + iVar9) - iVar11;
  uVar10 = ((short)DAT_804e6232 + iVar7) - uVar10;
  uVar12 = ((short)DAT_804e6236 + iVar9) - iVar11;
  DAT_804e623a = (ushort)uVar2;
  DAT_804e623c = (DAT_804e6236 + ((ushort)uVar13 & (ushort)((int)uVar13 >> 0x1f))) -
                 ((ushort)iVar6 &
                 (short)((ushort)((uint)-iVar6 >> 0x10) & ~(ushort)((uint)iVar6 >> 0x10)) >> 0xf);
  uVar5 = (uint)param_3;
  uVar14 = (uint)DAT_804e6234;
  DAT_804e623e = extraout_r4 - (short)((int)(uVar10 & (int)uVar10 >> 0x1f) / iVar4);
  DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar13 & (int)uVar13 >> 0x1f) / iVar4)) -
                 (short)((int)(uVar12 & (int)(-uVar12 & ~uVar12) >> 0x1f) / iVar4);
  uVar2 = uVar5;
  if (DAT_804e6274 != 0) {
    uVar2 = uVar5 << 1;
  }
  if ((uVar2 & 0xffff) < uVar14) {
    DAT_804e6202 = (ushort)(((uVar14 + (uVar2 & 0xffff) * 0x100) - 1) / uVar14) | 0x1000;
    DAT_805716dc = DAT_805716dc | 0x4000080;
    DAT_804e6228 = (undefined2)uVar2;
  }
  else {
    DAT_805716dc = DAT_805716dc | 0x4000000;
    DAT_804e6202 = 0x100;
  }
  iVar4 = (int)(DAT_804e6242 + 0xf) >> 4;
  DAT_804e625c = (undefined1)iVar4;
  if (DAT_804e6250 == 0) {
    uVar8 = (ushort)iVar4 & 0xff;
  }
  else {
    uVar8 = (ushort)(iVar4 << 1) & 0xfe;
  }
  DAT_805716dc = DAT_805716dc | 0x8000000;
  iVar4 = (int)(uVar5 + (uVar3 & 0xf) + 0xf) >> 4;
  DAT_804e625d = (undefined1)uVar8;
  DAT_804e6200 = (ushort)(iVar4 << 8) | uVar8;
  DAT_804e626c = (byte)((uint)uVar3 * 0x10000000 >> 0x1c);
  DAT_804e625e = (undefined1)iVar4;
  DAT_804e6246 = uVar3;
  DAT_804e6248 = extraout_r4;
  DAT_804e624a = param_3;
  if (DAT_805716f0 != 0) {
    FUN_8023e21c(-0x7fb19dd0,(uint *)&DAT_804e6264,(uint *)&DAT_804e6268,(uint *)&DAT_804e627c,
                 (uint *)&DAT_804e6280);
  }
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e6236,(ushort)*pbVar1,*(short *)(pbVar1 + 2),
               *(short *)(pbVar1 + 4),*(short *)(pbVar1 + 6),*(short *)(pbVar1 + 8),
               *(short *)(pbVar1 + 10),DAT_804e6270);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 8023f180 FUN_8023f180 =====

void FUN_8023f180(void)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_80255a0c();
  FUN_8022c2b0();
  DAT_805716e0 = DAT_805716e0 | DAT_805716d0;
  DAT_805716d0 = 0;
  DAT_805716e8 = DAT_805716e8 | DAT_805716d8;
  DAT_805716ec = DAT_805716ec | DAT_805716dc;
  for (; DAT_805716dc != 0 || DAT_805716d8 != 0; DAT_805716dc = DAT_805716dc & ~(uint)uVar2) {
    iVar1 = countLeadingZeros(DAT_805716d8);
    if (0x1f < iVar1) {
      iVar1 = countLeadingZeros(DAT_805716dc);
      iVar1 = iVar1 + 0x20;
    }
    *(undefined2 *)(&DAT_804e6140 + iVar1 * 2) = (&DAT_804e61b8)[iVar1];
    uVar2 = FUN_80255e84(0,1,0x3f - iVar1);
    DAT_805716d8 = DAT_805716d8 & ~(uint)((ulonglong)uVar2 >> 0x20);
  }
  DAT_80571748 = 1;
  DAT_80571744 = 1;
  DAT_8057170c = DAT_804e6260;
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 8023f294 FUN_8023f294 =====

void FUN_8023f294(undefined4 param_1)

{
  FUN_8022c2b0();
  DAT_805716f0 = 1;
  DAT_804e6260 = param_1;
  FUN_8023e21c(-0x7fb19dd0,(uint *)&DAT_804e6264,(uint *)&DAT_804e6268,(uint *)&DAT_804e627c,
               (uint *)&DAT_804e6280);
  FUN_8022c2d8();
  return;
}



// ===== 8023f300 FUN_8023f300 =====

void FUN_8023f300(int param_1)

{
  FUN_8022c2b0();
  DAT_804e6270 = param_1;
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e6236,(ushort)*DAT_804e6284,
               *(short *)(DAT_804e6284 + 2),*(short *)(DAT_804e6284 + 4),
               *(short *)(DAT_804e6284 + 6),*(short *)(DAT_804e6284 + 8),
               *(short *)(DAT_804e6284 + 10),param_1);
  FUN_8022c2d8();
  return;
}



// ===== 8023f378 FUN_8023f378 =====

undefined4 FUN_8023f378(void)

{
  return DAT_8057174c;
}



// ===== 8023f380 FUN_8023f380 =====

uint FUN_8023f380(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  uVar2 = DAT_cc00202c;
  uVar5 = uVar2 & 0x7ff;
  do {
    uVar3 = DAT_cc00202e;
    uVar2 = DAT_cc00202c;
    uVar6 = uVar2 & 0x7ff;
    bVar1 = uVar5 != uVar6;
    uVar5 = uVar6;
  } while (bVar1);
  uVar2 = *(ushort *)(DAT_80571714 + 0x18);
  iVar4 = countLeadingZeros((uint)uVar2 ^
                            (uVar6 - 1) * 2 +
                            ((uVar3 & 0x7ff) - 1) / (uint)*(ushort *)(DAT_80571714 + 0x1a));
  FUN_8022c2d8();
  return ((uint)uVar2 << iVar4) >> 0x1f ^ 1 ^ DAT_804e623a & 1;
}



// ===== 8023f41c FUN_8023f41c =====

uint FUN_8023f41c(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = DAT_80571714;
  FUN_8022c2b0();
  uVar2 = DAT_cc00202c;
  uVar6 = uVar2 & 0x7ff;
  do {
    uVar3 = DAT_cc00202e;
    uVar2 = DAT_cc00202c;
    uVar5 = uVar2 & 0x7ff;
    bVar1 = uVar6 != uVar5;
    uVar6 = uVar5;
  } while (bVar1);
  uVar6 = (uVar5 - 1) * 2 + ((uVar3 & 0x7ff) - 1) / (uint)*(ushort *)(DAT_80571714 + 0x1a);
  FUN_8022c2d8();
  if (*(ushort *)(iVar4 + 0x18) <= uVar6) {
    uVar6 = uVar6 - *(ushort *)(iVar4 + 0x18);
  }
  return uVar6 >> 1;
}



// ===== 8023f4ac FUN_8023f4ac =====

undefined4 FUN_8023f4ac(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_80571710;
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    uVar1 = 0;
    break;
  case 1:
  case 4:
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8023f50c FUN_8023f50c =====

uint FUN_8023f50c(void)

{
  ushort uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar1 = DAT_cc00206c;
  if ((uVar1 & 1) == 1) {
    uVar2 = 2;
  }
  else {
    uVar1 = DAT_cc002002;
    uVar2 = -(uVar1 >> 2 & 1) >> 0x1f;
  }
  FUN_8022c2d8();
  return uVar2;
}



// ===== 8023f56c FUN_8023f56c =====

ushort FUN_8023f56c(void)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_cc00206e;
  FUN_8022c2d8();
  return uVar1 & 1;
}



// ===== 8023f5a8 FUN_8023f5a8 =====

void FUN_8023f5a8(int param_1,int param_2,short *param_3,ushort *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_2 + -1) * 2 + (param_1 - 1U) / (uint)*(ushort *)(DAT_80571714 + 0x1a);
  if (DAT_804e6254 == 0) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar1 < uVar2) {
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4)
                   & 0xfffe;
      }
      else {
        *param_4 = 0xffff;
      }
    }
    else {
      uVar1 = uVar1 - uVar2;
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 6) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 10)) {
        *param_4 = (((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) -
                    *(ushort *)(DAT_80571714 + 6) & 0xfffe) + 1;
      }
      else {
        *param_4 = 0xffff;
      }
    }
  }
  else if (DAT_804e6254 == 1) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar2 <= uVar1) {
      uVar1 = uVar1 - uVar2;
    }
    if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
      *param_4 = 0xffff;
    }
    else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
      *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4) &
                 0xfffe;
    }
    else {
      *param_4 = 0xffff;
    }
  }
  else if (DAT_804e6254 == 2) {
    uVar2 = (uint)*(ushort *)(DAT_80571714 + 0x18);
    if (uVar1 < uVar2) {
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 4) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 8)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 4)
        ;
      }
      else {
        *param_4 = 0xffff;
      }
    }
    else {
      uVar1 = uVar1 - uVar2;
      if (uVar1 < (uint)*(ushort *)(DAT_80571714 + 6) + (uint)*DAT_80571714 * 3) {
        *param_4 = 0xffff;
      }
      else if (uVar1 < uVar2 - *(ushort *)(DAT_80571714 + 10)) {
        *param_4 = ((short)uVar1 - (short)((uint)*DAT_80571714 * 3)) - *(ushort *)(DAT_80571714 + 6)
                   & 0xfffe;
      }
      else {
        *param_4 = 0xffff;
      }
    }
  }
  *param_3 = (short)param_1 + -1;
  return;
}



// ===== 8023f7dc FUN_8023f7dc =====

undefined4 FUN_8023f7dc(int param_1)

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



// ===== 8023f830 FUN_8023f830 =====

undefined4 FUN_8023f830(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_80571738;
  DAT_80571738 = param_1;
  FUN_8022c2b0();
  iVar2 = DAT_80571710;
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    iVar2 = 0;
    break;
  case 1:
  case 4:
    iVar2 = 1;
  }
  FUN_8022c2d8();
  if (iVar2 == 1) {
    if (DAT_80571738 == 2) {
      DAT_805716b4 = 45000;
    }
    else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
      DAT_805716b4 = 30000;
    }
    else {
      DAT_805716b4 = 15000;
    }
  }
  else if (DAT_80571738 == 2) {
    DAT_805716b4 = 54000;
  }
  else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
    DAT_805716b4 = 36000;
  }
  else {
    DAT_805716b4 = 18000;
  }
  return uVar1;
}



// ===== 8023f934 FUN_8023f934 =====

undefined4 FUN_8023f934(void)

{
  DAT_804e6288 = 0;
  return 1;
}



// ===== 8023f948 FUN_8023f948 =====

undefined4 FUN_8023f948(void)

{
  DAT_80571734 = 0;
  return 1;
}



// ===== 8023f958 FUN_8023f958 =====

void FUN_8023f958(void)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_80255a0c();
  lVar3 = FUN_802302bc();
  do {
    lVar4 = FUN_802302bc();
    uVar2 = (uint)lVar4 - (uint)lVar3;
    uVar5 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar4 >> 0x20) -
                         ((uint)((uint)lVar4 < (uint)lVar3) + (int)((ulonglong)lVar3 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar5 >> 0x20) ^ 0x80000000) <
           (uint)((uint)uVar5 < uVar1) + ((int)uVar1 >> 0x1f ^ 0x80000000U));
  FUN_80255a58();
  return;
}



// ===== 8023f9f0 FUN_8023f9f0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023f9f0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_802559fc();
  if (DAT_80570b20 == 0) {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
  }
  else {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
  }
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar2 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  iVar3 = 0;
  _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  do {
    if ((uVar1 & 0x80) == 0) {
      if (DAT_80570b20 == 0) {
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
      }
      else {
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
      }
    }
    else if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    lVar4 = FUN_802302bc();
    do {
      lVar5 = FUN_802302bc();
      uVar2 = (uint)lVar5 - (uint)lVar4;
      uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar5 >> 0x20) -
                           ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
    lVar4 = FUN_802302bc();
    do {
      lVar5 = FUN_802302bc();
      uVar2 = (uint)lVar5 - (uint)lVar4;
      uVar6 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar5 >> 0x20) -
                           ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
    iVar3 = iVar3 + 1;
    uVar1 = (uVar1 & 0x7f) << 1;
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  } while (iVar3 < 8);
  _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0x4000;
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar1 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar1 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar1 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
  lVar4 = FUN_802302bc();
  do {
    lVar5 = FUN_802302bc();
    uVar1 = (uint)lVar5 - (uint)lVar4;
    uVar6 = FUN_80255b5c(uVar1 >> 0x1d |
                         ((int)((ulonglong)lVar5 >> 0x20) -
                         ((uint)((uint)lVar5 < (uint)lVar4) + (int)((ulonglong)lVar4 >> 0x20))) * 8,
                         uVar1 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar6 >> 0x20) ^ 0x80000000) < ((uint)uVar6 < 2) + 0x80000000);
  if ((DAT_80570b20 != 1) || ((_DAT_cd8000c8 >> 0xf & 1) == 0)) {
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0xc000;
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
  }
  FUN_80255a48();
  return;
}



// ===== 8023fda4 FUN_8023fda4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023fda4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *extraout_r4;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  FUN_802559f0();
  if (DAT_80571750 == 0) {
    DAT_80570b20 = 1;
    DAT_80571750 = 1;
  }
  FUN_8022c2b0();
  _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0xc000;
  if (DAT_80570b20 == 0) {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff | 0x4000;
  }
  else {
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff | 0xc000;
  }
  lVar5 = FUN_802302bc();
  do {
    lVar6 = FUN_802302bc();
    uVar2 = (uint)lVar6 - (uint)lVar5;
    uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar6 >> 0x20) -
                         ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
  lVar5 = FUN_802302bc();
  do {
    lVar6 = FUN_802302bc();
    uVar2 = (uint)lVar6 - (uint)lVar5;
    uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                         ((int)((ulonglong)lVar6 >> 0x20) -
                         ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) * 8,
                         uVar2 * 8,0,DAT_800000f8 / 500000);
  } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
  iVar1 = FUN_8023f9f0();
  if (iVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    pbVar4 = extraout_r4;
    while( true ) {
      uVar2 = _DAT_cd8000c4 & 0xffff7fff;
      _DAT_cd8000c4 = uVar2 | 0xc000;
      if (param_3 == 0) break;
      bVar3 = *pbVar4;
      iVar1 = 0;
      pbVar4 = pbVar4 + 1;
      do {
        if ((bVar3 & 0x80) == 0) {
          if (DAT_80570b20 == 0) {
            _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
          }
          else {
            _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
          }
        }
        else if (DAT_80570b20 == 0) {
          _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
        }
        else {
          _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
        }
        lVar5 = FUN_802302bc();
        do {
          lVar6 = FUN_802302bc();
          uVar2 = (uint)lVar6 - (uint)lVar5;
          uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                               ((int)((ulonglong)lVar6 >> 0x20) -
                               ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))
                               ) * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
        } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
        lVar5 = FUN_802302bc();
        do {
          lVar6 = FUN_802302bc();
          uVar2 = (uint)lVar6 - (uint)lVar5;
          uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                               ((int)((ulonglong)lVar6 >> 0x20) -
                               ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))
                               ) * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
        } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
        iVar1 = iVar1 + 1;
        bVar3 = bVar3 << 1;
        _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff;
      } while (iVar1 < 8);
      _DAT_cd8000c4 = _DAT_cd8000c4 & 0xffff7fff | 0x4000;
      lVar5 = FUN_802302bc();
      do {
        lVar6 = FUN_802302bc();
        uVar2 = (uint)lVar6 - (uint)lVar5;
        uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                             ((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20)))
                             * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
      } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
      lVar5 = FUN_802302bc();
      do {
        lVar6 = FUN_802302bc();
        uVar2 = (uint)lVar6 - (uint)lVar5;
        uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                             ((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20)))
                             * 8,uVar2 * 8,0,DAT_800000f8 / 500000);
      } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
      if ((DAT_80570b20 == 1) && ((_DAT_cd8000c8 >> 0xf & 1) != 0)) {
        FUN_8022c2d8();
        goto LAB_8024035c;
      }
      param_3 = param_3 + -1;
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff3fff;
    }
    _DAT_cd8000c4 = uVar2 | 0xc000;
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    lVar5 = FUN_802302bc();
    do {
      lVar6 = FUN_802302bc();
      uVar2 = (uint)lVar6 - (uint)lVar5;
      uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar6 >> 0x20) -
                           ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
    _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffffbfff | 0x4000;
    lVar5 = FUN_802302bc();
    do {
      lVar6 = FUN_802302bc();
      uVar2 = (uint)lVar6 - (uint)lVar5;
      uVar7 = FUN_80255b5c(uVar2 >> 0x1d |
                           ((int)((ulonglong)lVar6 >> 0x20) -
                           ((uint)((uint)lVar6 < (uint)lVar5) + (int)((ulonglong)lVar5 >> 0x20))) *
                           8,uVar2 * 8,0,DAT_800000f8 / 500000);
    } while (((uint)((ulonglong)uVar7 >> 0x20) ^ 0x80000000) < ((uint)uVar7 < 2) + 0x80000000);
    if (DAT_80570b20 == 0) {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff;
    }
    else {
      _DAT_cd8000c0 = _DAT_cd8000c0 & 0xffff7fff | 0x8000;
    }
    FUN_8022c2d8();
  }
LAB_8024035c:
  FUN_80255a3c();
  return;
}



// ===== 80240374 FUN_80240374 =====

void FUN_80240374(char param_1)

{
  undefined1 local_8;
  byte local_7;
  
  if (DAT_800000cc == 2) {
    local_7 = 1;
    DAT_80571768 = 1;
    goto LAB_802403dc;
  }
  if (DAT_800000cc < 2) {
    if (DAT_800000cc == 0) {
      local_7 = 0;
      DAT_80571768 = 0;
      goto LAB_802403dc;
    }
    if (-1 < DAT_800000cc) goto LAB_802403b0;
  }
  else if (DAT_800000cc == 5) {
LAB_802403b0:
    local_7 = 2;
    DAT_80571768 = 2;
    goto LAB_802403dc;
  }
  local_7 = 0;
  DAT_80571768 = 0;
LAB_802403dc:
  local_7 = param_1 << 5 | local_7;
  local_8 = 1;
  FUN_8023fda4(0xe0,&local_8,2);
  FUN_8023f958();
  return;
}



// ===== 80240418 FUN_80240418 =====

void FUN_80240418(undefined1 param_1)

{
  undefined1 local_8;
  undefined1 local_7;
  
  local_8 = 0x6e;
  local_7 = param_1;
  FUN_8023fda4(0xe0,&local_8,2);
  FUN_8023f958();
  return;
}



// ===== 80240458 FUN_80240458 =====

void FUN_80240458(void)

{
  undefined1 local_8;
  byte local_7;
  undefined1 local_6;
  
  local_8 = 5;
  local_7 = (DAT_80570b29 & 0xf) << 2 | DAT_80570b28 & 3;
  local_6 = DAT_80570b2a;
  FUN_8023fda4(0xe0,&local_8,3);
  FUN_8023f958();
  return;
}



// ===== 802404b0 FUN_802404b0 =====

void FUN_802404b0(void)

{
  undefined1 local_8;
  byte local_7;
  byte local_6;
  
  local_7 = DAT_80570b2c << 4 | DAT_80570b2b & 0xf;
  local_8 = 8;
  local_6 = (DAT_80570b2e & 7) << 3 | DAT_80570b2d & 7;
  FUN_8023fda4(0xe0,&local_8,3);
  FUN_8023f958();
  return;
}



// ===== 80240514 FUN_80240514 =====

void FUN_80240514(void)

{
  undefined1 local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  
  local_7 = DAT_80570b2f & 0x7f;
  local_6 = DAT_80570b30 & 0x7f;
  local_5 = DAT_80570b31 & 0x7f;
  local_8 = 0x7a;
  local_4 = DAT_80570b32 & 0x7f;
  FUN_8023fda4(0xe0,&local_8,5);
  FUN_8023f958();
  return;
}



// ===== 80240580 FUN_80240580 =====

void FUN_80240580(void)

{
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
  undefined1 local_179;
  undefined1 local_178;
  undefined1 local_177;
  undefined1 local_176;
  undefined1 local_175;
  undefined1 local_174;
  undefined1 local_173;
  undefined1 local_172;
  undefined1 local_171;
  undefined1 local_170;
  undefined1 local_16f;
  undefined1 local_16e;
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
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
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
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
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
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined1 local_dd;
  undefined1 local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 local_c2;
  undefined1 local_c1;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined1 local_b2;
  undefined1 local_b1;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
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
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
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
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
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
  
  if (DAT_80571764 == 3) {
    if (DAT_80570b34 == 2) {
      local_df = DAT_80389370;
      local_de = DAT_80389371;
      local_dd = DAT_80389372;
      local_dc = DAT_80389373;
      local_db = DAT_80389374;
      local_da = DAT_80389375;
      local_d9 = DAT_80389376;
      local_d8 = DAT_80389377;
      local_d7 = DAT_80389378;
      local_d6 = DAT_80389379;
      local_d5 = DAT_8038937a;
      local_d4 = DAT_8038937b;
      local_d3 = DAT_8038937c;
      local_d2 = DAT_8038937d;
      local_d1 = DAT_8038937e;
      local_d0 = DAT_8038937f;
      local_e0 = 0x40;
      local_cf = DAT_80389380;
      local_ce = DAT_80389381;
      local_cd = DAT_80389382;
      local_cc = DAT_80389383;
      local_cb = DAT_80389384;
      local_ca = DAT_80389385;
      local_c9 = DAT_80389386;
      local_c8 = DAT_80389387;
      local_c7 = DAT_80389388;
      local_c6 = DAT_80389389;
      FUN_8023fda4(0xe0,&local_e0,0x1b);
      FUN_8023f958();
    }
    else if (DAT_80570b34 < 2) {
      if (DAT_80570b34 == 0) {
        local_a7 = DAT_80389274;
        local_a6 = DAT_80389275;
        local_a5 = DAT_80389276;
        local_a4 = DAT_80389277;
        local_a3 = DAT_80389278;
        local_a2 = DAT_80389279;
        local_a1 = DAT_8038927a;
        local_a0 = DAT_8038927b;
        local_9f = DAT_8038927c;
        local_9e = DAT_8038927d;
        local_9d = DAT_8038927e;
        local_9c = DAT_8038927f;
        local_9b = DAT_80389280;
        local_9a = DAT_80389281;
        local_99 = DAT_80389282;
        local_98 = DAT_80389283;
        local_a8 = 0x40;
        local_97 = DAT_80389284;
        local_96 = DAT_80389285;
        local_95 = DAT_80389286;
        local_94 = DAT_80389287;
        local_93 = DAT_80389288;
        local_92 = DAT_80389289;
        local_91 = DAT_8038928a;
        local_90 = DAT_8038928b;
        local_8f = DAT_8038928c;
        local_8e = DAT_8038928d;
        FUN_8023fda4(0xe0,&local_a8,0x1b);
        FUN_8023f958();
      }
      else if (-1 < DAT_80570b34) {
        local_c3 = DAT_803892c8;
        local_c2 = DAT_803892c9;
        local_c1 = DAT_803892ca;
        local_c0 = DAT_803892cb;
        local_bf = DAT_803892cc;
        local_be = DAT_803892cd;
        local_bd = DAT_803892ce;
        local_bc = DAT_803892cf;
        local_bb = DAT_803892d0;
        local_ba = DAT_803892d1;
        local_b9 = DAT_803892d2;
        local_b8 = DAT_803892d3;
        local_b7 = DAT_803892d4;
        local_b6 = DAT_803892d5;
        local_b5 = DAT_803892d6;
        local_b4 = DAT_803892d7;
        local_c4 = 0x40;
        local_b3 = DAT_803892d8;
        local_b2 = DAT_803892d9;
        local_b1 = DAT_803892da;
        local_b0 = DAT_803892db;
        local_af = DAT_803892dc;
        local_ae = DAT_803892dd;
        local_ad = DAT_803892de;
        local_ac = DAT_803892df;
        local_ab = DAT_803892e0;
        local_aa = DAT_803892e1;
        FUN_8023fda4(0xe0,&local_c4,0x1b);
        FUN_8023f958();
      }
    }
    else if (DAT_80570b34 == 5) {
      local_fb = DAT_8038931c;
      local_fa = DAT_8038931d;
      local_f9 = DAT_8038931e;
      local_f8 = DAT_8038931f;
      local_f7 = DAT_80389320;
      local_f6 = DAT_80389321;
      local_f5 = DAT_80389322;
      local_f4 = DAT_80389323;
      local_f3 = DAT_80389324;
      local_f2 = DAT_80389325;
      local_f1 = DAT_80389326;
      local_f0 = DAT_80389327;
      local_ef = DAT_80389328;
      local_ee = DAT_80389329;
      local_ed = DAT_8038932a;
      local_ec = DAT_8038932b;
      local_fc = 0x40;
      local_eb = DAT_8038932c;
      local_ea = DAT_8038932d;
      local_e9 = DAT_8038932e;
      local_e8 = DAT_8038932f;
      local_e7 = DAT_80389330;
      local_e6 = DAT_80389331;
      local_e5 = DAT_80389332;
      local_e4 = DAT_80389333;
      local_e3 = DAT_80389334;
      local_e2 = DAT_80389335;
      FUN_8023fda4(0xe0,&local_fc,0x1b);
      FUN_8023f958();
    }
  }
  else if (DAT_80571764 < 3) {
    if (DAT_80571764 == 1) {
      local_187 = DAT_804e62b0;
      local_186 = DAT_804e62b1;
      local_185 = DAT_804e62b2;
      local_184 = DAT_804e62b3;
      local_183 = DAT_804e62b4;
      local_182 = DAT_804e62b5;
      local_181 = DAT_804e62b6;
      local_180 = DAT_804e62b7;
      local_17f = DAT_804e62b8;
      local_17e = DAT_804e62b9;
      local_17d = DAT_804e62ba;
      local_17c = DAT_804e62bb;
      local_17b = DAT_804e62bc;
      local_17a = DAT_804e62bd;
      local_179 = DAT_804e62be;
      local_178 = DAT_804e62bf;
      local_188 = 0x40;
      local_177 = DAT_804e62c0;
      local_176 = DAT_804e62c1;
      local_175 = DAT_804e62c2;
      local_174 = DAT_804e62c3;
      local_173 = DAT_804e62c4;
      local_172 = DAT_804e62c5;
      local_171 = DAT_804e62c6;
      local_170 = DAT_804e62c7;
      local_16f = DAT_804e62c8;
      local_16e = DAT_804e62c9;
      FUN_8023fda4(0xe0,&local_188,0x1b);
      FUN_8023f958();
    }
    else if (0 < DAT_80571764) {
      if (DAT_80570b34 == 2) {
        local_6f = DAT_80389354;
        local_6e = DAT_80389355;
        local_6d = DAT_80389356;
        local_6c = DAT_80389357;
        local_6b = DAT_80389358;
        local_6a = DAT_80389359;
        local_69 = DAT_8038935a;
        local_68 = DAT_8038935b;
        local_67 = DAT_8038935c;
        local_66 = DAT_8038935d;
        local_65 = DAT_8038935e;
        local_64 = DAT_8038935f;
        local_63 = DAT_80389360;
        local_62 = DAT_80389361;
        local_61 = DAT_80389362;
        local_60 = DAT_80389363;
        local_70 = 0x40;
        local_5f = DAT_80389364;
        local_5e = DAT_80389365;
        local_5d = DAT_80389366;
        local_5c = DAT_80389367;
        local_5b = DAT_80389368;
        local_5a = DAT_80389369;
        local_59 = DAT_8038936a;
        local_58 = DAT_8038936b;
        local_57 = DAT_8038936c;
        local_56 = DAT_8038936d;
        FUN_8023fda4(0xe0,&local_70,0x1b);
        FUN_8023f958();
      }
      else if (DAT_80570b34 < 2) {
        if (DAT_80570b34 == 0) {
          local_37 = DAT_80389258;
          local_36 = DAT_80389259;
          local_35 = DAT_8038925a;
          local_34 = DAT_8038925b;
          local_33 = DAT_8038925c;
          local_32 = DAT_8038925d;
          local_31 = DAT_8038925e;
          local_30 = DAT_8038925f;
          local_2f = DAT_80389260;
          local_2e = DAT_80389261;
          local_2d = DAT_80389262;
          local_2c = DAT_80389263;
          local_2b = DAT_80389264;
          local_2a = DAT_80389265;
          local_29 = DAT_80389266;
          local_28 = DAT_80389267;
          local_38 = 0x40;
          local_27 = DAT_80389268;
          local_26 = DAT_80389269;
          local_25 = DAT_8038926a;
          local_24 = DAT_8038926b;
          local_23 = DAT_8038926c;
          local_22 = DAT_8038926d;
          local_21 = DAT_8038926e;
          local_20 = DAT_8038926f;
          local_1f = DAT_80389270;
          local_1e = DAT_80389271;
          FUN_8023fda4(0xe0,&local_38,0x1b);
          FUN_8023f958();
        }
        else if (-1 < DAT_80570b34) {
          local_53 = DAT_803892ac;
          local_52 = DAT_803892ad;
          local_51 = DAT_803892ae;
          local_50 = DAT_803892af;
          local_4f = DAT_803892b0;
          local_4e = DAT_803892b1;
          local_4d = DAT_803892b2;
          local_4c = DAT_803892b3;
          local_4b = DAT_803892b4;
          local_4a = DAT_803892b5;
          local_49 = DAT_803892b6;
          local_48 = DAT_803892b7;
          local_47 = DAT_803892b8;
          local_46 = DAT_803892b9;
          local_45 = DAT_803892ba;
          local_44 = DAT_803892bb;
          local_54 = 0x40;
          local_43 = DAT_803892bc;
          local_42 = DAT_803892bd;
          local_41 = DAT_803892be;
          local_40 = DAT_803892bf;
          local_3f = DAT_803892c0;
          local_3e = DAT_803892c1;
          local_3d = DAT_803892c2;
          local_3c = DAT_803892c3;
          local_3b = DAT_803892c4;
          local_3a = DAT_803892c5;
          FUN_8023fda4(0xe0,&local_54,0x1b);
          FUN_8023f958();
        }
      }
      else if (DAT_80570b34 == 5) {
        local_8b = DAT_80389300;
        local_8a = DAT_80389301;
        local_89 = DAT_80389302;
        local_88 = DAT_80389303;
        local_87 = DAT_80389304;
        local_86 = DAT_80389305;
        local_85 = DAT_80389306;
        local_84 = DAT_80389307;
        local_83 = DAT_80389308;
        local_82 = DAT_80389309;
        local_81 = DAT_8038930a;
        local_80 = DAT_8038930b;
        local_7f = DAT_8038930c;
        local_7e = DAT_8038930d;
        local_7d = DAT_8038930e;
        local_7c = DAT_8038930f;
        local_8c = 0x40;
        local_7b = DAT_80389310;
        local_7a = DAT_80389311;
        local_79 = DAT_80389312;
        local_78 = DAT_80389313;
        local_77 = DAT_80389314;
        local_76 = DAT_80389315;
        local_75 = DAT_80389316;
        local_74 = DAT_80389317;
        local_73 = DAT_80389318;
        local_72 = DAT_80389319;
        FUN_8023fda4(0xe0,&local_8c,0x1b);
        FUN_8023f958();
      }
    }
  }
  else if (DAT_80571764 < 5) {
    if (DAT_80570b34 == 2) {
      local_14f = DAT_8038938c;
      local_14e = DAT_8038938d;
      local_14d = DAT_8038938e;
      local_14c = DAT_8038938f;
      local_14b = DAT_80389390;
      local_14a = DAT_80389391;
      local_149 = DAT_80389392;
      local_148 = DAT_80389393;
      local_147 = DAT_80389394;
      local_146 = DAT_80389395;
      local_145 = DAT_80389396;
      local_144 = DAT_80389397;
      local_143 = DAT_80389398;
      local_142 = DAT_80389399;
      local_141 = DAT_8038939a;
      local_140 = DAT_8038939b;
      local_150 = 0x40;
      local_13f = DAT_8038939c;
      local_13e = DAT_8038939d;
      local_13d = DAT_8038939e;
      local_13c = DAT_8038939f;
      local_13b = DAT_803893a0;
      local_13a = DAT_803893a1;
      local_139 = DAT_803893a2;
      local_138 = DAT_803893a3;
      local_137 = DAT_803893a4;
      local_136 = DAT_803893a5;
      FUN_8023fda4(0xe0,&local_150,0x1b);
      FUN_8023f958();
    }
    else if (DAT_80570b34 < 2) {
      if (DAT_80570b34 == 0) {
        local_117 = DAT_80389290;
        local_116 = DAT_80389291;
        local_115 = DAT_80389292;
        local_114 = DAT_80389293;
        local_113 = DAT_80389294;
        local_112 = DAT_80389295;
        local_111 = DAT_80389296;
        local_110 = DAT_80389297;
        local_10f = DAT_80389298;
        local_10e = DAT_80389299;
        local_10d = DAT_8038929a;
        local_10c = DAT_8038929b;
        local_10b = DAT_8038929c;
        local_10a = DAT_8038929d;
        local_109 = DAT_8038929e;
        local_108 = DAT_8038929f;
        local_118 = 0x40;
        local_107 = DAT_803892a0;
        local_106 = DAT_803892a1;
        local_105 = DAT_803892a2;
        local_104 = DAT_803892a3;
        local_103 = DAT_803892a4;
        local_102 = DAT_803892a5;
        local_101 = DAT_803892a6;
        local_100 = DAT_803892a7;
        local_ff = DAT_803892a8;
        local_fe = DAT_803892a9;
        FUN_8023fda4(0xe0,&local_118,0x1b);
        FUN_8023f958();
      }
      else if (-1 < DAT_80570b34) {
        local_133 = DAT_803892e4;
        local_132 = DAT_803892e5;
        local_131 = DAT_803892e6;
        local_130 = DAT_803892e7;
        local_12f = DAT_803892e8;
        local_12e = DAT_803892e9;
        local_12d = DAT_803892ea;
        local_12c = DAT_803892eb;
        local_12b = DAT_803892ec;
        local_12a = DAT_803892ed;
        local_129 = DAT_803892ee;
        local_128 = DAT_803892ef;
        local_127 = DAT_803892f0;
        local_126 = DAT_803892f1;
        local_125 = DAT_803892f2;
        local_124 = DAT_803892f3;
        local_134 = 0x40;
        local_123 = DAT_803892f4;
        local_122 = DAT_803892f5;
        local_121 = DAT_803892f6;
        local_120 = DAT_803892f7;
        local_11f = DAT_803892f8;
        local_11e = DAT_803892f9;
        local_11d = DAT_803892fa;
        local_11c = DAT_803892fb;
        local_11b = DAT_803892fc;
        local_11a = DAT_803892fd;
        FUN_8023fda4(0xe0,&local_134,0x1b);
        FUN_8023f958();
      }
    }
    else if (DAT_80570b34 == 5) {
      local_16b = DAT_80389338;
      local_16a = DAT_80389339;
      local_169 = DAT_8038933a;
      local_168 = DAT_8038933b;
      local_167 = DAT_8038933c;
      local_166 = DAT_8038933d;
      local_165 = DAT_8038933e;
      local_164 = DAT_8038933f;
      local_163 = DAT_80389340;
      local_162 = DAT_80389341;
      local_161 = DAT_80389342;
      local_160 = DAT_80389343;
      local_15f = DAT_80389344;
      local_15e = DAT_80389345;
      local_15d = DAT_80389346;
      local_15c = DAT_80389347;
      local_16c = 0x40;
      local_15b = DAT_80389348;
      local_15a = DAT_80389349;
      local_159 = DAT_8038934a;
      local_158 = DAT_8038934b;
      local_157 = DAT_8038934c;
      local_156 = DAT_8038934d;
      local_155 = DAT_8038934e;
      local_154 = DAT_8038934f;
      local_153 = DAT_80389350;
      local_152 = DAT_80389351;
      FUN_8023fda4(0xe0,&local_16c,0x1b);
      FUN_8023f958();
    }
  }
  return;
}



// ===== 80241308 FUN_80241308 =====

void FUN_80241308(undefined2 *param_1)

{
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
  byte local_13;
  undefined1 local_12;
  byte local_11;
  undefined1 local_10;
  byte local_f;
  undefined1 local_e;
  byte local_d;
  undefined1 local_c;
  byte local_b;
  undefined1 local_a;
  byte local_9;
  undefined1 local_8;
  byte local_7;
  
  local_28 = 0x10;
  local_27 = (undefined1)((ushort)*param_1 >> 8);
  local_26 = (undefined1)*param_1;
  local_25 = (undefined1)((ushort)param_1[1] >> 8);
  local_24 = (undefined1)param_1[1];
  local_23 = (undefined1)((ushort)param_1[2] >> 8);
  local_22 = (undefined1)param_1[2];
  local_21 = (undefined1)((ushort)param_1[3] >> 8);
  local_20 = (undefined1)param_1[3];
  local_1f = (undefined1)((ushort)param_1[4] >> 8);
  local_1e = (undefined1)param_1[4];
  local_1d = (undefined1)((ushort)param_1[5] >> 8);
  local_1c = (undefined1)param_1[5];
  local_1b = *(undefined1 *)(param_1 + 6);
  local_1a = *(undefined1 *)((int)param_1 + 0xd);
  local_19 = *(undefined1 *)(param_1 + 7);
  local_18 = *(undefined1 *)((int)param_1 + 0xf);
  local_17 = *(undefined1 *)(param_1 + 8);
  local_16 = *(undefined1 *)((int)param_1 + 0x11);
  local_15 = *(undefined1 *)(param_1 + 9);
  local_14 = (undefined1)((ushort)param_1[10] >> 8);
  local_13 = (byte)param_1[10] & 0xc0;
  local_12 = (undefined1)((ushort)param_1[0xb] >> 8);
  local_11 = (byte)param_1[0xb] & 0xc0;
  local_10 = (undefined1)((ushort)param_1[0xc] >> 8);
  local_f = (byte)param_1[0xc] & 0xc0;
  local_e = (undefined1)((ushort)param_1[0xd] >> 8);
  local_d = (byte)param_1[0xd] & 0xc0;
  local_c = (undefined1)((ushort)param_1[0xe] >> 8);
  local_b = (byte)param_1[0xe] & 0xc0;
  local_a = (undefined1)((ushort)param_1[0xf] >> 8);
  local_9 = (byte)param_1[0xf] & 0xc0;
  local_8 = (undefined1)((ushort)param_1[0x10] >> 8);
  local_7 = (byte)param_1[0x10] & 0xc0;
  FUN_8023fda4(0xe0,&local_28,0x22);
  FUN_8023f958();
  return;
}



// ===== 8024149c FUN_8024149c =====

void FUN_8024149c(void)

{
  FUN_80241308((undefined2 *)(&DAT_80388e38 + DAT_80571760 * 0x22));
  return;
}



// ===== 802414b4 FUN_802414b4 =====

void FUN_802414b4(void)

{
  undefined1 local_8;
  undefined1 local_7;
  
  local_8 = 3;
  local_7 = DAT_80570b38 != '\x01';
  FUN_8023fda4(0xe0,&local_8,2);
  FUN_8023f958();
  return;
}



// ===== 80241510 FUN_80241510 =====

void FUN_80241510(uint param_1)

{
  if (DAT_80570b38 == param_1) {
    return;
  }
  DAT_80570b38 = (char)param_1;
  DAT_80571758 = DAT_80571758 | 0x20;
  return;
}



// ===== 80241530 FUN_80241530 =====

void FUN_80241530(void)

{
  undefined1 local_8;
  byte local_7;
  
  if (DAT_80571768 == 3) {
    local_8 = 10;
    local_7 = (byte)(DAT_8057175c << 1) | 1;
    FUN_8023fda4(0xe0,&local_8,2);
    FUN_8023f958();
  }
  else {
    local_8 = 10;
    local_7 = 0;
    FUN_8023fda4(0xe0,&local_8,2);
    FUN_8023f958();
  }
  return;
}



// ===== 802415b4 FUN_802415b4 =====

void FUN_802415b4(void)

{
  DAT_80571758 = DAT_80571758 | 0x80;
  return;
}



// ===== 802415c4 FUN_802415c4 =====

void FUN_802415c4(void)

{
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_80571768 = 3;
  local_8 = 1;
  local_7 = 3;
  FUN_8023fda4(0xe0,&local_8,2);
  FUN_8023f958();
  return;
}



// ===== 8024160c FUN_8024160c =====

void FUN_8024160c(void)

{
  ushort uVar1;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_54;
  byte local_53;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_40;
  byte local_3f;
  byte local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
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
  
  local_44 = 0x6a;
  local_43 = 1;
  FUN_8023fda4(0xe0,&local_44,2);
  FUN_8023f958();
  local_47 = 1;
  local_48 = 0x65;
  FUN_8023fda4(0xe0,&local_48,2);
  FUN_8023f958();
  uVar1 = FUN_8023f56c();
  FUN_80240374((char)uVar1);
  local_4c = 0;
  local_4b = 0;
  FUN_8023fda4(0xe0,&local_4c,2);
  FUN_8023f958();
  local_38 = 0x71;
  local_37 = 0x8e;
  local_36 = 0x8e;
  FUN_8023fda4(0xe0,&local_38,3);
  FUN_8023f958();
  local_50 = 2;
  local_4f = 7;
  FUN_8023fda4(0xe0,&local_50,2);
  FUN_8023f958();
  DAT_80570b28 = 0;
  DAT_80570b29 = 0;
  DAT_80570b2a = 0;
  local_3c = 5;
  local_3b = 0;
  local_3a = 0;
  FUN_8023fda4(0xe0,&local_3c,3);
  FUN_8023f958();
  if ((((DAT_80570b2b != 0) || (DAT_80570b2c != '\0')) || (DAT_80570b2d != 0)) ||
     (DAT_80570b2e != 0)) {
    DAT_80570b2b = 0;
    DAT_80571758 = DAT_80571758 | 2;
    DAT_80570b2c = '\0';
    DAT_80570b2d = 0;
    DAT_80570b2e = 0;
  }
  local_3f = DAT_80570b2c << 4 | DAT_80570b2b & 0xf;
  local_40 = 8;
  local_3e = (DAT_80570b2e & 7) << 3 | DAT_80570b2d & 7;
  FUN_8023fda4(0xe0,&local_40,3);
  FUN_8023f958();
  if (((DAT_80570b2f != 0) || (DAT_80570b30 != 0)) || ((DAT_80570b31 != 0 || (DAT_80570b32 != 0))))
  {
    DAT_80570b2f = 0;
    DAT_80571758 = DAT_80571758 | 4;
    DAT_80570b30 = 0;
    DAT_80570b31 = 0;
    DAT_80570b32 = 0;
  }
  local_33 = DAT_80570b2f & 0x7f;
  local_32 = DAT_80570b30 & 0x7f;
  local_31 = DAT_80570b31 & 0x7f;
  local_34 = 0x7a;
  local_30 = DAT_80570b32 & 0x7f;
  FUN_8023fda4(0xe0,&local_34,5);
  FUN_8023f958();
  local_2b = DAT_804e62b0;
  local_2a = DAT_804e62b1;
  local_29 = DAT_804e62b2;
  local_28 = DAT_804e62b3;
  local_27 = DAT_804e62b4;
  local_26 = DAT_804e62b5;
  local_25 = DAT_804e62b6;
  local_24 = DAT_804e62b7;
  local_23 = DAT_804e62b8;
  local_22 = DAT_804e62b9;
  local_21 = DAT_804e62ba;
  local_20 = DAT_804e62bb;
  local_1f = DAT_804e62bc;
  local_1e = DAT_804e62bd;
  local_1d = DAT_804e62be;
  local_1c = DAT_804e62bf;
  local_2c = 0x40;
  local_1b = DAT_804e62c0;
  local_1a = DAT_804e62c1;
  local_19 = DAT_804e62c2;
  local_18 = DAT_804e62c3;
  local_17 = DAT_804e62c4;
  local_16 = DAT_804e62c5;
  local_15 = DAT_804e62c6;
  local_14 = DAT_804e62c7;
  local_13 = DAT_804e62c8;
  local_12 = DAT_804e62c9;
  FUN_8023fda4(0xe0,&local_2c,0x1b);
  FUN_8023f958();
  if (DAT_8057175c != 0) {
    DAT_8057175c = 0;
    DAT_80571758 = DAT_80571758 | 0x40;
  }
  if (DAT_80571768 == 3) {
    local_54 = 10;
    local_53 = (byte)(DAT_8057175c << 1) | 1;
    FUN_8023fda4(0xe0,&local_54,2);
    FUN_8023f958();
  }
  else {
    local_54 = 10;
    local_53 = 0;
    FUN_8023fda4(0xe0,&local_54,2);
    FUN_8023f958();
  }
  local_58 = 3;
  local_57 = 1;
  FUN_8023fda4(0xe0,&local_58,2);
  FUN_8023f958();
  FUN_80241308((undefined2 *)&DAT_80388f8c);
  return;
}



// ===== 80241a38 FUN_80241a38 =====

void FUN_80241a38(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc;
  uVar1 = DAT_80570b4c & 0x700;
  if (uVar1 == 0x400) goto LAB_80241b60;
  if (uVar1 < 0x400) {
    if (uVar1 == 0x200) {
      (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] & 0xf0;
      (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] & 0xf0;
      (&DAT_804e62d6)[iVar2] = (&DAT_804e62d6)[iVar2] & 0xf0;
      (&DAT_804e62d7)[iVar2] = (&DAT_804e62d7)[iVar2] & 0xf0;
      goto LAB_80241b60;
    }
    if (0x1ff < uVar1) goto LAB_80241b60;
    if (uVar1 == 0x100) {
      (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] & 0xf0;
      (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] & 0xf0;
      (&DAT_804e62d8)[iVar2] = (&DAT_804e62d8)[iVar2] & 0xf0;
      (&DAT_804e62d9)[iVar2] = (&DAT_804e62d9)[iVar2] & 0xf0;
      goto LAB_80241b60;
    }
    if ((0xff < uVar1) || (uVar1 != 0)) goto LAB_80241b60;
  }
  else if (uVar1 != 0x600) {
    if (uVar1 < 0x600) {
      if (uVar1 != 0x500) goto LAB_80241b60;
    }
    else if (uVar1 != 0x700) goto LAB_80241b60;
  }
  (&DAT_804e62d6)[iVar2] = (&DAT_804e62d6)[iVar2] & 0xf0;
  (&DAT_804e62d7)[iVar2] = (&DAT_804e62d7)[iVar2] & 0xf0;
  (&DAT_804e62d8)[iVar2] = (&DAT_804e62d8)[iVar2] & 0xf0;
  (&DAT_804e62d9)[iVar2] = (&DAT_804e62d9)[iVar2] & 0xf0;
LAB_80241b60:
  uVar1 = DAT_80570b48;
  (&DAT_804e62d2)[iVar2] = (&DAT_804e62d2)[iVar2] + -0x80;
  (&DAT_804e62d3)[iVar2] = (&DAT_804e62d3)[iVar2] + -0x80;
  (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] + -0x80;
  (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] + -0x80;
  if ((((uVar1 & 0x80000000U >> param_1) != 0) && ('@' < (char)(&DAT_804e62d2)[iVar2])) &&
     (uVar1 = FUN_80265e14(), (uVar1 & 0xffff0000) == 0x9000000)) {
    (&DAT_804e62d2)[iVar2] = 0;
  }
  return;
}



// ===== 80241bdc FUN_80241bdc =====

void FUN_80241bdc(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 auStack_18 [5];
  
  if ((param_2 & 0xf) == 0) {
    FUN_80241a38(DAT_80570b44);
    iVar1 = DAT_80570b44;
    DAT_80571794 = DAT_80571794 | 0x80000000U >> DAT_80570b44;
    FUN_80265848(DAT_80570b44,auStack_18);
    FUN_802656e4(iVar1,DAT_80570b4c | 0x400000);
    FUN_80265754(DAT_80571794);
  }
  DAT_80570b44 = countLeadingZeros(DAT_80571790);
  if (DAT_80570b44 != 0x20) {
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
  }
  return;
}



// ===== 80241c9c FUN_80241c9c =====

void FUN_80241c9c(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 auStack_18 [4];
  
  iVar1 = DAT_80570b44;
  if ((param_2 & 0xf) == 0) {
    DAT_80571794 = DAT_80571794 | 0x80000000U >> DAT_80570b44;
    FUN_80265848(DAT_80570b44,auStack_18);
    FUN_802656e4(iVar1,DAT_80570b4c | 0x400000);
    FUN_80265754(DAT_80571794);
    DAT_80571788 = DAT_80571788 | 0x80000000U >> DAT_80570b44;
  }
  DAT_80570b44 = countLeadingZeros(DAT_80571790);
  if (DAT_80570b44 != 0x20) {
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
  }
  return;
}



// ===== 80241d70 FUN_80241d70 =====

void FUN_80241d70(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_18 [2];
  
  iVar1 = DAT_80570b44;
  uVar5 = 0x80000000 >> DAT_80570b44;
  uVar2 = DAT_8057178c & ~uVar5;
  uVar4 = DAT_8057178c & uVar5;
  iVar3 = 1;
  DAT_8057178c = uVar2;
  if ((param_2 & 0xf) != 0) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 == 0x20) {
      return;
    }
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    return;
  }
  *(uint *)(&DAT_804e6300 + DAT_80570b44 * 4) = param_2 & 0xffffff00;
  if (((param_2 & 0x18000000) != 0x8000000) || ((param_2 & 0x1000000) == 0)) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 == 0x20) {
      return;
    }
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    return;
  }
  if (1 < DAT_80570b50) {
    if (((param_2 & 0x80000000) == 0) || ((param_2 & 0x4000000) != 0)) {
      if (uVar4 == 0) {
        iVar3 = FUN_802659f8(DAT_80570b44,&DAT_80570b58,1,DAT_80570b44 * 0xc + -0x7fb19d30,10,
                             0x80241bdc,0,0);
      }
      else {
        iVar3 = FUN_802659f8(DAT_80570b44,&DAT_80570b5c,3,DAT_80570b44 * 0xc + -0x7fb19d30,10,
                             0x80241bdc,0,0);
      }
    }
    else if ((((param_2 & 0x100000) != 0) && ((param_2 & 0x80000) == 0)) &&
            ((param_2 & 0x40000) == 0)) {
      if ((param_2 & 0x40000000) == 0) {
        iVar3 = FUN_802659f8(iVar1,&DAT_804e6310 + iVar1,3,iVar1 * 0xc + -0x7fb19d30,8,0x80241c9c,0,
                             0);
      }
      else {
        iVar3 = FUN_802659f8(iVar1,&DAT_80570b58,1,iVar1 * 0xc + -0x7fb19d30,10,0x80241bdc,0,0);
      }
    }
    if (iVar3 == 0) {
      DAT_80570b44 = countLeadingZeros(DAT_80571790);
      DAT_80571780 = DAT_80571780 | uVar5;
      if (DAT_80570b44 != 0x20) {
        DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
        FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
        FUN_80265fc8(DAT_80570b44,FUN_80241d70);
      }
    }
    return;
  }
  DAT_80571794 = DAT_80571794 | uVar5;
  FUN_80265848(iVar1,auStack_18);
  FUN_802656e4(iVar1,DAT_80570b4c | 0x400000);
  FUN_80265754(DAT_80571794);
  DAT_80570b44 = countLeadingZeros(DAT_80571790);
  if (DAT_80570b44 == 0x20) {
    return;
  }
  DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
  FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
  FUN_80265fc8(DAT_80570b44,FUN_80241d70);
  return;
}



// ===== 80242090 FUN_80242090 =====

undefined4 FUN_80242090(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (param_1 | DAT_80571780) & ~(DAT_80571788 | DAT_80571784);
  DAT_80571790 = DAT_80571790 | uVar2;
  DAT_8057177c = DAT_8057177c & ~uVar2;
  DAT_80571780 = 0;
  uVar1 = DAT_80571790 & DAT_80571794;
  if (DAT_80570b50 == 4) {
    DAT_8057178c = DAT_8057178c | uVar2;
  }
  DAT_80571794 = DAT_80571794 & ~uVar2;
  FUN_802657dc(uVar1);
  if (DAT_80570b44 == 0x20) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 != 0x20) {
      DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
      FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
      FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    }
  }
  FUN_8022c2d8();
  return 1;
}



// ===== 80242198 FUN_80242198 =====

undefined4 FUN_80242198(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (param_1 | DAT_80571780) & ~(DAT_80571788 | DAT_80571784);
  DAT_80571780 = 0;
  DAT_80571790 = DAT_80571790 | uVar2;
  DAT_8057177c = DAT_8057177c & ~uVar2;
  uVar1 = DAT_80571790 & DAT_80571794;
  if ((DAT_800030e3 & 0x40) == 0) {
    DAT_8057178c = DAT_8057178c | uVar2;
  }
  DAT_80571794 = DAT_80571794 & ~uVar2;
  FUN_802657dc(uVar1);
  if (DAT_80570b44 == 0x20) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 != 0x20) {
      DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
      FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
      FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    }
  }
  FUN_8022c2d8();
  return 1;
}



// ===== 802422a4 FUN_802422a4 =====

undefined4
FUN_802422a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_80571798 == 0) {
    uVar7 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570b40,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,in_stack_fffffff8);
    iVar4 = DAT_80571778;
    bVar3 = -1 < DAT_80571778;
    if (DAT_80571778 != 0) {
      bVar1 = DAT_80571778 < 1;
      bVar2 = DAT_80571778 == 1;
      DAT_80571778 = 0;
      if (bVar2) {
        DAT_80570b54 = &LAB_80242518;
      }
      else if (bVar1) {
        if (bVar3) {
          DAT_80570b54 = &LAB_80242400;
        }
      }
      else if (iVar4 < 6) {
        DAT_80570b54 = &LAB_80242630;
      }
      DAT_80570b50 = iVar4;
    }
    DAT_80571798 = 1;
    if (DAT_80571a0c != 0) {
      uVar7 = FUN_8023029c();
      param_14 = (int)((longlong)uVar7 >> 0x30);
      DAT_800030e0 = (short)((ulonglong)uVar7 >> 0x30) +
                     (short)((ulonglong)uVar7 >> 0x20) +
                     (short)uVar7 + (short)((ulonglong)uVar7 >> 0x10) & 0x3fff;
      DAT_8057178c = 0xf0000000;
      uVar7 = extraout_f1;
    }
    uVar5 = (DAT_800030e0 & 0x3fff) << 8;
    DAT_804e6310 = uVar5 | 0x4d000000;
    DAT_804e6314 = uVar5 | 0x4d400000;
    DAT_804e6318 = uVar5 | 0x4d800000;
    DAT_804e631c = uVar5 | 0x4dc00000;
    FUN_802661b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_804e6318,
                 &DAT_804e6310,DAT_804e6314,0x804e0000,DAT_804e6310,param_14,param_15,param_16);
    FUN_8022d8b8(-0x7fc76bf0);
    uVar6 = FUN_80242090(0xf0000000);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}



// ===== 80242a3c FUN_80242a3c =====

int FUN_80242a3c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_80571774 != 0) {
    DAT_80571774 = 0;
    FUN_8026538c(-0x7fdbd4fc);
  }
  if (param_1 == 0) {
    iVar3 = 0;
    bVar1 = false;
    if ((DAT_80571790 == 0) && (DAT_80570b44 == 0x20)) {
      bVar1 = true;
    }
    if ((bVar1) && (uVar2 = FUN_80264c18(), uVar2 == 0)) {
      iVar3 = 1;
    }
    if ((DAT_80571770 == 0) && (iVar3 != 0)) {
      DAT_80571770 = FUN_80242198(0xf0000000);
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 1;
    DAT_80571770 = 0;
  }
  return iVar3;
}



// ===== 80242b04 FUN_80242b04 =====

void FUN_80242b04(undefined4 param_1,uint param_2)

{
  undefined1 auStack_2d8 [724];
  
  if (DAT_80571774 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_80571774)();
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}



// ===== 80242b64 FUN_80242b64 =====

byte FUN_80242b64(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  FUN_8022c2b0();
  bVar2 = DAT_800030e3 & 0xbf;
  bVar1 = DAT_800030e3 >> 6;
  DAT_800030e3 = bVar2;
  if (param_1 != 0) {
    DAT_800030e3 = bVar2 | 0x40;
  }
  FUN_8022c2d8();
  return bVar1 & 1;
}



// ===== 80242bc0 FUN_80242bc0 =====

undefined4 FUN_80242bc0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_805717d8;
  FUN_8022c2b0();
  DAT_805717d8 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80242c04 FUN_80242c04 =====

void FUN_80242c04(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_cc005030;
  DAT_cc005030 = uVar1 & 0xe000 | (ushort)((uint)param_1 >> 0x10);
  uVar1 = DAT_cc005032;
  DAT_cc005032 = uVar1 & 0x1f | (ushort)param_1;
  uVar1 = DAT_cc005036;
  DAT_cc005036 = uVar1 & 0x8000 | (ushort)(param_2 >> 5);
  FUN_8022c2d8();
  return;
}



// ===== 80242c80 FUN_80242c80 =====

void FUN_80242c80(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc005036;
  DAT_cc005036 = uVar1 | 0x8000;
  return;
}



// ===== 80242c94 FUN_80242c94 =====

void FUN_80242c94(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc005036;
  DAT_cc005036 = uVar1 & 0x7fff;
  return;
}



// ===== 80242ca8 FUN_80242ca8 =====

int FUN_80242ca8(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc00503a;
  return (uVar1 & 0x7fff) << 5;
}



// ===== 80242cb8 FUN_80242cb8 =====

uint FUN_80242cb8(void)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = DAT_cc005030;
  uVar2 = DAT_cc005032;
  return (uVar1 & 0x1fff) << 0x10 | uVar2 & 0xffe0;
}



// ===== 80242cd0 FUN_80242cd0 =====

int FUN_80242cd0(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc005036;
  return (uVar1 & 0x7fff) << 5;
}



// ===== 80242ce0 FUN_80242ce0 =====

undefined4 FUN_80242ce0(void)

{
  return DAT_805717a0;
}



// ===== 80242ce8 FUN_80242ce8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80242ce8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_805717a0 != 1) {
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b60,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    DAT_805717c8 = 0;
    uVar1 = DAT_800000f8 / 500000;
    DAT_805717c0 = 0;
    DAT_805717b8 = 0;
    DAT_805717b0 = 0;
    DAT_805717a8 = 0;
    DAT_805717cc = (uVar1 * 0x7b24) / 8000;
    DAT_805717c4 = (uVar1 * 0xa428) / 8000;
    DAT_805717bc = (uVar1 * 42000) / 8000;
    DAT_805717b4 = (uVar1 * 63000) / 8000;
    DAT_805717ac = (uVar1 * 3000) / 8000;
    _DAT_cd006c04 = 0;
    _DAT_cd006c0c = 0;
    uVar1 = _DAT_cd006c00 & 0xffffffca | 0x20;
    if ((_DAT_cd006c00 >> 6 & 1) != 1) {
      _DAT_cd006c00 = _DAT_cd006c00 & 0xffffff8a | 0x20;
      FUN_8022c2b0();
      FUN_80242f80();
      _DAT_cd006c00 = _DAT_cd006c00 | 0x40;
      FUN_8022c2d8();
      uVar1 = _DAT_cd006c00;
    }
    _DAT_cd006c00 = uVar1;
    DAT_805717d8 = 0;
    DAT_805717d4 = param_9;
    FUN_8022c2fc(5,FUN_80242e74);
    FUN_8022c6c0(0x4000000);
    DAT_805717a0 = 1;
  }
  return;
}



// ===== 80242e68 FUN_80242e68 =====

void FUN_80242e68(void)

{
  DAT_805717a0 = 0;
  return;
}



// ===== 80242e74 FUN_80242e74 =====

void FUN_80242e74(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined1 auStack_2d8 [724];
  
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xff5f | 8;
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  if ((DAT_805717d8 != (code *)0x0) && (DAT_805717a4 == 0)) {
    DAT_805717a4 = 1;
    if (DAT_805717d4 == 0) {
      (*DAT_805717d8)();
    }
    else {
      FUN_80242f1c(DAT_805717d8);
    }
    DAT_805717a4 = 0;
  }
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  return;
}



// ===== 80242f1c FUN_80242f1c =====

void FUN_80242f1c(undefined *param_1)

{
  undefined1 auStack_90 [128];
  
  DAT_805717d0 = auStack_90 + 0x80;
  (*(code *)param_1)();
  return;
}



// ===== 80242f80 FUN_80242f80 =====

/* WARNING: Removing unreachable block (ram,0x80242ff4) */
/* WARNING: Removing unreachable block (ram,0x80243028) */
/* WARNING: Removing unreachable block (ram,0x80243038) */
/* WARNING: Removing unreachable block (ram,0x802430a0) */
/* WARNING: Removing unreachable block (ram,0x802430c0) */
/* WARNING: Removing unreachable block (ram,0x802430f8) */
/* WARNING: Removing unreachable block (ram,0x802430e8) */
/* WARNING: Removing unreachable block (ram,0x80243090) */
/* WARNING: Removing unreachable block (ram,0x80243104) */
/* WARNING: Removing unreachable block (ram,0x8024310c) */
/* WARNING: Removing unreachable block (ram,0x8024312c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80242f80(void)

{
  FUN_80255a0c();
  do {
  } while( true );
}



// ===== 80243144 FUN_80243144 =====

void FUN_80243144(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_805717e0 == 0) {
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b68,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    FUN_802432a8();
    FUN_80245f38();
    FUN_802454c0();
    FUN_80243750();
    uVar1 = FUN_80244974();
    FUN_80244e78(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    DAT_805717e0 = 1;
  }
  return;
}



// ===== 80243198 FUN_80243198 =====

void FUN_80243198(void)

{
  if (DAT_805717e0 != 0) {
    FUN_80245070();
    FUN_80243358();
    FUN_802461f0();
    FUN_80245518();
    FUN_80243864();
    FUN_802449b0();
    DAT_805717e0 = 0;
  }
  return;
}



// ===== 802431e0 FUN_802431e0 =====

undefined4 FUN_802431e0(void)

{
  return DAT_805717e0;
}



// ===== 802431e8 FUN_802431e8 =====

undefined4 FUN_802431e8(int param_1)

{
  return (&DAT_804e6380)[param_1];
}



// ===== 802431fc FUN_802431fc =====

void FUN_802431fc(void)

{
  int *piVar1;
  
  piVar1 = DAT_805717e8;
  if (DAT_805717e8 != (int *)0x0) {
    DAT_805717e8 = (int *)DAT_805717e8[2];
  }
  while (piVar1 != (int *)0x0) {
    if (piVar1[3] != 0) {
      if ((code *)piVar1[4] != (code *)0x0) {
        (*(code *)piVar1[4])(piVar1);
      }
      FUN_80243434(piVar1);
      *piVar1 = (int)DAT_804e6380;
      DAT_804e6380 = piVar1;
      piVar1[3] = 0;
    }
    piVar1 = DAT_805717e8;
    if (DAT_805717e8 != (int *)0x0) {
      DAT_805717e8 = (int *)DAT_805717e8[2];
    }
  }
  return;
}



// ===== 802432a8 FUN_802432a8 =====

void FUN_802432a8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_805717e8 = 0;
  puVar1 = &DAT_804e6400;
  puVar2 = &DAT_804e6380;
  iVar3 = 2;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    puVar1[1] = 0;
    puVar2[1] = 0;
    puVar1[2] = 0;
    puVar2[2] = 0;
    puVar1[3] = 0;
    puVar2[3] = 0;
    puVar1[4] = 0;
    puVar2[4] = 0;
    puVar1[5] = 0;
    puVar2[5] = 0;
    puVar1[6] = 0;
    puVar2[6] = 0;
    puVar1[7] = 0;
    puVar2[7] = 0;
    puVar1[8] = 0;
    puVar2[8] = 0;
    puVar1[9] = 0;
    puVar2[9] = 0;
    puVar1[10] = 0;
    puVar2[10] = 0;
    puVar1[0xb] = 0;
    puVar2[0xb] = 0;
    puVar1[0xc] = 0;
    puVar2[0xc] = 0;
    puVar1[0xd] = 0;
    puVar2[0xd] = 0;
    puVar1[0xe] = 0;
    puVar2[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1 = puVar1 + 0x10;
    puVar2[0xf] = 0;
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80243358 FUN_80243358 =====

void FUN_80243358(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_805717e8 = 0;
  puVar1 = &DAT_804e6400;
  puVar2 = &DAT_804e6380;
  iVar3 = 2;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    puVar1[1] = 0;
    puVar2[1] = 0;
    puVar1[2] = 0;
    puVar2[2] = 0;
    puVar1[3] = 0;
    puVar2[3] = 0;
    puVar1[4] = 0;
    puVar2[4] = 0;
    puVar1[5] = 0;
    puVar2[5] = 0;
    puVar1[6] = 0;
    puVar2[6] = 0;
    puVar1[7] = 0;
    puVar2[7] = 0;
    puVar1[8] = 0;
    puVar2[8] = 0;
    puVar1[9] = 0;
    puVar2[9] = 0;
    puVar1[10] = 0;
    puVar2[10] = 0;
    puVar1[0xb] = 0;
    puVar2[0xb] = 0;
    puVar1[0xc] = 0;
    puVar2[0xc] = 0;
    puVar1[0xd] = 0;
    puVar2[0xd] = 0;
    puVar1[0xe] = 0;
    puVar2[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1 = puVar1 + 0x10;
    puVar2[0xf] = 0;
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80243408 FUN_80243408 =====

void FUN_80243408(undefined4 *param_1)

{
  *param_1 = DAT_804e6380;
  DAT_804e6380 = param_1;
  param_1[3] = 0;
  return;
}



// ===== 80243424 FUN_80243424 =====

void FUN_80243424(int param_1)

{
  *(int *)(param_1 + 8) = DAT_805717e8;
  DAT_805717e8 = param_1;
  return;
}



// ===== 80243434 FUN_80243434 =====

void FUN_80243434(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = param_1[3];
  if ((int *)(&DAT_804e6380)[iVar1] == (int *)(&DAT_804e6400)[iVar1]) {
    (&DAT_804e6400)[iVar1] = 0;
    (&DAT_804e6380)[iVar1] = 0;
    return;
  }
  if (param_1 == (int *)(&DAT_804e6380)[iVar1]) {
    iVar2 = *param_1;
    (&DAT_804e6380)[iVar1] = iVar2;
    *(undefined4 *)(iVar2 + 4) = 0;
    return;
  }
  if (param_1 == (int *)(&DAT_804e6400)[iVar1]) {
    puVar3 = (undefined4 *)param_1[1];
    (&DAT_804e6400)[iVar1] = puVar3;
    *puVar3 = 0;
    return;
  }
  piVar4 = (int *)param_1[1];
  iVar1 = *param_1;
  *piVar4 = iVar1;
  *(int **)(iVar1 + 4) = piVar4;
  return;
}



// ===== 802434b8 FUN_802434b8 =====

void FUN_802434b8(int *param_1)

{
  FUN_8022c2b0();
  FUN_80243434(param_1);
  if (*(short *)(param_1 + 0xe) == 1) {
    param_1[8] = 1;
  }
  FUN_80245ef8((int)param_1);
  *param_1 = (int)DAT_804e6380;
  DAT_804e6380 = param_1;
  param_1[3] = 0;
  FUN_8022c2d8();
  return;
}



// ===== 80243534 FUN_80243534 =====

void FUN_80243534(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar9;
  
  uVar9 = FUN_80255a0c();
  iVar3 = (int)(uVar9 >> 0x20);
  FUN_8022c2b0();
  piVar8 = DAT_804e6380;
  if (DAT_804e6380 == (int *)0x0) {
    iVar1 = iVar3 + -1;
    puVar5 = &DAT_804e6384;
    puVar6 = &DAT_804e6404;
    if (0x1ffffffff < uVar9) {
      do {
        piVar2 = (int *)*puVar5;
        piVar8 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar7 = (int *)*puVar6;
          if (piVar2 == piVar7) {
            *puVar6 = 0;
            *puVar5 = 0;
            piVar8 = piVar2;
          }
          else if (piVar7 != (int *)0x0) {
            puVar4 = (undefined4 *)piVar7[1];
            *puVar6 = puVar4;
            *puVar4 = 0;
            piVar8 = piVar7;
          }
        }
        if (piVar8 != (int *)0x0) {
          if (*(short *)(piVar8 + 0xe) == 1) {
            piVar8[8] = 1;
          }
          if ((code *)piVar8[4] != (code *)0x0) {
            (*(code *)piVar8[4])(piVar8);
          }
          break;
        }
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    DAT_804e6380 = (int *)*DAT_804e6380;
  }
  if (piVar8 != (int *)0x0) {
    iVar1 = (int)(&DAT_804e6380)[iVar3];
    *piVar8 = iVar1;
    piVar8[1] = 0;
    if (iVar1 == 0) {
      (&DAT_804e6380)[iVar3] = piVar8;
      (&DAT_804e6400)[iVar3] = piVar8;
    }
    else {
      *(int **)((int)(&DAT_804e6380)[iVar3] + 4) = piVar8;
      (&DAT_804e6380)[iVar3] = piVar8;
    }
    *(ulonglong *)(piVar8 + 3) = uVar9;
    piVar8[5] = param_3;
    FUN_80245ef8((int)piVar8);
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 802436b4 FUN_802436b4 =====

void FUN_802436b4(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_80243434(param_1);
  iVar1 = (&DAT_804e6380)[param_2];
  *param_1 = iVar1;
  param_1[1] = 0;
  if (iVar1 == 0) {
    (&DAT_804e6380)[param_2] = param_1;
    (&DAT_804e6400)[param_2] = param_1;
  }
  else {
    *(int **)((&DAT_804e6380)[param_2] + 4) = param_1;
    (&DAT_804e6380)[param_2] = param_1;
  }
  param_1[3] = param_2;
  FUN_8022c2d8();
  return;
}



// ===== 80243750 FUN_80243750 =====

void FUN_80243750(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DAT_80571828 = 0;
  puVar2 = &DAT_804e6480;
  puVar3 = &DAT_804e7680;
  DAT_80571824 = 0;
  puVar1 = &DAT_804e8880;
  DAT_80571820 = 0;
  DAT_8057181c = 0;
  DAT_80571818 = 0;
  DAT_80571814 = 0;
  DAT_805717f8 = 0;
  DAT_805717f4 = 1;
  DAT_805717f0 = 2;
  iVar4 = 0x20;
  do {
    *puVar2 = 0;
    *puVar3 = 0;
    *puVar1 = 0;
    puVar2[1] = 0;
    puVar3[1] = 0;
    puVar1[1] = 0;
    puVar2[2] = 0;
    puVar3[2] = 0;
    puVar1[2] = 0;
    puVar2[3] = 0;
    puVar3[3] = 0;
    puVar1[3] = 0;
    puVar2[4] = 0;
    puVar3[4] = 0;
    puVar1[4] = 0;
    puVar2[5] = 0;
    puVar3[5] = 0;
    puVar1[5] = 0;
    puVar2[6] = 0;
    puVar3[6] = 0;
    puVar1[6] = 0;
    puVar2[7] = 0;
    puVar3[7] = 0;
    puVar1[7] = 0;
    puVar2[8] = 0;
    puVar2 = puVar2 + 9;
    puVar3[8] = 0;
    puVar3 = puVar3 + 9;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_8000443c(-0x7fa8e7cc,0,3);
  FUN_8000443c(-0x7fa8e7d0,0,3);
  FUN_8000443c(-0x7fa8e7d4,0,3);
  return;
}



// ===== 80243864 FUN_80243864 =====

void FUN_80243864(void)

{
  DAT_80571828 = 0;
  DAT_80571824 = 0;
  DAT_80571820 = 0;
  return;
}



// ===== 80243878 FUN_80243878 =====

void FUN_80243878(undefined4 *param_1)

{
  if (DAT_80571828 == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = &DAT_804e6480 + DAT_805717f8 * 0x180;
  return;
}



// ===== 802438ac FUN_802438ac =====

void FUN_802438ac(undefined4 *param_1)

{
  *param_1 = &DAT_804e6480 + DAT_805717f4 * 0x180;
  return;
}



// ===== 802438c8 FUN_802438c8 =====

void FUN_802438c8(int *param_1)

{
  *param_1 = DAT_805717f8 * 0x600 + -0x7fb19700;
  return;
}



// ===== 802438e8 FUN_802438e8 =====

void FUN_802438e8(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb19a00;
  return;
}



// ===== 80243908 FUN_80243908 =====

void FUN_80243908(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb19880;
  return;
}



// ===== 80243928 FUN_80243928 =====

void FUN_80243928(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb19700;
  return;
}



// ===== 80243948 FUN_80243948 =====

void FUN_80243948(undefined4 *param_1)

{
  if (DAT_80571824 == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = &DAT_804e7680 + DAT_805717f8 * 0x180;
  return;
}



// ===== 8024397c FUN_8024397c =====

void FUN_8024397c(undefined4 *param_1)

{
  *param_1 = &DAT_804e7680 + DAT_805717f4 * 0x180;
  return;
}



// ===== 80243998 FUN_80243998 =====

void FUN_80243998(int *param_1)

{
  *param_1 = DAT_805717f8 * 0x600 + -0x7fb18500;
  return;
}



// ===== 802439b8 FUN_802439b8 =====

void FUN_802439b8(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb18800;
  return;
}



// ===== 802439d8 FUN_802439d8 =====

void FUN_802439d8(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb18680;
  return;
}



// ===== 802439f8 FUN_802439f8 =====

void FUN_802439f8(int *param_1)

{
  *param_1 = DAT_805717f4 * 0x600 + -0x7fb18500;
  return;
}



// ===== 80243a18 FUN_80243a18 =====

void FUN_80243a18(undefined4 *param_1)

{
  if (DAT_80571820 == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = &DAT_804e8880 + DAT_805717f8 * 0x120;
  return;
}



// ===== 80243a4c FUN_80243a4c =====

void FUN_80243a4c(undefined4 *param_1)

{
  *param_1 = &DAT_804e8880 + DAT_805717f4 * 0x120;
  return;
}



// ===== 80243a68 FUN_80243a68 =====

void FUN_80243a68(void)

{
  int iVar1;
  undefined4 *local_58;
  int local_54;
  int local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  DAT_80571810 = &DAT_804e6480 + DAT_805717f8 * 0x180;
  DAT_80571808 = &DAT_804e7680 + DAT_805717f8 * 0x180;
  DAT_8057180c = &DAT_804e6480 + DAT_805717f4 * 0x180;
  DAT_80571804 = &DAT_804e7680 + DAT_805717f4 * 0x180;
  DAT_80571800 = &DAT_804e8880 + DAT_805717f8 * 0x120;
  DAT_805717fc = &DAT_804e8880 + DAT_805717f4 * 0x120;
  if (DAT_80571828 == (code *)0x0) {
    if ((&DAT_80571834)[DAT_805717f0] != '\0') {
      iVar1 = DAT_805717f0 * 0x180;
      FUN_8000443c((int)(&DAT_804e6480 + iVar1),0,0x600);
      FUN_80227738((uint)(&DAT_804e6480 + iVar1),0x600);
      (&DAT_80571834)[DAT_805717f0] = 0;
    }
  }
  else if (DAT_80571848 == 2) {
    local_14 = DAT_805717f0 * 0x600;
    local_20 = &DAT_804e6480 + DAT_805717f0 * 0x180;
    local_1c = local_14 + -0x7fb19a00;
    local_18 = local_14 + -0x7fb19880;
    local_14 = local_14 + -0x7fb19700;
    FUN_8022770c((uint)local_20,0x600);
    (*DAT_80571828)(&local_20,DAT_8057181c);
    FUN_80227798((uint)local_20,0x600);
  }
  else {
    local_30 = &DAT_804e6480 + DAT_805717f0 * 0x180;
    local_2c = DAT_805717f0 * 0x600 + -0x7fb19a00;
    local_28 = DAT_805717f0 * 0x600 + -0x7fb19880;
    FUN_8022770c((uint)local_30,0x480);
    (*DAT_80571828)(&local_30,DAT_8057181c);
    FUN_80227798((uint)local_30,0x480);
  }
  if (DAT_80571824 == (code *)0x0) {
    if ((&DAT_80571830)[DAT_805717f0] != '\0') {
      iVar1 = DAT_805717f0 * 0x180;
      FUN_8000443c((int)(&DAT_804e7680 + iVar1),0,0x600);
      FUN_80227738((uint)(&DAT_804e7680 + iVar1),0x600);
      (&DAT_80571830)[DAT_805717f0] = 0;
    }
  }
  else if (DAT_80571848 == 2) {
    local_34 = DAT_805717f0 * 0x600;
    local_40 = &DAT_804e7680 + DAT_805717f0 * 0x180;
    local_3c = local_34 + -0x7fb18800;
    local_38 = local_34 + -0x7fb18680;
    local_34 = local_34 + -0x7fb18500;
    FUN_8022770c((uint)local_40,0x600);
    (*DAT_80571824)(&local_40,DAT_80571818);
    FUN_80227798((uint)local_40,0x600);
  }
  else {
    local_4c = &DAT_804e7680 + DAT_805717f0 * 0x180;
    local_48 = DAT_805717f0 * 0x600 + -0x7fb18800;
    local_44 = DAT_805717f0 * 0x600 + -0x7fb18680;
    FUN_8022770c((uint)local_4c,0x480);
    (*DAT_80571824)(&local_4c,DAT_80571818);
    FUN_80227798((uint)local_4c,0x480);
  }
  if ((DAT_80571820 == (code *)0x0) || (DAT_80571848 == 2)) {
    if ((DAT_80571820 == (code *)0x0) && ((&DAT_8057182c)[DAT_805717f0] != '\0')) {
      iVar1 = DAT_805717f0 * 0x120;
      FUN_8000443c((int)(&DAT_804e8880 + iVar1),0,0x480);
      FUN_80227738((uint)(&DAT_804e8880 + iVar1),0x480);
      (&DAT_8057182c)[DAT_805717f0] = 0;
    }
  }
  else {
    local_58 = &DAT_804e8880 + DAT_805717f0 * 0x120;
    local_54 = DAT_805717f0 * 0x480 + -0x7fb17600;
    local_50 = DAT_805717f0 * 0x480 + -0x7fb17480;
    FUN_8022770c((uint)local_58,0x480);
    (*DAT_80571820)(&local_58,DAT_80571814);
    FUN_80227798((uint)local_58,0x480);
  }
  DAT_805717f8 = (DAT_805717f8 + 1) % 3;
  DAT_805717f4 = (DAT_805717f4 + 1) % 3;
  DAT_805717f0 = (DAT_805717f0 + 1) % 3;
  return;
}



// ===== 80243e14 FUN_80243e14 =====

void FUN_80243e14(int param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  DAT_8057181c = param_2;
  DAT_80571828 = param_1;
  if (param_1 == 0) {
    FUN_8000443c(-0x7fa8e7cc,1,3);
  }
  FUN_8022c2d8();
  return;
}



// ===== 80243e78 FUN_80243e78 =====

void FUN_80243e78(int param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  DAT_80571818 = param_2;
  DAT_80571824 = param_1;
  if (param_1 == 0) {
    FUN_8000443c(-0x7fa8e7d0,1,3);
  }
  FUN_8022c2d8();
  return;
}



// ===== 80243edc FUN_80243edc =====

void FUN_80243edc(int param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  DAT_80571814 = param_2;
  DAT_80571820 = param_1;
  if (param_1 == 0) {
    FUN_8000443c(-0x7fa8e7d4,1,3);
  }
  FUN_8022c2d8();
  return;
}



// ===== 80243f40 FUN_80243f40 =====

void FUN_80243f40(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_80571828;
  *param_2 = DAT_8057181c;
  return;
}



// ===== 80243f54 FUN_80243f54 =====

void FUN_80243f54(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_80571824;
  *param_2 = DAT_80571818;
  return;
}



// ===== 80243f68 FUN_80243f68 =====

void FUN_80243f68(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_80571820;
  *param_2 = DAT_80571814;
  return;
}



// ===== 80243f7c FUN_80243f7c =====

undefined4 FUN_80243f7c(void)

{
  return DAT_80571844;
}



// ===== 80243f84 FUN_80243f84 =====

undefined * FUN_80243f84(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = DAT_80571850 + 1;
  iVar1 = DAT_80571850 * 0x80;
  DAT_80571850 = uVar2 & 1;
  DAT_8057184c = &DAT_804e9600 + (uVar2 * 0x80 & 0x80);
  return &DAT_804e9600 + iVar1;
}



// ===== 80243fb4 FUN_80243fb4 =====

void FUN_80243fb4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined *local_18 [2];
  
  puVar3 = DAT_8057184c;
  DAT_80571844 = 0x1e83;
  local_18[0] = FUN_80245264();
  *DAT_8057184c = 0;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)local_18[0];
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x101e;
  uVar4 = (undefined2)param_1;
  uVar1 = (undefined2)((uint)param_1 >> 0x10);
  if (DAT_80571848 == 1) {
    *DAT_8057184c = 2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x33d;
  }
  else if (DAT_80571848 < 1) {
    if (-1 < DAT_80571848) {
      *DAT_8057184c = 1;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = uVar1;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = uVar4;
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x2dd;
    }
  }
  else if (DAT_80571848 < 3) {
    *DAT_8057184c = 3;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x39d;
  }
  local_18[0] = (undefined *)FUN_80245ef0();
  *DAT_8057184c = 4;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)local_18[0];
  DAT_8057184c = DAT_8057184c + 1;
  if (DAT_80571848 == 2) {
    FUN_80243878(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 8;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183c;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438c8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438ac(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438e8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243908((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243928((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0xbdc;
    }
    FUN_80243948(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 9;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183a;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243998((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_8024397c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439b8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439d8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802439f8((int *)local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0xbdc;
    }
  }
  else {
    FUN_80243878(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 5;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183c;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_802438ac(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
    FUN_80243948(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 6;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_8057183a;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_8024397c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
    FUN_80243a18(local_18);
    if (local_18[0] != (undefined *)0x0) {
      *DAT_8057184c = 7;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = DAT_80571838;
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      FUN_80243a4c(local_18);
      *DAT_8057184c = (short)((uint)local_18[0] >> 0x10);
      DAT_8057184c = DAT_8057184c + 1;
      *DAT_8057184c = (short)local_18[0];
      DAT_8057184c = DAT_8057184c + 1;
      DAT_80571844 = DAT_80571844 + 0x8bb;
    }
  }
  if (DAT_80571840 != 0) {
    *DAT_8057184c = 10;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x8000;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 10;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x8038;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = 0x9540;
    DAT_8057184c = DAT_8057184c + 1;
    DAT_80571844 = DAT_80571844 + 0x73a;
  }
  *DAT_8057184c = 0xd;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)*param_3 >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)*param_3;
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[1] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[1];
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[2] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[2];
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)((uint)param_3[3] >> 0x10);
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = (short)param_3[3];
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x199;
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  if (DAT_80571848 == 2) {
    *DAT_8057184c = 0xc;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = DAT_8057183e;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = (short)param_2;
    DAT_80571844 = DAT_80571844 + 0x4ab;
  }
  else {
    *DAT_8057184c = 0xb;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = DAT_8057183e;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar1;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar4;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = uVar2;
    DAT_8057184c = DAT_8057184c + 1;
    *DAT_8057184c = (short)param_2;
    DAT_80571844 = DAT_80571844 + 0x494;
  }
  DAT_8057184c = DAT_8057184c + 1;
  *DAT_8057184c = 0xe;
  DAT_8057184c = DAT_8057184c + 1;
  DAT_80571844 = DAT_80571844 + 0x1e;
  FUN_80227738((uint)puVar3,0x80);
  return;
}



// ===== 80244974 FUN_80244974 =====

void FUN_80244974(void)

{
  DAT_80571848 = 0;
  DAT_80571850 = 0;
  DAT_8057184c = &DAT_804e9600;
  DAT_80571840 = 1;
  DAT_8057183e = 0x8000;
  DAT_8057183c = 0x8000;
  DAT_8057183a = 0x8000;
  DAT_80571838 = 0x8000;
  return;
}



// ===== 802449b0 FUN_802449b0 =====

void FUN_802449b0(void)

{
  return;
}



// ===== 802449b4 FUN_802449b4 =====

void FUN_802449b4(undefined4 param_1)

{
  DAT_80571848 = param_1;
  return;
}



// ===== 802449bc FUN_802449bc =====

undefined2 FUN_802449bc(void)

{
  return DAT_8057183c;
}



// ===== 802449c4 FUN_802449c4 =====

undefined2 FUN_802449c4(void)

{
  return DAT_8057183a;
}



// ===== 802449cc FUN_802449cc =====

undefined2 FUN_802449cc(void)

{
  return DAT_80571838;
}



// ===== 802449d4 FUN_802449d4 =====

void FUN_802449d4(uint param_1)

{
  if (0x8000 < param_1) {
    param_1 = 0x8000;
  }
  DAT_8057183e = (short)param_1;
  return;
}



// ===== 802449ec FUN_802449ec =====

void FUN_802449ec(undefined2 param_1)

{
  DAT_8057183c = param_1;
  return;
}



// ===== 802449f4 FUN_802449f4 =====

void FUN_802449f4(undefined2 param_1)

{
  DAT_8057183a = param_1;
  return;
}



// ===== 802449fc FUN_802449fc =====

void FUN_802449fc(undefined2 param_1)

{
  DAT_80571838 = param_1;
  return;
}



// ===== 80244a04 FUN_80244a04 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80244a04(void)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  ushort uVar6;
  undefined1 *puVar5;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  int local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  
  _DAT_804e9700 = FUN_8023029c();
  uVar3 = FUN_80242ca8();
  if (DAT_80571868 == 1) {
    FUN_80245be0();
  }
  else {
    FUN_80245be0();
  }
  FUN_80245348();
  puVar4 = FUN_80243f84();
  FUN_8024cbc8(0xbabe0080);
  do {
    uVar6 = FUN_8024cb94();
  } while (uVar6 != 0);
  FUN_8024cbc8(puVar4);
  do {
    uVar6 = FUN_8024cb94();
  } while (uVar6 != 0);
  FUN_802431fc();
  _DAT_804e9708 = FUN_8023029c();
  FUN_80243a68();
  uVar10 = FUN_8023029c();
  DAT_804e9710 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e9714 = (undefined4)uVar10;
  uVar10 = FUN_8023029c();
  DAT_804e9718 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e971c = (undefined4)uVar10;
  if (DAT_80571884 != (code *)0x0) {
    (*DAT_80571884)();
    uVar10 = CONCAT44(DAT_804e9718,DAT_804e971c);
  }
  DAT_804e9718 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e971c = (undefined4)uVar10;
  uVar10 = FUN_8023029c();
  DAT_804e9720 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e9724 = (undefined4)uVar10;
  iVar9 = DAT_80571860 * 2;
  iVar7 = DAT_80571860 + 0x12;
  local_28 = (int)&DAT_804e9740 + iVar9;
  local_24 = &DAT_804e98a8 + iVar9;
  local_20 = &DAT_804e9a10 + iVar9;
  local_1c = &DAT_804e9b78 + iVar9;
  if (DAT_80571864 <= iVar7) {
    iVar7 = 0;
  }
  if ((DAT_80571860 <= DAT_8057185c) && (DAT_8057185c < DAT_80571860 + 0x12)) {
    DAT_8057185c = iVar7;
  }
  DAT_80571860 = iVar7;
  FUN_80243fb4(&DAT_804e9ce0,&DAT_804e9fe0 + DAT_80571890 * 0x60,&local_28);
  if (DAT_80571868 == 1) {
    DAT_80571890 = (DAT_80571890 + 1) % 3;
  }
  else {
    DAT_80571890 = DAT_80571890 + 1 & 1;
    FUN_80242c04(&DAT_804e9fe0 + DAT_80571890 * 0x60,0x180);
  }
  uVar10 = FUN_8023029c();
  DAT_804e9728 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e972c = (undefined4)uVar10;
  puVar8 = &DAT_804e9700;
  DAT_804e9730 = FUN_80245688();
  puVar5 = (undefined1 *)FUN_802465c8();
  uVar10 = _DAT_804e9708;
  uVar2 = _DAT_804e9700;
  if (puVar5 != (undefined1 *)0x0) {
    iVar9 = 7;
    do {
      *puVar5 = *puVar8;
      puVar5[1] = puVar8[1];
      puVar5[2] = puVar8[2];
      puVar5[3] = puVar8[3];
      puVar5[4] = puVar8[4];
      puVar5[5] = puVar8[5];
      puVar5[6] = puVar8[6];
      puVar1 = puVar8 + 7;
      puVar8 = puVar8 + 8;
      puVar5[7] = *puVar1;
      puVar5 = puVar5 + 8;
      iVar9 = iVar9 + -1;
      uVar10 = _DAT_804e9708;
      uVar2 = _DAT_804e9700;
    } while (iVar9 != 0);
  }
  _DAT_804e9700 = (undefined4)((ulonglong)uVar2 >> 0x20);
  _DAT_804e9704 = (undefined4)uVar2;
  _DAT_804e9708 = (undefined4)((ulonglong)uVar10 >> 0x20);
  _DAT_804e970c = (undefined4)uVar10;
  return (0x60 - (uVar3 >> 2)) * 0xed5;
}



// ===== 80244c64 FUN_80244c64 =====

void FUN_80244c64(void)

{
  uint uVar1;
  
  if (DAT_8057187c != 1) {
    if (DAT_80571888 == 1) {
      DAT_80571888 = 0;
      FUN_80244a04();
    }
    else {
      DAT_80571888 = 2;
      FUN_8024cd54((int *)&DAT_804ea460);
    }
    if (DAT_80571868 == 1) {
      FUN_80242c04(&DAT_804e9fe0 + DAT_8057188c * 0x60,0x180);
      uVar1 = (DAT_8057188c + 1) % 3;
      if (uVar1 != DAT_80571890) {
        DAT_8057188c = uVar1;
      }
    }
  }
  return;
}



// ===== 80244d20 FUN_80244d20 =====

void FUN_80244d20(void)

{
  if (DAT_80571888 == 2) {
    DAT_80571888 = 0;
    FUN_80244a04();
    if (DAT_80571858 != (code *)0x0) {
      (*DAT_80571858)();
    }
  }
  else {
    DAT_80571888 = 1;
  }
  return;
}



// ===== 80244d88 FUN_80244d88 =====

void FUN_80244d88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_804ea470 = (uint)DAT_80570b74;
  DAT_804ea464 = 0;
  DAT_80571880 = 0;
  DAT_804ea46c = &DAT_8038a500;
  DAT_804ea474 = 0;
  DAT_804ea478 = &DAT_804ea4c0;
  DAT_804ea47c = 0x40;
  DAT_804ea480 = 0xcd2;
  DAT_804ea484 = DAT_80570b70;
  DAT_804ea486 = DAT_80570b72;
  DAT_804ea488 = &LAB_80244d14;
  DAT_804ea48c = FUN_80244d20;
  DAT_804ea490 = &LAB_80244d74;
  DAT_804ea494 = &DAT_80244d84;
  DAT_8057187c = 0;
  uVar2 = FUN_8022efd4((undefined4 *)&DAT_80571870);
  iVar1 = FUN_8024cc9c();
  if (iVar1 == 0) {
    FUN_8024cbdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8024cca4((undefined4 *)&DAT_804ea460);
  do {
  } while (DAT_80571880 == 0);
  return;
}



// ===== 80244e78 FUN_80244e78 =====

void FUN_80244e78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  
  DAT_80571890 = 0;
  puVar1 = &DAT_804e9fe0;
  DAT_8057188c = 0;
  DAT_80571878 = 0;
  iVar2 = 0x20;
  DAT_80571868 = param_9;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9fe0,0x480);
  puVar1 = &DAT_804e9ce0;
  iVar2 = 0x18;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9ce0,0x300);
  puVar1 = &DAT_804e9740;
  iVar2 = 0x24;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9740,0x5a0);
  FUN_80244d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80242bc0(FUN_80244c64);
  local_18 = &DAT_804e9740;
  local_14 = &DAT_804e98a8;
  local_10 = &DAT_804e9a10;
  local_c = &DAT_804e9b78;
  DAT_8057185c = 0x12;
  DAT_80571860 = 0x12;
  DAT_80571864 = 0xb4;
  if (DAT_80571868 == 1) {
    FUN_80243fb4(&DAT_804e9ce0,&DAT_804ea2e0,&local_18);
  }
  else {
    FUN_80243fb4(&DAT_804e9ce0,&DAT_804ea160,&local_18);
  }
  DAT_80571888 = 1;
  DAT_80571884 = 0;
  if (DAT_80571868 == 1) {
    FUN_80242c04(&DAT_804e9fe0 + DAT_8057188c * 0x60,0x180);
    DAT_8057188c = DAT_8057188c + 1;
  }
  else {
    FUN_80242c04(&DAT_804e9fe0 + DAT_80571890 * 0x60,0x180);
  }
  FUN_80242c80();
  DAT_80571858 = 0;
  return;
}



// ===== 80245070 FUN_80245070 =====

void FUN_80245070(void)

{
  FUN_8022c2b0();
  DAT_80571884 = 0;
  FUN_8024cd14(-0x7fb15ba0);
  FUN_8022ffe4((int *)&DAT_80571870);
  FUN_80242bc0(0);
  FUN_80242c94();
  DAT_80571858 = 0;
  FUN_8022c2d8();
  return;
}



// ===== 802450d8 FUN_802450d8 =====

undefined4 FUN_802450d8(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_80571884;
  FUN_8022c2b0();
  DAT_80571884 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8024511c FUN_8024511c =====

int FUN_8024511c(void)

{
  int iVar1;
  
  iVar1 = DAT_80571860 + -0x24;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  iVar1 = iVar1 - DAT_8057185c;
  if (iVar1 < 0) {
    return iVar1 + DAT_80571864;
  }
  return iVar1;
}



// ===== 80245148 FUN_80245148 =====

int FUN_80245148(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_80571860 + -0x24;
  if (iVar3 < 0) {
    iVar3 = iVar3 + DAT_80571864;
  }
  iVar3 = iVar3 - DAT_8057185c;
  if (iVar3 < 0) {
    iVar3 = iVar3 + DAT_80571864;
  }
  if (param_3 <= iVar3) {
    iVar3 = param_3;
  }
  iVar2 = DAT_8057185c;
  iVar4 = iVar3;
  if (0 < iVar3) {
    do {
      iVar1 = iVar2 * 2;
      iVar2 = iVar2 + 1;
      *param_2 = *(undefined2 *)((int)&DAT_804e9740 + iVar1 + param_1 * 0x168);
      param_2 = param_2 + 1;
      if (DAT_80571864 <= iVar2) {
        iVar2 = 0;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_8022770c((uint)(&DAT_804e9740 + param_1 * 0x5a),DAT_80571864 << 1);
  return iVar3;
}



// ===== 8024520c FUN_8024520c =====

void FUN_8024520c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571860 + -0x24;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  iVar1 = iVar1 - DAT_8057185c;
  if (iVar1 < 0) {
    iVar1 = iVar1 + DAT_80571864;
  }
  if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  DAT_8057185c = DAT_8057185c + param_1;
  if (DAT_8057185c < DAT_80571864) {
    return;
  }
  DAT_8057185c = DAT_8057185c - DAT_80571864;
  return;
}



// ===== 80245264 FUN_80245264 =====

undefined * FUN_80245264(void)

{
  return &DAT_804ea500;
}



// ===== 80245270 FUN_80245270 =====

void FUN_80245270(int *param_1,int *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 / 0x60 + (iVar2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    return;
  }
  if (0x14 < iVar1) {
    iVar1 = 0x14;
  }
  if (iVar1 < -0x14) {
    iVar1 = -0x14;
  }
  *param_2 = iVar2;
  *param_1 = *param_1 + iVar1 * -0x60;
  *param_3 = -(short)iVar1;
  return;
}



// ===== 802452dc FUN_802452dc =====

void FUN_802452dc(int *param_1,int *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2 / 0x12 + (iVar2 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    return;
  }
  if (0x14 < iVar1) {
    iVar1 = 0x14;
  }
  if (iVar1 < -0x14) {
    iVar1 = -0x14;
  }
  *param_2 = iVar2;
  *param_1 = *param_1 + iVar1 * -0x12;
  *param_3 = -(short)iVar1;
  return;
}



// ===== 80245348 FUN_80245348 =====

void FUN_80245348(void)

{
  FUN_80245270(&DAT_805718e4,(int *)&DAT_804ea500,(short *)&DAT_804ea504);
  FUN_80245270(&DAT_805718e0,(int *)&DAT_804ea506,(short *)&DAT_804ea50a);
  FUN_80245270(&DAT_805718dc,(int *)&DAT_804ea50c,(short *)&DAT_804ea510);
  FUN_80245270(&DAT_805718d8,(int *)&DAT_804ea512,(short *)&DAT_804ea516);
  FUN_80245270(&DAT_805718d4,(int *)&DAT_804ea518,(short *)&DAT_804ea51c);
  FUN_80245270(&DAT_805718d0,(int *)&DAT_804ea51e,(short *)&DAT_804ea522);
  FUN_80245270(&DAT_805718cc,(int *)&DAT_804ea524,(short *)&DAT_804ea528);
  FUN_80245270(&DAT_805718c8,(int *)&DAT_804ea52a,(short *)&DAT_804ea52e);
  FUN_80245270(&DAT_805718c4,(int *)&DAT_804ea530,(short *)&DAT_804ea534);
  FUN_80245270(&DAT_805718c0,(int *)&DAT_804ea536,(short *)&DAT_804ea53a);
  FUN_80245270(&DAT_805718bc,(int *)&DAT_804ea53c,(short *)&DAT_804ea540);
  FUN_80245270(&DAT_805718b8,(int *)&DAT_804ea542,(short *)&DAT_804ea546);
  FUN_802452dc(&DAT_805718b4,(int *)&DAT_804ea548,(short *)&DAT_804ea54c);
  FUN_802452dc(&DAT_805718b0,(int *)&DAT_804ea554,(short *)&DAT_804ea558);
  FUN_802452dc(&DAT_805718ac,(int *)&DAT_804ea560,(short *)&DAT_804ea564);
  FUN_802452dc(&DAT_805718a8,(int *)&DAT_804ea56c,(short *)&DAT_804ea570);
  FUN_802452dc(&DAT_805718a4,(int *)&DAT_804ea54e,(short *)&DAT_804ea552);
  FUN_802452dc(&DAT_805718a0,(int *)&DAT_804ea55a,(short *)&DAT_804ea55e);
  FUN_802452dc(&DAT_8057189c,(int *)&DAT_804ea566,(short *)&DAT_804ea56a);
  FUN_802452dc(&DAT_80571898,(int *)&DAT_804ea572,(short *)&DAT_804ea576);
  FUN_80227738(0x804ea500,0x78);
  return;
}



// ===== 802454c0 FUN_802454c0 =====

void FUN_802454c0(void)

{
  DAT_80571898 = 0;
  DAT_8057189c = 0;
  DAT_805718a0 = 0;
  DAT_805718a4 = 0;
  DAT_805718a8 = 0;
  DAT_805718ac = 0;
  DAT_805718b0 = 0;
  DAT_805718b4 = 0;
  DAT_805718b8 = 0;
  DAT_805718bc = 0;
  DAT_805718c0 = 0;
  DAT_805718c4 = 0;
  DAT_805718c8 = 0;
  DAT_805718cc = 0;
  DAT_805718d0 = 0;
  DAT_805718d4 = 0;
  DAT_805718d8 = 0;
  DAT_805718dc = 0;
  DAT_805718e0 = 0;
  DAT_805718e4 = 0;
  return;
}



// ===== 80245518 FUN_80245518 =====

void FUN_80245518(void)

{
  return;
}



// ===== 8024551c FUN_8024551c =====

void FUN_8024551c(void)

{
  int iVar1;
  
  iVar1 = FUN_80255a0c();
  DAT_805718e4 = DAT_805718e4 + *(short *)(iVar1 + 0x52);
  DAT_805718d8 = DAT_805718d8 + *(short *)(iVar1 + 0x54);
  DAT_805718cc = DAT_805718cc + *(short *)(iVar1 + 0x56);
  DAT_805718c0 = DAT_805718c0 + *(short *)(iVar1 + 0x58);
  DAT_805718e0 = DAT_805718e0 + *(short *)(iVar1 + 0x5a);
  DAT_805718d4 = DAT_805718d4 + *(short *)(iVar1 + 0x5c);
  DAT_805718c8 = DAT_805718c8 + *(short *)(iVar1 + 0x5e);
  DAT_805718bc = DAT_805718bc + *(short *)(iVar1 + 0x60);
  DAT_805718dc = DAT_805718dc + *(short *)(iVar1 + 0x62);
  DAT_805718d0 = DAT_805718d0 + *(short *)(iVar1 + 100);
  DAT_805718c4 = DAT_805718c4 + *(short *)(iVar1 + 0x66);
  DAT_805718b8 = DAT_805718b8 + *(short *)(iVar1 + 0x68);
  DAT_805718b4 = DAT_805718b4 + *(short *)(iVar1 + 0xfa);
  DAT_805718b0 = DAT_805718b0 + *(short *)(iVar1 + 0xfc);
  DAT_805718ac = DAT_805718ac + *(short *)(iVar1 + 0xfe);
  DAT_805718a8 = DAT_805718a8 + *(short *)(iVar1 + 0x100);
  DAT_805718a4 = DAT_805718a4 + *(short *)(iVar1 + 0x102);
  DAT_805718a0 = DAT_805718a0 + *(short *)(iVar1 + 0x104);
  DAT_8057189c = DAT_8057189c + *(short *)(iVar1 + 0x106);
  DAT_80571898 = DAT_80571898 + *(short *)(iVar1 + 0x108);
  FUN_80255a58();
  return;
}



// ===== 80245688 FUN_80245688 =====

undefined4 FUN_80245688(void)

{
  return DAT_805718f8;
}



// ===== 80245690 FUN_80245690 =====

void FUN_80245690(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_805718f8 = DAT_805718f8 + 1;
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = DAT_805718e8 + *(int *)(param_1 + 0x18) * 0x140;
  if (uVar2 == 0) {
    *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(uVar3 + 0x10);
    *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(uVar3 + 0x6a);
    *(undefined2 *)(param_1 + 0xa2) = *(undefined2 *)(uVar3 + 0x7a);
    *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(uVar3 + 0x7c);
  }
  else if ((uVar2 & 0x80000000) == 0) {
    if ((uVar2 & 1) != 0) {
      *(undefined2 *)(uVar3 + 8) = *(undefined2 *)(param_1 + 0x30);
      *(undefined2 *)(uVar3 + 10) = *(undefined2 *)(param_1 + 0x32);
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)(uVar3 + 0xc) = *(undefined4 *)(param_1 + 0x34);
    }
    if ((uVar2 & 4) == 0) {
      *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(uVar3 + 0x10);
    }
    else {
      *(undefined2 *)(uVar3 + 0x10) = *(undefined2 *)(param_1 + 0x38);
    }
    if ((uVar2 & 8) != 0) {
      *(undefined2 *)(uVar3 + 0x12) = *(undefined2 *)(param_1 + 0x3a);
    }
    if ((uVar2 & 0x10) != 0) {
      FUN_80004338(uVar3 + 0x14,param_1 + 0x3c,0x30);
    }
    if ((uVar2 & 0x40) == 0) {
      if ((uVar2 & 0x20) != 0) {
        *(undefined2 *)(uVar3 + 0x44) = *(undefined2 *)(param_1 + 0x6c);
        *(undefined2 *)(uVar3 + 0x46) = *(undefined2 *)(param_1 + 0x6e);
        *(undefined2 *)(uVar3 + 0x48) = *(undefined2 *)(param_1 + 0x70);
        *(undefined2 *)(uVar3 + 0x4a) = *(undefined2 *)(param_1 + 0x72);
        *(undefined2 *)(uVar3 + 0x4c) = *(undefined2 *)(param_1 + 0x74);
        *(undefined2 *)(uVar3 + 0x4e) = *(undefined2 *)(param_1 + 0x76);
        *(undefined2 *)(uVar3 + 0x50) = *(undefined2 *)(param_1 + 0x78);
        puVar1 = *(undefined4 **)(param_1 + 0x24);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0x4e) = *(undefined2 *)(param_1 + 0x76);
      *(undefined2 *)(uVar3 + 0x50) = *(undefined2 *)(param_1 + 0x78);
    }
    if ((uVar2 & 0x80) != 0) {
      FUN_80004338(uVar3 + 0x52,param_1 + 0x7a,0x18);
    }
    if ((uVar2 & 0x200) == 0) {
      if ((uVar2 & 0x100) != 0) {
        *(undefined2 *)(uVar3 + 0x6a) = *(undefined2 *)(param_1 + 0x92);
        *(undefined2 *)(uVar3 + 0x6c) = *(undefined2 *)(param_1 + 0x94);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(uVar3 + 0x6a);
      *(undefined2 *)(uVar3 + 0x6c) = *(undefined2 *)(param_1 + 0x94);
    }
    if ((uVar2 & 0x7800) == 0) {
      if ((uVar2 & 0x400) == 0) {
        *(undefined2 *)(param_1 + 0xa2) = *(undefined2 *)(uVar3 + 0x7a);
        *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(uVar3 + 0x7c);
      }
      else {
        *(undefined4 *)(uVar3 + 0x6e) = *(undefined4 *)(param_1 + 0x96);
        *(undefined4 *)(uVar3 + 0x72) = *(undefined4 *)(param_1 + 0x9a);
        *(undefined4 *)(uVar3 + 0x76) = *(undefined4 *)(param_1 + 0x9e);
        *(undefined4 *)(uVar3 + 0x7a) = *(undefined4 *)(param_1 + 0xa2);
      }
    }
    else {
      if ((uVar2 & 0x800) != 0) {
        *(undefined2 *)(uVar3 + 0x6e) = *(undefined2 *)(param_1 + 0x96);
      }
      if ((uVar2 & 0x1000) != 0) {
        *(undefined4 *)(uVar3 + 0x72) = *(undefined4 *)(param_1 + 0x9a);
      }
      if ((uVar2 & 0x2000) != 0) {
        *(undefined4 *)(uVar3 + 0x76) = *(undefined4 *)(param_1 + 0x9e);
      }
      if ((uVar2 & 0x4000) == 0) {
        *(undefined4 *)(param_1 + 0xa2) = *(undefined4 *)(uVar3 + 0x7a);
      }
      else {
        *(undefined4 *)(uVar3 + 0x7a) = *(undefined4 *)(param_1 + 0xa2);
      }
    }
    if ((uVar2 & 0x8000) != 0) {
      *(undefined4 *)(uVar3 + 0x7e) = *(undefined4 *)(param_1 + 0xa6);
      *(undefined4 *)(uVar3 + 0x82) = *(undefined4 *)(param_1 + 0xaa);
      *(undefined4 *)(uVar3 + 0x86) = *(undefined4 *)(param_1 + 0xae);
      *(undefined4 *)(uVar3 + 0x8a) = *(undefined4 *)(param_1 + 0xb2);
      *(undefined4 *)(uVar3 + 0x8e) = *(undefined4 *)(param_1 + 0xb6);
      *(undefined4 *)(uVar3 + 0x92) = *(undefined4 *)(param_1 + 0xba);
      *(undefined4 *)(uVar3 + 0x96) = *(undefined4 *)(param_1 + 0xbe);
      *(undefined4 *)(uVar3 + 0x9a) = *(undefined4 *)(param_1 + 0xc2);
      *(undefined4 *)(uVar3 + 0x9e) = *(undefined4 *)(param_1 + 0xc6);
      *(undefined4 *)(uVar3 + 0xa2) = *(undefined4 *)(param_1 + 0xca);
    }
    if ((uVar2 & 0x20000) == 0) {
      if ((uVar2 & 0x10000) != 0) {
        *(undefined2 *)(uVar3 + 0xa6) = *(undefined2 *)(param_1 + 0xce);
        *(undefined2 *)(uVar3 + 0xa8) = *(undefined2 *)(param_1 + 0xd0);
        *(undefined2 *)(uVar3 + 0xaa) = *(undefined2 *)(param_1 + 0xd2);
        *(undefined2 *)(uVar3 + 0xac) = *(undefined2 *)(param_1 + 0xd4);
        *(undefined2 *)(uVar3 + 0xae) = *(undefined2 *)(param_1 + 0xd6);
        *(undefined2 *)(uVar3 + 0xb0) = *(undefined2 *)(param_1 + 0xd8);
        *(undefined2 *)(uVar3 + 0xb2) = *(undefined2 *)(param_1 + 0xda);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xa6) = *(undefined2 *)(param_1 + 0xce);
      *(undefined2 *)(uVar3 + 0xa8) = *(undefined2 *)(param_1 + 0xd0);
    }
    if ((uVar2 & 0x40000) != 0) {
      *(undefined2 *)(uVar3 + 0xb4) = *(undefined2 *)(param_1 + 0xdc);
      *(undefined2 *)(uVar3 + 0xb6) = *(undefined2 *)(param_1 + 0xde);
      *(undefined2 *)(uVar3 + 0xb8) = *(undefined2 *)(param_1 + 0xe0);
    }
    if ((uVar2 & 0x100000) == 0) {
      if ((uVar2 & 0x80000) != 0) {
        *(undefined2 *)(uVar3 + 0xba) = *(undefined2 *)(param_1 + 0xe2);
        *(undefined2 *)(uVar3 + 0xbc) = *(undefined2 *)(param_1 + 0xe4);
        *(undefined2 *)(uVar3 + 0xbe) = *(undefined2 *)(param_1 + 0xe6);
        *(undefined2 *)(uVar3 + 0xc0) = *(undefined2 *)(param_1 + 0xe8);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xbe) = *(undefined2 *)(param_1 + 0xe6);
      *(undefined2 *)(uVar3 + 0xc0) = *(undefined2 *)(param_1 + 0xe8);
    }
    if ((uVar2 & 0x400000) == 0) {
      if ((uVar2 & 0x200000) != 0) {
        *(undefined2 *)(uVar3 + 0xc2) = *(undefined2 *)(param_1 + 0xea);
        *(undefined2 *)(uVar3 + 0xc4) = *(undefined2 *)(param_1 + 0xec);
        *(undefined2 *)(uVar3 + 0xc6) = *(undefined2 *)(param_1 + 0xee);
        *(undefined2 *)(uVar3 + 200) = *(undefined2 *)(param_1 + 0xf0);
        *(undefined2 *)(uVar3 + 0xca) = *(undefined2 *)(param_1 + 0xf2);
        *(undefined2 *)(uVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xf4);
        *(undefined2 *)(uVar3 + 0xce) = *(undefined2 *)(param_1 + 0xf6);
        *(undefined2 *)(uVar3 + 0xd0) = *(undefined2 *)(param_1 + 0xf8);
        *(undefined2 *)(uVar3 + 0xd2) = *(undefined2 *)(param_1 + 0xfa);
        *(undefined2 *)(uVar3 + 0xd4) = *(undefined2 *)(param_1 + 0xfc);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xf4);
      *(undefined2 *)(uVar3 + 0xce) = *(undefined2 *)(param_1 + 0xf6);
      *(undefined2 *)(uVar3 + 0xd0) = *(undefined2 *)(param_1 + 0xf8);
      *(undefined2 *)(uVar3 + 0xd2) = *(undefined2 *)(param_1 + 0xfa);
      *(undefined2 *)(uVar3 + 0xd4) = *(undefined2 *)(param_1 + 0xfc);
    }
    if ((uVar2 & 0x800000) != 0) {
      *(undefined2 *)(uVar3 + 0xd6) = *(undefined2 *)(param_1 + 0xfe);
    }
    if ((uVar2 & 0x1000000) != 0) {
      *(undefined2 *)(uVar3 + 0xd8) = *(undefined2 *)(param_1 + 0x100);
    }
    if ((uVar2 & 0x2000000) != 0) {
      FUN_80004338(uVar3 + 0xda,param_1 + 0x102,0x20);
    }
    if ((uVar2 & 0x4000000) != 0) {
      FUN_80004338(uVar3 + 0xfa,param_1 + 0x122,0x10);
    }
    if ((uVar2 & 0x8000000) != 0) {
      FUN_80004338(uVar3 + 0x10a,param_1 + 0x132,10);
    }
    if ((uVar2 & 0x20000000) == 0) {
      if ((uVar2 & 0x40000000) == 0) {
        if ((uVar2 & 0x10000000) != 0) {
          *(undefined2 *)(uVar3 + 0x114) = *(undefined2 *)(param_1 + 0x13c);
          *(undefined2 *)(uVar3 + 0x116) = *(undefined2 *)(param_1 + 0x13e);
          *(undefined2 *)(uVar3 + 0x118) = *(undefined2 *)(param_1 + 0x140);
          *(undefined2 *)(uVar3 + 0x11a) = *(undefined2 *)(param_1 + 0x142);
          *(undefined2 *)(uVar3 + 0x11c) = *(undefined2 *)(param_1 + 0x144);
          *(undefined2 *)(uVar3 + 0x11e) = *(undefined2 *)(param_1 + 0x146);
          *(undefined2 *)(uVar3 + 0x120) = *(undefined2 *)(param_1 + 0x148);
          *(undefined2 *)(uVar3 + 0x122) = *(undefined2 *)(param_1 + 0x14a);
          *(undefined2 *)(uVar3 + 0x124) = *(undefined2 *)(param_1 + 0x14c);
          *(undefined2 *)(uVar3 + 0x126) = *(undefined2 *)(param_1 + 0x14e);
        }
      }
      else {
        *(undefined2 *)(uVar3 + 0x11e) = *(undefined2 *)(param_1 + 0x146);
        *(undefined2 *)(uVar3 + 0x120) = *(undefined2 *)(param_1 + 0x148);
        *(undefined2 *)(uVar3 + 0x122) = *(undefined2 *)(param_1 + 0x14a);
        *(undefined2 *)(uVar3 + 0x124) = *(undefined2 *)(param_1 + 0x14c);
        *(undefined2 *)(uVar3 + 0x126) = *(undefined2 *)(param_1 + 0x14e);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0x118) = *(undefined2 *)(param_1 + 0x140);
      *(undefined2 *)(uVar3 + 0x11a) = *(undefined2 *)(param_1 + 0x142);
    }
  }
  else {
    FUN_80004338(uVar3,param_1 + 0x28,0x140);
  }
  return;
}



// ===== 80245be0 FUN_80245be0 =====

void FUN_80245be0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = FUN_80255a04();
  DAT_805718f8 = 0;
  FUN_8022770c(DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_8022770c(DAT_805718ec,DAT_805718f4 << 6);
  iVar3 = FUN_80243f7c();
  iVar5 = 0x1f;
  uVar6 = iVar3 + DAT_805718f4 * 600 + iVar2 + 0x20;
  do {
    puVar4 = (undefined4 *)FUN_802431e8(iVar5);
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      if (*(short *)(puVar4 + 0x1b) == 1) {
        uVar6 = uVar6 + 0x81;
      }
      if (puVar4[8] != 0) {
        FUN_8024551c();
      }
      if (*(short *)(puVar4 + 0xe) == 1) {
        iVar2 = uVar6 + 0x183;
        if (*(short *)((int)puVar4 + 0xe2) != 0) {
          iVar2 = uVar6 + 0x2b8;
        }
        if (*(short *)((int)puVar4 + 0xea) != 0) {
          iVar2 = iVar2 + 0x400;
        }
        if (*(short *)(puVar4 + 0x1b) == 1) {
          iVar2 = iVar2 + 0x1b;
        }
        if (*(short *)(puVar4 + 0xc) == 0) {
          iVar3 = (*(int *)((int)puVar4 + 0xce) * 0x200 + 0x8000U >> 0x10) + 0x619;
        }
        else {
          iVar3 = 0x25d;
          if (*(short *)(puVar4 + 0xc) == 1) {
            iVar3 = (*(int *)((int)puVar4 + 0xce) * 0x200 + 0x8000U >> 0x10) + 0x5ba;
          }
        }
        uVar6 = puVar4[0xd];
        uVar6 = iVar2 + iVar3 + *(int *)(&DAT_803894b0 + (uVar6 >> 0x18 & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 >> 0xe & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 >> 0x13 & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 & 0x1f) * 4);
        if (*(short *)((int)puVar4 + 0xfe) == 1) {
          iVar2 = uVar6 + 0x265;
          if (*(short *)(puVar4 + 0x4f) == 1) {
            iVar2 = uVar6 + 0x2db;
          }
          else if (*(short *)(puVar4 + 0x4f) == 2) {
            iVar2 = uVar6 + 0x5a7;
          }
          uVar1 = *(ushort *)(puVar4 + 0x40);
          uVar6 = *(int *)(&DAT_80389530 + (uVar1 >> 0xc & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 10 & 0xc)) +
                  iVar2 + *(int *)(&DAT_80389530 + (uVar1 >> 8 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 6 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 4 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 2 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 & 3) * 4);
        }
        if (uVar6 < DAT_80571900) {
          FUN_80245690((int)puVar4);
        }
        else {
          iVar2 = DAT_805718e8 + puVar4[6] * 0x140;
          if (*(short *)(iVar2 + 0x10) == 1) {
            FUN_8024551c();
          }
          *(undefined2 *)(puVar4 + 0xe) = 0;
          *(undefined2 *)(iVar2 + 0x10) = 0;
          FUN_80243424((int)puVar4);
        }
      }
      else {
        FUN_80245690((int)puVar4);
      }
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4 = (undefined4 *)*puVar4;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_805718fc = uVar6;
  for (puVar4 = (undefined4 *)FUN_802431e8(0); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4[8] != 0) {
      FUN_8024551c();
    }
    puVar4[8] = 0;
    *(undefined2 *)(DAT_805718e8 + puVar4[6] * 0x140 + 0x10) = 0;
  }
  FUN_80227738(DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_80227738(DAT_805718ec,DAT_805718f4 << 6);
  FUN_80255a50();
  return;
}



// ===== 80245ef0 FUN_80245ef0 =====

undefined4 FUN_80245ef0(void)

{
  return DAT_805718e8;
}



// ===== 80245ef8 FUN_80245ef8 =====

void FUN_80245ef8(int param_1)

{
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x18a80024;
  *(undefined2 *)(param_1 + 0xe2) = 0;
  *(undefined2 *)(param_1 + 0xea) = 0;
  *(undefined2 *)(param_1 + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0x13c) = 0;
  *(undefined2 *)(param_1 + 0x132) = 0;
  *(undefined2 *)(param_1 + 0x134) = 0;
  *(undefined2 *)(param_1 + 0x136) = 0;
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(undefined2 *)(param_1 + 0x13a) = 0;
  return;
}



// ===== 80245f38 FUN_80245f38 =====

void FUN_80245f38(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  DAT_805718f4 = 0x60;
  DAT_805718e8 = &DAT_804ea580;
  DAT_805718ec = &DAT_804f1d80;
  DAT_805718f0 = &DAT_804f3580;
  FUN_80255a04();
  DAT_805718fc = 0;
  uVar4 = DAT_805718f4 * 0x50;
  DAT_80571900 = DAT_800000f8 / 0x29b;
  if (uVar4 != 0) {
    uVar7 = uVar4 >> 3;
    puVar2 = DAT_805718e8;
    if (uVar7 == 0) {
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  iVar9 = DAT_805718f4 << 4;
  if (iVar9 != 0) {
    iVar8 = (DAT_805718f4 & 0xfffffff) << 1;
    puVar2 = DAT_805718ec;
    if ((DAT_805718f4 & 0xfffffff) == 0) {
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  uVar4 = DAT_805718f4 * 0x5a;
  if (uVar4 != 0) {
    uVar7 = uVar4 >> 3;
    puVar2 = DAT_805718f0;
    if (uVar7 != 0) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) goto LAB_802460d0;
    }
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_802460d0:
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = 0;
  for (uVar4 = 0; puVar2 = DAT_805718ec, uVar4 < DAT_805718f4; uVar4 = uVar4 + 1) {
    puVar1 = (undefined4 *)((int)DAT_805718f0 + iVar9);
    puVar3 = (undefined4 *)((int)DAT_805718e8 + iVar6);
    puVar1[6] = uVar4;
    iVar5 = (int)puVar2 + iVar8;
    puVar1[9] = iVar5;
    *(undefined2 *)(puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 0x1b) = 0;
    puVar1[7] = 0x18a80024;
    *(undefined2 *)((int)puVar1 + 0xe2) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    *(undefined2 *)((int)puVar1 + 0xfe) = 0;
    *(undefined2 *)(puVar1 + 0x4f) = 0;
    *(undefined2 *)((int)puVar1 + 0x132) = 0;
    *(undefined2 *)(puVar1 + 0x4d) = 0;
    *(undefined2 *)((int)puVar1 + 0x136) = 0;
    *(undefined2 *)(puVar1 + 0x4e) = 0;
    *(undefined2 *)((int)puVar1 + 0x13a) = 0;
    if (uVar4 == DAT_805718f4 - 1) {
      *(undefined2 *)((int)puVar3 + 2) = 0;
      *(undefined2 *)puVar3 = 0;
      *(undefined2 *)((int)puVar1 + 0x2a) = 0;
      *(undefined2 *)(puVar1 + 10) = 0;
    }
    else {
      puVar1[10] = puVar3 + 0x50;
      *puVar3 = puVar3 + 0x50;
    }
    puVar1[0xb] = puVar3;
    puVar3[1] = puVar3;
    *(int *)((int)puVar1 + 0x6e) = iVar5;
    *(int *)((int)puVar3 + 0x46) = iVar5;
    puVar1[3] = 1;
    FUN_80243408(puVar1);
    iVar6 = iVar6 + 0x140;
    iVar8 = iVar8 + 0x40;
    iVar9 = iVar9 + 0x168;
  }
  FUN_80227738((uint)DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_80255a50();
  return;
}



// ===== 802461f0 FUN_802461f0 =====

void FUN_802461f0(void)

{
  DAT_805718e8 = 0;
  DAT_805718ec = 0;
  DAT_805718f0 = 0;
  DAT_805718f4 = 0;
  return;
}



// ===== 80246208 FUN_80246208 =====

void FUN_80246208(int param_1,int param_2)

{
  FUN_8022c2b0();
  if (param_2 == 2) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 0;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined2 *)(param_1 + 0x30) = 2;
    }
    else if (-1 < param_2) {
      *(undefined2 *)(param_1 + 0x30) = 1;
    }
  }
  else if (param_2 == 4) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 2;
  }
  else if (param_2 < 4) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 1;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
  FUN_8022c2d8();
  return;
}



