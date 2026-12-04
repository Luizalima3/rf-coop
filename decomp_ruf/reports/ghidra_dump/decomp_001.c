// ===== 800471a0 FUN_800471a0 =====

void FUN_800471a0(void)

{
  int iVar1;
  
  if (DAT_80571040 != 0) {
    while (iVar1 = FUN_8004715c(), iVar1 != 0) {
      FUN_800492e4(iVar1);
    }
  }
  return;
}



// ===== 800471dc FUN_800471dc =====

undefined4 FUN_800471dc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 local_20;
  undefined2 local_1e;
  ushort local_1c;
  undefined2 local_1a;
  int local_18;
  ushort local_14;
  undefined2 local_12;
  undefined4 local_10;
  int iStack_c;
  
  local_10 = 0x43300000;
  iStack_c = DAT_803c1dd0 * 0x28;
  iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80572150) /
                               FLOAT_8057214c));
  uVar4 = (iVar1 + 0x1f) * 2 & 0xffffffc0;
  DAT_80571054 = (int *)FUN_80243534(0x1f,0,0);
  if (DAT_80571054 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (DAT_803c1dcc == 2) {
      FUN_80249974((int)DAT_80571054,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0,0x7f,0);
    }
    else {
      FUN_80249974((int)DAT_80571054,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0x40,0x7f,0);
    }
    local_1e = 10;
    puVar3 = DAT_8057105c + -0x40000000;
    local_20 = 1;
    local_1c = (ushort)((uint)puVar3 >> 0x11);
    local_18 = ((int)puVar3 + uVar4 >> 1) - 1;
    local_1a = (undefined2)((uint)puVar3 >> 1);
    local_14 = local_1c;
    local_12 = local_1a;
    FUN_80246338((int)DAT_80571054,(undefined4 *)&local_20);
    if (DAT_803c1dd0 == 32000) {
      FUN_80246208((int)DAT_80571054,0);
    }
    else {
      FUN_80246208((int)DAT_80571054,3);
      local_10 = 0x43300000;
      iStack_c = DAT_803c1dd0;
      FUN_80246484((double)(float)(((double)CONCAT44(0x43300000,DAT_803c1dd0) - DOUBLE_80572150) /
                                  DOUBLE_80572160),(int)DAT_80571054);
    }
    if (DAT_803c1dcc == 2) {
      DAT_80571058 = FUN_80243534(0x1f,0,0);
      if (DAT_80571058 == 0) {
        FUN_8024b034((int)DAT_80571054);
        FUN_802434b8(DAT_80571054);
        DAT_80571054 = (int *)0x0;
        return 0;
      }
      FUN_80249974(DAT_80571058,0,0,0xfffffc78,0xfffffc78,0xfffffc78,0x7f,0x7f,0);
      local_1e = 10;
      puVar3 = DAT_80571060 + -0x40000000;
      local_20 = 1;
      local_1c = (ushort)((uint)puVar3 >> 0x11);
      local_18 = ((int)puVar3 + uVar4 >> 1) - 1;
      local_1a = (undefined2)((uint)puVar3 >> 1);
      local_14 = local_1c;
      local_12 = local_1a;
      FUN_80246338(DAT_80571058,(undefined4 *)&local_20);
      if (DAT_803c1dd0 == 32000) {
        FUN_80246208(DAT_80571058,0);
      }
      else {
        FUN_80246208(DAT_80571058,3);
        local_10 = 0x43300000;
        iStack_c = DAT_803c1dd0;
        FUN_80246484((double)(float)(((double)CONCAT44(0x43300000,DAT_803c1dd0) - DOUBLE_80572150) /
                                    DOUBLE_80572160),DAT_80571058);
      }
    }
    DAT_803c2738 = 0;
    DAT_803c273c = 0;
    DAT_803c274c = 0;
    DAT_803c2748 = 0;
    DAT_803c2754 = 0;
    DAT_803c2750 = 0;
    if (DAT_803c1dcc == 2) {
      FUN_80047c7c(DAT_8057105c,DAT_80571060,(undefined *)(uVar4 >> 1));
      FUN_80227738((uint)DAT_8057105c,uVar4);
      FUN_80227738((uint)DAT_80571060,uVar4);
    }
    else {
      FUN_80047c7c(DAT_8057105c,(undefined2 *)0x0,(undefined *)(uVar4 >> 1));
      FUN_80227738((uint)DAT_8057105c,uVar4);
    }
    uVar2 = 1;
    DAT_803c2740 = (uint)(DAT_8057105c + -0x40000000) >> 1;
  }
  return uVar2;
}



// ===== 80047544 FUN_80047544 =====

void FUN_80047544(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  FUN_80255a00();
  iVar2 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                      DOUBLE_80572150) / FLOAT_8057214c));
  puVar7 = (undefined *)(iVar2 + 0x1fU & 0xffffffe0);
  if (DAT_803c274c == DAT_803c2754 && DAT_803c2748 == DAT_803c2750) {
    DAT_803c2754 = 0;
    DAT_803c2750 = 0;
    if (DAT_803c1dcc == 2) {
      FUN_80047c7c(DAT_8057105c,DAT_80571060,puVar7);
    }
    else {
      FUN_80047c7c(DAT_8057105c,(undefined2 *)0x0,puVar7);
    }
  }
  else {
    uVar8 = FUN_80255c94(DAT_803c2748,DAT_803c274c,0,(uint)puVar7);
    puVar4 = (undefined *)uVar8;
    uVar8 = FUN_80255c94(DAT_803c2750,DAT_803c2754,0,(uint)puVar7);
    puVar5 = (undefined *)uVar8;
    if ((undefined *)uVar8 == (undefined *)0x0) {
      puVar5 = puVar7;
    }
    if (puVar4 < puVar5) {
      uVar1 = (int)puVar5 - (int)puVar4;
      FUN_80004338((uint)DAT_8057105c,(uint)(DAT_8057105c + (int)puVar4),uVar1 * 2);
      if (DAT_803c1dcc == 2) {
        FUN_80004338((uint)DAT_80571060,(uint)(DAT_80571060 + (int)puVar4),uVar1 * 2);
      }
      iVar2 = DAT_803c2738;
      while (iVar2 != DAT_803c273c) {
        uVar8 = FUN_80255c94(*(uint *)(&DAT_803c2710 + iVar2 * 8),
                             *(uint *)(&DAT_803c2714 + iVar2 * 8),0,(uint)puVar7);
        iVar3 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        *(int *)(&DAT_803c2714 + iVar3) = (int)(undefined *)uVar8 - (int)puVar4;
        *(uint *)(&DAT_803c2710 + iVar3) =
             (int)((ulonglong)uVar8 >> 0x20) - (uint)((undefined *)uVar8 < puVar4);
        if (4 < iVar2) {
          iVar2 = 0;
        }
      }
      puVar5 = puVar7 + -(uVar1 & 0x7fffffff);
      DAT_803c2754 = (int)puVar7 - (int)puVar5;
      DAT_803c2750 = 0;
      if (DAT_803c1dcc == 2) {
        FUN_80047c7c(DAT_8057105c + uVar1,DAT_80571060 + uVar1,puVar5);
      }
      else {
        FUN_80047c7c(DAT_8057105c + uVar1,(undefined2 *)0x0,puVar5);
      }
    }
    else {
      FUN_80004338(0x803c1f40,(uint)DAT_8057105c,(uint)puVar7 >> 2);
      iVar2 = (int)puVar7 - (int)puVar4;
      FUN_80004338((uint)DAT_8057105c,(uint)(DAT_8057105c + (int)puVar4),iVar2 * 2);
      FUN_80004338((uint)(DAT_8057105c + iVar2),0x803c1f40,(uint)puVar7 >> 2);
      if (DAT_803c1dcc == 2) {
        FUN_80004338(0x803c1f40,(uint)DAT_80571060,(uint)puVar7 >> 2);
        FUN_80004338((uint)DAT_80571060,(uint)(DAT_80571060 + (int)puVar4),iVar2 * 2);
        FUN_80004338((uint)(DAT_80571060 + iVar2),0x803c1f40,(uint)puVar7 >> 2);
      }
      iVar2 = DAT_803c2738;
      while( true ) {
        if (iVar2 == DAT_803c273c) break;
        lVar9 = FUN_80255c94(*(uint *)(&DAT_803c2710 + iVar2 * 8),
                             *(uint *)(&DAT_803c2714 + iVar2 * 8),0,(uint)puVar7);
        iVar3 = (int)((ulonglong)lVar9 >> 0x20);
        puVar6 = (undefined *)lVar9;
        if ((uint)((undefined *)((uint)puVar7 >> 1) < puVar6) + iVar3 == 0) {
          *(ulonglong *)(&DAT_803c2710 + iVar2 * 8) =
               lVar9 + (ulonglong)(uint)((int)puVar7 - (int)puVar4);
        }
        else {
          *(int *)(&DAT_803c2714 + iVar2 * 8) = (int)puVar6 - (int)puVar4;
          *(uint *)(&DAT_803c2710 + iVar2 * 8) = iVar3 - (uint)(puVar6 < puVar4);
        }
        iVar2 = iVar2 + 1;
        if (4 < iVar2) {
          iVar2 = 0;
        }
      }
      puVar6 = puVar4 + -(int)puVar5;
      DAT_803c2754 = (int)puVar7 - (int)puVar6;
      DAT_803c2750 = 0;
      if (DAT_803c1dcc == 2) {
        FUN_80047c7c(DAT_8057105c + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),
                     DAT_80571060 + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),puVar6);
      }
      else {
        FUN_80047c7c(DAT_8057105c + (int)(puVar7 + ((int)puVar5 - (int)puVar4)),(undefined2 *)0x0,
                     puVar6);
      }
    }
  }
  DAT_803c274c = 0;
  DAT_803c2748 = 0;
  if (DAT_803c1dcc == 2) {
    FUN_80227738((uint)DAT_80571060,(int)puVar7 << 1);
    FUN_80246430(DAT_80571058,(uint)(DAT_80571060 + -0x40000000) >> 1);
  }
  FUN_80227738((uint)DAT_8057105c,(int)puVar7 << 1);
  FUN_80246430(DAT_80571054,(uint)(DAT_8057105c + -0x40000000) >> 1);
  DAT_803c2740 = (uint)(DAT_8057105c + -0x40000000) >> 1;
  FUN_80255a4c();
  return;
}



// ===== 80047944 FUN_80047944 =====

void FUN_80047944(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_803c273c * 8;
  *(undefined4 *)(&DAT_803c2714 + iVar1) = param_2;
  *(undefined4 *)(&DAT_803c2710 + iVar1) = param_1;
  DAT_803c273c = DAT_803c273c + 1;
  if (DAT_803c273c < 5) {
    return;
  }
  DAT_803c273c = 0;
  return;
}



// ===== 80047980 FUN_80047980 =====

void FUN_80047980(uint param_1,uint param_2)

{
  while( true ) {
    if (DAT_803c2738 == DAT_803c273c) {
      return;
    }
    if (param_1 < (uint)(param_2 < *(uint *)(&DAT_803c2714 + DAT_803c2738 * 8)) +
                  *(int *)(&DAT_803c2710 + DAT_803c2738 * 8)) break;
    DAT_803c2738 = DAT_803c2738 + 1;
    if (4 < DAT_803c2738) {
      DAT_803c2738 = 0;
    }
    DAT_803c1e34 = DAT_803c1e34 + 1;
  }
  return;
}



// ===== 800479f4 FUN_800479f4 =====

undefined *
FUN_800479f4(undefined2 *param_1,undefined2 *param_2,undefined *param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  undefined *puVar5;
  uint uVar6;
  
  puVar5 = &DAT_803c1d40;
  if ((DAT_803c1e3c == 0) && (DAT_803c1e3c = FUN_800496e8(0), DAT_803c1e3c == 0)) {
    puVar5 = (undefined *)0x0;
    *param_4 = 2;
  }
  else {
    puVar3 = *(undefined **)(DAT_803c1e3c + 8);
    if (puVar3 != (undefined *)0x0) {
      puVar5 = puVar3;
      if (param_3 <= puVar3) {
        puVar5 = param_3;
      }
      puVar4 = *(undefined2 **)(DAT_803c1e3c + 4);
      if (param_2 == (undefined2 *)0x0) {
        puVar3 = (undefined *)0x0;
        if (puVar5 != (undefined *)0x0) {
          if (((undefined *)0x8 < puVar5) &&
             (uVar6 = (uint)(puVar5 + -1) >> 3, puVar5 != (undefined *)0x8)) {
            do {
              puVar3 = puVar3 + 8;
              *param_1 = puVar4[1];
              param_1[1] = puVar4[3];
              param_1[2] = puVar4[5];
              param_1[3] = puVar4[7];
              param_1[4] = puVar4[9];
              param_1[5] = puVar4[0xb];
              param_1[6] = puVar4[0xd];
              puVar1 = puVar4 + 0xf;
              puVar4 = puVar4 + 0x10;
              param_1[7] = *puVar1;
              param_1 = param_1 + 8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          iVar2 = (int)puVar5 - (int)puVar3;
          if (puVar3 < puVar5) {
            do {
              puVar1 = puVar4 + 1;
              puVar4 = puVar4 + 2;
              *param_1 = *puVar1;
              param_1 = param_1 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
      }
      else {
        puVar3 = (undefined *)0x0;
        if (puVar5 != (undefined *)0x0) {
          if (((undefined *)0x8 < puVar5) &&
             (uVar6 = (uint)(puVar5 + -1) >> 3, puVar5 != (undefined *)0x8)) {
            do {
              puVar3 = puVar3 + 8;
              *param_2 = *puVar4;
              *param_1 = puVar4[1];
              param_2[1] = puVar4[2];
              param_1[1] = puVar4[3];
              param_2[2] = puVar4[4];
              param_1[2] = puVar4[5];
              param_2[3] = puVar4[6];
              param_1[3] = puVar4[7];
              param_2[4] = puVar4[8];
              param_1[4] = puVar4[9];
              param_2[5] = puVar4[10];
              param_1[5] = puVar4[0xb];
              param_2[6] = puVar4[0xc];
              param_1[6] = puVar4[0xd];
              param_2[7] = puVar4[0xe];
              param_2 = param_2 + 8;
              puVar1 = puVar4 + 0xf;
              puVar4 = puVar4 + 0x10;
              param_1[7] = *puVar1;
              param_1 = param_1 + 8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          iVar2 = (int)puVar5 - (int)puVar3;
          if (puVar3 < puVar5) {
            do {
              *param_2 = *puVar4;
              param_2 = param_2 + 1;
              puVar1 = puVar4 + 1;
              puVar4 = puVar4 + 2;
              *param_1 = *puVar1;
              param_1 = param_1 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
      }
      *(int *)(DAT_803c1e3c + 8) = *(int *)(DAT_803c1e3c + 8) - (int)puVar5;
      *(undefined2 **)(DAT_803c1e3c + 4) = puVar4;
      if (*(int *)(DAT_803c1e3c + 8) == 0) {
        FUN_800496d4(DAT_803c1e3c);
        DAT_803c1e3c = 0;
        *param_4 = 1;
      }
      else {
        *param_4 = 0;
      }
    }
  }
  return puVar5;
}



// ===== 80047c7c FUN_80047c7c =====

/* WARNING: Type propagation algorithm not settling */

void FUN_80047c7c(undefined2 *param_1,undefined2 *param_2,undefined *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  bool bVar5;
  int local_28 [4];
  
  puVar2 = param_3;
  puVar3 = DAT_803c2754;
  iVar4 = DAT_803c2750;
  do {
    puVar1 = FUN_800479f4(param_1,param_2,puVar2,local_28);
    bVar5 = CARRY4((uint)puVar3,(uint)puVar1);
    puVar3 = puVar3 + (int)puVar1;
    iVar4 = iVar4 + (uint)bVar5;
    if (local_28[0] == 0) {
LAB_80047d30:
      bVar5 = CARRY4((uint)DAT_803c2754,(uint)param_3);
      DAT_803c2754 = DAT_803c2754 + (int)param_3;
      DAT_803c2750 = DAT_803c2750 + (uint)bVar5;
      return;
    }
    if (local_28[0] != 1) {
      FUN_8000443c((int)param_1,0,(int)puVar2 << 1);
      if (param_2 != (undefined2 *)0x0) {
        FUN_8000443c((int)param_2,0,(int)puVar2 << 1);
      }
      goto LAB_80047d30;
    }
    puVar2 = puVar2 + -(int)puVar1;
    param_1 = param_1 + (int)puVar1;
    if (param_2 != (undefined2 *)0x0) {
      param_2 = param_2 + (int)puVar1;
    }
    FUN_80047944(iVar4,puVar3);
  } while( true );
}



// ===== 80047d64 FUN_80047d64 =====

void FUN_80047d64(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (DAT_80571040 != 0) {
    uVar3 = 1;
    if (DAT_80571054 == 0) {
      if (DAT_80571058 == 0) {
        uVar3 = 0;
      }
    }
    uVar1 = countLeadingZeros(DAT_803c1de5 - 3);
    if ((uVar1 >> 5 & uVar3) != 0) {
      iVar2 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                          DOUBLE_80572150) / FLOAT_8057214c));
      uVar1 = iVar2 + 0x1fU & 0xffffffe0;
      uVar3 = *(uint *)(DAT_80571054 + 0xa2);
      if (uVar3 < DAT_803c2740) {
        iVar2 = uVar1 - DAT_803c2740;
      }
      else {
        iVar2 = -DAT_803c2740;
      }
      bVar4 = CARRY4(DAT_803c274c,uVar3 + iVar2);
      DAT_803c274c = DAT_803c274c + uVar3 + iVar2;
      DAT_803c2748 = DAT_803c2748 + bVar4;
      FUN_80047980(DAT_803c2748,DAT_803c274c);
      uVar1 = (DAT_8057105c + 0x80000000U >> 1) + (uVar1 >> 1);
      if (uVar3 < DAT_803c2740) {
        FUN_80047ee4(1);
      }
      if ((uVar1 <= uVar3) && (DAT_803c2740 < uVar1)) {
        FUN_80047ee4(0);
      }
      DAT_803c2740 = uVar3;
    }
  }
  return;
}



// ===== 80047ee4 FUN_80047ee4 =====

void FUN_80047ee4(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined *puVar4;
  
  iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                      DOUBLE_80572150) / FLOAT_8057214c));
  puVar4 = (undefined *)(iVar1 + 0x1fU >> 1 & 0x7ffffff0);
  if (param_1 == 0) {
    puVar2 = DAT_80571060;
    puVar3 = DAT_8057105c;
  }
  else {
    puVar2 = DAT_80571060 + (int)puVar4;
    puVar3 = DAT_8057105c + (int)puVar4;
  }
  if (DAT_803c1dcc == 2) {
    FUN_80047c7c(puVar3,puVar2,puVar4);
    FUN_80227738((uint)puVar3,(int)puVar4 << 1);
    FUN_80227738((uint)puVar2,(int)puVar4 << 1);
  }
  else {
    FUN_80047c7c(puVar3,(undefined2 *)0x0,puVar4);
    FUN_80227738((uint)puVar3,(int)puVar4 << 1);
  }
  return;
}



// ===== 80047fe8 FUN_80047fe8 =====

void FUN_80047fe8(void)

{
  if (DAT_80571054 != 0) {
    FUN_802462c8(DAT_80571054,1);
  }
  if (DAT_80571058 != 0) {
    FUN_802462c8(DAT_80571058,1);
  }
  return;
}



// ===== 8004802c FUN_8004802c =====

void FUN_8004802c(void)

{
  if (DAT_80571054 != 0) {
    FUN_802462c8(DAT_80571054,0);
  }
  if (DAT_80571058 != 0) {
    FUN_802462c8(DAT_80571058,0);
  }
  return;
}



// ===== 80048070 FUN_80048070 =====

void FUN_80048070(void)

{
  if (DAT_80571054 != (int *)0x0) {
    FUN_8024b034((int)DAT_80571054);
    FUN_802434b8(DAT_80571054);
    DAT_80571054 = (int *)0x0;
  }
  if (DAT_80571058 != (int *)0x0) {
    FUN_8024b034((int)DAT_80571058);
    FUN_802434b8(DAT_80571058);
    DAT_80571058 = (int *)0x0;
  }
  return;
}



// ===== 800480cc FUN_800480cc =====

void FUN_800480cc(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_80571054;
  *param_2 = DAT_80571058;
  return;
}



// ===== 800480e0 FUN_800480e0 =====

void FUN_800480e0(void)

{
  FUN_80253f64(1,7,0);
  FUN_80253ebc(0,1,0,0xf);
  FUN_8025016c(1);
  FUN_80251e90(0);
  FUN_802539bc(1);
  FUN_80253860(0,0,0,0xff);
  FUN_80253360(0,3);
  FUN_802536e4(0,0,0);
  FUN_802536e4(1,0,0);
  FUN_802536e4(2,0,0);
  FUN_802536e4(3,0,0);
  FUN_80253720(0,0,1,2,3);
  FUN_80253720(1,0,0,0,3);
  FUN_80253720(2,1,1,1,3);
  FUN_80253720(3,2,2,2,3);
  return;
}



// ===== 800481f8 FUN_800481f8 =====

void FUN_800481f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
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
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  float afStack_90 [12];
  float afStack_60 [16];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  uVar1 = (uint)*(ushort *)(param_1 + 6);
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  FUN_80253fc8(0,0);
  uStack_1c = uVar1 ^ 0x80000000;
  uStack_14 = uVar2 ^ 0x80000000;
  dVar3 = (double)FLOAT_8057215c;
  FUN_802342e8(dVar3,(double)(float)((double)(CONCAT44(local_20,uVar1) ^ 0x80000000) -
                                    DOUBLE_80572188),dVar3,
               (double)(float)((double)(CONCAT44(local_18,uVar2) ^ 0x80000000) - DOUBLE_80572188),
               dVar3,(double)FLOAT_8057217c,afStack_60);
  FUN_802543b0(afStack_60,1);
  uStack_1c = uVar2 ^ 0x80000000;
  uStack_14 = uVar1 ^ 0x80000000;
  dVar3 = (double)FLOAT_8057215c;
  FUN_802546e8(dVar3,dVar3,
               (double)(float)((double)(CONCAT44(local_20,uVar2) ^ 0x80000000) - DOUBLE_80572188),
               (double)(float)((double)(CONCAT44(local_18,uVar1) ^ 0x80000000) - DOUBLE_80572188),
               dVar3,(double)FLOAT_80572180);
  FUN_80254744(0,0,uVar2,uVar1);
  FUN_80233740(afStack_90);
  FUN_802544a0(afStack_90,0);
  FUN_80254548(0);
  FUN_80253f64(1,7,0);
  FUN_80253ebc(0,1,0,0);
  FUN_80253f0c(1);
  FUN_80253f38(0);
  FUN_80251754(0);
  FUN_80251e90(0);
  FUN_8025016c(2);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  FUN_8024ff44(1,1,4,0x3c,0,0x7d);
  FUN_80252904();
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xd,1);
  FUN_8024f8a4(7,9,1,4,0);
  FUN_8024f8a4(7,0xd,1,4,0);
  FUN_80044e50(7,0);
  FUN_802539bc(4);
  FUN_80253860(0,1,1,0xff);
  FUN_802533f4(0,0xf,8,0xe,2);
  FUN_80253474(0,0,0,0,0,0);
  FUN_80253434(0,7,4,6,1);
  FUN_802534cc(0,1,0,0,0,0);
  FUN_80253644(0,0xc);
  FUN_80253694(0,0x1c);
  FUN_802536e4(0,0,0);
  FUN_80253860(1,1,2,0xff);
  FUN_802533f4(1,0xf,8,0xe,0);
  FUN_80253474(1,0,0,1,0,0);
  FUN_80253434(1,7,4,6,0);
  FUN_802534cc(1,1,0,0,0,0);
  FUN_80253644(1,0xd);
  FUN_80253694(1,0x1d);
  FUN_802536e4(1,0,0);
  FUN_80253860(2,0,0,0xff);
  FUN_802533f4(2,0xf,8,0xc,0);
  FUN_80253474(2,0,0,0,1,0);
  FUN_80253434(2,4,7,7,0);
  FUN_802534cc(2,0,0,0,1,0);
  FUN_802536e4(2,0,0);
  FUN_80253860(3,0xff,0xff,0xff);
  FUN_802533f4(3,1,0,0xe,0xf);
  FUN_80253474(3,0,0,0,1,0);
  FUN_80253434(3,7,7,7,7);
  FUN_802534cc(3,0,0,0,1,0);
  FUN_802536e4(3,0,0);
  FUN_80253644(3,0xe);
  local_98 = DAT_80572168;
  local_96 = DAT_8057216a;
  local_94 = DAT_8057216c;
  local_92 = DAT_8057216e;
  FUN_80253584(1,(uint *)&local_98);
  local_a0 = DAT_80572170;
  local_9f = DAT_80572171;
  local_9e = DAT_80572172;
  local_9d = DAT_80572173;
  FUN_802535e8(0,(uint *)&local_a0);
  local_a4 = DAT_80572174;
  local_a3 = DAT_80572175;
  local_a2 = DAT_80572176;
  local_a1 = DAT_80572177;
  FUN_802535e8(1,(uint *)&local_a4);
  local_a8 = DAT_80572178;
  local_a7 = DAT_80572179;
  local_a6 = DAT_8057217a;
  local_a5 = DAT_8057217b;
  FUN_802535e8(2,(uint *)&local_a8);
  FUN_80253720(0,0,1,2,3);
  return;
}



// ===== 80048710 FUN_80048710 =====

void FUN_80048710(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,uint param_7,int param_8,short param_9,undefined4 *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  uint auStack_98 [8];
  uint auStack_78 [8];
  uint auStack_58 [8];
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar6 = FUN_802559f8();
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  FUN_8025213c(auStack_58,(int)((ulonglong)uVar6 >> 0x20),param_6 & 0xffff,param_7 & 0xffff,1,0,0,0)
  ;
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_58,0,0,0,0,0);
  FUN_80252720(auStack_58,0);
  FUN_8025213c(auStack_78,(int)uVar6,param_6 >> 1 & 0xffff,param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_78,0,0,0,0,0);
  FUN_80252720(auStack_78,1);
  FUN_8025213c(auStack_98,param_3,(int)param_6 >> 1 & 0xffff,(int)param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_98,0,0,0,0,0);
  FUN_80252720(auStack_98,2);
  FUN_80250b74(0x98,7,4);
  uStack_34 = param_4 + param_8 ^ 0x80000000;
  uStack_2c = param_5 + param_9 ^ 0x80000000;
  fVar1 = (float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) - DOUBLE_80572188);
  fVar2 = (float)((double)(CONCAT44(local_30,param_5) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar1;
  fVar3 = (float)((double)(CONCAT44(local_38,param_4 + param_8) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  fVar4 = (float)((double)(CONCAT44(local_30,param_5 + param_9) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = *param_10;
  DAT_cc008000 = param_10[1];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[2];
  DAT_cc008000 = param_10[3];
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[4];
  DAT_cc008000 = param_10[5];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[6];
  DAT_cc008000 = param_10[7];
  FUN_80255a44();
  return;
}



// ===== 8004895c FUN_8004895c =====

void FUN_8004895c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,uint param_7,int param_8,short param_9,undefined4 *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  uint auStack_98 [8];
  uint auStack_78 [8];
  uint auStack_58 [8];
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar6 = FUN_802559f8();
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  FUN_8025213c(auStack_58,(int)((ulonglong)uVar6 >> 0x20),param_6 & 0xffff,param_7 & 0xffff,1,0,0,0)
  ;
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_58,5,1,0,0,2);
  FUN_80252720(auStack_58,0);
  FUN_8025213c(auStack_78,(int)uVar6,param_6 >> 1 & 0xffff,param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_78,5,1,0,0,2);
  FUN_80252720(auStack_78,1);
  FUN_8025213c(auStack_98,param_3,(int)param_6 >> 1 & 0xffff,(int)param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_98,5,1,0,0,2);
  FUN_80252720(auStack_98,2);
  FUN_80250b74(0x98,7,4);
  uStack_34 = param_4 + param_8 ^ 0x80000000;
  uStack_2c = param_5 + param_9 ^ 0x80000000;
  fVar1 = (float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) - DOUBLE_80572188);
  fVar2 = (float)((double)(CONCAT44(local_30,param_5) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar1;
  fVar3 = (float)((double)(CONCAT44(local_38,param_4 + param_8) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  fVar4 = (float)((double)(CONCAT44(local_30,param_5 + param_9) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = *param_10;
  DAT_cc008000 = param_10[1];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[2];
  DAT_cc008000 = param_10[3];
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[4];
  DAT_cc008000 = param_10[5];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[6];
  DAT_cc008000 = param_10[7];
  FUN_80255a44();
  return;
}



// ===== 80048ba8 FUN_80048ba8 =====

bool FUN_80048ba8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8022f550(&DAT_803c2830,FUN_80048ca0,0,0x803c3b48,0x1000,param_1,1);
  if (iVar1 != 0) {
    FUN_8022ca4c((undefined4 *)&DAT_803c2758,&DAT_803c27b8,10);
    FUN_8022ca4c((undefined4 *)&DAT_803c2778,&DAT_803c27e0,10);
    FUN_8022ca4c((undefined4 *)&DAT_803c2798,&DAT_803c2808,10);
    DAT_80571064 = 1;
  }
  return iVar1 != 0;
}



// ===== 80048c48 FUN_80048c48 =====

void FUN_80048c48(void)

{
  if (DAT_80571064 == 0) {
    return;
  }
  FUN_8022fbb8(-0x7fc3d7d0);
  return;
}



// ===== 80048c64 FUN_80048c64 =====

void FUN_80048c64(void)

{
  if (DAT_80571064 != 0) {
    FUN_8022f8a0(-0x7fc3d7d0);
    DAT_80571064 = 0;
  }
  return;
}



// ===== 80048ca0 FUN_80048ca0 =====

void FUN_80048ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = 0;
  iVar4 = DAT_803c1e00;
  uVar5 = DAT_803c1dfc;
  do {
    puVar1 = (undefined4 *)FUN_80048dc0();
    iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_803c1d40,*puVar1,iVar4,uVar5,2,in_r8,in_r9,in_r10);
    if (iVar2 != iVar4) {
      if (iVar2 == -1) {
        DAT_803c1de8 = 0xffffffff;
      }
      if (iVar3 == 0) {
        FUN_80046720(0);
      }
      FUN_8022fe50(-0x7fc3d7d0);
    }
    puVar1[1] = iVar3;
    param_1 = FUN_80048dac(puVar1);
    uVar5 = uVar5 + iVar4;
    iVar4 = *(int *)*puVar1;
    if ((iVar3 + DAT_803c1e04) - ((uint)(iVar3 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        FUN_8022fe50(-0x7fc3d7d0);
      }
      else {
        uVar5 = DAT_803c1da4;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}



// ===== 80048d78 FUN_80048d78 =====

undefined4 FUN_80048d78(void)

{
  undefined4 local_8 [2];
  
  FUN_8022cb74((int *)&DAT_803c2778,local_8,1);
  return local_8[0];
}



// ===== 80048dac FUN_80048dac =====

void FUN_80048dac(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c2778,param_1,1);
  return;
}



// ===== 80048dc0 FUN_80048dc0 =====

undefined4 FUN_80048dc0(void)

{
  undefined4 local_8 [2];
  
  FUN_8022cb74((int *)&DAT_803c2758,local_8,1);
  return local_8[0];
}



// ===== 80048df4 FUN_80048df4 =====

void FUN_80048df4(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c2758,param_1,1);
  return;
}



// ===== 80048e08 FUN_80048e08 =====

undefined4 FUN_80048e08(void)

{
  undefined4 local_8 [2];
  
  FUN_8022cb74((int *)&DAT_803c2798,local_8,1);
  return local_8[0];
}



// ===== 80048e3c FUN_80048e3c =====

void FUN_80048e3c(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c2798,param_1,1);
  return;
}



// ===== 80048e50 FUN_80048e50 =====

undefined4 FUN_80048e50(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_8022f550(&DAT_803c3b48,FUN_80048f7c,0,0x803c4e60,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_8022f550(&DAT_803c3b48,FUN_80049048,param_2,0x803c4e60,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c4e60,&DAT_803c4ea0,3);
  FUN_8022ca4c((undefined4 *)&DAT_803c4e80,&DAT_803c4eac,3);
  DAT_8057106c = 1;
  DAT_80571068 = 1;
  return 1;
}



// ===== 80048f24 FUN_80048f24 =====

void FUN_80048f24(void)

{
  if (DAT_80571068 == 0) {
    return;
  }
  FUN_8022fbb8(-0x7fc3c4b8);
  return;
}



// ===== 80048f40 FUN_80048f40 =====

void FUN_80048f40(void)

{
  if (DAT_80571068 != 0) {
    FUN_8022f8a0(-0x7fc3c4b8);
    DAT_80571068 = 0;
  }
  return;
}



// ===== 80048f7c FUN_80048f7c =====

void FUN_80048f7c(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (DAT_803c1de7 != '\0') {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        piVar1 = (int *)FUN_80048e08();
        if (((piVar1[1] + DAT_803c1e04) -
             ((uint)(piVar1[1] + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 == DAT_803c1d90 - 1)
           && ((DAT_803c1de6 & 1) == 0)) {
          FUN_80049178(piVar1);
        }
        FUN_80048df4(piVar1);
        DAT_803c1e18 = DAT_803c1e18 + 1;
      }
    }
    if (DAT_803c1de7 == '\0') {
      piVar1 = (int *)FUN_80048d78();
    }
    else {
      piVar1 = (int *)FUN_80048e08();
    }
    uVar2 = FUN_80049178(piVar1);
    FUN_80048df4(piVar1);
  } while( true );
}



// ===== 80049048 FUN_80049048 =====

void FUN_80049048(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_28;
  int local_24;
  
  iVar2 = 0;
  uVar1 = 0;
  iVar4 = DAT_803c1e00;
  local_28 = param_1;
  do {
    if (DAT_803c1de7 != '\0') {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        DAT_803c1e18 = DAT_803c1e18 + 1;
        if ((iVar2 + DAT_803c1e04) - ((uint)(iVar2 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
            DAT_803c1d90 - 1) {
          if ((DAT_803c1de6 & 1) == 0) break;
          iVar3 = *local_28;
          local_28 = DAT_803c1df8;
        }
        else {
          iVar3 = *local_28;
          local_28 = (int *)((int)local_28 + iVar4);
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar3;
      }
    }
    local_24 = iVar2;
    uVar1 = FUN_80049178((int *)&local_28);
    if ((iVar2 + DAT_803c1e04) - ((uint)(iVar2 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        FUN_8022fe50(-0x7fc3c4b8);
        iVar3 = iVar4;
      }
      else {
        iVar3 = *local_28;
        local_28 = DAT_803c1df8;
      }
    }
    else {
      iVar3 = *local_28;
      local_28 = (int *)((int)local_28 + iVar4);
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar3;
  } while( true );
}



// ===== 80049178 FUN_80049178 =====

uint FUN_80049178(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  
  uVar5 = 0;
  piVar4 = (int *)(*param_1 + 8);
  iVar3 = *param_1 + DAT_803c1dac * 4 + 8;
  puVar2 = (undefined4 *)FUN_800492b0();
  puVar7 = &DAT_803c1d40;
  for (uVar6 = 0; uVar6 < DAT_803c1dac; uVar6 = uVar6 + 1) {
    if (puVar7[0x70] == '\0') {
      DAT_803c1dec = FUN_802bb488(iVar3,*puVar2,puVar2[1],puVar2[2],DAT_803c1ddc);
      if (DAT_803c1dec != 0) {
        if (DAT_8057106c != 0) {
          FUN_80046720(0);
          DAT_8057106c = 0;
        }
        FUN_8022fe50(-0x7fc3c4b8);
      }
      puVar2[3] = param_1[1];
      FUN_8004933c(puVar2);
      uVar5 = DAT_803c1e30 + 1;
      uVar5 = uVar5 - DAT_803c1e18 &
              -((uint)(DAT_803c1e18 < uVar5) - ((int)DAT_803c1e18 >> 0x1f)) - ((int)uVar5 >> 0x1f);
      DAT_803c1e18 = DAT_803c1e18 + 1;
    }
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    puVar7 = puVar7 + 1;
    iVar3 = iVar3 + iVar1;
  }
  if (DAT_8057106c != 0) {
    FUN_80046720(1);
    DAT_8057106c = 0;
  }
  return uVar5;
}



// ===== 800492b0 FUN_800492b0 =====

undefined4 FUN_800492b0(void)

{
  undefined4 local_8 [2];
  
  FUN_8022cb74((int *)&DAT_803c4e60,local_8,1);
  return local_8[0];
}



// ===== 800492e4 FUN_800492e4 =====

void FUN_800492e4(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c4e60,param_1,0);
  return;
}



// ===== 800492f8 FUN_800492f8 =====

undefined4 FUN_800492f8(uint param_1)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c4e80,local_8,param_1);
  if (iVar1 != 1) {
    local_8[0] = 0;
  }
  return local_8[0];
}



// ===== 8004933c FUN_8004933c =====

void FUN_8004933c(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c4e80,param_1,1);
  return;
}



// ===== 80049350 FUN_80049350 =====

undefined4 FUN_80049350(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_8022f550(&DAT_803c4eb8,FUN_80049478,0,0x803c61d0,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_8022f550(&DAT_803c4eb8,FUN_80049500,param_2,0x803c61d0,0x1000,param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c61d0,&DAT_803c6210,6);
  FUN_8022ca4c((undefined4 *)&DAT_803c61f0,&DAT_803c6228,6);
  DAT_80571070 = 1;
  return 1;
}



// ===== 80049420 FUN_80049420 =====

void FUN_80049420(void)

{
  if (DAT_80571070 == 0) {
    return;
  }
  FUN_8022fbb8(-0x7fc3b148);
  return;
}



// ===== 8004943c FUN_8004943c =====

void FUN_8004943c(void)

{
  if (DAT_80571070 != 0) {
    FUN_8022f8a0(-0x7fc3b148);
    DAT_80571070 = 0;
  }
  return;
}



// ===== 80049478 FUN_80049478 =====

void FUN_80049478(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_80048d78();
    FUN_800495cc(piVar1);
    if (((iVar2 < 2) && ((DAT_803c1de6 & 1) == 0)) &&
       (piVar1[1] + DAT_803c1e04 == DAT_803c1d90 + -1)) {
      FUN_80046720(1);
    }
    if (iVar2 == 2) {
      FUN_80046720(1);
    }
    FUN_80048e3c(piVar1);
    iVar2 = iVar2 + 1;
  } while( true );
}



// ===== 80049500 FUN_80049500 =====

void FUN_80049500(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_28;
  int local_24;
  
  iVar3 = 0;
  iVar1 = DAT_803c1e00;
  local_28 = param_1;
  do {
    local_24 = iVar3;
    FUN_800495cc((int *)&local_28);
    if ((iVar3 + DAT_803c1e04) - ((uint)(iVar3 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        if (iVar3 < 2) {
          FUN_80046720(1);
        }
        FUN_8022fe50(-0x7fc3b148);
        iVar2 = iVar1;
      }
      else {
        iVar2 = *local_28;
        local_28 = DAT_803c1df8;
      }
    }
    else {
      iVar2 = *local_28;
      local_28 = (int *)((int)local_28 + iVar1);
    }
    if (iVar3 == 2) {
      FUN_80046720(1);
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar2;
  } while( true );
}



// ===== 800495cc FUN_800495cc =====

void FUN_800495cc(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  
  puVar6 = &DAT_803c1d40;
  piVar5 = (int *)(*param_1 + 8);
  iVar4 = *param_1 + DAT_803c1dac * 4 + 8;
  puVar2 = (undefined4 *)FUN_800496a0();
  iVar7 = DAT_803c1dac;
  while( true ) {
    if (iVar7 == 0) {
      return;
    }
    if (puVar6[0x70] == '\x01') break;
    iVar1 = *piVar5;
    piVar5 = piVar5 + 1;
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + iVar1;
    iVar7 = iVar7 + -1;
  }
  uVar3 = FUN_802be858(*puVar2,iVar4 + *piVar5 * DAT_803c1e2c,0);
  puVar2[2] = uVar3;
  puVar2[1] = *puVar2;
  FUN_8004972c(puVar2);
  return;
}



// ===== 800496a0 FUN_800496a0 =====

undefined4 FUN_800496a0(void)

{
  undefined4 local_8 [2];
  
  FUN_8022cb74((int *)&DAT_803c61d0,local_8,1);
  return local_8[0];
}



// ===== 800496d4 FUN_800496d4 =====

void FUN_800496d4(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c61d0,param_1,0);
  return;
}



// ===== 800496e8 FUN_800496e8 =====

undefined4 FUN_800496e8(uint param_1)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_8022cb74((int *)&DAT_803c61f0,local_8,param_1);
  if (iVar1 != 1) {
    local_8[0] = 0;
  }
  return local_8[0];
}



// ===== 8004972c FUN_8004972c =====

void FUN_8004972c(undefined4 param_1)

{
  FUN_8022caac((int *)&DAT_803c61f0,param_1,1);
  return;
}



// ===== 80049740 FUN_80049740 =====

void FUN_80049740(void)

{
  DAT_803c624c = 0;
  DAT_803c6250 = 0x10;
  DAT_803c6240 = 0;
  DAT_803c6241 = 0;
  DAT_803c6242 = 0;
  DAT_803c6243 = 0;
  DAT_803c6244 = 0;
  DAT_803c6245 = 0;
  DAT_803c6246 = 0;
  DAT_803c6247 = 0;
  DAT_803c6248 = 0;
  DAT_803c6249 = 0;
  DAT_803c624a = 0;
  DAT_803c624b = 0;
  FUN_8004a1f8((float *)0x0,(float *)0x0);
  FUN_8004a4fc((float *)0x0);
  FUN_8004a73c(0);
  FUN_8004a87c(0);
  FUN_8004a7f8();
  DAT_803c62b4 = 0xffffffff;
  DAT_803c62b8 = 0xffffffff;
  DAT_803c62bc = 0xffffffff;
  return;
}



// ===== 800497e4 FUN_800497e4 =====

void FUN_800497e4(void)

{
  DAT_803c6244 = DAT_803c6244 + '\x01';
  return;
}



// ===== 800497fc FUN_800497fc =====

void FUN_800497fc(void)

{
  DAT_803c6245 = DAT_803c6245 + '\x01';
  return;
}



// ===== 80049814 FUN_80049814 =====

uint FUN_80049814(uint *param_1)

{
  uint uVar1;
  uint auStack_18 [5];
  
  uVar1 = (uint)DAT_803c6241;
  DAT_803c6241 = DAT_803c6241 + 1;
  FUN_80252774((int *)auStack_18,*param_1,(uint)*(byte *)(param_1 + 1),*(undefined2 *)(param_1 + 2))
  ;
  FUN_8025279c(auStack_18,uVar1);
  return uVar1;
}



// ===== 80049874 FUN_80049874 =====

uint FUN_80049874(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_803c6243;
  DAT_803c6243 = DAT_803c6243 + 1;
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    uVar1 = FUN_80049814(*(uint **)(param_1 + 0x18));
    FUN_802524a8(param_1 + 0x20,uVar1);
  }
  FUN_80252720((uint *)(param_1 + 0x20),uVar2);
  return uVar2;
}



// ===== 800498e8 FUN_800498e8 =====

uint FUN_800498e8(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = (uint)DAT_803c6243;
  puVar3 = *(uint **)(param_1 + 0x18);
  DAT_803c6243 = DAT_803c6243 + 1;
  FUN_80252494((uint *)(param_1 + 0x20),param_2,param_3);
  FUN_8004b464((uint *)(param_1 + 0x20),param_4);
  if (puVar3 != (uint *)0x0) {
    uVar1 = FUN_80049814(puVar3);
    FUN_802524a8(param_1 + 0x20,uVar1);
  }
  FUN_80252720((uint *)(param_1 + 0x20),uVar2);
  return uVar2;
}



// ===== 80049984 FUN_80049984 =====

uint FUN_80049984(float *param_1)

{
  uint uVar1;
  
  if (param_1 == (float *)0x0) {
    uVar1 = 0x3c;
  }
  else {
    uVar1 = (uint)DAT_803c6240;
    DAT_803c6240 = DAT_803c6240 + 1;
    uVar1 = uVar1 * 3 + 0x1e;
    FUN_80254568(param_1,uVar1,0);
  }
  return uVar1;
}



// ===== 800499e4 FUN_800499e4 =====

uint FUN_800499e4(float *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_80049984(param_1);
  uVar2 = (uint)DAT_803c6242;
  DAT_803c6242 = DAT_803c6242 + 1;
  FUN_8024ff44(uVar2,param_2,param_3,uVar1,0,0x7d);
  return uVar2;
}



// ===== 80049a50 FUN_80049a50 =====

uint FUN_80049a50(float *param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_80049984(param_1);
  *param_4 = uVar1;
  uVar1 = (uint)DAT_803c6242;
  DAT_803c6242 = DAT_803c6242 + 1;
  FUN_8024ff44(uVar1,param_2,param_3,*param_4,0,0x7d);
  return uVar1;
}



// ===== 80049acc FUN_80049acc =====

void FUN_80049acc(int param_1)

{
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,10,8,0xf);
    FUN_80253434(0,7,5,4,7);
  }
  else {
    FUN_802533f4(param_1,0xf,0,8,0xf);
    FUN_80253434(param_1,7,0,4,7);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049b90 FUN_80049b90 =====

void FUN_80049b90(int param_1)

{
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,10,8,0xf);
    FUN_80253434(0,7,5,4,7);
  }
  else {
    FUN_802533f4(param_1,0xf,0,8,0xf);
    FUN_80253434(param_1,7,0,4,7);
  }
  FUN_80253474(param_1,0,0,1,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049c54 FUN_80049c54 =====

void FUN_80049c54(int param_1)

{
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,0xf,0xf,10);
    FUN_80253434(0,7,5,4,7);
  }
  else {
    FUN_802533f4(param_1,0xf,0xf,0xf,0);
    FUN_80253434(param_1,7,0,4,7);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049d18 FUN_80049d18 =====

void FUN_80049d18(int param_1)

{
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,10,8,0xf);
    FUN_80253434(0,7,7,7,5);
  }
  else {
    FUN_802533f4(param_1,0xf,0,8,0xf);
    FUN_80253434(param_1,7,7,7,0);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049ddc FUN_80049ddc =====

void FUN_80049ddc(int param_1)

{
  FUN_802533f4(param_1,0xf,0xc,8,10);
  FUN_80253434(param_1,7,5,4,7);
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049e68 FUN_80049e68 =====

void FUN_80049e68(int param_1)

{
  FUN_802533f4(param_1,0xf,0xc,8,10);
  FUN_80253434(param_1,7,5,4,7);
  FUN_80253474(param_1,1,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049ef4 FUN_80049ef4 =====

void FUN_80049ef4(int param_1)

{
  FUN_802533f4(param_1,0xf,0xc,10,8);
  FUN_80253434(param_1,7,5,4,7);
  FUN_80253474(param_1,1,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}



// ===== 80049f80 FUN_80049f80 =====

void FUN_80049f80(int param_1)

{
  DAT_803c62c0 = *(undefined4 *)(&DAT_80335ce8 + param_1 * 4);
  return;
}



// ===== 80049fa0 FUN_80049fa0 =====

uint FUN_80049fa0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  DAT_803c62b4 = (uint)DAT_803c6244;
  DAT_803c62bc = param_1;
  DAT_803c6244 = DAT_803c6244 + 2;
  DAT_803c62b8 = param_2;
  DAT_803c62c4 = 0;
  DAT_803c62c5 = 0;
  DAT_803c62c6 = 0;
  DAT_803c62c7 = param_3;
  return DAT_803c62b4;
}



// ===== 80049fe4 FUN_80049fe4 =====

void FUN_80049fe4(void)

{
  DAT_803c62b4 = 0xffffffff;
  return;
}



// ===== 80049ff8 FUN_80049ff8 =====

undefined4 FUN_80049ff8(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  uVar1 = DAT_803c62b8;
  uVar2 = DAT_803c62b4;
  if ((int)DAT_803c62b4 < 1) {
    uVar3 = 0;
  }
  else {
    uVar4 = DAT_803c62b4 + 1;
    local_18 = DAT_803c62c4;
    local_17 = DAT_803c62c5;
    local_16 = DAT_803c62c6;
    local_15 = DAT_803c62c7;
    FUN_802535e8(3,(uint *)&local_18);
    if (uVar2 == 0) {
      FUN_802533f4(0,0xf,8,0xe,10);
      FUN_80253434(0,7,7,7,5);
    }
    else {
      FUN_802533f4(uVar2,0xf,8,0xe,0);
      FUN_80253434(uVar2,7,7,7,0);
    }
    FUN_80253474(uVar2,0,0,0,0,0);
    FUN_802534cc(uVar2,0,0,0,0,0);
    FUN_80253644(uVar2,0x1f);
    FUN_80253860(uVar2,uVar1,DAT_803c62bc,4);
    uVar2 = FUN_800499e4((float *)0x0,DAT_803c62c0,*(int *)(&DAT_8034f8e0 + uVar1 * 4));
    FUN_802533f4(uVar4,0xf,8,0xe,0);
    FUN_80253434(uVar4,7,7,7,0);
    FUN_80253474(uVar4,1,0,0,1,0);
    FUN_802534cc(uVar4,0,0,0,1,0);
    FUN_80253644(uVar4,0x1f);
    FUN_80253860(uVar4,uVar2,DAT_803c62bc,0xff);
    FUN_80049fe4();
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8004a1f8 FUN_8004a1f8 =====

void FUN_8004a1f8(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_803c6254 = 0;
  if ((param_1 != (float *)0x0) || (param_2 != (float *)0x0)) {
    DAT_803c6254 = 1;
  }
  if (param_1 == (float *)0x0) {
    DAT_803c6255 = 0x40;
    DAT_803c6256 = 0x40;
    DAT_803c6257 = 0x40;
    DAT_803c6258 = 0x40;
  }
  else {
    iVar4 = (int)(FLOAT_80572190 * *param_1);
    iVar3 = (int)(FLOAT_80572190 * param_1[1]);
    iVar2 = (int)(FLOAT_80572190 * param_1[2]);
    iVar1 = (int)(FLOAT_80572190 * param_1[3]);
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    DAT_803c6255 = (undefined1)iVar4;
    DAT_803c6256 = (undefined1)iVar3;
    DAT_803c6257 = (undefined1)iVar2;
    DAT_803c6258 = (undefined1)iVar1;
  }
  if (param_2 == (float *)0x0) {
    DAT_803c6259 = 0;
    DAT_803c625a = 0;
    DAT_803c625b = 0;
    DAT_803c625c = 0;
  }
  else {
    iVar4 = (int)(FLOAT_80572190 * *param_2);
    iVar3 = (int)(FLOAT_80572190 * param_2[1]);
    iVar2 = (int)(FLOAT_80572190 * param_2[2]);
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    DAT_803c6259 = (undefined1)iVar4;
    DAT_803c625a = (undefined1)iVar3;
    DAT_803c625b = (undefined1)iVar2;
  }
  return;
}



// ===== 8004a3dc FUN_8004a3dc =====

void FUN_8004a3dc(void)

{
  uint uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if (DAT_803c6254 != '\0') {
    uVar1 = (uint)DAT_803c6244;
    DAT_803c6244 = DAT_803c6244 + 1;
    local_14 = DAT_803c6255;
    local_13 = DAT_803c6256;
    local_12 = DAT_803c6257;
    local_11 = DAT_803c6258;
    FUN_80253524(1,(uint *)&local_14);
    local_18 = DAT_803c6259;
    local_17 = DAT_803c625a;
    local_16 = DAT_803c625b;
    local_15 = DAT_803c625c;
    FUN_80253524(2,(uint *)&local_18);
    FUN_802533f4(uVar1,0xf,0,2,4);
    FUN_80253434(uVar1,7,0,1,7);
    FUN_80253474(uVar1,0,0,2,1,0);
    FUN_802534cc(uVar1,0,0,2,1,0);
    FUN_80253860(uVar1,0xff,0xff,4);
  }
  return;
}



// ===== 8004a4fc FUN_8004a4fc =====

void FUN_8004a4fc(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_803c625d = (byte)((byte)((uint)-(int)param_1 >> 0x18) | (byte)((uint)param_1 >> 0x18)) >> 7;
  if (param_1 != (float *)0x0) {
    iVar4 = (int)(FLOAT_80572190 * *param_1);
    iVar3 = (int)(FLOAT_80572190 * param_1[1]);
    iVar2 = (int)(FLOAT_80572190 * param_1[2]);
    iVar1 = (int)(FLOAT_80572190 * param_1[3]);
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    DAT_803c625e = (undefined1)iVar4;
    DAT_803c625f = (undefined1)iVar3;
    DAT_803c6260 = (undefined1)iVar2;
    DAT_803c6261 = (undefined1)iVar1;
  }
  return;
}



// ===== 8004a5fc FUN_8004a5fc =====

void FUN_8004a5fc(void)

{
  uint uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_803c625d != '\0') {
    uVar1 = (uint)DAT_803c6244;
    DAT_803c6244 = DAT_803c6244 + 1;
    local_18 = DAT_803c625e;
    local_17 = DAT_803c625f;
    local_16 = DAT_803c6260;
    local_15 = DAT_803c6261;
    FUN_802535e8(2,(uint *)&local_18);
    FUN_80253644(uVar1,0xe);
    FUN_80253694(uVar1,0x1e);
    if (uVar1 == 0) {
      FUN_802533f4(0,0xf,10,0xe,0xf);
      FUN_80253434(0,7,5,6,7);
    }
    else {
      FUN_802533f4(uVar1,0xf,0,0xe,0xf);
      FUN_80253434(uVar1,7,0,6,7);
    }
    FUN_80253474(uVar1,0,0,2,1,0);
    FUN_802534cc(uVar1,0,0,2,1,0);
    FUN_80253860(uVar1,0xff,0xff,4);
  }
  return;
}



// ===== 8004a73c FUN_8004a73c =====

void FUN_8004a73c(undefined1 param_1)

{
  DAT_803c6262 = param_1;
  return;
}



// ===== 8004a74c FUN_8004a74c =====

void FUN_8004a74c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_803c62a8;
  if (DAT_803c6262 != '\0') {
    FUN_80252494((uint *)&DAT_803c6284,0,0);
    FUN_802524b0((uint *)&DAT_803c6284,1,1);
    uVar2 = FUN_80049874(-0x7fc39d9c);
    uVar3 = FUN_800499e4((float *)0x0,10,0x13);
    FUN_80253860(uVar1,uVar3,uVar2,4);
    FUN_80253360(uVar1,DAT_803c62a4);
  }
  return;
}



// ===== 8004a7f8 FUN_8004a7f8 =====

void FUN_8004a7f8(void)

{
  DAT_803c62ac = 0;
  return;
}



// ===== 8004a80c FUN_8004a80c =====

undefined1 FUN_8004a80c(void)

{
  int iVar1;
  
  iVar1 = (int)(short)DAT_803c62ac;
  DAT_803c62ac = DAT_803c62ac + 1;
  if (DAT_803c62ac < 0x3f) {
    return (&DAT_8034f8a0)[iVar1];
  }
  DAT_803c62ac = 0;
  return (&DAT_8034f8a0)[iVar1];
}



// ===== 8004a844 FUN_8004a844 =====

undefined1 FUN_8004a844(short param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)DAT_803c62ac;
  DAT_803c62ac = DAT_803c62ac + param_1;
  if (DAT_803c62ac < 0x3f) {
    return (&DAT_8034f8a0)[iVar1];
  }
  DAT_803c62ac = DAT_803c62ac - 0x3f;
  return (&DAT_8034f8a0)[iVar1];
}



// ===== 8004a87c FUN_8004a87c =====

void FUN_8004a87c(int param_1)

{
  DAT_803c62b0 = param_1;
  if (param_1 == 1) {
    FUN_80044e64(1,0);
    return;
  }
  if (0 < param_1) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  FUN_80044e64(0,0);
  return;
}



// ===== 8004a8b8 FUN_8004a8b8 =====

undefined4 FUN_8004a8b8(void)

{
  return DAT_803c62b0;
}



// ===== 8004a8c8 FUN_8004a8c8 =====

void FUN_8004a8c8(int param_1)

{
  float *pfVar1;
  float afStack_38 [13];
  
  pfVar1 = (float *)FUN_8004ca64();
  FUN_802337a0((float *)(param_1 + 0x134),pfVar1,afStack_38);
  FUN_800499e4(afStack_38,0,0);
  return;
}



// ===== 8004a914 FUN_8004a914 =====

void FUN_8004a914(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  uVar1 = FUN_80049874(param_1 + 0x198);
  uVar2 = FUN_8004a8c8(param_1);
  FUN_802533f4(uVar3,0xf,0,8,0xf);
  FUN_80253434(uVar3,7,7,7,0);
  FUN_80253474(uVar3,0,0,0,1,0);
  FUN_802534cc(uVar3,0,0,0,1,0);
  FUN_80253860(uVar3,uVar2,uVar1,0xff);
  return;
}



// ===== 8004a9f4 FUN_8004a9f4 =====

void FUN_8004a9f4(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar4;
  uint uVar2;
  uint uVar3;
  uint uVar5;
  uint local_18;
  undefined4 local_14;
  
  uVar1 = FUN_80045118();
  local_14 = CONCAT13((char)((uint)uVar1 >> 0x18),
                      CONCAT12((char)((uint)uVar1 >> 0x10),local_14._2_2_));
  local_14._2_2_ = CONCAT11((char)((uint)uVar1 >> 8),(undefined1)local_14);
  uVar4 = FUN_8004514c();
  local_14._2_2_ = CONCAT11(-1 - local_14._2_1_,uVar4);
  local_14 = CONCAT22(CONCAT11(-1 - local_14._0_1_,-1 - local_14._1_1_),local_14._2_2_);
  local_18 = local_14;
  FUN_802535e8(1,&local_18);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  uVar2 = FUN_80049874(param_1 + 0x198);
  uVar3 = FUN_8004a8c8(param_1);
  FUN_80253644(uVar5,0x1d);
  FUN_802533f4(uVar5,8,0xe,0xc,0xf);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,9,0,0,1,3);
  FUN_802534cc(uVar5,0,0,0,1,0);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  uVar2 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_80253644(uVar2,0xd);
  FUN_802533f4(uVar2,0xe,0xf,6,0);
  FUN_80253434(uVar2,7,7,7,0);
  FUN_80253474(uVar2,1,0,0,1,0);
  FUN_802534cc(uVar2,0,0,0,1,0);
  FUN_80253860(uVar2,0xff,0xff,0xff);
  return;
}



// ===== 8004abd8 FUN_8004abd8 =====

void FUN_8004abd8(int param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_58;
  uint local_54;
  float afStack_50 [15];
  
  local_54 = FUN_80045118();
  iVar4 = *(int *)(param_1 + 500);
  pfVar1 = (float *)FUN_8004ca64();
  FUN_80253720(1,0,3,2,3);
  FUN_80253720(2,3,1,2,3);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_802337a0((float *)(param_1 + 0x164),pfVar1,afStack_50);
  uVar2 = FUN_80049874(iVar4);
  uVar3 = FUN_800499e4(afStack_50,0,0);
  FUN_802533f4(uVar5,0xf,0xf,0xf,8);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,0,0,0,1,3);
  FUN_802534cc(uVar5,0,0,0,1,3);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  FUN_802536e4(uVar5,0,1);
  uVar5 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  local_58 = local_54;
  FUN_802535e8(1,&local_58);
  FUN_80253644(uVar5,0xd);
  uVar2 = FUN_80049874(param_1 + 0x198);
  uVar3 = FUN_8004a8c8(param_1);
  FUN_802533f4(uVar5,6,8,0xe,0xf);
  FUN_80253434(uVar5,7,7,7,0);
  FUN_80253474(uVar5,10,0,0,0,3);
  FUN_802534cc(uVar5,0,0,0,1,3);
  FUN_80253860(uVar5,uVar3,uVar2,0xff);
  FUN_802536e4(uVar5,0,2);
  uVar2 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_802533f4(uVar2,0,0xf,6,0xf);
  FUN_80253434(uVar2,7,7,7,0);
  FUN_80253474(uVar2,0,0,0,1,0);
  FUN_802534cc(uVar2,0,0,0,1,0);
  FUN_80253860(uVar2,0xff,0xff,4);
  DAT_803c624c = 1;
  return;
}



// ===== 8004ae8c FUN_8004ae8c =====

void FUN_8004ae8c(float *param_1)

{
  float *pfVar1;
  float afStack_38 [13];
  
  pfVar1 = (float *)FUN_8004ca64();
  FUN_802337a0(param_1,pfVar1,afStack_38);
  FUN_800499e4(afStack_38,0,0);
  return;
}



// ===== 8004aed8 FUN_8004aed8 =====

uint FUN_8004aed8(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_80253860(uVar1,param_1,param_2,param_4);
  switch(param_3) {
  case 0:
    FUN_80049acc(uVar1);
    break;
  case 1:
    FUN_80049b90(uVar1);
    break;
  case 2:
    FUN_80253360(uVar1,1);
    break;
  case 3:
    FUN_80253360(uVar1,2);
    break;
  case 4:
    FUN_80253360(uVar1,3);
    break;
  case 5:
    FUN_80253360(uVar1,4);
    break;
  case 6:
    FUN_80049c54(uVar1);
    break;
  case 7:
    FUN_80049d18(uVar1);
    break;
  case 8:
    FUN_80049ddc(uVar1);
    break;
  case 9:
    FUN_80049e68(uVar1);
    break;
  case 10:
    FUN_80049ef4(uVar1);
  }
  return uVar1;
}



// ===== 8004afe4 FUN_8004afe4 =====

void FUN_8004afe4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  FUN_80253180(param_1,param_3,param_4);
  DAT_803c6250 = param_2;
  return;
}



// ===== 8004b024 FUN_8004b024 =====

void FUN_8004b024(void)

{
  if (DAT_803c624c != '\0') {
    FUN_80253720(1,0,1,2,3);
    FUN_80253720(2,0,1,2,3);
    DAT_803c624c = '\0';
  }
  if (DAT_803c6250 != 0x10) {
    FUN_8025326c(DAT_803c6250);
    DAT_803c6250 = 0x10;
  }
  if (DAT_803c6262 != '\0') {
    DAT_803c62a8 = (uint)DAT_803c6244;
    DAT_803c6244 = DAT_803c6244 + 1;
  }
  return;
}



// ===== 8004b0d0 FUN_8004b0d0 =====

void FUN_8004b0d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_803c6246 = DAT_803c6240;
  DAT_803c6247 = DAT_803c6241;
  DAT_803c6248 = DAT_803c6242;
  DAT_803c6249 = DAT_803c6243;
  DAT_803c624a = DAT_803c6244;
  DAT_803c624b = DAT_803c6245;
  iVar2 = FUN_800450f4();
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x194);
    if (iVar1 == 1) {
      FUN_8004a9f4(iVar2);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_8004a914(iVar2);
      }
    }
    else if (iVar1 < 3) {
      FUN_8004abd8(iVar2);
    }
  }
  iVar2 = FUN_800c6774();
  if (iVar2 != 0) {
    uVar3 = FUN_80049874(*(int *)(iVar2 + 0x164));
    uVar4 = FUN_8004ae8c((float *)(iVar2 + 0x134));
    FUN_8004aed8(uVar4,uVar3,*(undefined4 *)(iVar2 + 0x168),4);
  }
  iVar2 = FUN_80049ff8();
  if (iVar2 != 0) {
    DAT_803c6248 = DAT_803c6248 + 1;
  }
  FUN_8004a74c();
  FUN_8004a3dc();
  FUN_8025016c((uint)DAT_803c6242);
  FUN_802539bc((uint)DAT_803c6244);
  FUN_8025324c((uint)DAT_803c6245);
  DAT_803c6240 = 0;
  DAT_803c6241 = 0;
  DAT_803c6242 = 0;
  DAT_803c6243 = 0;
  DAT_803c6244 = 0;
  DAT_803c6245 = 0;
  return;
}



// ===== 8004b214 FUN_8004b214 =====

void FUN_8004b214(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_803c6240 = DAT_803c6246;
  DAT_803c6241 = DAT_803c6247;
  DAT_803c6242 = DAT_803c6248;
  DAT_803c6243 = DAT_803c6249;
  DAT_803c6244 = DAT_803c624a;
  DAT_803c6245 = DAT_803c624b;
  iVar2 = FUN_800450f4();
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x194);
    if (iVar1 == 1) {
      FUN_8004a9f4(iVar2);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_8004a914(iVar2);
      }
    }
    else if (iVar1 < 3) {
      FUN_8004abd8(iVar2);
    }
  }
  iVar2 = FUN_800c6774();
  if (iVar2 != 0) {
    uVar3 = FUN_80049874(*(int *)(iVar2 + 0x164));
    uVar4 = FUN_8004ae8c((float *)(iVar2 + 0x134));
    FUN_8004aed8(uVar4,uVar3,*(undefined4 *)(iVar2 + 0x168),4);
  }
  iVar2 = FUN_80049ff8();
  if (iVar2 != 0) {
    DAT_803c6248 = DAT_803c6248 + 1;
  }
  FUN_8004a74c();
  FUN_8004a3dc();
  FUN_8025016c((uint)DAT_803c6242);
  FUN_802539bc((uint)DAT_803c6244);
  FUN_8025324c((uint)DAT_803c6245);
  DAT_803c6240 = 0;
  DAT_803c6241 = 0;
  DAT_803c6242 = 0;
  DAT_803c6243 = 0;
  DAT_803c6244 = 0;
  DAT_803c6245 = 0;
  return;
}



// ===== 8004b358 FUN_8004b358 =====

void FUN_8004b358(int param_1,float *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8004b024();
  if (param_1 == 0) {
    FUN_8004aed8(0xff,0xff,5,4);
  }
  else {
    uVar1 = FUN_80049874(param_1);
    uVar2 = FUN_800499e4(param_2,1,4);
    FUN_8004aed8(uVar2,uVar1,param_3,4);
  }
  FUN_8004b0d0();
  return;
}



// ===== 8004b3ec FUN_8004b3ec =====

void FUN_8004b3ec(double param_1)

{
  if (param_1 < (double)FLOAT_80572198) {
    param_1 = (double)FLOAT_80572198;
  }
  if ((double)FLOAT_8057219c < param_1) {
    param_1 = (double)FLOAT_8057219c;
  }
  FLOAT_8057107c = (float)param_1;
  DAT_80571078 = (double)FLOAT_805721a0 != param_1;
  return;
}



// ===== 8004b42c FUN_8004b42c =====

void FUN_8004b42c(undefined1 param_1)

{
  DAT_80571080 = param_1;
  return;
}



// ===== 8004b434 FUN_8004b434 =====

void FUN_8004b434(void)

{
  FUN_8004b3ec((double)FLOAT_805721a4);
  FUN_8004b42c(1);
  return;
}



// ===== 8004b464 FUN_8004b464 =====

void FUN_8004b464(uint *param_1,int param_2)

{
  byte bVar1;
  
  if (DAT_80571080 == '\0') {
    if (param_2 == 0) {
      FUN_802524b0(param_1,1,0);
    }
    else {
      FUN_802524b0(param_1,1,1);
    }
  }
  else {
    bVar1 = FUN_802525a8((int)param_1);
    if (bVar1 != 0) {
      FUN_802524d8((double)FLOAT_8057107c,param_1);
      FUN_8025252c(param_1,(uint)DAT_80571078);
      FUN_8025253c(param_1,(uint)DAT_80571078);
    }
    if (param_2 == 0) {
      FUN_802524b0(param_1,5,0);
    }
    else {
      FUN_802524b0(param_1,5,1);
    }
  }
  return;
}



// ===== 8004b528 FUN_8004b528 =====

undefined4 FUN_8004b528(int param_1)

{
  if (param_1 != 0x40) {
    if (param_1 < 0x40) {
      if (param_1 != 8) {
        if (param_1 < 8) {
          if (param_1 == 3) {
            return 0;
          }
          if (param_1 < 3) {
            if (param_1 < 1) {
              return 0;
            }
          }
          else if (4 < param_1) {
            return 0;
          }
        }
        else if (param_1 != 0x20) {
          if (0x1f < param_1) {
            return 0;
          }
          if (param_1 != 0x10) {
            return 0;
          }
        }
      }
    }
    else if (param_1 != 0x200) {
      if (param_1 < 0x200) {
        if (param_1 != 0x100) {
          if (0xff < param_1) {
            return 0;
          }
          if (param_1 != 0x80) {
            return 0;
          }
        }
      }
      else if (param_1 != 0x400) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 8004b5bc FUN_8004b5bc =====

uint FUN_8004b5bc(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8004b528(param_1);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8004b5e8 FUN_8004b5e8 =====

void FUN_8004b5e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  puVar3 = (uint *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined4 *)uVar7;
  uVar2 = (int)*(char *)((int)puVar5 + 5) ^ 1;
  iVar1 = -((int)(((int)uVar2 >> 1) - (uVar2 & (int)*(char *)((int)puVar5 + 5))) >> 0x1f);
  uVar2 = FUN_8004b5bc((uint)*(ushort *)(puVar5 + 2));
  uVar4 = FUN_8004b5bc((uint)*(ushort *)((int)puVar5 + 10));
  if (param_3 == 0) {
    FUN_8025213c(puVar3,*puVar5,(uint)*(ushort *)(puVar5 + 2),(uint)*(ushort *)((int)puVar5 + 10),
                 (uint)*(byte *)(puVar5 + 1),uVar2,uVar4,iVar1);
  }
  else {
    FUN_80252348((int)puVar3,*puVar5,(uint)*(ushort *)(puVar5 + 2),
                 (uint)*(ushort *)((int)puVar5 + 10),(uint)*(byte *)(puVar5 + 1),uVar2,uVar4,iVar1,0
                );
  }
  if (iVar1 == 0) {
    dVar6 = (double)FLOAT_805721a0;
    FUN_80252390(dVar6,dVar6,dVar6,puVar3,1,1,0,0,0);
  }
  else {
    FUN_80252390((double)FLOAT_805721a0,
                 (double)((float)((double)CONCAT44(0x43300000,
                                                   (int)*(char *)((int)puVar5 + 5) ^ 0x80000000) -
                                 DOUBLE_805721b0) - FLOAT_805721a8),(double)FLOAT_8057107c,puVar3,3,
                 1,(uint)DAT_80571078,(uint)DAT_80571078,0);
  }
  FUN_80255a58();
  return;
}



// ===== 8004b72c FUN_8004b72c =====

void FUN_8004b72c(undefined4 *param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  
  *(char *)(param_1 + 1) = (char)param_2;
  *(short *)(param_1 + 2) = (short)param_3;
  *(short *)((int)param_1 + 10) = (short)param_4;
  *param_1 = param_6;
  *(char *)((int)param_1 + 5) = (char)param_5;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar1 = FUN_8004b7f4(param_2,param_3,param_4,param_5);
  param_1[3] = uVar1;
  return;
}



// ===== 8004b78c FUN_8004b78c =====

void FUN_8004b78c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  FUN_80042618(param_1,param_2);
  return;
}



// ===== 8004b7a0 FUN_8004b7a0 =====

void FUN_8004b7a0(char *param_1,char *param_2,undefined4 param_3,int param_4)

{
  FUN_8004b78c(param_1,param_2,param_3,param_4);
  FUN_8004b5e8(param_1 + 0x20,param_3,param_4);
  return;
}



// ===== 8004b7f4 FUN_8004b7f4 =====

void FUN_8004b7f4(int param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_80251f58(param_2 & 0xffff,param_3 & 0xffff,param_1,
               ((int)(param_4 ^ 1) >> 1) - ((param_4 ^ 1) & param_4) >> 0x1f,param_4 & 0xff);
  return;
}



// ===== 8004b820 FUN_8004b820 =====

void FUN_8004b820(uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_80251098(param_1 & 0xffff,param_2 & 0xffff,param_3,param_4 & 0xff);
  return;
}



// ===== 8004b830 FUN_8004b830 =====

void FUN_8004b830(uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_80251034(param_1 & 0xffff,param_2 & 0xffff,param_3 & 0xffff,param_4 & 0xffff);
  return;
}



// ===== 8004b844 FUN_8004b844 =====

void FUN_8004b844(uint param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_8003c9d0();
  FUN_80251570((uint)(byte)puVar1[0x19],puVar1 + 0x1a,param_3 & 0xff,puVar1 + 0x32);
  FUN_802518a4(param_1,param_2 & 0xff);
  return;
}



// ===== 8004b8ac thunk_FUN_802505f4 =====

void thunk_FUN_802505f4(void)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x22c);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 8004b8b0 FUN_8004b8b0 =====

void FUN_8004b8b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_80040cd8(1,0xe00000,0x4e4f5320,s_TextureHeap_8034f928);
  DAT_803c62c8 = FUN_8003acb0(puVar1,0xe00000,s_TextureHeap_8034f928);
  DAT_803c62cc = FUN_8003afb4((int)DAT_803c62c8,0x20000,0x4e4f5320,s_TextureList_8034f934);
  iVar3 = 0;
  iVar5 = 0x400;
  do {
    iVar2 = DAT_803c62cc;
    *(undefined4 *)(iVar3 + DAT_803c62cc) = 0;
    *(undefined4 *)(iVar2 + iVar3 + 4) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    iVar2 = DAT_803c62cc + iVar3;
    iVar4 = iVar3 + 0x40;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    iVar2 = DAT_803c62cc;
    *(undefined4 *)(iVar4 + DAT_803c62cc) = 0;
    *(undefined4 *)(iVar2 + iVar4 + 4) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar2 = DAT_803c62cc + iVar4;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    iVar4 = DAT_803c62cc + iVar4;
    iVar3 = iVar3 + 0x80;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_803c62d0 = 0;
  DAT_803c62d4 = 0;
  DAT_803c62d8 = 0;
  DAT_803c62dc = 0;
  DAT_803c62e0 = 0;
  DAT_803c62e4 = 0;
  DAT_803c62e8 = 0;
  return;
}



// ===== 8004ba74 FUN_8004ba74 =====

void FUN_8004ba74(int param_1)

{
  FUN_8003b3a4(DAT_803c62c8,param_1);
  return;
}



// ===== 8004ba94 FUN_8004ba94 =====

void FUN_8004ba94(int *param_1)

{
  short sVar1;
  
  if (param_1 != (int *)0x0) {
    if (0 < *(short *)(param_1 + 9)) {
      sVar1 = *(short *)(param_1 + 9) + -1;
      *(short *)(param_1 + 9) = sVar1;
      if (sVar1 < 1) {
        if ((*(ushort *)((int)param_1 + 0x26) & 1) == 0) {
          FUN_8004ba74(*param_1);
        }
        if (param_1[10] == 0) {
          DAT_803c62d0 = param_1[0xb];
        }
        else {
          *(int *)(param_1[10] + 0x2c) = param_1[0xb];
        }
        if (param_1[0xb] == 0) {
          DAT_803c62d4 = param_1[10];
        }
        else {
          *(int *)(param_1[0xb] + 0x28) = param_1[10];
        }
        FUN_8003b3a4(DAT_803c62c8,(int)param_1);
        DAT_803c62e4 = DAT_803c62e4 + -1;
      }
    }
  }
  return;
}



// ===== 8004bb74 FUN_8004bb74 =====

void FUN_8004bb74(int *param_1)

{
  short sVar1;
  
  if (param_1 != (int *)0x0) {
    if (0 < *(short *)(param_1 + 9)) {
      sVar1 = *(short *)(param_1 + 9) + -1;
      *(short *)(param_1 + 9) = sVar1;
      if (sVar1 < 1) {
        if ((*(ushort *)((int)param_1 + 0x26) & 1) == 0) {
          FUN_8004ba74(*param_1);
        }
        if (param_1[10] == 0) {
          DAT_803c62d8 = param_1[0xb];
        }
        else {
          *(int *)(param_1[10] + 0x2c) = param_1[0xb];
        }
        if (param_1[0xb] == 0) {
          DAT_803c62dc = param_1[10];
        }
        else {
          *(int *)(param_1[0xb] + 0x28) = param_1[10];
        }
        FUN_8003b3a4(DAT_803c62c8,(int)param_1);
        DAT_803c62e8 = DAT_803c62e8 + -1;
      }
    }
  }
  return;
}



// ===== 8004bc54 FUN_8004bc54 =====

void FUN_8004bc54(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == -1) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
    iVar2 = piVar3[1];
    for (iVar1 = 0; iVar1 < *piVar3; iVar1 = iVar1 + 1) {
      FUN_8004ba94(*(int **)(iVar2 + 0x40));
      FUN_8004bb74(*(int **)(iVar2 + 0x44));
      iVar2 = iVar2 + 0x48;
    }
    FUN_8003b3a4(DAT_803c62c8,piVar3[1]);
    *piVar3 = 0;
    piVar3[1] = 0;
    DAT_803c62e0 = DAT_803c62e0 + -1;
  }
  return;
}



// ===== 8004bd34 FUN_8004bd34 =====

uint FUN_8004bd34(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8003b16c(DAT_803c62c8,param_2,0x20,0x4e4f5320,param_3);
  if (param_1 != 0) {
    FUN_80004338(uVar1,param_1,param_2);
    FUN_80227768(uVar1,param_2);
  }
  return uVar1;
}



// ===== 8004bdb4 FUN_8004bdb4 =====

int FUN_8004bdb4(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = DAT_803c62d4;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[4] == *(int *)(iVar2 + 0x20)) {
      bVar1 = false;
      if ((((*param_1 == *(int *)(iVar2 + 0x10)) && (param_1[1] == *(int *)(iVar2 + 0x14))) &&
          (param_1[2] == *(int *)(iVar2 + 0x18))) && (param_1[3] == *(int *)(iVar2 + 0x1c))) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}



// ===== 8004be48 FUN_8004be48 =====

int FUN_8004be48(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = DAT_803c62dc;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[4] == *(int *)(iVar2 + 0x20)) {
      bVar1 = false;
      if ((((*param_1 == *(int *)(iVar2 + 0x10)) && (param_1[1] == *(int *)(iVar2 + 0x14))) &&
          (param_1[2] == *(int *)(iVar2 + 0x18))) && (param_1[3] == *(int *)(iVar2 + 0x1c))) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}



// ===== 8004bedc FUN_8004bedc =====

void FUN_8004bedc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  uVar2 = param_2[3];
  uVar1 = param_2[4];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = param_3;
  param_1[0x10] = param_3;
  param_1[6] = param_4;
  param_1[7] = 0;
  param_1[0x11] = param_4;
  FUN_8004b5e8(param_1 + 8,param_3,param_4);
  return;
}



// ===== 8004bf2c FUN_8004bf2c =====

int FUN_8004bf2c(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_80045be0(param_1);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar1 = FUN_8004c098(iVar5);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      iVar4 = 0;
      for (uVar3 = 0; (int)uVar3 < iVar5; uVar3 = uVar3 + 1) {
        if (uVar3 < *(uint *)(param_1 + 0xc)) {
          puVar2 = (uint *)(*(int *)(param_1 + 8) + iVar4);
        }
        else {
          puVar2 = (uint *)0x0;
        }
        FUN_8004c51c(iVar1,uVar3,puVar2,param_2);
        iVar4 = iVar4 + 0x20;
      }
    }
  }
  return iVar1;
}



// ===== 8004bfdc FUN_8004bfdc =====

int FUN_8004bfdc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_80045be0(param_2);
  FUN_80045c98(param_1);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_8004c098(iVar5);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 8) + iVar6);
      if (uVar3 < *(uint *)(param_2 + 0xc)) {
        puVar2 = (uint *)(*(int *)(param_2 + 8) + uVar3 * 0x20);
      }
      else {
        puVar2 = (uint *)0x0;
      }
      FUN_8004c51c(iVar1,iVar4,puVar2,param_3);
      iVar6 = iVar6 + 2;
    }
  }
  return iVar1;
}



// ===== 8004c098 FUN_8004c098 =====

int FUN_8004c098(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0x800;
  piVar1 = DAT_803c62cc;
  do {
    iVar3 = iVar2;
    if (((((*piVar1 == 0) || (iVar3 = iVar2 + 1, piVar1[2] == 0)) ||
         (iVar3 = iVar2 + 2, piVar1[4] == 0)) ||
        ((iVar3 = iVar2 + 3, piVar1[6] == 0 || (iVar3 = iVar2 + 4, piVar1[8] == 0)))) ||
       ((iVar3 = iVar2 + 5, piVar1[10] == 0 ||
        ((iVar3 = iVar2 + 6, piVar1[0xc] == 0 || (iVar3 = iVar2 + 7, piVar1[0xe] == 0))))))
    goto LAB_8004c170;
    iVar2 = iVar2 + 8;
    piVar1 = piVar1 + 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = -1;
LAB_8004c170:
  if (iVar3 == -1) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = DAT_803c62cc + iVar3 * 2;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  iVar2 = FUN_8003afb4(DAT_803c62c8,param_1 * 0x48,0x4e4f5320,s_TextureSlot_8034f940);
  FUN_8000443c(iVar2,0,param_1 * 0x48);
  piVar1[1] = iVar2;
  *piVar1 = param_1;
  DAT_803c62e0 = DAT_803c62e0 + 1;
  return iVar3;
}



// ===== 8004c204 FUN_8004c204 =====

void FUN_8004c204(int param_1)

{
  *(int *)(param_1 + 0x28) = DAT_803c62d4;
  if (DAT_803c62d4 != 0) {
    *(int *)(DAT_803c62d4 + 0x2c) = param_1;
  }
  if (DAT_803c62d0 == 0) {
    DAT_803c62d0 = param_1;
  }
  DAT_803c62d4 = param_1;
  DAT_803c62e4 = DAT_803c62e4 + 1;
  return;
}



// ===== 8004c248 FUN_8004c248 =====

uint * FUN_8004c248(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)param_1[5];
  if (puVar7 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)FUN_8004bdb4((int *)param_1);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_8003afb4(DAT_803c62c8,0x30,0x4e4f5320,s_TextureInfo_8034f94c);
      uVar6 = *param_1;
      *puVar1 = *puVar7;
      uVar5 = param_1[1];
      uVar4 = param_1[2];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar7 + 1);
      uVar3 = param_1[3];
      uVar2 = param_1[4];
      *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)puVar7 + 5);
      *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)((int)puVar7 + 6);
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar7 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)puVar7 + 10);
      puVar1[3] = puVar7[3];
      puVar1[4] = uVar6;
      puVar1[5] = uVar5;
      puVar1[6] = uVar4;
      puVar1[7] = uVar3;
      puVar1[8] = uVar2;
      *(undefined2 *)(puVar1 + 9) = 1;
      *(undefined2 *)((int)puVar1 + 0x26) = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      if ((param_2 & 1) == 0) {
        uVar2 = FUN_8004bd34(*puVar7,puVar7[3],puVar1 + 4);
        *puVar1 = uVar2;
      }
      else {
        *(undefined2 *)((int)puVar1 + 0x26) = 1;
      }
      FUN_8004c204((int)puVar1);
    }
    else if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      *(short *)(puVar1 + 9) = *(short *)(puVar1 + 9) + 1;
    }
  }
  return puVar1;
}



// ===== 8004c390 FUN_8004c390 =====

void FUN_8004c390(int param_1)

{
  *(int *)(param_1 + 0x28) = DAT_803c62dc;
  if (DAT_803c62dc != 0) {
    *(int *)(DAT_803c62dc + 0x2c) = param_1;
  }
  if (DAT_803c62d8 == 0) {
    DAT_803c62d8 = param_1;
  }
  DAT_803c62dc = param_1;
  DAT_803c62e8 = DAT_803c62e8 + 1;
  return;
}



// ===== 8004c3d4 FUN_8004c3d4 =====

uint * FUN_8004c3d4(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)param_1[6];
  if (puVar7 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)FUN_8004be48((int *)param_1);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_8003afb4(DAT_803c62c8,0x30,0x4e4f5320,s_TextureClut_8034f958);
      uVar6 = *param_1;
      *puVar1 = *puVar7;
      uVar5 = param_1[1];
      uVar4 = param_1[2];
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar7 + 1);
      uVar3 = param_1[3];
      uVar2 = param_1[4];
      *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)puVar7 + 5);
      *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)((int)puVar7 + 6);
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar7 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)puVar7 + 10);
      puVar1[3] = puVar7[3];
      puVar1[4] = uVar6;
      puVar1[5] = uVar5;
      puVar1[6] = uVar4;
      puVar1[7] = uVar3;
      puVar1[8] = uVar2;
      *(undefined2 *)(puVar1 + 9) = 1;
      *(undefined2 *)((int)puVar1 + 0x26) = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      if ((param_2 & 1) == 0) {
        uVar2 = FUN_8004bd34(*puVar7,puVar7[3],puVar1 + 4);
        *puVar1 = uVar2;
      }
      else {
        *(undefined2 *)((int)puVar1 + 0x26) = 1;
      }
      FUN_8004c390((int)puVar1);
    }
    else if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      *(short *)(puVar1 + 9) = *(short *)(puVar1 + 9) + 1;
    }
  }
  return puVar1;
}



// ===== 8004c51c FUN_8004c51c =====

undefined4 FUN_8004c51c(int param_1,int param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == -1) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if ((piVar4 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(piVar4[1] + (param_2 - (param_2 / *piVar4) * *piVar4) * 0x48),
     puVar5 != (undefined4 *)0x0)) {
    FUN_8004ba94((int *)puVar5[0x10]);
    FUN_8004bb74((int *)puVar5[0x11]);
    bVar1 = false;
    if ((param_3 != (uint *)0x0) && (param_3[5] != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      puVar2 = FUN_8004c248(param_3,param_4);
      puVar3 = FUN_8004c3d4(param_3,param_4);
      FUN_8004bedc(puVar5,param_3,puVar2,(int)puVar3);
    }
  }
  return 0;
}



// ===== 8004c630 FUN_8004c630 =====

undefined4 FUN_8004c630(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(DAT_803c62cc + param_1 * 8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  return *puVar1;
}



// ===== 8004c670 FUN_8004c670 =====

int FUN_8004c670(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == -1) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = piVar2[1] + (param_2 - (param_2 / *piVar2) * *piVar2) * 0x48;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x40) == 0)) {
    return 0;
  }
  return iVar1;
}



// ===== 8004c6dc FUN_8004c6dc =====

/* WARNING: Removing unreachable block (ram,0x8004c704) */
/* WARNING: Removing unreachable block (ram,0x8004c700) */
/* WARNING: Removing unreachable block (ram,0x8004c6ec) */
/* WARNING: Removing unreachable block (ram,0x8004c6e8) */
/* WARNING: Removing unreachable block (ram,0x8004c6e4) */
/* WARNING: Removing unreachable block (ram,0x8004c6e0) */

void FUN_8004c6dc(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar4 = param_4[1];
  fVar2 = param_4[2];
  *param_2 = (float)(((double)*param_4 - (double)*param_3) * param_1 + (double)*param_3);
  param_2[1] = (float)(((double)fVar4 - (double)fVar3) * param_1 + (double)fVar3);
  param_2[2] = (float)(((double)fVar2 - (double)fVar1) * param_1 + (double)fVar1);
  return;
}



// ===== 8004c70c FUN_8004c70c =====

/* WARNING: Removing unreachable block (ram,0x8004c728) */
/* WARNING: Removing unreachable block (ram,0x8004c724) */
/* WARNING: Removing unreachable block (ram,0x8004c718) */
/* WARNING: Removing unreachable block (ram,0x8004c714) */
/* WARNING: Removing unreachable block (ram,0x8004c710) */
/* WARNING: Removing unreachable block (ram,0x8004c70c) */

void FUN_8004c70c(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_4[1];
  fVar1 = param_4[2];
  fVar4 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = (float)((double)*param_3 * param_1 + (double)*param_4);
  param_2[1] = (float)((double)fVar4 * param_1 + (double)fVar3);
  param_2[2] = (float)((double)fVar2 * param_1 + (double)fVar1);
  return;
}



// ===== 8004c730 FUN_8004c730 =====

void FUN_8004c730(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80234440(param_2);
  fVar1 = FLOAT_805721c0;
  if (dVar4 <= (double)FLOAT_805721b8) {
    *param_1 = FLOAT_805721c0;
    param_1[1] = fVar1;
    param_1[2] = fVar1;
  }
  else {
    fVar1 = (float)((double)FLOAT_805721bc / dVar4);
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    *param_1 = *param_2 * fVar1;
    param_1[1] = fVar2 * fVar1;
    param_1[2] = fVar3 * fVar1;
  }
  return;
}



// ===== 8004c7b8 FUN_8004c7b8 =====

void FUN_8004c7b8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = -param_2[1];
  local_c = -*param_2;
  local_4 = -param_2[2];
  fVar1 = local_4 * param_3[2] + local_c * *param_3 + local_8 * param_3[1];
  local_18 = FLOAT_805721c4 * *param_3 * fVar1 - local_c;
  local_14 = FLOAT_805721c4 * param_3[1] * fVar1 - local_8;
  local_10 = FLOAT_805721c4 * param_3[2] * fVar1 - local_4;
  FUN_802343e4(&local_18,param_1);
  return;
}



// ===== 8004c854 FUN_8004c854 =====

void FUN_8004c854(void)

{
  FUN_8024fa44(7,(int *)&DAT_8034f978);
  FUN_8024ff34();
  FUN_8024f870();
  return;
}



// ===== 8004c888 FUN_8004c888 =====

void FUN_8004c888(void)

{
  double dVar1;
  
  FUN_8004c854();
  dVar1 = (double)FLOAT_805721c8;
  FUN_802342e8(dVar1,(double)FLOAT_805721cc,dVar1,(double)FLOAT_805721d0,dVar1,
               (double)FLOAT_805721d4,(float *)&DAT_803c6308);
  DAT_803c6300 = 0;
  DAT_803c6348 = FLOAT_805721d8;
  DAT_803c6358 = FLOAT_805721c8;
  DAT_803c6368 = FLOAT_805721c8;
  DAT_803c634c = FLOAT_805721c8;
  DAT_803c635c = FLOAT_805721d8;
  DAT_803c636c = FLOAT_805721c8;
  DAT_803c6350 = FLOAT_805721c8;
  DAT_803c6360 = FLOAT_805721c8;
  DAT_803c6370 = FLOAT_805721d8;
  DAT_803c6354 = FLOAT_805721c8;
  DAT_803c6364 = FLOAT_805721c8;
  DAT_803c6374 = FLOAT_805721c8;
  DAT_803c63d8 = FLOAT_805721d8;
  DAT_803c63e8 = FLOAT_805721c8;
  DAT_803c63f8 = FLOAT_805721c8;
  DAT_803c63dc = FLOAT_805721c8;
  DAT_803c63ec = FLOAT_805721d8;
  DAT_803c63fc = FLOAT_805721c8;
  DAT_803c63e0 = FLOAT_805721c8;
  DAT_803c63f0 = FLOAT_805721c8;
  DAT_803c6400 = FLOAT_805721d8;
  DAT_803c63e4 = FLOAT_805721c8;
  DAT_803c63f4 = FLOAT_805721c8;
  DAT_803c6404 = FLOAT_805721c8;
  DAT_803c6378 = FLOAT_805721d8;
  DAT_803c6388 = FLOAT_805721c8;
  DAT_803c6398 = FLOAT_805721c8;
  DAT_803c637c = FLOAT_805721c8;
  DAT_803c638c = FLOAT_805721d8;
  DAT_803c639c = FLOAT_805721c8;
  DAT_803c6380 = FLOAT_805721c8;
  DAT_803c6390 = FLOAT_805721c8;
  DAT_803c63a0 = FLOAT_805721d8;
  DAT_803c6384 = FLOAT_805721c8;
  DAT_803c6394 = FLOAT_805721c8;
  DAT_803c63a4 = FLOAT_805721c8;
  DAT_803c63a8 = FLOAT_805721d8;
  DAT_803c63b8 = FLOAT_805721c8;
  DAT_803c63c8 = FLOAT_805721c8;
  DAT_803c63ac = FLOAT_805721c8;
  DAT_803c63bc = FLOAT_805721d8;
  DAT_803c63cc = FLOAT_805721c8;
  DAT_803c63b0 = FLOAT_805721c8;
  DAT_803c63c0 = FLOAT_805721c8;
  DAT_803c63d0 = FLOAT_805721d8;
  DAT_803c63b4 = FLOAT_805721c8;
  DAT_803c63c4 = FLOAT_805721c8;
  DAT_803c63d4 = FLOAT_805721c8;
  FUN_8004cc20(0,(float *)0x0);
  DAT_803c62fc = 0;
  DAT_803c62f8 = 0x200000;
  DAT_803c62f0 = FUN_80040cd8(0,0x200000,0x4e4f5320,s_VertexBuffer_8034f968);
  DAT_803c62f4 = DAT_803c62f0;
  return;
}



// ===== 8004ca04 FUN_8004ca04 =====

void FUN_8004ca04(void)

{
  DAT_803c62fc = DAT_803c62f4 - DAT_803c62f0;
  DAT_803c62f4 = DAT_803c62f0;
  return;
}



// ===== 8004ca24 FUN_8004ca24 =====

int FUN_8004ca24(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_803c62f4;
  uVar2 = param_1 + 0x1fU & 0xffffffe0;
  if (uVar2 + (DAT_803c62f4 - DAT_803c62f0) < DAT_803c62f8) {
    DAT_803c62f4 = DAT_803c62f4 + uVar2;
    return iVar1;
  }
  return 0;
}



// ===== 8004ca64 FUN_8004ca64 =====

undefined4 * FUN_8004ca64(void)

{
  return &DAT_803c63d8;
}



// ===== 8004ca70 FUN_8004ca70 =====

undefined4 * FUN_8004ca70(void)

{
  return &DAT_803c63a8;
}



// ===== 8004ca7c FUN_8004ca7c =====

void FUN_8004ca7c(uint param_1)

{
  double dVar1;
  uint local_18 [3];
  
  if (DAT_803c6300 != param_1) {
    if (param_1 == 0) {
      FUN_8004d69c();
      FUN_8004e090();
    }
    else {
      FUN_802543b0((undefined4 *)&DAT_803c6308,1);
      FUN_802544a0((float *)&DAT_803c6348,0);
      FUN_80254548(0);
      dVar1 = (double)FLOAT_805721c8;
      local_18[0] = 0;
      FUN_802539e0(dVar1,dVar1,dVar1,dVar1,0,local_18);
      FUN_80251eb4(4,0,1,1,0,0,2);
      FUN_80251e90(1);
      FUN_8004a73c(0);
    }
    DAT_803c6300 = (byte)param_1;
  }
  return;
}



// ===== 8004cb58 FUN_8004cb58 =====

/* WARNING: Removing unreachable block (ram,0x8004cbac) */
/* WARNING: Removing unreachable block (ram,0x8004cba8) */
/* WARNING: Removing unreachable block (ram,0x8004cba4) */
/* WARNING: Removing unreachable block (ram,0x8004cba0) */
/* WARNING: Removing unreachable block (ram,0x8004cb9c) */
/* WARNING: Removing unreachable block (ram,0x8004cb98) */
/* WARNING: Removing unreachable block (ram,0x8004cb94) */
/* WARNING: Removing unreachable block (ram,0x8004cb90) */
/* WARNING: Removing unreachable block (ram,0x8004cb8c) */
/* WARNING: Removing unreachable block (ram,0x8004cb88) */
/* WARNING: Removing unreachable block (ram,0x8004cb84) */
/* WARNING: Removing unreachable block (ram,0x8004cb80) */

void FUN_8004cb58(int param_1,float *param_2)

{
  if (param_2 == (float *)0x0) {
    DAT_803c6348 = FLOAT_805721d8;
    DAT_803c6358 = FLOAT_805721c8;
    DAT_803c6368 = FLOAT_805721c8;
    DAT_803c634c = FLOAT_805721c8;
    DAT_803c635c = FLOAT_805721d8;
    DAT_803c636c = FLOAT_805721c8;
    DAT_803c6350 = FLOAT_805721c8;
    DAT_803c6360 = FLOAT_805721c8;
    DAT_803c6370 = FLOAT_805721d8;
    DAT_803c6354 = FLOAT_805721c8;
    DAT_803c6364 = FLOAT_805721c8;
    DAT_803c6374 = FLOAT_805721c8;
  }
  else {
    DAT_803c6348 = *param_2;
    DAT_803c634c = param_2[1];
    DAT_803c6350 = param_2[2];
    DAT_803c6354 = param_2[3];
    DAT_803c6358 = param_2[4];
    DAT_803c635c = param_2[5];
    DAT_803c6360 = param_2[6];
    DAT_803c6364 = param_2[7];
    DAT_803c6368 = param_2[8];
    DAT_803c636c = param_2[9];
    DAT_803c6370 = param_2[10];
    DAT_803c6374 = param_2[0xb];
  }
  FUN_802544a0(&DAT_803c6348,param_1 * 3);
  FUN_80254548(param_1 * 3);
  return;
}



// ===== 8004cc20 FUN_8004cc20 =====

/* WARNING: Removing unreachable block (ram,0x8004ccd4) */
/* WARNING: Removing unreachable block (ram,0x8004ccd0) */
/* WARNING: Removing unreachable block (ram,0x8004cccc) */
/* WARNING: Removing unreachable block (ram,0x8004ccc8) */
/* WARNING: Removing unreachable block (ram,0x8004ccc4) */
/* WARNING: Removing unreachable block (ram,0x8004ccc0) */
/* WARNING: Removing unreachable block (ram,0x8004ccbc) */
/* WARNING: Removing unreachable block (ram,0x8004ccb8) */
/* WARNING: Removing unreachable block (ram,0x8004ccb4) */
/* WARNING: Removing unreachable block (ram,0x8004ccb0) */
/* WARNING: Removing unreachable block (ram,0x8004ccac) */
/* WARNING: Removing unreachable block (ram,0x8004cca8) */
/* WARNING: Removing unreachable block (ram,0x8004cc9c) */
/* WARNING: Removing unreachable block (ram,0x8004cc98) */
/* WARNING: Removing unreachable block (ram,0x8004cc94) */
/* WARNING: Removing unreachable block (ram,0x8004cc90) */
/* WARNING: Removing unreachable block (ram,0x8004cc8c) */
/* WARNING: Removing unreachable block (ram,0x8004cc88) */
/* WARNING: Removing unreachable block (ram,0x8004cc84) */
/* WARNING: Removing unreachable block (ram,0x8004cc80) */
/* WARNING: Removing unreachable block (ram,0x8004cc7c) */
/* WARNING: Removing unreachable block (ram,0x8004cc78) */
/* WARNING: Removing unreachable block (ram,0x8004cc74) */
/* WARNING: Removing unreachable block (ram,0x8004cc70) */

void FUN_8004cc20(int param_1,float *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_8004d970();
  uVar1 = param_1 * 3;
  if (param_2 == (float *)0x0) {
    DAT_803c6378 = puVar2[10];
    DAT_803c637c = puVar2[0xb];
    DAT_803c6380 = puVar2[0xc];
    DAT_803c6384 = puVar2[0xd];
    DAT_803c6388 = puVar2[0xe];
    DAT_803c638c = puVar2[0xf];
    DAT_803c6390 = puVar2[0x10];
    DAT_803c6394 = puVar2[0x11];
    DAT_803c6398 = puVar2[0x12];
    DAT_803c639c = puVar2[0x13];
    DAT_803c63a0 = puVar2[0x14];
    DAT_803c63a4 = puVar2[0x15];
    DAT_803c63e8 = FLOAT_805721c8;
    DAT_803c63d8 = FLOAT_805721d8;
    DAT_803c63f8 = FLOAT_805721c8;
    DAT_803c63dc = FLOAT_805721c8;
    DAT_803c63ec = FLOAT_805721d8;
    DAT_803c63fc = FLOAT_805721c8;
    DAT_803c63e0 = FLOAT_805721c8;
    DAT_803c63f0 = FLOAT_805721c8;
    DAT_803c6400 = FLOAT_805721d8;
    DAT_803c63e4 = FLOAT_805721c8;
    DAT_803c63f4 = FLOAT_805721c8;
    DAT_803c6404 = FLOAT_805721c8;
  }
  else {
    FUN_802337a0((float *)(puVar2 + 10),param_2,(float *)&DAT_803c6378);
    DAT_803c63d8 = *param_2;
    DAT_803c63dc = param_2[1];
    DAT_803c63e0 = param_2[2];
    DAT_803c63e4 = param_2[3];
    DAT_803c63e8 = param_2[4];
    DAT_803c63ec = param_2[5];
    DAT_803c63f0 = param_2[6];
    DAT_803c63f4 = param_2[7];
    DAT_803c63f8 = param_2[8];
    DAT_803c63fc = param_2[9];
    DAT_803c6400 = param_2[10];
    DAT_803c6404 = param_2[0xb];
  }
  FUN_80233964((float *)&DAT_803c6378,(float *)&DAT_803c63a8);
  FUN_802544a0((float *)&DAT_803c6378,uVar1);
  FUN_802544f0((float *)&DAT_803c63a8,uVar1);
  FUN_80254548(uVar1);
  return;
}



// ===== 8004cd5c FUN_8004cd5c =====

void FUN_8004cd5c(uint param_1)

{
  FUN_8024f870();
  if ((param_1 & 1) != 0) {
    FUN_8024f27c(9,1);
  }
  if ((param_1 & 2) != 0) {
    FUN_8024f27c(10,1);
  }
  if ((param_1 & 8) != 0) {
    FUN_8024f27c(0xb,1);
  }
  if ((param_1 & 0x100) != 0) {
    FUN_8024f27c(0xd,1);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_8024f27c(0,1);
  }
  return;
}



// ===== 8004cdec FUN_8004cdec =====

void FUN_8004cdec(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = FLOAT_805721f4;
  fVar5 = FLOAT_805721f0;
  fVar4 = FLOAT_805721ec;
  fVar3 = FLOAT_805721e8;
  fVar2 = FLOAT_805721e4;
  fVar1 = FLOAT_805721e0;
  *param_1 = 0;
  param_1[1] = (int)fVar1;
  param_1[2] = (int)fVar1;
  param_1[3] = (int)fVar2;
  param_1[4] = (int)fVar1;
  param_1[5] = (int)fVar1;
  param_1[6] = (int)fVar1;
  param_1[7] = (int)fVar1;
  param_1[8] = (int)fVar3;
  param_1[9] = (int)fVar1;
  *(undefined2 *)(param_1 + 0x36) = 0x2000;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x38] = (int)fVar4;
  param_1[0x39] = (int)fVar5;
  param_1[0x3a] = (int)fVar1;
  param_1[0x3b] = (int)fVar3;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)((int)param_1 + 0xf2) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0x280;
  *(undefined2 *)((int)param_1 + 0xf6) = 0x1e0;
  param_1[0x3f] = (int)fVar2;
  param_1[0x37] = (int)fVar6;
  FUN_8004cfac(param_1,0);
  return;
}



// ===== 8004ce78 FUN_8004ce78 =====

void FUN_8004ce78(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) & 0xfffffffe;
    return;
  }
  *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | 1;
  return;
}



// ===== 8004cea0 FUN_8004cea0 =====

void FUN_8004cea0(int param_1)

{
  FUN_802341fc((double)(FLOAT_805721f8 *
                       (float)((double)CONCAT44(0x43300000,
                                                (int)*(short *)(param_1 + 0xd8) ^ 0x80000000) -
                              DOUBLE_80572200)),(double)*(float *)(param_1 + 0xdc),
               (double)*(float *)(param_1 + 0xe0),(double)*(float *)(param_1 + 0xe4),
               (float *)(param_1 + 0x58));
  return;
}



// ===== 8004cef8 FUN_8004cef8 =====

void FUN_8004cef8(int param_1)

{
  FUN_802342e8((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0xf2)) -
                              DOUBLE_80572208),
               (double)(float)((double)CONCAT44(0x43300000,
                                                (uint)*(ushort *)(param_1 + 0xf2) +
                                                (uint)*(ushort *)(param_1 + 0xf6) ^ 0x80000000) -
                              DOUBLE_80572200),
               (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0xf0)) -
                              DOUBLE_80572208),
               (double)(float)((double)CONCAT44(0x43300000,
                                                (uint)*(ushort *)(param_1 + 0xf0) +
                                                (uint)*(ushort *)(param_1 + 0xf4) ^ 0x80000000) -
                              DOUBLE_80572200),(double)*(float *)(param_1 + 0xe0),
               (double)*(float *)(param_1 + 0xe4),(float *)(param_1 + 0x58));
  return;
}



// ===== 8004cf88 FUN_8004cf88 =====

void FUN_8004cf88(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)*(float *)(param_1 + 0xfc);
  dVar2 = (double)(float)(dVar1 * (double)*(float *)(param_1 + 0xdc));
  FUN_802342e8(dVar1,-dVar1,-dVar2,dVar2,(double)*(float *)(param_1 + 0xe0),
               (double)*(float *)(param_1 + 0xe4),(float *)(param_1 + 0x58));
  return;
}



// ===== 8004cfac FUN_8004cfac =====

void FUN_8004cfac(int *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  
  *param_1 = param_2;
  if ((param_1[0x3e] & 1U) == 0) {
    FUN_800423e8((float *)(param_1 + 10),(float *)(param_1 + 1),(float *)(param_1 + 4),
                 (int)*(short *)((int)param_1 + 0xda));
  }
  else {
    FUN_80042290((float *)(param_1 + 10),(float *)(param_1 + 1),(float *)(param_1 + 4),
                 (float *)(param_1 + 7));
  }
  if (param_2 == 1) {
    FUN_8004cef8((int)param_1);
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      FUN_8004cea0((int)param_1);
    }
  }
  else if (param_2 < 3) {
    FUN_8004cf88((int)param_1);
  }
  iVar5 = 4;
  piVar4 = param_1;
  do {
    piVar4[0x26] = (int)((float)param_1[0x12] * (float)piVar4[0x18] +
                        (float)param_1[10] * (float)piVar4[0x16] +
                        (float)param_1[0xe] * (float)piVar4[0x17]);
    piVar4[0x27] = (int)((float)param_1[0x13] * (float)piVar4[0x18] +
                        (float)param_1[0xb] * (float)piVar4[0x16] +
                        (float)param_1[0xf] * (float)piVar4[0x17]);
    piVar4[0x28] = (int)((float)param_1[0x14] * (float)piVar4[0x18] +
                        (float)param_1[0xc] * (float)piVar4[0x16] +
                        (float)param_1[0x10] * (float)piVar4[0x17]);
    piVar4[0x29] = (int)((float)piVar4[0x19] +
                        (float)param_1[0x15] * (float)piVar4[0x18] +
                        (float)param_1[0xd] * (float)piVar4[0x16] +
                        (float)param_1[0x11] * (float)piVar4[0x17]);
    dVar3 = DOUBLE_80572208;
    piVar4 = piVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2)) - DOUBLE_80572208;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) - DOUBLE_80572208;
  param_1[0x47] =
       (int)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) - DOUBLE_80572208
                   );
  param_1[0x48] = (int)(float)dVar1;
  param_1[0x49] = (int)(float)dVar2;
  param_1[0x4a] =
       (int)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6)) - dVar3);
  param_1[0x4b] = param_1[0x3a];
  param_1[0x4c] = param_1[0x3b];
  if (param_2 == 0) {
    param_1[0x40] = (int)FLOAT_805721e0;
    param_1[0x41] = param_1[0x16];
    param_1[0x42] = param_1[0x18];
    param_1[0x43] = param_1[0x1b];
    param_1[0x44] = param_1[0x1c];
    param_1[0x45] = param_1[0x20];
    param_1[0x46] = param_1[0x21];
  }
  else {
    param_1[0x40] = (int)FLOAT_805721e8;
    param_1[0x41] = param_1[0x16];
    param_1[0x42] = param_1[0x19];
    param_1[0x43] = param_1[0x1b];
    param_1[0x44] = param_1[0x1d];
    param_1[0x45] = param_1[0x20];
    param_1[0x46] = param_1[0x21];
  }
  return;
}



// ===== 8004d208 FUN_8004d208 =====

void FUN_8004d208(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_8003c9d0();
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_802543b0(param_1 + 0x16,1);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      FUN_802543b0(param_1 + 0x16,0);
    }
  }
  else if (iVar1 < 3) {
    FUN_802543b0(param_1 + 0x16,1);
  }
  FUN_80254744((uint)*(ushort *)(param_1 + 0x3c),(uint)*(ushort *)((int)param_1 + 0xf2),
               (uint)*(ushort *)(param_1 + 0x3d),(uint)*(ushort *)((int)param_1 + 0xf6));
  if (puVar2[0x18] == '\0') {
    FUN_802546e8((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2))
                                - DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6))
                                - DOUBLE_80572208),(double)(float)param_1[0x3a],
                 (double)(float)param_1[0x3b]);
  }
  else {
    uVar3 = FUN_8023f380();
    FUN_802546ac((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2))
                                - DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6))
                                - DOUBLE_80572208),(double)(float)param_1[0x3a],
                 (double)(float)param_1[0x3b],uVar3);
  }
  return;
}



// ===== 8004d368 FUN_8004d368 =====

void FUN_8004d368(int *param_1,int param_2)

{
  FUN_8004cfac(param_1,param_2);
  FUN_8004d208(param_1);
  DAT_803c6408 = *param_1;
  DAT_803c640c = param_1[1];
  DAT_803c6410 = param_1[2];
  DAT_803c6414 = param_1[3];
  DAT_803c6418 = param_1[4];
  DAT_803c641c = param_1[5];
  DAT_803c6420 = param_1[6];
  DAT_803c6424 = param_1[7];
  DAT_803c6428 = param_1[8];
  DAT_803c642c = param_1[9];
  DAT_803c6430 = param_1[10];
  DAT_803c6434 = param_1[0xb];
  DAT_803c6438 = param_1[0xc];
  DAT_803c643c = param_1[0xd];
  DAT_803c6440 = param_1[0xe];
  DAT_803c6444 = param_1[0xf];
  DAT_803c6448 = param_1[0x10];
  DAT_803c644c = param_1[0x11];
  DAT_803c6450 = param_1[0x12];
  DAT_803c6454 = param_1[0x13];
  DAT_803c6458 = param_1[0x14];
  DAT_803c645c = param_1[0x15];
  DAT_803c6460 = param_1[0x16];
  DAT_803c6464 = param_1[0x17];
  DAT_803c6468 = param_1[0x18];
  DAT_803c646c = param_1[0x19];
  DAT_803c6470 = param_1[0x1a];
  DAT_803c6474 = param_1[0x1b];
  DAT_803c6478 = param_1[0x1c];
  DAT_803c647c = param_1[0x1d];
  DAT_803c6480 = param_1[0x1e];
  DAT_803c6484 = param_1[0x1f];
  DAT_803c6488 = param_1[0x20];
  DAT_803c648c = param_1[0x21];
  DAT_803c6490 = param_1[0x22];
  DAT_803c6494 = param_1[0x23];
  DAT_803c6498 = param_1[0x24];
  DAT_803c649c = param_1[0x25];
  DAT_803c64a0 = param_1[0x26];
  DAT_803c64a4 = param_1[0x27];
  DAT_803c64a8 = param_1[0x28];
  DAT_803c64ac = param_1[0x29];
  DAT_803c64b0 = param_1[0x2a];
  DAT_803c64b4 = param_1[0x2b];
  DAT_803c64b8 = param_1[0x2c];
  DAT_803c64bc = param_1[0x2d];
  DAT_803c64c0 = param_1[0x2e];
  DAT_803c64c4 = param_1[0x2f];
  DAT_803c64c8 = param_1[0x30];
  DAT_803c64cc = param_1[0x31];
  DAT_803c64d0 = param_1[0x32];
  DAT_803c64d4 = param_1[0x33];
  DAT_803c64d8 = param_1[0x34];
  DAT_803c64dc = param_1[0x35];
  DAT_803c64e0 = *(undefined2 *)(param_1 + 0x36);
  DAT_803c64e2 = *(undefined2 *)((int)param_1 + 0xda);
  DAT_803c64e4 = param_1[0x37];
  DAT_803c64e8 = param_1[0x38];
  DAT_803c64ec = param_1[0x39];
  DAT_803c64f0 = param_1[0x3a];
  DAT_803c64f4 = param_1[0x3b];
  DAT_803c64f8 = *(undefined2 *)(param_1 + 0x3c);
  DAT_803c64fa = *(undefined2 *)((int)param_1 + 0xf2);
  DAT_803c64fc = *(undefined2 *)(param_1 + 0x3d);
  DAT_803c64fe = *(undefined2 *)((int)param_1 + 0xf6);
  DAT_803c6500 = param_1[0x3e];
  DAT_803c6504 = param_1[0x3f];
  DAT_803c6508 = param_1[0x40];
  DAT_803c650c = param_1[0x41];
  DAT_803c6510 = param_1[0x42];
  DAT_803c6514 = param_1[0x43];
  DAT_803c6518 = param_1[0x44];
  DAT_803c651c = param_1[0x45];
  DAT_803c6520 = param_1[0x46];
  DAT_803c6524 = param_1[0x47];
  DAT_803c6528 = param_1[0x48];
  DAT_803c652c = param_1[0x49];
  DAT_803c6530 = param_1[0x4a];
  DAT_803c6534 = param_1[0x4b];
  DAT_803c6538 = param_1[0x4c];
  DAT_803c6540 = param_1[10];
  DAT_803c6544 = param_1[0xb];
  DAT_803c6548 = param_1[0xc];
  DAT_803c654c = param_1[0xe];
  DAT_803c6550 = param_1[0xf];
  DAT_803c6554 = param_1[0x10];
  DAT_803c6558 = param_1[0x12];
  DAT_803c655c = param_1[0x13];
  DAT_803c6560 = param_1[0x14];
  DAT_803c653c = param_2;
  FUN_8023386c((float *)(param_1 + 10),(float *)&DAT_803c6564);
  FUN_8004cc20(0,(float *)0x0);
  FUN_8003d628();
  FUN_8004e114();
  return;
}



// ===== 8004d69c FUN_8004d69c =====

void FUN_8004d69c(void)

{
  FUN_8004d208(&DAT_803c6408);
  return;
}



// ===== 8004d6a8 FUN_8004d6a8 =====

void FUN_8004d6a8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = DAT_803c6408;
  uVar1 = DAT_803c6410;
  param_1[1] = DAT_803c640c;
  param_1[2] = uVar1;
  param_1[3] = DAT_803c6414;
  uVar1 = DAT_803c641c;
  param_1[4] = DAT_803c6418;
  param_1[5] = uVar1;
  param_1[6] = DAT_803c6420;
  uVar1 = DAT_803c6428;
  param_1[7] = DAT_803c6424;
  param_1[8] = uVar1;
  param_1[9] = DAT_803c642c;
  uVar1 = DAT_803c6434;
  param_1[10] = DAT_803c6430;
  param_1[0xb] = uVar1;
  uVar1 = DAT_803c643c;
  param_1[0xc] = DAT_803c6438;
  param_1[0xd] = uVar1;
  uVar1 = DAT_803c6444;
  param_1[0xe] = DAT_803c6440;
  param_1[0xf] = uVar1;
  uVar1 = DAT_803c644c;
  param_1[0x10] = DAT_803c6448;
  param_1[0x11] = uVar1;
  uVar1 = DAT_803c6454;
  param_1[0x12] = DAT_803c6450;
  param_1[0x13] = uVar1;
  uVar1 = DAT_803c645c;
  param_1[0x14] = DAT_803c6458;
  param_1[0x15] = uVar1;
  uVar1 = DAT_803c6464;
  param_1[0x16] = DAT_803c6460;
  param_1[0x17] = uVar1;
  uVar1 = DAT_803c646c;
  param_1[0x18] = DAT_803c6468;
  param_1[0x19] = uVar1;
  uVar1 = DAT_803c6474;
  param_1[0x1a] = DAT_803c6470;
  param_1[0x1b] = uVar1;
  uVar1 = DAT_803c647c;
  param_1[0x1c] = DAT_803c6478;
  param_1[0x1d] = uVar1;
  uVar1 = DAT_803c6484;
  param_1[0x1e] = DAT_803c6480;
  param_1[0x1f] = uVar1;
  uVar1 = DAT_803c648c;
  param_1[0x20] = DAT_803c6488;
  param_1[0x21] = uVar1;
  uVar1 = DAT_803c6494;
  param_1[0x22] = DAT_803c6490;
  param_1[0x23] = uVar1;
  uVar1 = DAT_803c649c;
  param_1[0x24] = DAT_803c6498;
  param_1[0x25] = uVar1;
  uVar1 = DAT_803c64a4;
  param_1[0x26] = DAT_803c64a0;
  param_1[0x27] = uVar1;
  uVar1 = DAT_803c64ac;
  param_1[0x28] = DAT_803c64a8;
  param_1[0x29] = uVar1;
  uVar1 = DAT_803c64b4;
  param_1[0x2a] = DAT_803c64b0;
  param_1[0x2b] = uVar1;
  uVar1 = DAT_803c64bc;
  param_1[0x2c] = DAT_803c64b8;
  param_1[0x2d] = uVar1;
  uVar1 = DAT_803c64c4;
  param_1[0x2e] = DAT_803c64c0;
  param_1[0x2f] = uVar1;
  uVar1 = DAT_803c64cc;
  param_1[0x30] = DAT_803c64c8;
  param_1[0x31] = uVar1;
  uVar1 = DAT_803c64d4;
  param_1[0x32] = DAT_803c64d0;
  param_1[0x33] = uVar1;
  uVar1 = DAT_803c64dc;
  param_1[0x34] = DAT_803c64d8;
  param_1[0x35] = uVar1;
  *(undefined2 *)(param_1 + 0x36) = DAT_803c64e0;
  *(undefined2 *)((int)param_1 + 0xda) = DAT_803c64e2;
  param_1[0x37] = DAT_803c64e4;
  param_1[0x38] = DAT_803c64e8;
  param_1[0x39] = DAT_803c64ec;
  param_1[0x3a] = DAT_803c64f0;
  param_1[0x3b] = DAT_803c64f4;
  *(undefined2 *)(param_1 + 0x3c) = DAT_803c64f8;
  *(undefined2 *)((int)param_1 + 0xf2) = DAT_803c64fa;
  *(undefined2 *)(param_1 + 0x3d) = DAT_803c64fc;
  *(undefined2 *)((int)param_1 + 0xf6) = DAT_803c64fe;
  param_1[0x3e] = DAT_803c6500;
  param_1[0x3f] = DAT_803c6504;
  uVar1 = DAT_803c650c;
  param_1[0x40] = DAT_803c6508;
  param_1[0x41] = uVar1;
  uVar1 = DAT_803c6514;
  param_1[0x42] = DAT_803c6510;
  param_1[0x43] = uVar1;
  uVar1 = DAT_803c651c;
  param_1[0x44] = DAT_803c6518;
  param_1[0x45] = uVar1;
  param_1[0x46] = DAT_803c6520;
  uVar1 = DAT_803c6528;
  param_1[0x47] = DAT_803c6524;
  param_1[0x48] = uVar1;
  uVar1 = DAT_803c6530;
  param_1[0x49] = DAT_803c652c;
  param_1[0x4a] = uVar1;
  uVar1 = DAT_803c6538;
  param_1[0x4b] = DAT_803c6534;
  param_1[0x4c] = uVar1;
  return;
}



// ===== 8004d934 FUN_8004d934 =====

void FUN_8004d934(void)

{
  FUN_8004cdec(&DAT_803c6408);
  FUN_8004d368(&DAT_803c6408,0);
  return;
}



// ===== 8004d970 FUN_8004d970 =====

undefined4 * FUN_8004d970(void)

{
  return &DAT_803c6408;
}



// ===== 8004d97c FUN_8004d97c =====

undefined4 * FUN_8004d97c(void)

{
  return &DAT_803c6430;
}



// ===== 8004d98c FUN_8004d98c =====

undefined * FUN_8004d98c(void)

{
  return &DAT_803c6564;
}



// ===== 8004d99c FUN_8004d99c =====

undefined4 * FUN_8004d99c(void)

{
  return &DAT_803c654c;
}



// ===== 8004d9ac FUN_8004d9ac =====

undefined4 * FUN_8004d9ac(void)

{
  return &DAT_803c6558;
}



// ===== 8004d9bc FUN_8004d9bc =====

void FUN_8004d9bc(float *param_1,undefined4 *param_2,float *param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    param_2 = FUN_8004d970();
  }
  FUN_802541e4((double)*param_3,(double)param_3[1],(double)param_3[2],(float *)(param_2 + 10),
               (float *)(param_2 + 0x40),(float *)(param_2 + 0x47),param_1,param_1 + 1,param_1 + 2);
  return;
}



// ===== 8004da2c FUN_8004da2c =====

void FUN_8004da2c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80032054(*(int *)(param_1 + 0x58),param_2);
  *(int *)(param_1 + 0x58) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x68),*(int *)(param_1 + 0x5c),param_2);
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x6a),*(int *)(param_1 + 100),param_2);
  *(int *)(param_1 + 100) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x69),*(int *)(param_1 + 0x60),param_2);
  *(int *)(param_1 + 0x60) = iVar1;
  return;
}



// ===== 8004dab4 FUN_8004dab4 =====

int FUN_8004dab4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 8); iVar1 = iVar1 + 1) {
      FUN_8004da2c(*(int *)(param_1 + 0xc) + iVar2,param_1);
      iVar2 = iVar2 + 0x70;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 8004db70 FUN_8004db70 =====

int FUN_8004db70(int param_1)

{
  float local_18 [6];
  
  (**(code **)(param_1 + 0x14))(local_18);
  return (int)(FLOAT_80572210 * local_18[0]);
}



// ===== 8004dbb8 FUN_8004dbb8 =====

void FUN_8004dbb8(undefined8 param_1,int param_2,int param_3)

{
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 4,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 8,param_3 + 0x30);
  return;
}



// ===== 8004dc34 FUN_8004dc34 =====

/* WARNING: Removing unreachable block (ram,0x8004dd50) */
/* WARNING: Removing unreachable block (ram,0x8004dc44) */

void FUN_8004dc34(undefined8 param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  float afStack_50 [14];
  
  iVar2 = *(int *)(param_3 + 0x60);
  local_6c = DAT_80335d08;
  local_68 = DAT_80335d0c;
  local_64 = DAT_80335d10;
  local_78 = DAT_80335d14;
  local_74 = DAT_80335d18;
  local_70 = DAT_80335d1c;
  (**(code **)(iVar2 + 0x14))(&fStack_60,iVar2);
  (**(code **)(iVar2 + 0x2c))(param_1,auStack_5c,iVar2 + 0x18);
  (**(code **)(iVar2 + 0x44))(param_1,auStack_58,iVar2 + 0x30);
  (**(code **)(iVar2 + 0x5c))(param_1,auStack_54,iVar2 + 0x48);
  FUN_80233d84(afStack_50,&fStack_60);
  FUN_80042474(&local_6c,afStack_50,&local_6c);
  FUN_80042474((float *)(param_2 + 0x1c),afStack_50,&local_78);
  fVar1 = FLOAT_80572214;
  *(float *)(param_2 + 0x10) = FLOAT_80572214 * local_6c + *(float *)(param_2 + 4);
  *(float *)(param_2 + 0x14) = fVar1 * local_68 + *(float *)(param_2 + 8);
  *(float *)(param_2 + 0x18) = fVar1 * local_64 + *(float *)(param_2 + 0xc);
  return;
}



// ===== 8004dd70 FUN_8004dd70 =====

/* WARNING: Removing unreachable block (ram,0x8004df60) */
/* WARNING: Removing unreachable block (ram,0x8004dd80) */

undefined4 FUN_8004dd70(undefined8 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  short sVar8;
  int iVar6;
  undefined4 uVar7;
  double dVar9;
  
  if (*(int *)(param_3 + 0x5c) == 0) {
    uVar7 = *(undefined4 *)(param_3 + 0x38);
    uVar1 = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_2 + 8) = uVar7;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  else {
    FUN_8004dbb8(param_1,param_2 + 4,*(int *)(param_3 + 0x5c));
  }
  if (*(int *)(param_3 + 0x60) == 0) {
    fVar4 = FLOAT_80572210 * *(float *)(param_3 + 0x2c);
    fVar2 = *(float *)(param_3 + 0x44);
    fVar3 = *(float *)(param_3 + 0x48);
    *(float *)(param_2 + 0x10) = *(float *)(param_3 + 0x40) + *(float *)(param_2 + 4);
    *(float *)(param_2 + 0x14) = fVar2 + *(float *)(param_2 + 8);
    *(float *)(param_2 + 0x18) = fVar3 + *(float *)(param_2 + 0xc);
    *(short *)(param_2 + 0xda) = (short)(int)fVar4;
  }
  else {
    FUN_8004dc34(param_1,param_2,param_3);
    FUN_8004ce78(param_2,1);
  }
  if (*(int *)(param_3 + 0x58) == 0) {
    sVar8 = (short)(int)(FLOAT_80572210 * *(float *)(param_3 + 0x28));
  }
  else {
    iVar6 = FUN_8004db70(*(int *)(param_3 + 0x58));
    sVar8 = (short)iVar6;
  }
  uVar5 = *(uint *)(param_3 + 0x14);
  *(short *)(param_2 + 0xd8) =
       (short)(int)((FLOAT_805721e8 / *(float *)(param_2 + 0xdc)) *
                   (float)((double)(CONCAT44(0x43300000,(int)sVar8) ^ 0x80000000) - DOUBLE_80572200)
                   );
  if ((uVar5 & 2) != 0) {
    uVar7 = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0xe4) = uVar7;
  }
  fVar2 = FLOAT_80572218;
  if ((*(uint *)(param_3 + 0x14) & 4) == 0) {
    uVar7 = 0;
  }
  else {
    dVar9 = (double)(CONCAT44(0x43300000,(int)sVar8 / 2) ^ 0x80000000) - DOUBLE_80572200;
    *(float *)(param_2 + 0xdc) =
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_2 + 0xf4)) - DOUBLE_80572208) /
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_2 + 0xf6)) - DOUBLE_80572208);
    dVar9 = FUN_80262be8((double)(fVar2 * (float)dVar9));
    uVar7 = 2;
    *(float *)(param_2 + 0xfc) =
         (*(float *)(param_3 + 0x30) * (float)dVar9) / *(float *)(param_2 + 0xdc);
  }
  return uVar7;
}



// ===== 8004df80 FUN_8004df80 =====

int FUN_8004df80(double param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(ushort *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if ((param_1 <= (double)*(float *)(iVar2 + 0x1c)) &&
       ((double)*(float *)(iVar2 + 0x18) <= param_1)) break;
    iVar2 = iVar2 + 0x70;
    uVar1 = uVar1 - 1;
  }
  return iVar2;
}



// ===== 8004dfc4 FUN_8004dfc4 =====

/* WARNING: Removing unreachable block (ram,0x8004e024) */
/* WARNING: Removing unreachable block (ram,0x8004dfd4) */

undefined4 FUN_8004dfc4(double param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((double)*(float *)(param_3 + 0x18) < param_1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_8004df80(param_1,param_3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_8004dd70(param_1,param_2,iVar1);
    }
  }
  return uVar2;
}



// ===== 8004e040 FUN_8004e040 =====

void FUN_8004e040(void)

{
  DAT_803c6598 = 0;
  DAT_803c659c = FLOAT_80572220;
  DAT_803c65a0 = FLOAT_80572224;
  DAT_803c65a4 = 0;
  DAT_803c65a5 = 0;
  DAT_803c65a6 = 0xff;
  DAT_803c65a7 = 0xff;
  DAT_803c65a8 = 0xff;
  DAT_803c65a9 = 0xff;
  return;
}



// ===== 8004e080 FUN_8004e080 =====

undefined1 FUN_8004e080(void)

{
  return DAT_803c65a4;
}



// ===== 8004e090 FUN_8004e090 =====

void FUN_8004e090(void)

{
  undefined4 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_803c65a4 != '\0') {
    puVar1 = FUN_8004d970();
    local_18 = DAT_803c65a6;
    local_17 = DAT_803c65a7;
    local_16 = DAT_803c65a8;
    local_15 = DAT_803c65a9;
    FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                 (double)(float)puVar1[0x39],DAT_803c6598,(uint *)&local_18);
  }
  return;
}



// ===== 8004e114 FUN_8004e114 =====

void FUN_8004e114(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  puVar3 = FUN_8004d970();
  uVar1 = *(ushort *)(puVar3 + 0x3d);
  uVar2 = *(ushort *)(puVar3 + 0x3c);
  uVar4 = 0;
  if (DAT_803c65a4 != '\0') {
    uVar4 = DAT_803c6598;
  }
  local_18 = DAT_803c65a6;
  local_17 = DAT_803c65a7;
  local_16 = DAT_803c65a8;
  local_15 = DAT_803c65a9;
  FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar3[0x38],
               (double)(float)puVar3[0x39],uVar4,(uint *)&local_18);
  FUN_80253c38((ushort *)&DAT_803c65aa,(uint)*(ushort *)(puVar3 + 0x3d),(float *)(puVar3 + 0x16));
  FUN_80253d98((uint)DAT_803c65a5,(uint)(uVar1 >> 1) + (uint)uVar2 & 0xffff,(ushort *)&DAT_803c65aa)
  ;
  return;
}



// ===== 8004e1dc FUN_8004e1dc =====

void FUN_8004e1dc(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  DAT_803c65a9 = 0;
  local_5 = 0;
  DAT_803c65a6 = param_1;
  DAT_803c65a7 = param_2;
  DAT_803c65a8 = param_3;
  local_8 = param_1;
  local_7 = param_2;
  local_6 = param_3;
  FUN_80253c0c((uint *)&local_8);
  return;
}



// ===== 8004e22c FUN_8004e22c =====

void FUN_8004e22c(uint param_1)

{
  undefined4 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_1 != DAT_803c65a4) {
    puVar1 = FUN_8004d970();
    if (param_1 == 0) {
      local_18 = DAT_803c65a6;
      local_17 = DAT_803c65a7;
      local_16 = DAT_803c65a8;
      local_15 = DAT_803c65a9;
      FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                   (double)(float)puVar1[0x39],0,(uint *)&local_18);
    }
    else {
      local_14 = DAT_803c65a6;
      local_13 = DAT_803c65a7;
      local_12 = DAT_803c65a8;
      local_11 = DAT_803c65a9;
      FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar1[0x38],
                   (double)(float)puVar1[0x39],DAT_803c6598,(uint *)&local_14);
    }
    DAT_803c65a4 = (byte)param_1;
  }
  return;
}



// ===== 8004e310 FUN_8004e310 =====

/* WARNING: Removing unreachable block (ram,0x8004e3fc) */
/* WARNING: Removing unreachable block (ram,0x8004e3f4) */
/* WARNING: Removing unreachable block (ram,0x8004e328) */
/* WARNING: Removing unreachable block (ram,0x8004e320) */

void FUN_8004e310(double param_1,double param_2,uint param_3,byte param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  
  puVar3 = FUN_8004d970();
  DAT_803c659c = (float)param_1;
  DAT_803c65a0 = (float)param_2;
  uVar1 = *(ushort *)(puVar3 + 0x3d);
  uVar2 = *(ushort *)(puVar3 + 0x3c);
  local_38 = DAT_803c65a6;
  local_37 = DAT_803c65a7;
  local_36 = DAT_803c65a8;
  local_35 = DAT_803c65a9;
  uVar4 = 0;
  if (DAT_803c65a4 != '\0') {
    uVar4 = param_3;
  }
  DAT_803c6598 = param_3;
  DAT_803c65a5 = param_4;
  FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar3[0x38],
               (double)(float)puVar3[0x39],uVar4,(uint *)&local_38);
  FUN_80253c38((ushort *)&DAT_803c65aa,(uint)*(ushort *)(puVar3 + 0x3d),(float *)(puVar3 + 0x16));
  FUN_80253d98((uint)param_4,(uint)(uVar1 >> 1) + (uint)uVar2 & 0xffff,(ushort *)&DAT_803c65aa);
  return;
}



// ===== 8004e424 FUN_8004e424 =====

int FUN_8004e424(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    param_1 = 2;
  }
  iVar1 = FUN_8004b7f4(6,0x280,0x1e0,0);
  iVar2 = FUN_8004b7f4(4,0x280 / param_1,0x1e0 / param_1,0);
  return iVar1 + iVar2;
}



// ===== 8004e498 FUN_8004e498 =====

void FUN_8004e498(undefined1 *param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = FLOAT_80572228;
  if (param_3 < 2) {
    param_3 = 2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  param_1[0x11] = (char)param_3;
  param_1[0x10] = 0x40;
  *(float *)(param_1 + 0xc) = fVar1;
  param_1[0xb8] = 0;
  *param_1 = 0xc4;
  param_1[1] = 0xc4;
  param_1[2] = 0xc4;
  param_1[3] = 0xff;
  param_1[8] = 0xff;
  param_1[9] = 0xff;
  param_1[10] = 0xff;
  param_1[0xb] = 0xff;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  FUN_8004b72c((undefined4 *)(param_1 + 0x98),6,0x280,0x1e0,0,param_2);
  FUN_8004b7a0(param_1 + 0x18,(char *)0x0,param_1 + 0x98,0);
  FUN_80252494((uint *)(param_1 + 0x38),0,0);
  FUN_802524b0((uint *)(param_1 + 0x38),1,1);
  FUN_8004b72c((undefined4 *)(param_1 + 0xa8),4,
               (int)((double)CONCAT44(0x43300000,0x280 / param_3 ^ 0x80000000) - DOUBLE_80572230),
               (int)((double)CONCAT44(0x43300000,0x1e0 / param_3 ^ 0x80000000) - DOUBLE_80572230),0,
               param_2 + 0x12c000);
  FUN_8004b7a0(param_1 + 0x58,(char *)0x0,param_1 + 0xa8,0);
  FUN_80252494((uint *)(param_1 + 0x78),0,0);
  FUN_802524b0((uint *)(param_1 + 0x78),1,1);
  return;
}



// ===== 8004e640 FUN_8004e640 =====

void FUN_8004e640(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = *(uint **)(param_1 + 0x14);
  uVar1 = *(ushort *)(puVar3 + 2);
  uVar2 = *(ushort *)((int)puVar3 + 10);
  uVar4 = *puVar3;
  FUN_8004b820((uint)uVar1,(uint)uVar2,(uint)*(byte *)(puVar3 + 1),0);
  FUN_8004b830(0,0,(uint)uVar1,(uint)uVar2);
  FUN_8004b844(uVar4,param_2,param_3);
  thunk_FUN_802505f4();
  return;
}



// ===== 8004e6b8 FUN_8004e6b8 =====

/* WARNING: Removing unreachable block (ram,0x8004e7a0) */
/* WARNING: Removing unreachable block (ram,0x8004e798) */
/* WARNING: Removing unreachable block (ram,0x8004e790) */
/* WARNING: Removing unreachable block (ram,0x8004e788) */
/* WARNING: Removing unreachable block (ram,0x8004e6e0) */
/* WARNING: Removing unreachable block (ram,0x8004e6d8) */
/* WARNING: Removing unreachable block (ram,0x8004e6d0) */
/* WARNING: Removing unreachable block (ram,0x8004e6c8) */

void FUN_8004e6b8(double param_1,double param_2,double param_3,double param_4)

{
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_8057223c;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = (float)param_4;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_8057223c;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = (float)param_4;
  DAT_cc008000 = FLOAT_80572238;
  DAT_cc008000 = FLOAT_8057223c;
  DAT_cc008000 = FLOAT_8057223c;
  return;
}



// ===== 8004e7b8 FUN_8004e7b8 =====

uint FUN_8004e7b8(int param_1)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  return -((uint)*(byte *)(param_1 + 5) +
          (uint)*(byte *)(param_1 + 6) + (uint)*(byte *)(param_1 + 4)) >> 0x1f;
}



// ===== 8004e7f0 FUN_8004e7f0 =====

/* WARNING: Removing unreachable block (ram,0x8004e850) */
/* WARNING: Removing unreachable block (ram,0x8004e848) */
/* WARNING: Removing unreachable block (ram,0x8004e808) */
/* WARNING: Removing unreachable block (ram,0x8004e800) */

void FUN_8004e7f0(double param_1,double param_2,undefined4 param_3)

{
  FUN_8004cd5c(0x101);
  FUN_8003d05c(param_3,param_3,0x101);
  FUN_8004e6b8((double)FLOAT_80572238,(double)FLOAT_80572238,param_1,param_2);
  return;
}



// ===== 8004e86c FUN_8004e86c =====

void FUN_8004e86c(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  FUN_8004b72c(param_2,param_3,(uint)*(ushort *)(puVar1 + 2),(uint)*(ushort *)((int)puVar1 + 10),0,
               *puVar1);
  FUN_8004b7a0(param_1,(char *)0x0,param_2,0);
  FUN_80252494((uint *)(param_1 + 0x20),0,0);
  FUN_802524b0((uint *)(param_1 + 0x20),1,1);
  FUN_80252904();
  return;
}



// ===== 8004e8f8 FUN_8004e8f8 =====

void FUN_8004e8f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  FUN_8004b024();
  uVar1 = FUN_800497e4();
  FUN_80253644(uVar1,0xc);
  local_18 = *(undefined1 *)(param_1 + 8);
  local_17 = *(undefined1 *)(param_1 + 9);
  local_16 = *(undefined1 *)(param_1 + 10);
  local_15 = *(undefined1 *)(param_1 + 0xb);
  FUN_802535e8(0,(uint *)&local_18);
  uVar2 = FUN_80049874(param_1 + 0x18);
  uVar3 = FUN_800499e4((float *)0x0,1,4);
  FUN_802533f4(uVar1,0xf,0xe,8,0xf);
  FUN_80253434(uVar1,7,7,7,6);
  FUN_80253474(uVar1,0,0,0,1,0);
  FUN_802534cc(uVar1,0,0,0,1,0);
  FUN_80253860(uVar1,uVar3,uVar2,0xff);
  uVar1 = FUN_800497e4();
  uVar2 = FUN_80049874(param_1 + 0x58);
  uVar3 = FUN_800499e4((float *)0x0,1,4);
  FUN_802533f4(uVar1,0xf,10,8,0);
  FUN_80253434(uVar1,7,7,7,6);
  FUN_80253474(uVar1,0,0,0,1,0);
  FUN_802534cc(uVar1,0,0,0,1,0);
  FUN_80253860(uVar1,uVar3,uVar2,4);
  FUN_8004b0d0();
  return;
}



// ===== 8004eac0 FUN_8004eac0 =====

/* WARNING: Removing unreachable block (ram,0x8004ee68) */
/* WARNING: Removing unreachable block (ram,0x8004ee60) */
/* WARNING: Removing unreachable block (ram,0x8004ead8) */
/* WARNING: Removing unreachable block (ram,0x8004ead0) */

void FUN_8004eac0(void)

{
  float fVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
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
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  puVar2 = (undefined1 *)FUN_802559f8();
  uVar11 = (uint)*(ushort *)(*(int *)(puVar2 + 0x2c) + 8);
  uVar10 = (uint)*(ushort *)(*(int *)(puVar2 + 0x2c) + 10);
  uVar9 = (int)uVar11 / (int)(char)puVar2[0x11];
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  uVar8 = (int)uVar10 / (int)(char)puVar2[0x11];
  uVar3 = FUN_8004e7b8((int)puVar2);
  if (uVar3 != 0) {
    puVar2[7] = 0xff;
    puVar2[3] = 0xff;
    puVar2[0xb] = 0xff;
    FUN_8004ca7c(1);
    FUN_80044da4(0);
    FUN_80044e50(7,0);
    FUN_8004e640((int)(puVar2 + 0x18),1,0);
    FUN_8004b024();
    uVar3 = FUN_800497e4();
    uVar4 = FUN_80049874((int)(puVar2 + 0x18));
    uVar5 = FUN_800499e4((float *)0x0,1,4);
    FUN_802533f4(uVar3,0xf,0xc,10,8);
    FUN_80253434(uVar3,7,7,7,6);
    FUN_80253474(uVar3,1,0,0,1,0);
    FUN_802534cc(uVar3,0,0,0,1,0);
    FUN_80253860(uVar3,uVar5,uVar4,4);
    FUN_8004b0d0();
    local_84 = *puVar2;
    uStack_54 = uVar9 ^ 0x80000000;
    uStack_4c = uVar8 ^ 0x80000000;
    local_83 = puVar2[1];
    local_82 = puVar2[2];
    local_81 = puVar2[3];
    FUN_8004e7f0((double)(float)((double)(CONCAT44(local_58,uVar9) ^ 0x80000000) - DOUBLE_80572230),
                 (double)(float)((double)(CONCAT44(local_50,uVar8) ^ 0x80000000) - DOUBLE_80572230),
                 &local_84);
    FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),4);
    FUN_8004e640((int)(puVar2 + 0x58),0,1);
    local_80 = puVar2[0x10];
    local_7f = puVar2[0x10];
    local_7e = puVar2[0x10];
    local_78[0] = DAT_803364d8;
    local_78[1] = (float)DAT_803364dc;
    local_78[2] = (float)DAT_803364e0;
    local_78[3] = (float)DAT_803364e4;
    local_68 = DAT_803364e8;
    local_64 = DAT_803364ec;
    local_60 = DAT_803364f0;
    local_5c = DAT_803364f4;
    local_7d = 0xff;
    FUN_80044da4(2);
    FUN_8004cd5c(0x101);
    FUN_8003d05c(&local_80,&local_80,0x101);
    FUN_8004b358((int)(puVar2 + 0x58),(float *)0x0,7);
    iVar6 = 0;
    iVar7 = 0;
    dVar14 = (double)(*(float *)(puVar2 + 0xc) /
                     (float)((double)(CONCAT44(local_58,(int)(char)puVar2[0x11]) ^ 0x80000000) -
                            DOUBLE_80572230));
    dVar15 = DOUBLE_80572230;
    do {
      uStack_54 = uVar9 ^ 0x80000000;
      uStack_4c = iVar7 + 1U ^ 0x80000000;
      uStack_4c = uVar8 ^ 0x80000000;
      fVar1 = (float)(dVar14 * (double)(float)((double)(CONCAT44(local_50,iVar7 + 1U) ^ 0x80000000)
                                              - dVar15));
      dVar12 = (double)(fVar1 * local_78[iVar6 * 2]);
      dVar13 = (double)(fVar1 * local_78[iVar6 * 2 + 1]);
      FUN_8004e6b8(dVar12,dVar13,
                   (double)(float)(dVar12 + (double)(float)((double)(CONCAT44(local_58,uVar9) ^
                                                                    0x80000000) - dVar15)),
                   (double)(float)(dVar13 + (double)(float)((double)(CONCAT44(local_50,uVar8) ^
                                                                    0x80000000) - dVar15)));
      iVar6 = iVar6 + 1;
      if (3 < iVar6) {
        iVar6 = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    FUN_80044da4(0);
    if (puVar2[0xb8] == '\0') {
      FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),4);
    }
    else {
      FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),1);
    }
    FUN_8004e640((int)(puVar2 + 0x58),0,1);
    FUN_8004e8f8((int)puVar2);
    local_88 = puVar2[4];
    uStack_54 = uVar11 ^ 0x80000000;
    uStack_4c = uVar10 ^ 0x80000000;
    local_87 = puVar2[5];
    local_86 = puVar2[6];
    local_85 = puVar2[7];
    FUN_8004e7f0((double)(float)((double)(CONCAT44(local_58,uVar11) ^ 0x80000000) - DOUBLE_80572230)
                 ,(double)(float)((double)(CONCAT44(local_50,uVar10) ^ 0x80000000) - DOUBLE_80572230
                                 ),&local_88);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
    FUN_80044e50(4,0);
  }
  FUN_80255a44();
  return;
}



// ===== 8004ee88 FUN_8004ee88 =====

void FUN_8004ee88(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0) {
    puVar1 = FUN_802fce20();
    puVar2 = (undefined1 *)FUN_802fceb8((int)puVar1,param_1);
    FUN_802fc528(puVar2,0);
  }
  else if (param_2 == -1) {
    puVar1 = FUN_802fce20();
    puVar2 = (undefined1 *)FUN_802fceb8((int)puVar1,param_1);
    FUN_802fc5e8(puVar2,0);
  }
  return;
}



// ===== 8004eeec FUN_8004eeec =====

double FUN_8004eeec(void)

{
  byte bVar1;
  
  bVar1 = FUN_8027c6c8();
  return (double)((float)((double)CONCAT44(0x43300000,(uint)bVar1) - DOUBLE_80572248) /
                 FLOAT_80572240);
}



// ===== 8004ef30 FUN_8004ef30 =====

undefined4
FUN_8004ef30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r26;
  undefined8 extraout_f1;
  
  if (DAT_803c8128 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_803c8128 != 1) {
      FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_nsSoundLib_cpp_803364f8,0x9c,s___SND_LIB_OPEN_ARCHIVE_FILE_FALS_80336507,in_r6,
                   in_r7,in_r8,in_r9,in_r10,unaff_r26);
    }
    pcVar2 = DAT_803c6a80;
    uVar1 = DAT_803c67e8;
    DAT_803c6df8 = (*DAT_803c6a80)(DAT_803c67e8);
    FUN_802f8cbc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc3993c,
                 DAT_803c6df8,uVar1,in_r6,in_r7,in_r8,in_r9,in_r10);
    iVar4 = FUN_80303508(&DAT_803c65d0,-0x7fc3993c);
    iVar5 = FUN_80303640(&DAT_803c65d0,-0x7fc3993c);
    DAT_803c6dfc = (*DAT_803c6a80)(iVar4);
    DAT_803c6e00 = (*DAT_803c6a80)(iVar5 + 0x19000);
    FUN_80303404(&DAT_803c65d0,&DAT_803c66c4,DAT_803c6dfc,iVar4,DAT_803c6e00,iVar5 + 0x19000);
    iVar4 = FUN_803011ec(&DAT_803c6860,-0x7fc3993c);
    iVar5 = (*pcVar2)();
    FUN_80301240(-0x7fc397a0,&DAT_803c66c4,iVar5,iVar4);
    DAT_803c6df4 = 1;
    uVar3 = 1;
    DAT_803c687c = 0x20;
  }
  return uVar3;
}



// ===== 8004f07c FUN_8004f07c =====

undefined4
FUN_8004f07c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  
  iVar1 = FUN_802f8a08(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc3993c,
                       param_9 + 0x31c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_9 + 0x318) = 2;
  }
  else {
    *(undefined4 *)(param_9 + 0x318) = 1;
  }
  return 0;
}



// ===== 8004f0d4 FUN_8004f0d4 =====

undefined4
FUN_8004f0d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
            int param_13,uint param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  
  FUN_8030659c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_803c6a80 = param_11;
  DAT_803c6a84 = param_12;
  DAT_803c6a88 = (*(code *)param_11)(param_13);
  DAT_80571088 = param_13 + -0x64000;
  FUN_8004f594();
  DAT_80571090 = FUN_8026cd2c(DAT_8057108c + DAT_80571088,0x64000,0);
  iVar7 = 0;
  DAT_803c6e04 = 0;
  DAT_803c6e08 = 0;
  do {
    FUN_8027a268(iVar7,FUN_8004ee88);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  FUN_80004338(0x803c812c,param_14,0x40);
  DAT_803c8128 = 0;
  puVar2 = &DAT_803c7e10;
  piVar3 = (int *)&DAT_803c7e10;
  uVar4 = 0x1000;
  uVar5 = 5;
  uVar6 = 1;
  uVar8 = FUN_8022f550(&DAT_803c7e10,FUN_8004f07c,&DAT_803c7e10,0x803c7e10,0x1000,5,1);
  FUN_8022fbb8(-0x7fc381f0);
  while( true ) {
    uVar8 = FUN_8003cdc0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    uVar1 = extraout_r4;
    iVar7 = FUN_8004ef30(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar7 != 0) break;
    uVar8 = FUN_8003ce24(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar1,
                         puVar2,piVar3,uVar4,uVar5,uVar6,param_16);
  }
  return 1;
}



// ===== 8004f1fc FUN_8004f1fc =====

void FUN_8004f1fc(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f08cc();
  FUN_802f1a2c((int)puVar1);
  FUN_803067a4();
  return;
}



// ===== 8004f224 FUN_8004f224 =====

void FUN_8004f224(void)

{
  if (DAT_803c6df4 == 0) {
    return;
  }
  FUN_80303b1c();
  return;
}



// ===== 8004f248 FUN_8004f248 =====

undefined4 FUN_8004f248(void)

{
  if (DAT_803c6da8 == 2) {
    return 0xffffffff;
  }
  if ((DAT_803c6da8 < 2) && (0 < DAT_803c6da8)) {
    return 0;
  }
  return 1;
}



// ===== 8004f284 FUN_8004f284 =====

void FUN_8004f284(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,0,param_1);
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,1,param_1);
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,2,param_1);
  if (DAT_803c6e04 != (code *)0x0) {
    (*DAT_803c6e04)(DAT_803c6e08);
  }
  return;
}



// ===== 8004f304 FUN_8004f304 =====

void FUN_8004f304(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 2) {
    uVar1 = 1;
    uVar2 = 2;
    goto LAB_8004f38c;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_8004f38c;
    }
    if (-1 < param_1) {
      uVar1 = 0;
      uVar2 = 1;
      goto LAB_8004f38c;
    }
  }
  else if (param_1 < 4) {
    uVar1 = 2;
    uVar2 = 3;
    goto LAB_8004f38c;
  }
  uVar1 = 0;
  uVar2 = 1;
LAB_8004f38c:
  FUN_802449b4(uVar1);
  FUN_8024996c(uVar2);
  FUN_802f08cc();
  FUN_802f0f88();
  return;
}



// ===== 8004f3bc FUN_8004f3bc =====

void FUN_8004f3bc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_803c6608;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    iVar2 = FUN_80303ed8(-0x7fc39a30,uVar3);
    FUN_80305bc8(iVar2,(-param_1 | param_1) >> 0x1f,param_2);
  }
  return;
}



// ===== 8004f428 FUN_8004f428 =====

undefined4 FUN_8004f428(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_8 [2];
  
  if ((param_1 < 4) && (iVar1 = ProbeControllerType(param_1,auStack_8), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8004f468 FUN_8004f468 =====

void FUN_8004f468(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = 0;
  do {
    if ((iVar2 < 4) && (iVar1 = FUN_8004f428(iVar2), iVar1 == 1)) {
      dVar3 = FUN_8004eeec();
      if (DAT_803c6df0 != 0) {
        FUN_802f7250(dVar3,DAT_803c6df0,iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 8004f4e8 FUN_8004f4e8 =====

int FUN_8004f4e8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8004f528 FUN_8004f528 =====

int * FUN_8004f528(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_8030571c(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8004f57c FUN_8004f57c =====

undefined * FUN_8004f57c(void)

{
  return &DAT_803c66c4;
}



// ===== 8004f588 FUN_8004f588 =====

undefined * FUN_8004f588(void)

{
  return &DAT_803c65d0;
}



// ===== 8004f594 FUN_8004f594 =====

void FUN_8004f594(void)

{
  FUN_8004f8d8();
  DAT_803c6a30 = 0;
  DAT_8057108c = DAT_803c6a88;
  DAT_803c6a50 = 0;
  DAT_803c6a34 = 0;
  DAT_803c6a54 = 0;
  DAT_803c6a38 = 0;
  DAT_803c6a58 = 0;
  DAT_803c6a3c = 0;
  DAT_803c6a5c = 0;
  DAT_803c6a40 = 0;
  DAT_803c6a60 = 0;
  DAT_803c6a44 = 0;
  DAT_803c6a64 = 0;
  DAT_803c6a48 = 0;
  DAT_803c6a68 = 0;
  DAT_803c6a4c = 0;
  DAT_803c6a6c = 0;
  return;
}



// ===== 8004f61c FUN_8004f61c =====

undefined4 FUN_8004f61c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((-1 < param_1) && (param_1 < 8)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8004f63c FUN_8004f63c =====

undefined4 FUN_8004f63c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 + 0x1fU & 0xffffffe0;
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (&DAT_803c6a30)[param_1];
    if (iVar1 == 0) {
      iVar1 = FUN_8004f93c();
      if (DAT_80571088 <= iVar1) {
        return 0;
      }
      FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),DAT_8057108c,uVar3);
      (&DAT_803c6a50)[param_1] = uVar3;
      (&DAT_803c6a30)[param_1] = DAT_8057108c;
      DAT_8057108c = DAT_8057108c + uVar3;
    }
    else if (DAT_8057108c == iVar1 + (&DAT_803c6a50)[param_1]) {
      DAT_8057108c = iVar1;
      FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),iVar1,uVar3);
      (&DAT_803c6a50)[param_1] = uVar3;
      (&DAT_803c6a30)[param_1] = DAT_8057108c;
      DAT_8057108c = DAT_8057108c + uVar3;
    }
    else {
      FUN_8004f73c(param_1);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8004f73c FUN_8004f73c =====

void FUN_8004f73c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8004f61c(param_1);
  if ((iVar1 != 0) && ((&DAT_803c68ec)[param_1 * 0xb] == 0)) {
    FUN_80305824((int)(&DAT_803c68d0 + param_1 * 0x2c),(&DAT_803c6a30)[param_1],
                 (&DAT_803c6a50)[param_1]);
  }
  return;
}



// ===== 8004f7b0 FUN_8004f7b0 =====

void FUN_8004f7b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8004f61c(param_1);
  if ((iVar1 != 0) && ((&DAT_803c68ec)[param_1 * 0xb] != 0)) {
    FUN_803058a4((int)(&DAT_803c68d0 + param_1 * 0x2c));
  }
  return;
}



// ===== 8004f804 FUN_8004f804 =====

int FUN_8004f804(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else if ((&DAT_803c68ec)[param_1 * 0xb] != 0) {
    iVar2 = FUN_80305908((int)(&DAT_803c68d0 + param_1 * 0x2c));
  }
  return iVar2;
}



// ===== 8004f874 FUN_8004f874 =====

void FUN_8004f874(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8004f61c(param_1);
  if ((iVar1 != 0) && ((&DAT_803c68ec)[param_1 * 0xb] != 0)) {
    FUN_8030595c((int)(&DAT_803c68d0 + param_1 * 0x2c));
  }
  return;
}



// ===== 8004f8d8 FUN_8004f8d8 =====

void FUN_8004f8d8(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803c68d0;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x1c) != 0) {
      FUN_803058a4((int)puVar2);
      FUN_8030582c((int)puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x2c;
  } while (iVar1 < 8);
  return;
}



// ===== 8004f93c FUN_8004f93c =====

int FUN_8004f93c(void)

{
  return DAT_8057108c - DAT_803c6a88;
}



// ===== 8004f954 FUN_8004f954 =====

undefined4 * FUN_8004f954(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8022d648((int *)*param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8004f9ac FUN_8004f9ac =====

uint FUN_8004f9ac(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)(param_1 * 0x2c + -0x7fc3972c);
    FUN_8022d56c(piVar3);
    uVar2 = FUN_802f9d48(&DAT_803c68ec + param_1 * 0xb);
    FUN_8022d648(piVar3);
  }
  return uVar2;
}



// ===== 8004fa28 FUN_8004fa28 =====

undefined4 FUN_8004fa28(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_80305240(-0x7fc39a30,*(uint *)(iVar1 + 0xc),(int *)(&DAT_803c68d0 + param_1[1] * 0x2c),0);
  *(undefined4 *)(iVar1 + 0x328) = 1;
  return 0;
}



// ===== 8004fa84 FUN_8004fa84 =====

void FUN_8004fa84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_ffffffe8;
  
  DAT_803c6da8 = 0;
  DAT_80571098 = &DAT_803c6a80;
  DAT_803c6a8c = param_10;
  iRam8057109c = param_9;
  iVar1 = FUN_803053a8(-0x7fc39a30,param_10);
  uVar2 = FUN_8004f9ac(param_9);
  if ((int)uVar2 < iVar1) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsSoundLib_cpp_803364f8,0x65b,&DAT_8033652a,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffe8);
  }
  iVar1 = FUN_8022f550(&DAT_803c6a90,FUN_8004fa28,&DAT_80571098,0x803c7e10,0x1000,5,1);
  if (iVar1 == 0) {
    DAT_803c6da8 = 1;
  }
  else {
    FUN_8022fbb8(-0x7fc39570);
  }
  return;
}



// ===== 8004fb4c FUN_8004fb4c =====

void FUN_8004fb4c(int param_1)

{
  FUN_8026ce0c(DAT_80571090,param_1,4);
  return;
}



// ===== 8004fb5c FUN_8004fb5c =====

void FUN_8004fb5c(int param_1)

{
  FUN_8026cebc(DAT_80571090,param_1);
  return;
}



// ===== 8004fb68 FUN_8004fb68 =====

void FUN_8004fb68(undefined4 param_1,undefined4 param_2)

{
  DAT_803c6e04 = param_1;
  DAT_803c6e08 = param_2;
  return;
}



// ===== 8004fb7c FUN_8004fb7c =====

void FUN_8004fb7c(void)

{
  FUN_80303030((int *)&DAT_803c65d0);
  FUN_802551b8(&DAT_803c65d0,FUN_8030334c,(undefined4 *)&DAT_803c65c0);
  FUN_802f8930((undefined4 *)&DAT_803c66c4);
  FUN_802551b8(&DAT_803c66c4,FUN_802f897c,(undefined4 *)&DAT_803c66b8);
  FUN_80301190((undefined4 *)&DAT_803c6860);
  FUN_802551b8(&DAT_803c6860,FUN_8004fcac,(undefined4 *)&DAT_803c6850);
  FUN_8030576c((undefined4 *)&DAT_803c6894);
  FUN_802551b8(&DAT_803c6894,FUN_803057b4,(undefined4 *)&DAT_803c6888);
  FUN_80255624(-0x7fc39730,FUN_8030576c,FUN_803057b4,0x2c,8);
  FUN_802551b8(0,&LAB_8004fd0c,(undefined4 *)&DAT_803c68c0);
  FUN_80255624(-0x7fc39254,&LAB_8004f4dc,FUN_8004f528,4,0x11);
  DAT_803c6df0 = 0;
  FUN_802551b8(&DAT_803c6a80,FUN_8004fd28,(undefined4 *)&DAT_803c6a70);
  FUN_8030111c((float *)&DAT_803c817c);
  FUN_802551b8(&DAT_803c817c,FUN_8004fd9c,(undefined4 *)&DAT_803c8170);
  return;
}



// ===== 8004fcac FUN_8004fcac =====

int FUN_8004fcac(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0xc) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0xc),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8004fd28 FUN_8004fd28 =====

int FUN_8004fd28(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x370) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x370));
    }
    FUN_8025571c(param_1 + 0x32c,FUN_8004f528,4,0x11);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8004fd9c FUN_8004fd9c =====

int FUN_8004fd9c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8004fddc FUN_8004fddc =====

int FUN_8004fddc(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  undefined4 local_8;
  
  fVar6 = param_3[9];
  uVar1 = (uint)(param_3[7] * (float)(param_2 - (double)param_3[2]));
  uVar2 = (uint)(param_3[7] * (float)(param_1 - (double)*param_3));
  uVar4 = uVar1 / (uint)fVar6;
  uVar7 = uVar2 / (uint)fVar6;
  piVar3 = (int *)((int)param_3[0xb] + (uVar7 + uVar4 * *(ushort *)(param_3 + 10)) * 8);
  iVar5 = *piVar3;
  if (iVar5 == 0) {
    local_8 = piVar3[1];
  }
  else {
    iVar5 = (uint)*(byte *)((uVar1 - uVar4 * (int)fVar6) * (int)fVar6 +
                           iVar5 + (uVar2 - uVar7 * (int)fVar6)) * 4;
    local_8 = CONCAT22(*(undefined2 *)((int)param_3[0xd] + iVar5),
                       *(undefined2 *)((int)param_3[0xd] + iVar5 + 2));
  }
  return local_8;
}



// ===== 8004fe9c FUN_8004fe9c =====

undefined * FUN_8004fe9c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (uint)*(ushort *)(param_1 + 0x28) * (uint)*(ushort *)(param_1 + 0x2a);
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  iVar1 = 0;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + iVar2;
    }
    *(int *)(*(int *)(param_1 + 0x2c) + iVar1) = iVar2;
    iVar1 = iVar1 + 8;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2 + *(int *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x34) = iVar3;
  return FUN_8004fddc;
}



// ===== 8004ff24 FUN_8004ff24 =====

int FUN_8004ff24(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    puVar2 = FUN_8004fe9c(iVar1,param_1);
    *(undefined **)(param_1 + 0xc) = puVar2;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 8004ffb0 FUN_8004ffb0 =====

void FUN_8004ffb0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}



// ===== 8004ffec FUN_8004ffec =====

int FUN_8004ffec(int param_1)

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
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      FUN_8004ffb0(*(int *)(param_1 + 0xc) + iVar1,param_1);
      iVar1 = iVar1 + 0x20;
    }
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



// ===== 800500a8 FUN_800500a8 =====

void FUN_800500a8(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  param_1[2] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  return;
}



// ===== 800500c8 FUN_800500c8 =====

/* WARNING: Removing unreachable block (ram,0x800501d0) */
/* WARNING: Removing unreachable block (ram,0x800501c8) */
/* WARNING: Removing unreachable block (ram,0x800500d8) */
/* WARNING: Removing unreachable block (ram,0x800500d0) */

bool FUN_800500c8(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  bool bVar16;
  
  fVar15 = FLOAT_80572250;
  fVar2 = param_4[1];
  fVar1 = (float)(param_1 * param_1);
  fVar3 = param_3[1];
  fVar4 = param_5[2];
  fVar8 = fVar2 - fVar3;
  fVar5 = *param_4;
  fVar10 = fVar4 - fVar3;
  fVar6 = *param_3;
  fVar7 = *param_5;
  fVar9 = fVar4 - fVar2;
  fVar11 = fVar5 - fVar6;
  fVar12 = fVar7 - fVar6;
  param_2[1] = param_5[1];
  fVar13 = fVar7 - fVar5;
  fVar14 = fVar11 * fVar12 + fVar8 * fVar10;
  if (fVar15 < fVar14) {
    if (fVar11 * fVar13 + fVar8 * fVar9 < fVar15) {
      fVar14 = fVar14 / (fVar11 * fVar11 + fVar8 * fVar8);
      fVar3 = fVar14 * fVar8 + fVar3;
      fVar6 = fVar14 * fVar11 + fVar6;
      fVar4 = fVar4 - fVar3;
      param_2[2] = fVar3;
      fVar7 = fVar7 - fVar6;
      *param_2 = fVar6;
      bVar16 = fVar7 * fVar7 + fVar4 * fVar4 <= fVar1;
    }
    else {
      *param_2 = fVar5;
      param_2[2] = fVar2;
      bVar16 = fVar13 * fVar13 + fVar9 * fVar9 <= fVar1;
    }
  }
  else {
    *param_2 = fVar6;
    param_2[2] = fVar3;
    bVar16 = fVar12 * fVar12 + fVar10 * fVar10 <= fVar1;
  }
  return bVar16;
}



// ===== 800501e0 FUN_800501e0 =====

/* WARNING: Removing unreachable block (ram,0x8005035c) */
/* WARNING: Removing unreachable block (ram,0x800501f0) */

bool FUN_800501e0(double param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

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
  bool bVar10;
  
  fVar3 = param_4[1] - param_3[1];
  fVar6 = *param_5 - *param_6;
  fVar7 = *param_5 - *param_3;
  fVar8 = *param_4 - *param_3;
  fVar5 = param_5[2] - param_6[2];
  fVar1 = param_5[1];
  fVar2 = param_6[1];
  fVar4 = param_5[2] - param_3[1];
  fVar9 = fVar5 * fVar8 - fVar6 * fVar3;
  if (((FLOAT_80572254 < ABS(fVar9)) &&
      (fVar9 = (fVar4 * fVar8 - fVar3 * fVar7) / fVar9, FLOAT_80572250 <= fVar9)) &&
     (fVar9 <= FLOAT_80572258)) {
    if (ABS(fVar3) <= ABS(fVar8)) {
      fVar3 = -(fVar9 * fVar6 - fVar7) / fVar8;
    }
    else {
      fVar3 = -(fVar9 * fVar5 - fVar4) / fVar3;
    }
    if ((FLOAT_80572250 <= fVar3) && (fVar3 <= FLOAT_80572258)) {
      fVar9 = FLOAT_80572258 - fVar9;
      fVar3 = param_6[2];
      fVar4 = param_6[1];
      *param_2 = fVar6 * fVar9 + *param_6;
      param_2[2] = fVar5 * fVar9 + fVar3;
      param_2[1] = (fVar1 - fVar2) * fVar9 + fVar4;
      return true;
    }
  }
  bVar10 = FUN_800500c8(param_1,param_2,param_3,param_4,param_5);
  if (bVar10) {
    bVar10 = true;
  }
  else {
    bVar10 = FUN_800500c8(param_1,param_2,param_3,param_4,param_6);
  }
  return bVar10;
}



// ===== 80050384 FUN_80050384 =====

/* WARNING: Removing unreachable block (ram,0x80050560) */
/* WARNING: Removing unreachable block (ram,0x80050558) */
/* WARNING: Removing unreachable block (ram,0x80050550) */
/* WARNING: Removing unreachable block (ram,0x80050548) */
/* WARNING: Removing unreachable block (ram,0x80050540) */
/* WARNING: Removing unreachable block (ram,0x800503b4) */
/* WARNING: Removing unreachable block (ram,0x800503ac) */
/* WARNING: Removing unreachable block (ram,0x800503a4) */
/* WARNING: Removing unreachable block (ram,0x8005039c) */
/* WARNING: Removing unreachable block (ram,0x80050394) */

void FUN_80050384(undefined4 param_1,undefined4 param_2,float *param_3)

{
  short sVar1;
  short *psVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a00();
  psVar2 = (short *)((ulonglong)uVar15 >> 0x20);
  pfVar4 = (float *)uVar15;
  dVar13 = (double)*pfVar4;
  dVar11 = (double)pfVar4[2];
  iVar9 = *(int *)(psVar2 + 4);
  dVar10 = dVar13;
  if ((double)*param_3 < dVar13) {
    dVar10 = (double)*param_3;
  }
  if (dVar13 < (double)*param_3) {
    dVar13 = (double)*param_3;
  }
  dVar12 = dVar11;
  if ((double)param_3[2] < dVar11) {
    dVar12 = (double)param_3[2];
  }
  if (dVar11 < (double)param_3[2]) {
    dVar11 = (double)param_3[2];
  }
  dVar14 = (double)(float)(dVar10 - extraout_f1);
  dVar12 = (double)(float)(dVar12 - extraout_f1);
  dVar10 = (double)(float)(dVar13 + extraout_f1);
  dVar13 = (double)(float)(dVar11 + extraout_f1);
  dVar11 = extraout_f1;
  do {
    if (*(uint *)(iVar9 + 8) <= (uint)(int)*psVar2) {
code_r0x80050564:
      FUN_80255a4c();
      return;
    }
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar6 = *psVar2 * 0x20;
    iVar8 = iVar5 + iVar6;
    if (((((*(ushort *)(iVar5 + iVar6) & psVar2[2]) != 0) &&
         ((double)*(float *)(iVar8 + 8) < dVar10)) && ((double)*(float *)(iVar8 + 0xc) < dVar13)) &&
       ((dVar14 < (double)*(float *)(iVar8 + 0x10) && (dVar12 < (double)*(float *)(iVar8 + 0x14)))))
    {
      sVar1 = *(short *)(iVar8 + 2);
      while ((int)psVar2[1] < sVar1 + -1) {
        iVar6 = psVar2[1] * 0xc;
        iVar5 = *(int *)(iVar8 + 4);
        psVar2[1] = psVar2[1] + 1;
        psVar7 = (short *)(iVar5 + iVar6);
        if (((*(ushort *)(iVar5 + iVar6) & psVar2[2]) != 0) &&
           (bVar3 = FUN_800501e0(dVar11,(float *)(psVar2 + 0xc),(float *)(psVar7 + 2),
                                 (float *)(psVar7 + 8),pfVar4,param_3), bVar3)) {
          psVar2[6] = *psVar7;
          *(undefined1 *)(psVar2 + 7) = *(undefined1 *)(psVar7 + 1);
          *(undefined1 *)((int)psVar2 + 0xf) = *(undefined1 *)((int)psVar7 + 3);
          *(short **)(psVar2 + 8) = psVar7 + 2;
          *(short **)(psVar2 + 10) = psVar7 + 8;
          goto code_r0x80050564;
        }
      }
    }
    psVar2[1] = 0;
    *psVar2 = *psVar2 + 1;
  } while( true );
}



// ===== 80050580 FUN_80050580 =====

void FUN_80050580(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0x686f6765;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 800505a4 FUN_800505a4 =====

int FUN_800505a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800505e4 FUN_800505e4 =====

void FUN_800505e4(int *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3 + 0xfU & 0xfffffff0;
  param_1[3] = param_4;
  param_1[2] = 0;
  param_1[4] = param_7;
  param_1[5] = param_6;
  uVar1 = FUN_802550d4((int)param_5);
  if (uVar1 < 9) {
    FUN_8025bd34((uint *)(param_1 + 6),param_5);
  }
  else {
    FUN_8025bdf4((int)(param_1 + 6),(int)param_5,7);
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
  }
  param_1[0x11] = 0;
  param_1[8] = 0;
  if (param_7 == 0) {
    param_1[8] = 1;
    iVar2 = FUN_80040d50(*param_1,param_1[1],0x10,param_1[3],param_1 + 6);
    param_1[0x11] = iVar2;
    FUN_80094db4(param_1 + 9,iVar2,(uint)param_1[1] >> 4);
  }
  else {
    param_1[8] = 0;
  }
  param_1[2] = 0;
  if (param_1[8] != 0) {
    FUN_80094e18((int)(param_1 + 9));
    FUN_80094dd4((int)(param_1 + 9));
  }
  return;
}



// ===== 800506fc FUN_800506fc =====

void FUN_800506fc(int *param_1)

{
  if (param_1[0x11] != 0) {
    FUN_80040e98(*param_1,param_1[0x11]);
    param_1[0x11] = 0;
  }
  return;
}



// ===== 80050748 FUN_80050748 =====

void FUN_80050748(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  FUN_80157b44(-0x7fc37248);
  DAT_805710a4 = 0;
  FUN_8007ae84(&DAT_803c865c);
  DAT_805710a8 = 0;
  puVar5 = &DAT_803c8688;
  iVar6 = 0;
  iVar7 = 4;
  do {
    puVar5[0x15] = iVar6;
    iVar4 = iVar6 + 1;
    iVar3 = iVar6 + 2;
    iVar2 = iVar6 + 3;
    *puVar5 = 0;
    iVar1 = iVar6 + 4;
    iVar6 = iVar6 + 5;
    puVar5[0x10] = 0;
    puVar5[0x16] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x2c] = iVar4;
    puVar5[0x17] = 0;
    puVar5[0x27] = 0;
    puVar5[0x2d] = 0;
    puVar5[0x2a] = 0;
    puVar5[0x2b] = 0;
    puVar5[0x43] = iVar3;
    puVar5[0x2e] = 0;
    puVar5[0x3e] = 0;
    puVar5[0x44] = 0;
    puVar5[0x41] = 0;
    puVar5[0x42] = 0;
    puVar5[0x5a] = iVar2;
    puVar5[0x45] = 0;
    puVar5[0x55] = 0;
    puVar5[0x5b] = 0;
    puVar5[0x58] = 0;
    puVar5[0x59] = 0;
    puVar5[0x71] = iVar1;
    puVar5[0x5c] = 0;
    puVar5[0x6c] = 0;
    puVar5[0x72] = 0;
    puVar5[0x6f] = 0;
    puVar5[0x70] = 0;
    puVar5 = puVar5 + 0x73;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar8 = FUN_8005088c();
  FUN_801dba18(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805710a0 = 0;
  return;
}



// ===== 80050850 FUN_80050850 =====

void FUN_80050850(void)

{
  FUN_801dbde4((int *)&DAT_803c81f0);
  DAT_805710a4 = 0;
  FUN_8007ae84(&DAT_803c865c);
  return;
}



// ===== 8005088c FUN_8005088c =====

void FUN_8005088c(void)

{
  DAT_803c8608 = 0xffffffff;
  DAT_803c860c = 0;
  DAT_803c8614 = 0;
  DAT_803c8618 = 0;
  DAT_803c861c = 0;
  DAT_803c8620 = 0;
  DAT_803c862c = 0;
  return;
}



// ===== 800508bc FUN_800508bc =====

void FUN_800508bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)((int)DAT_805710a8 + 0x3c));
  *(undefined4 *)((int)DAT_805710a8 + 0x58) = 0;
  pcVar6 = *(code **)((int)DAT_805710a8 + 0x40);
  uVar5 = *(undefined4 *)((int)DAT_805710a8 + 0x44);
  if (DAT_803c8664 == 0) {
    DAT_805710a4 = 0;
    DAT_805710a8 = (undefined4 *)0x0;
    FUN_8007ae84(&DAT_803c865c);
  }
  else {
    puVar2 = (undefined4 *)FUN_8007b09c(&DAT_803c865c);
    puVar3 = FUN_80037648(puVar2 + 1,1,puVar2[0xe]);
    puVar2[0xf] = puVar3;
    DAT_805710a8 = puVar2;
    *puVar2 = 0;
    DAT_805710a4 = 0;
    FUN_80037804(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2[0xf]);
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(uVar5);
  }
  uVar1 = DAT_80571124;
  if (DAT_805710a4 == 0) {
    uVar4 = FUN_8003c20c();
    DAT_80571124 = uVar1 & (int)(-uVar4 | uVar4) >> 0x1f;
    FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
  }
  return;
}



// ===== 800509cc FUN_800509cc =====

undefined4 * FUN_800509cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_803c8688;
  iVar2 = 0x14;
  do {
    if (puVar1[0x16] == 0) {
      puVar1[0x16] = 1;
      return puVar1;
    }
    puVar1 = puVar1 + 0x17;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined4 *)0x0;
}



// ===== 80050a04 FUN_80050a04 =====

undefined4
FUN_80050a04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  if (param_9 == 0) {
    if ((DAT_805710a4 == 0) && (uVar2 = FUN_80157b90(-0x7fc37248), uVar2 == 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    while ((DAT_805710a4 != 0 || (uVar2 = FUN_80157b90(-0x7fc37248), uVar2 != 0))) {
      iVar4 = thunk_FUN_802391bc();
      bVar1 = false;
      if ((iVar4 != 0) && ((iVar4 != 1 && (iVar4 != 2)))) {
        uVar5 = FUN_8003cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
        param_1 = FUN_8003ce24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13
                               ,param_14,param_15,param_16);
        bVar1 = true;
      }
      if (!bVar1) {
        if (DAT_805710a0 != 0) {
          FUN_8003cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
          FUN_80035bd4();
          FUN_801dbe40();
          uVar5 = FUN_80051fdc(2);
          uVar5 = FUN_80051b20(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,
                               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
          param_1 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,
                                 param_12,param_13,param_14,param_15,param_16);
        }
        FUN_8010b258(-0x7fb46260);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 80050b14 FUN_80050b14 =====

void FUN_80050b14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  
  while (iVar1 = FUN_80050a04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                              param_10,param_11,param_12,param_13,param_14,param_15,param_16),
        iVar1 == 0) {
    param_1 = FUN_80050b58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    param_10 = extraout_r4;
  }
  return;
}



// ===== 80050b58 FUN_80050b58 =====

void FUN_80050b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  uint uVar4;
  int *piVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  piVar5 = (int *)(uint)DAT_80572260;
  uVar4 = (uint)DAT_80572261;
  local_18 = DAT_80572260;
  local_17 = DAT_80572261;
  local_16 = DAT_80572262;
  local_15 = DAT_80572263;
  uVar6 = FUN_80051e9c((double)FLOAT_80572264,&local_18);
  uVar7 = FUN_8003cdc0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
  uVar3 = extraout_r4;
  uVar1 = thunk_FUN_802391bc();
  uVar6 = CONCAT44(uVar1,uVar3);
  if (uVar1 < 3) {
    uVar7 = RefreshPlayerInputPointers();
    uVar3 = extraout_r4_00;
    if (param_9 != 0) {
      FUN_80035bd4();
      uVar7 = FUN_801dbe40();
      uVar3 = extraout_r4_01;
    }
    uVar2 = FUN_8010b258(-0x7fb46260);
    uVar6 = CONCAT44(uVar2,uVar3);
    if (param_9 != 0) {
      uVar6 = FUN_80051fdc(2);
      uVar6 = FUN_80051b20(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,
                           extraout_r4_02,uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
      uVar7 = extraout_f1;
    }
  }
  FUN_8003ce24(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 80050c04 FUN_80050c04 =====

void FUN_80050c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  undefined4 *puVar2;
  
  if (((DAT_805710a4 == 0) && (DAT_803c8664 != 0)) &&
     (puVar2 = *(undefined4 **)(DAT_803c865c + 8), puVar2 != (undefined4 *)0x0)) {
    param_11 = puVar2[0xe];
    puVar1 = FUN_80037648(puVar2 + 1,1,param_11);
    puVar2[0xf] = puVar1;
    FUN_8007b09c(&DAT_803c865c);
    DAT_805710a8 = puVar2;
    *puVar2 = 0;
    param_1 = FUN_80037804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           puVar2[0xf]);
    param_10 = extraout_r4;
  }
  FUN_80050a04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80050ca4 FUN_80050ca4 =====

void FUN_80050ca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,uint param_12)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  while (puVar3 == (undefined4 *)0x0) {
    puVar3 = FUN_800509cc();
  }
  if (param_10 == 0) {
    uVar1 = FUN_80037178(param_9);
  }
  else {
    uVar1 = FUN_800371a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  puVar3[1] = param_9;
  puVar3[2] = param_10;
  puVar3[3] = 0;
  puVar3[4] = param_12;
  puVar3[5] = 0;
  puVar3[6] = &LAB_800509c0;
  puVar3[7] = FUN_800508bc;
  puVar3[10] = 0;
  puVar3[0xb] = DAT_803c8648 + 3U & 0xfffffffc;
  puVar3[0xc] = DAT_803c864c + 0x1fU & 0xffffffe0;
  puVar3[0xe] = param_11;
  puVar3[0x12] = uVar1;
  FUN_80227738(param_12,uVar1);
  uVar2 = FUN_8007b03c(&DAT_803c865c,puVar3);
  *puVar3 = uVar2;
  puVar3[0x10] = DAT_803c8640;
  puVar3[0x11] = DAT_803c8644;
  return;
}



// ===== 80050da4 FUN_80050da4 =====

void FUN_80050da4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  DAT_803c8648 = 0;
  DAT_803c864c = 0;
  DAT_803c8640 = param_12;
  DAT_803c8644 = param_13;
  FUN_80051054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xffffffff,0,
               param_10,param_11,&DAT_803c8640,0x803d0000,param_16);
  return;
}



// ===== 80050dd4 FUN_80050dd4 =====

void FUN_80050dd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13)

{
  DAT_803c8648 = 0;
  DAT_803c864c = 0;
  DAT_803c8640 = param_12;
  DAT_803c8644 = param_13;
  FUN_80050f04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_10,
               param_11,&DAT_803c8640,&DAT_803c8640,0x803d0000,param_11);
  return;
}



// ===== 80050e08 FUN_80050e08 =====

void FUN_80050e08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  if (param_12 == (undefined4 *)0x0) {
    uVar1 = 0;
    DAT_803c8640 = 0;
    DAT_803c8644 = 0xffffffff;
    DAT_803c8648 = 0;
    DAT_803c864c = 0;
  }
  else {
    uVar1 = 0x803d0000;
    DAT_803c864c = param_12[3];
    param_16 = param_12[2];
    param_15 = param_12[1];
    DAT_803c8640 = *param_12;
    DAT_803c8644 = param_15;
    DAT_803c8648 = param_16;
  }
  FUN_80051054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xffffffff,0,
               param_10,param_11,uVar1,param_15,param_16);
  return;
}



// ===== 80050e70 FUN_80050e70 =====

void FUN_80050e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 *param_12,undefined4 param_13,
                 undefined4 param_14,uint param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  if (param_12 == (undefined4 *)0x0) {
    uVar1 = 0;
    DAT_803c8640 = 0;
    DAT_803c8644 = 0xffffffff;
    DAT_803c8648 = 0;
    DAT_803c864c = 0;
  }
  else {
    uVar1 = 0x803d0000;
    DAT_803c864c = param_12[3];
    param_16 = param_12[2];
    param_15 = param_12[1];
    DAT_803c8640 = *param_12;
    DAT_803c8644 = param_15;
    DAT_803c8648 = param_16;
  }
  FUN_80050f04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_10,
               param_11,param_12,uVar1,param_15,param_16);
  return;
}



// ===== 80050edc FUN_80050edc =====

void FUN_80050edc(int *param_1,int param_2,undefined4 param_3)

{
  FUN_80157ba4(-0x7fc37248,param_1,param_2,param_3);
  return;
}



// ===== 80050f04 FUN_80050f04 =====

void FUN_80050f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,int param_12,undefined4 *param_13,
                 undefined4 param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  if (param_13 == (undefined4 *)0x0) {
    DAT_803c8640 = 0;
    DAT_803c8644 = 0xffffffff;
    DAT_803c8648 = 0;
    DAT_803c864c = 0;
  }
  else {
    param_15 = param_13[3];
    param_14 = param_13[2];
    DAT_803c8644 = param_13[1];
    DAT_803c8640 = *param_13;
    DAT_803c8648 = param_14;
    DAT_803c864c = param_15;
  }
  uVar1 = DAT_803c864c;
  if (DAT_803c864c == 0) {
    if (param_10 == 0) {
      uVar1 = FUN_80037178(param_11);
    }
    else {
      uVar1 = FUN_800371a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  if (uVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (param_9[4] == 0) {
    if (param_9[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*param_9,uVar1,param_9[3],param_9 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(param_9 + 9),0x20,uVar1);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*param_9,uVar1,param_9[3],param_9 + 6);
    param_1 = extraout_f1;
  }
  FUN_80051054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_9[3],
               param_10,param_11,param_12,param_14,param_15,param_16);
  return;
}



// ===== 80051054 FUN_80051054 =====

int * FUN_80051054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = param_9;
  iVar2 = param_13;
  uVar3 = FUN_80050ca4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
                       param_11,param_10,(uint)param_9);
  FUN_80050c04(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_13,extraout_r4,
               param_10,piVar1,iVar2,param_14,param_15,param_16);
  return param_9;
}



// ===== 800510ac thunk_FUN_80037178 =====

uint thunk_FUN_80037178(int param_1)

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



// ===== 800510b0 FUN_800510b0 =====

void FUN_800510b0(void)

{
  FUN_801dc180();
  return;
}



// ===== 800510bc FUN_800510bc =====

undefined4 FUN_800510bc(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = *(int *)(param_1 + 8);
  uVar10 = param_1 + *(int *)(param_1 + 4);
  FUN_80004338(param_1,uVar10,0x10);
  piVar3 = (int *)(uVar10 + 0x10);
  piVar5 = piVar3;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar6 = param_1 + *piVar5;
    iVar7 = param_1 + *(int *)(param_1 + *piVar5);
    for (uVar10 = 0; uVar10 < *(uint *)(iVar6 + 4); uVar10 = uVar10 + 1) {
      piVar8 = (int *)(iVar6 + 0x10);
      for (uVar9 = 0; uVar9 < *(uint *)(iVar6 + 0xc); uVar9 = uVar9 + 1) {
        iVar2 = *piVar8;
        if (*(int *)(iVar7 + iVar2) == 0) {
          *(undefined4 *)(iVar7 + iVar2) = 0;
        }
        else {
          *(uint *)(iVar7 + iVar2) = param_1 + *(int *)(iVar7 + iVar2);
        }
        piVar8 = piVar8 + 1;
      }
      iVar7 = iVar7 + *(int *)(iVar6 + 8);
    }
    piVar5 = piVar5 + 1;
  }
  puVar1 = (undefined4 *)(param_1 + *piVar3);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    param_2[3] = puVar1[3];
  }
  return puVar1[1];
}



// ===== 800511f4 FUN_800511f4 =====

void FUN_800511f4(void)

{
  FUN_801db974(-0x7fc37e10);
  FUN_802551b8(&DAT_803c81f0,FUN_800512b0,(undefined4 *)&DAT_803c81e0);
  DAT_803c8640 = 0;
  DAT_803c8644 = 0xffffffff;
  DAT_803c8648 = 0;
  DAT_803c864c = 0;
  FUN_8007ae0c(&DAT_803c865c);
  FUN_802551b8(&DAT_803c865c,FUN_8005137c,(undefined4 *)&DAT_803c8650);
  FUN_80255624(-0x7fc37978,&DAT_800513d8,FUN_800513dc,0x5c,0x14);
  FUN_802551b8(0,&LAB_8005141c,(undefined4 *)&DAT_803c8678);
  FUN_80157a18((undefined4 *)&DAT_803c8db8);
  return;
}



// ===== 800512b0 FUN_800512b0 =====

int FUN_800512b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 4,FUN_80051318,0x104,4), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80051318 FUN_80051318 =====

int FUN_80051318(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1,FUN_80079f14,0x74,2), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8005137c FUN_8005137c =====

undefined4 * FUN_8005137c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800513dc FUN_800513dc =====

int FUN_800513dc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80051438 FUN_80051438 =====

void FUN_80051438(undefined4 *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = FLOAT_80572268;
  *param_1 = 0;
  fVar3 = FLOAT_8057226c;
  param_1[3] = fVar2;
  param_1[2] = fVar2;
  param_1[1] = fVar2;
  param_1[6] = fVar2;
  param_1[5] = fVar2;
  param_1[4] = fVar2;
  uVar1 = DAT_804890e4;
  param_1[7] = DAT_804890e0;
  param_1[8] = uVar1;
  param_1[9] = DAT_804890e8;
  param_1[0xc] = fVar2;
  param_1[0xb] = fVar2;
  param_1[10] = fVar2;
  param_1[0xf] = fVar2;
  param_1[0xe] = fVar2;
  param_1[0xd] = fVar2;
  param_1[0x10] = fVar3;
  param_1[0x11] = 0;
  return;
}



// ===== 800514a0 FUN_800514a0 =====

int * FUN_800514a0(int *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = FLOAT_8057226c;
  fVar2 = FLOAT_80572268;
  *param_1 = 0;
  param_1[3] = (int)fVar2;
  param_1[2] = (int)fVar2;
  param_1[1] = (int)fVar2;
  param_1[6] = (int)fVar2;
  param_1[5] = (int)fVar2;
  param_1[4] = (int)fVar2;
  iVar1 = DAT_804890e4;
  param_1[7] = DAT_804890e0;
  param_1[8] = iVar1;
  param_1[9] = DAT_804890e8;
  param_1[0xc] = (int)fVar2;
  param_1[0xb] = (int)fVar2;
  param_1[10] = (int)fVar2;
  param_1[0xf] = (int)fVar2;
  param_1[0xe] = (int)fVar2;
  param_1[0xd] = (int)fVar2;
  param_1[0x10] = (int)fVar3;
  param_1[0x11] = 0;
  FUN_80051534(param_1,param_2);
  return param_1;
}



// ===== 80051534 FUN_80051534 =====

/* WARNING: Removing unreachable block (ram,0x800515a4) */
/* WARNING: Removing unreachable block (ram,0x800515a0) */
/* WARNING: Removing unreachable block (ram,0x8005159c) */
/* WARNING: Removing unreachable block (ram,0x80051598) */
/* WARNING: Removing unreachable block (ram,0x8005157c) */
/* WARNING: Removing unreachable block (ram,0x80051578) */
/* WARNING: Removing unreachable block (ram,0x80051574) */
/* WARNING: Removing unreachable block (ram,0x80051570) */

void FUN_80051534(int *param_1,int param_2)

{
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  int iStack_10;
  int local_c;
  
  if ((*param_1 != param_2) && (param_2 != 0)) {
    FUN_80031998();
    param_1[10] = local_20;
    param_1[0xb] = iStack_1c;
    param_1[0xc] = local_18;
    param_1[0xd] = local_14;
    param_1[0xe] = iStack_10;
    param_1[0xf] = local_c;
  }
  *param_1 = param_2;
  return;
}



// ===== 800515dc FUN_800515dc =====

void FUN_800515dc(int *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  if (*param_1 != 0) {
    uStack_c = (uint)DAT_803cba46;
    uStack_14 = (uint)DAT_803cba44;
    local_10 = 0x43300000;
    fVar1 = (float)param_1[1];
    iVar2 = param_1[3];
    local_48 = FLOAT_8057226c;
    fVar4 = FLOAT_80572274 *
            -(FLOAT_80572270 * (float)((double)CONCAT44(0x43300000,uStack_c) - DOUBLE_80572278) -
             (float)param_1[2]);
    local_38 = FLOAT_80572268;
    local_28 = FLOAT_80572268;
    local_44 = FLOAT_80572268;
    local_34 = FLOAT_8057226c;
    local_24 = FLOAT_80572268;
    local_40 = FLOAT_80572268;
    local_30 = FLOAT_80572268;
    local_20 = FLOAT_8057226c;
    local_3c = FLOAT_80572268;
    local_2c = FLOAT_80572268;
    local_1c = FLOAT_80572268;
    local_68 = FLOAT_80572268;
    local_58 = FLOAT_80572268;
    local_74 = FLOAT_80572268;
    local_54 = FLOAT_80572268;
    local_70 = FLOAT_80572268;
    local_60 = FLOAT_80572268;
    local_6c = FLOAT_80572268;
    local_5c = FLOAT_80572268;
    local_4c = FLOAT_80572268;
    local_78 = (float)param_1[7];
    local_18 = 0x43300000;
    local_64 = param_1[8];
    fVar3 = FLOAT_80572270 * (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80572278);
    local_50 = param_1[9];
    FUN_802337a0(&local_78,&local_48,&local_48);
    local_98 = FLOAT_80572268;
    local_a8 = FLOAT_8057226c;
    local_88 = FLOAT_80572268;
    local_a4 = FLOAT_80572268;
    local_94 = FLOAT_8057226c;
    local_84 = FLOAT_80572268;
    local_a0 = FLOAT_80572268;
    local_90 = FLOAT_80572268;
    local_80 = FLOAT_8057226c;
    local_9c = FLOAT_80572268;
    local_8c = FLOAT_80572268;
    local_7c = FLOAT_80572268;
    FUN_80233a2c((double)(float)param_1[6],&local_a8,'z');
    FUN_802337a0(&local_a8,&local_48,&local_48);
    local_c8 = FLOAT_80572268;
    local_d8 = FLOAT_8057226c;
    local_b8 = FLOAT_80572268;
    local_d4 = FLOAT_80572268;
    local_c4 = FLOAT_8057226c;
    local_b4 = FLOAT_80572268;
    local_d0 = FLOAT_80572268;
    local_c0 = FLOAT_80572268;
    local_b0 = FLOAT_8057226c;
    local_cc = FLOAT_80572268;
    local_bc = FLOAT_80572268;
    local_ac = FLOAT_80572268;
    FUN_80233a2c((double)(float)param_1[5],&local_d8,'y');
    FUN_802337a0(&local_d8,&local_48,&local_48);
    local_f8 = FLOAT_80572268;
    local_108 = FLOAT_8057226c;
    local_e8 = FLOAT_80572268;
    local_104 = FLOAT_80572268;
    local_f4 = FLOAT_8057226c;
    local_e4 = FLOAT_80572268;
    local_100 = FLOAT_80572268;
    local_f0 = FLOAT_80572268;
    local_e0 = FLOAT_8057226c;
    local_fc = FLOAT_80572268;
    local_ec = FLOAT_80572268;
    local_dc = FLOAT_80572268;
    FUN_80233a2c((double)(float)param_1[4],&local_108,'x');
    FUN_802337a0(&local_108,&local_48,&local_48);
    local_138 = FLOAT_8057226c;
    local_128 = FLOAT_80572268;
    local_118 = FLOAT_80572268;
    local_134 = FLOAT_80572268;
    local_124 = FLOAT_8057226c;
    local_114 = FLOAT_80572268;
    local_130 = FLOAT_80572268;
    local_120 = FLOAT_80572268;
    local_110 = FLOAT_8057226c;
    local_12c = -(fVar3 - fVar1);
    local_11c = fVar4;
    local_10c = iVar2;
    FUN_802337a0(&local_138,&local_48,&local_48);
    FUN_8007d10c(0);
    FUN_800315c0((float *)*param_1,&local_48);
    FUN_8007d10c(1);
  }
  return;
}



// ===== 800518b8 FUN_800518b8 =====

/* WARNING: Removing unreachable block (ram,0x80051960) */
/* WARNING: Removing unreachable block (ram,0x800518c8) */

void FUN_800518b8(int *param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*param_1 != 0) {
    if (FLOAT_8057226c <= (float)param_1[0x10]) {
      FUN_800318a8(*param_1,param_2);
    }
    else if (FLOAT_80572268 < (float)param_1[0x10]) {
      dVar1 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = (float)param_1[0x10];
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*param_1,param_2);
      local_1c = (float)dVar1;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}



// ===== 80051980 FUN_80051980 =====

undefined4
FUN_80051980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_80052770(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8005204c();
  FUN_800524f4();
  uVar5 = FUN_8005257c();
  FUN_80052c48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80052e44();
  FUN_80052db0();
  uVar4 = DAT_80336584;
  uVar3 = DAT_80336580;
  uVar2 = DAT_8033657c;
  uVar1 = DAT_80336578;
  local_18 = FLOAT_80572280;
  local_14 = FLOAT_80572280;
  local_10 = FLOAT_80572284;
  DAT_803d26dc = FLOAT_80572280;
  DAT_803d26e0 = FLOAT_80572280;
  DAT_803d26e4 = FLOAT_80572284;
  DAT_803d26e8 = DAT_80336578;
  DAT_803d26ec = DAT_8033657c;
  DAT_803d26f0 = DAT_80336580;
  DAT_803d26f4 = DAT_80336584;
  DAT_803d26f8 = 0;
  DAT_803d26fc = FLOAT_80572280;
  DAT_803d2700 = FLOAT_8057226c;
  FUN_802343c8((double)FLOAT_80572274,&local_18,&local_18);
  DAT_803d275c = local_18;
  DAT_803d2760 = local_14;
  DAT_803d2764 = local_10;
  DAT_803d2768 = uVar1;
  DAT_803d276c = uVar2;
  DAT_803d2770 = uVar3;
  DAT_803d2774 = uVar4;
  DAT_803d2778 = FLOAT_80572288;
  DAT_803d18b0 = 0;
  return 1;
}



// ===== 80051aa8 FUN_80051aa8 =====

void FUN_80051aa8(void)

{
  FUN_80052500();
  FUN_8005263c();
  FUN_800520ac();
  FUN_800528d0();
  thunk_FUN_800d369c();
  FUN_80052e50();
  DAT_803d18b0 = 0;
  return;
}



// ===== 80051aec FUN_80051aec =====

void FUN_80051aec(void)

{
  FUN_8007ae84(&DAT_803cb90c);
  FUN_8007ae84(&DAT_803cb934);
  return;
}



// ===== 80051b20 FUN_80051b20 =====

void FUN_80051b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_80255a08();
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  FUN_80051d5c();
  uVar5 = FUN_8004ca7c(1);
  uVar4 = extraout_f1;
  if ((uVar3 & 2) != 0) {
    uVar5 = FUN_8005251c();
    uVar4 = extraout_f1_00;
  }
  if ((uVar3 & 0x10) != 0) {
    FUN_80052d54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  FUN_8004ca7c(0);
  DAT_805710ec = 1;
  FUN_8003d790(1);
  DAT_803d26a4 = 0;
  FUN_8003d7b0(DAT_803d2678,0);
  DAT_803d272c = 0;
  FUN_8003d7b0(DAT_803d2708,0);
  DAT_803d26d4 = 0;
  FUN_8003d7b0(DAT_803d26a8,0);
  DAT_803d2754 = 0;
  FUN_8003d7b0(DAT_803d2730,0);
  DAT_803d2704 = 1;
  FUN_8003d7b0(DAT_803d26d8,1);
  DAT_803d277c = 1;
  FUN_8003d7b0(DAT_803d2758,1);
  FUN_8005768c(-0x7fc2d988,2);
  if ((uVar3 & 8) != 0) {
    FUN_80052648();
  }
  DAT_803d26a4 = 1;
  FUN_8003d7b0(DAT_803d2678,1);
  DAT_803d272c = 1;
  FUN_8003d7b0(DAT_803d2708,1);
  DAT_803d2704 = 0;
  FUN_8003d7b0(DAT_803d26d8,0);
  DAT_803d277c = 0;
  FUN_8003d7b0(DAT_803d2758,0);
  DAT_805710ec = 0;
  FUN_8003d790(0);
  uVar5 = FUN_8004ca7c(1);
  uVar4 = extraout_f1_01;
  if ((uVar3 & 4) != 0) {
    uVar5 = FUN_80052b08();
    uVar4 = extraout_f1_02;
  }
  if ((uVar3 & 0x20) != 0) {
    uVar5 = FUN_80052e68(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar4 = extraout_f1_03;
  }
  if ((uVar3 & 0x40) != 0) {
    FUN_80052dd8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  if ((uVar3 & 1) != 0) {
    FUN_800522a8();
  }
  if (DAT_803d18b0 != 0) {
    FUN_80051e9c((double)DAT_803d18ac,&DAT_803d18a8);
    DAT_803d18b0 = 0;
  }
  FUN_8004ca7c(0);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  FUN_80051aec();
  FUN_80255a54();
  return;
}



// ===== 80051d5c FUN_80051d5c =====

void FUN_80051d5c(void)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_8004ca7c(1);
  FUN_80044e3c(1,1,7);
  local_8 = DAT_8057228c;
  local_7 = DAT_8057228d;
  local_6 = DAT_8057228e;
  local_5 = DAT_8057228f;
  FUN_8004cd5c(1);
  FUN_8004b358(0,(float *)0x0,0);
  FUN_8003d05c(&local_8,&local_8,1);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572290;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572290;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = FLOAT_80572290;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = FLOAT_80572290;
  FUN_80044e3c(1,1,3);
  FUN_8004ca7c(0);
  return;
}



// ===== 80051e64 FUN_80051e64 =====

void FUN_80051e64(double param_1,undefined1 *param_2)

{
  DAT_803d18b0 = 1;
  DAT_803d18a8 = *param_2;
  DAT_803d18a9 = param_2[1];
  DAT_803d18aa = param_2[2];
  DAT_803d18ab = param_2[3];
  DAT_803d18ac = (float)param_1;
  return;
}



// ===== 80051e9c FUN_80051e9c =====

/* WARNING: Removing unreachable block (ram,0x80051fb4) */
/* WARNING: Removing unreachable block (ram,0x80051eac) */

void FUN_80051e9c(double param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_80051d5c();
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  FUN_8004ca7c(1);
  FUN_8004cd5c(1);
  FUN_8004b358(0,(float *)0x0,0);
  FUN_8003d05c(param_2,param_2,1);
  FUN_80250b74(0x98,7,4);
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572268;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = FLOAT_80572294;
  DAT_cc008000 = FLOAT_80572298;
  DAT_cc008000 = (float)param_1;
  FUN_8004ca7c(0);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  return;
}



// ===== 80051fdc FUN_80051fdc =====

void FUN_80051fdc(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_80059e38();
  if (iVar1 != 0) {
    if ((param_1 & 0x10) != 0) {
      FUN_80052cf8();
    }
    if ((param_1 & 0x20) != 0) {
      FUN_80052e5c();
    }
    if ((param_1 & 0x40) != 0) {
      FUN_80052df8();
    }
    if ((param_1 & 1) != 0) {
      FUN_800520dc();
    }
    if ((param_1 & 8) != 0) {
      FUN_80052728();
    }
  }
  return;
}



// ===== 8005204c FUN_8005204c =====

void FUN_8005204c(void)

{
  DAT_805710b4 = 6;
  DAT_805706d0 = 7;
  FLOAT_805710b0 = FLOAT_8057229c;
  uRam805710bb = 0xff;
  uRam805710ba = 0xff;
  uRam805710b9 = 0xff;
  DAT_805710b8 = 0xff;
  DAT_805710d4 = 0;
  DAT_805710c0 = 6;
  uRam805710be = 0;
  uRam805710bd = 0;
  DAT_805710bc = 0;
  uRam805710bf = 0xff;
  DAT_805710c4 = 0;
  DAT_805710c8 = 0;
  DAT_805710d8 = 0;
  return;
}



// ===== 800520ac FUN_800520ac =====

void FUN_800520ac(void)

{
  return;
}



// ===== 800520b0 FUN_800520b0 =====

void FUN_800520b0(void)

{
  DAT_805710c0 = 6;
  uRam805710be = 0;
  uRam805710bd = 0;
  DAT_805710bc = 0;
  uRam805710bf = 0xff;
  DAT_805710c4 = 0;
  return;
}



// ===== 800520dc FUN_800520dc =====

void FUN_800520dc(void)

{
  uint uVar1;
  
  switch(DAT_805706d0) {
  case 0:
  case 2:
    uVar1 = (uint)bRam805710bb - (uint)DAT_805710b4 &
            ~((int)((uint)bRam805710bb - (uint)DAT_805710b4) >> 0x1f);
    bRam805710bb = (char)uVar1;
    if ((uVar1 & 0xff) == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 1:
  case 3:
    break;
  case 4:
    uVar1 = 0xff;
    if ((uint)DAT_805710d4 + (uint)DAT_805710b4 < 0x100) {
      uVar1 = (uint)DAT_805710d4 + (uint)DAT_805710b4;
    }
    DAT_805710d4 = (char)uVar1;
    if ((uVar1 & 0xff) == 0xff) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 5:
    uVar1 = (uint)bRam805710bf - (uint)DAT_805710b4 &
            ~((int)((uint)bRam805710bf - (uint)DAT_805710b4) >> 0x1f);
    bRam805710bf = (char)uVar1;
    if ((uVar1 & 0xff) == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    return;
  case 6:
    uVar1 = 0xff;
    if ((uint)bRam805710bf + (uint)DAT_805710b4 < 0x100) {
      uVar1 = (uint)bRam805710bf + (uint)DAT_805710b4;
    }
    bRam805710bf = (byte)uVar1;
    if ((uVar1 & 0xff) != 0xff) {
      return;
    }
    if (DAT_805710d8 == 0) {
      DAT_805706d0 = 7;
      DAT_805710c8 = 1;
      return;
    }
    DAT_805710d8 = 0;
    FUN_800523b0((double)FLOAT_805710b0,5,DAT_805710b4);
    return;
  default:
    return;
  }
  uVar1 = 0xff;
  if ((uint)bRam805710bb + (uint)DAT_805710b4 < 0x100) {
    uVar1 = (uint)bRam805710bb + (uint)DAT_805710b4;
  }
  bRam805710bb = (byte)uVar1;
  if ((uVar1 & 0xff) != 0xff) {
    return;
  }
  if (DAT_805710d8 == 0) {
    DAT_805706d0 = 7;
    DAT_805710c8 = 1;
    return;
  }
  DAT_805710d8 = 0;
  if (DAT_805706d0 == 1) {
    FUN_800523b0((double)FLOAT_805710b0,0,DAT_805710b4);
    return;
  }
  if (DAT_805706d0 == 3) {
    FUN_800523b0((double)FLOAT_805710b0,2,DAT_805710b4);
    return;
  }
  FUN_800523b0((double)FLOAT_805710b0,5,DAT_805710b4);
  return;
}



// ===== 800522a8 FUN_800522a8 =====

void FUN_800522a8(void)

{
  if ((DAT_805706d0 != 7) || (DAT_805710c8 != 0)) {
    FUN_8004cd5c(1);
    FUN_8004b358(0,(float *)0x0,0);
    if (DAT_805710c4 == 0) {
      FUN_8003d05c(&DAT_805710b8,&DAT_805710b8,1);
    }
    else {
      FUN_8003d05c(&DAT_805710bc,&DAT_805710bc,1);
    }
    if (DAT_805710c8 != 0) {
      DAT_805710c8 = 0;
      DAT_805710c4 = 0;
    }
    FUN_80250b74(0x98,7,4);
    DAT_cc008000 = FLOAT_80572268;
    DAT_cc008000 = FLOAT_80572268;
    DAT_cc008000 = FLOAT_805710b0;
    DAT_cc008000 = FLOAT_80572294;
    DAT_cc008000 = FLOAT_80572268;
    DAT_cc008000 = FLOAT_805710b0;
    DAT_cc008000 = FLOAT_80572268;
    DAT_cc008000 = FLOAT_80572298;
    DAT_cc008000 = FLOAT_805710b0;
    DAT_cc008000 = FLOAT_80572294;
    DAT_cc008000 = FLOAT_80572298;
    DAT_cc008000 = FLOAT_805710b0;
  }
  return;
}



// ===== 800523b0 FUN_800523b0 =====

void FUN_800523b0(double param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 0) {
    uRam805710ba = 0;
    uRam805710b9 = 0;
    DAT_805710b8 = 0;
    uRam805710bb = 0xff;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 2) {
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    uRam805710bb = 0xff;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 5) {
    DAT_805710c4 = 1;
    uRam805710bf = 0xff;
  }
  else if (param_2 == 1) {
    uRam805710ba = 0;
    uRam805710b9 = 0;
    DAT_805710b8 = 0;
    uRam805710bb = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 3) {
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    uRam805710bb = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 6) {
    DAT_805710c4 = 1;
    uRam805710bf = 0;
  }
  else if (param_2 == 4) {
    uRam805710bb = 0;
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    DAT_805710d4 = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 7) {
    DAT_805710c4 = 0;
  }
  FLOAT_805710b0 = (float)param_1;
  DAT_805710b4 = param_3;
  DAT_805706d0 = param_2;
  DAT_805710c8 = 0;
  return;
}



// ===== 800524f4 FUN_800524f4 =====

void FUN_800524f4(void)

{
  FUN_8007ae84(&DAT_803cb90c);
  return;
}



// ===== 80052500 FUN_80052500 =====

void FUN_80052500(void)

{
  FUN_8007ae84(&DAT_803cb90c);
  return;
}



// ===== 8005250c FUN_8005250c =====

void FUN_8005250c(undefined4 param_1)

{
  FUN_8007b03c(&DAT_803cb90c,param_1);
  return;
}



// ===== 8005251c FUN_8005251c =====

void FUN_8005251c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803cb90c;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)puVar2[2] + 0x18))();
    puVar2 = puVar1;
  }
  FUN_8007ae84(&DAT_803cb90c);
  return;
}



// ===== 8005257c FUN_8005257c =====

void FUN_8005257c(void)

{
  DAT_805710d0 = 0;
  FUN_8007ae84(&DAT_803cb934);
  FUN_8004cdec((int *)&DAT_803cb950);
  DAT_803cba2c = (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba44) - DOUBLE_80572278) /
                 (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba46) - DOUBLE_80572278);
  DAT_803cb960 = FLOAT_80572268;
  DAT_803cb964 = FLOAT_80572268;
  DAT_803cb968 = FLOAT_80572268;
  DAT_803cb954 = FLOAT_80572268;
  DAT_803cb958 = FLOAT_80572268;
  DAT_803cb95c = FLOAT_805722a0;
  DAT_803cba4c = (FLOAT_80572270 *
                 (float)((double)CONCAT44(0x43300000,(uint)DAT_803cba44) - DOUBLE_80572278)) /
                 DAT_803cba2c;
  return;
}



// ===== 8005263c FUN_8005263c =====

void FUN_8005263c(void)

{
  FUN_8007ae84(&DAT_803cb934);
  return;
}



// ===== 80052648 FUN_80052648 =====

void FUN_80052648(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint local_28 [10];
  
  FUN_80255a0c();
  iVar1 = DAT_805710ec;
  DAT_805710ec = DAT_805710d0;
  FUN_8003d790((byte)((byte)((uint)-DAT_805710d0 >> 0x18) | (byte)((uint)DAT_805710d0 >> 0x18)) >> 7
              );
  FUN_8004d368((int *)&DAT_803cb950,2);
  puVar5 = local_28;
  uVar4 = 0;
  local_28[0] = DAT_80336588;
  local_28[1] = DAT_8033658c;
  local_28[2] = DAT_80336590;
  do {
    puVar3 = DAT_803cb934;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      FUN_800518b8((int *)puVar3[2],*puVar5);
      puVar3 = puVar2;
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 3);
  FUN_80254714((double)FLOAT_8057226c,(double)FLOAT_80572268);
  FUN_8007ae84(&DAT_803cb934);
  DAT_805710ec = iVar1;
  FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  FUN_80255a58();
  return;
}



// ===== 80052728 FUN_80052728 =====

void FUN_80052728(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803cb934;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_800515dc((int *)puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}



// ===== 80052770 FUN_80052770 =====

void FUN_80052770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  float *pfVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80079ac4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_803ca428,0);
  FUN_80079ac4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_803ca648,1)
  ;
  puVar4 = (undefined4 *)FUN_80052c3c();
  FUN_800cb960(puVar4,&DAT_803ca428);
  puVar5 = FUN_80052c3c();
  FUN_800cb970((int)puVar5,&DAT_803ca648);
  fVar3 = FLOAT_805722a8;
  fVar2 = FLOAT_805722a4;
  fVar1 = FLOAT_80572268;
  pfVar6 = (float *)&DAT_803c91d0;
  iVar7 = 5;
  do {
    *(undefined2 *)(pfVar6 + 3) = 0;
    pfVar6[0x24] = 0.0;
    *pfVar6 = fVar1;
    pfVar6[1] = fVar1;
    pfVar6[2] = fVar2;
    pfVar6[0x26] = fVar3;
    *(undefined2 *)(pfVar6 + 0x2a) = 0;
    pfVar6[0x4b] = 0.0;
    pfVar6[0x27] = fVar1;
    pfVar6[0x28] = fVar1;
    pfVar6[0x29] = fVar2;
    pfVar6[0x4d] = fVar3;
    *(undefined2 *)(pfVar6 + 0x51) = 0;
    pfVar6[0x72] = 0.0;
    pfVar6[0x4e] = fVar1;
    pfVar6[0x4f] = fVar1;
    pfVar6[0x50] = fVar2;
    pfVar6[0x74] = fVar3;
    *(undefined2 *)(pfVar6 + 0x78) = 0;
    pfVar6[0x99] = 0.0;
    pfVar6[0x75] = fVar1;
    pfVar6[0x76] = fVar1;
    pfVar6[0x77] = fVar2;
    pfVar6[0x9b] = fVar3;
    *(undefined2 *)(pfVar6 + 0x9f) = 0;
    pfVar6[0xc0] = 0.0;
    pfVar6[0x9c] = fVar1;
    pfVar6[0x9d] = fVar1;
    pfVar6[0x9e] = fVar2;
    pfVar6[0xc2] = fVar3;
    *(undefined2 *)(pfVar6 + 0xc6) = 0;
    pfVar6[0xe7] = 0.0;
    pfVar6[0xc3] = fVar1;
    pfVar6[0xc4] = fVar1;
    pfVar6[0xc5] = fVar2;
    pfVar6[0xe9] = fVar3;
    pfVar6 = pfVar6 + 0xea;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  DAT_805710cc = 0;
  return;
}



// ===== 800528d0 FUN_800528d0 =====

void FUN_800528d0(void)

{
  FUN_80079678((int *)&DAT_803ca428);
  FUN_80079678((int *)&DAT_803ca648);
  return;
}



// ===== 80052904 FUN_80052904 =====

/* WARNING: Removing unreachable block (ram,0x800529e4) */
/* WARNING: Removing unreachable block (ram,0x800529dc) */
/* WARNING: Removing unreachable block (ram,0x800529d4) */
/* WARNING: Removing unreachable block (ram,0x800529cc) */
/* WARNING: Removing unreachable block (ram,0x8005292c) */
/* WARNING: Removing unreachable block (ram,0x80052924) */
/* WARNING: Removing unreachable block (ram,0x8005291c) */
/* WARNING: Removing unreachable block (ram,0x80052914) */

void FUN_80052904(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,byte *param_9,
                 undefined4 param_10)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = param_1;
  dVar3 = param_2;
  dVar4 = param_3;
  dVar5 = param_4;
  uVar1 = FUN_802550d4((int)param_9);
  if ((uVar1 < 0x41) && (DAT_805710cc < 0x1e)) {
    FUN_80079e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(&DAT_803c91dc + DAT_805710cc * 0x4e),param_9,0x41);
    (&DAT_803c9260)[DAT_805710cc * 0x27] = param_10;
    (&DAT_803c91d0)[DAT_805710cc * 0x27] = (float)dVar2;
    (&DAT_803c91d4)[DAT_805710cc * 0x27] = (float)dVar3;
    (&DAT_803c91d8)[DAT_805710cc * 0x27] = (float)dVar4;
    (&DAT_803c9268)[DAT_805710cc * 0x27] = (float)dVar5;
    DAT_805710cc = DAT_805710cc + 1;
  }
  return;
}



// ===== 80052a08 FUN_80052a08 =====

/* WARNING: Removing unreachable block (ram,0x80052ae4) */
/* WARNING: Removing unreachable block (ram,0x80052adc) */
/* WARNING: Removing unreachable block (ram,0x80052ad4) */
/* WARNING: Removing unreachable block (ram,0x80052acc) */
/* WARNING: Removing unreachable block (ram,0x80052a30) */
/* WARNING: Removing unreachable block (ram,0x80052a28) */
/* WARNING: Removing unreachable block (ram,0x80052a20) */
/* WARNING: Removing unreachable block (ram,0x80052a18) */

void FUN_80052a08(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 param_6)

{
  uint uVar1;
  
  uVar1 = FUN_8025e7a4(param_5);
  if ((uVar1 < 0x41) && (DAT_805710cc < 0x1e)) {
    FUN_8025e7c0((int)(&DAT_803c91dc + DAT_805710cc * 0x4e),param_5);
    (&DAT_803c9260)[DAT_805710cc * 0x27] = param_6;
    (&DAT_803c91d0)[DAT_805710cc * 0x27] = (float)param_1;
    (&DAT_803c91d4)[DAT_805710cc * 0x27] = (float)param_2;
    (&DAT_803c91d8)[DAT_805710cc * 0x27] = (float)param_3;
    (&DAT_803c9268)[DAT_805710cc * 0x27] = (float)param_4;
    DAT_805710cc = DAT_805710cc + 1;
  }
  return;
}



// ===== 80052b08 FUN_80052b08 =====

void FUN_80052b08(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined8 in_f7;
  undefined8 in_f8;
  
  FUN_800cb808((undefined4 *)&DAT_803ca858);
  pfVar3 = (float *)&DAT_803c91d0;
  for (iVar2 = 0; iVar2 < DAT_805710cc; iVar2 = iVar2 + 1) {
    DAT_803ca864 = *pfVar3;
    DAT_803ca868 = pfVar3[1];
    DAT_803ca86c = pfVar3[2];
    iVar1 = (int)pfVar3[0x24] * 4;
    DAT_803ca888 = pfVar3[0x26];
    DAT_803ca87c = (&DAT_80336530)[iVar1];
    DAT_803ca87d = (&DAT_80336531)[iVar1];
    DAT_803ca87e = (&DAT_80336532)[iVar1];
    DAT_803ca87f = (&DAT_80336533)[iVar1];
    DAT_803ca870 = DAT_803ca864;
    DAT_803ca874 = DAT_803ca868;
    DAT_803ca878 = DAT_803ca86c;
    FUN_800cbc94((double)DAT_803ca868,(double)DAT_803ca864,(double)DAT_803ca86c,(double)DAT_803ca868
                 ,(double)DAT_803ca864,(double)DAT_803ca888,in_f7,in_f8,-0x7fc357a8,
                 (ushort *)(pfVar3 + 3),(uint)DAT_803ca87e,(uint)DAT_803ca87d,(uint)DAT_803ca87c,
                 &DAT_80336530 + iVar1,DAT_803ca86c,DAT_803ca868,
                 *(undefined4 *)(&DAT_80336530 + iVar1));
    pfVar3 = pfVar3 + 0x27;
  }
  DAT_805710cc = 0;
  return;
}



// ===== 80052c30 FUN_80052c30 =====

undefined * FUN_80052c30(void)

{
  return &DAT_803ca428;
}



// ===== 80052c3c FUN_80052c3c =====

undefined * FUN_80052c3c(void)

{
  return &DAT_803ca858;
}



// ===== 80052c48 FUN_80052c48 =====

void FUN_80052c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined *puVar2;
  
  FUN_800d3568(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = 0;
  puVar2 = &DAT_803cba90;
  do {
    FUN_800d3704((int)puVar2);
    uVar1 = uVar1 + 1;
    *(undefined4 *)(puVar2 + 0x73c) = 0;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}



// ===== 80052cac thunk_FUN_800d369c =====

void thunk_FUN_800d369c(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *apuStack_18 [4];
  
  ppuVar2 = apuStack_18;
  uVar1 = 0;
  apuStack_18[0] = PTR_s_talk_brlyt_803388a0;
  apuStack_18[1] = PTR_s_generalA_brlyt_803388a4;
  apuStack_18[2] = PTR_s_top_brlyt_803388a8;
  do {
    FUN_8011e068((uint *)*ppuVar2);
    uVar1 = uVar1 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar1 < 3);
  return;
}



// ===== 80052cb0 FUN_80052cb0 =====

void FUN_80052cb0(undefined *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_803cba90;
  iVar2 = 0;
  iVar3 = 10;
  do {
    if (puVar1 == param_1) {
      (&DAT_803cc1cc)[iVar2 * 0x1d0] = 0;
      return;
    }
    puVar1 = puVar1 + 0x740;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80052cf8 FUN_80052cf8 =====

void FUN_80052cf8(void)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803cba90;
  uVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x73c) != 0) {
      FUN_800d3a7c((int)puVar2);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}



// ===== 80052d54 FUN_80052d54 =====

void FUN_80052d54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803cba90;
  uVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x73c) != 0) {
      param_1 = FUN_800d431c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar2,param_10,param_11,param_12,param_13,param_14,param_15,
                             param_16);
      param_10 = extraout_r4;
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}



// ===== 80052db0 FUN_80052db0 =====

void FUN_80052db0(void)

{
  DAT_803d115c = 0;
  return;
}



// ===== 80052dc0 FUN_80052dc0 =====

void FUN_80052dc0(void)

{
  DAT_803d115c = 0;
  FUN_801f85e8(-0x7fc2eea0);
  return;
}



// ===== 80052dd8 FUN_80052dd8 =====

void FUN_80052dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (DAT_803d115c == 0) {
    return;
  }
  FUN_801f87a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_803d1160,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80052df8 FUN_80052df8 =====

void FUN_80052df8(void)

{
  if (DAT_803d115c == 0) {
    return;
  }
  FUN_801f86d8(-0x7fc2eea0);
  return;
}



// ===== 80052e18 FUN_80052e18 =====

undefined * FUN_80052e18(void)

{
  if (DAT_803d115c == 0) {
    DAT_803d115c = 1;
    return &DAT_803d1160;
  }
  return (undefined *)0x0;
}



// ===== 80052e44 FUN_80052e44 =====

void FUN_80052e44(void)

{
  FUN_80146754(-0x7fc2fce0);
  return;
}



// ===== 80052e50 FUN_80052e50 =====

void FUN_80052e50(void)

{
  FUN_80146dc0(-0x7fc2fce0);
  return;
}



// ===== 80052e5c FUN_80052e5c =====

void FUN_80052e5c(void)

{
  FUN_80146794(-0x7fc2fce0);
  return;
}



// ===== 80052e68 FUN_80052e68 =====

void FUN_80052e68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800d431c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2fce0,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80052e74 FUN_80052e74 =====

void FUN_80052e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 param_13,undefined1 param_14,undefined1 param_15)

{
  FUN_80146bd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2fce0,param_9,
               param_10,param_11,param_12,param_13,param_14,param_15);
  return;
}



// ===== 80052ea0 FUN_80052ea0 =====

void FUN_80052ea0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7)

{
  FUN_80146c60(-0x7fc2fce0,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// ===== 80052ecc FUN_80052ecc =====

void FUN_80052ecc(void)

{
  DAT_803d1140 = 1;
  return;
}



// ===== 80052ee0 FUN_80052ee0 =====

void FUN_80052ee0(void)

{
  DAT_803d1140 = 0;
  return;
}



// ===== 80052ef4 FUN_80052ef4 =====

void FUN_80052ef4(void)

{
  FUN_80255624(-0x7fc36e30,&LAB_80053038,(undefined *)0x0,0x9c,0x1e);
  FUN_800795b8((undefined4 *)&DAT_803ca428);
  FUN_802551b8(&DAT_803ca428,FUN_800795d0,(undefined4 *)&DAT_803ca418);
  FUN_800795b8((undefined4 *)&DAT_803ca648);
  FUN_802551b8(&DAT_803ca648,FUN_800795d0,(undefined4 *)&DAT_803ca638);
  FUN_800cb78c((undefined4 *)&DAT_803ca858);
  DAT_803cb8fc = &DAT_803557b8;
  FUN_8007ae0c(&DAT_803cb90c);
  FUN_802551b8(&DAT_803cb90c,FUN_8005304c,(undefined4 *)&DAT_803cb900);
  FUN_8007ae0c(&DAT_803cb934);
  FUN_802551b8(&DAT_803cb934,FUN_800530a8,(undefined4 *)&DAT_803cb928);
  FUN_80255624(-0x7fc34570,FUN_80053104,FUN_80053134,0x740,10);
  FUN_802551b8(0,&LAB_8005318c,(undefined4 *)&DAT_803cba84);
  FUN_801466cc(-0x7fc2fce0);
  FUN_802551b8(&DAT_803d0320,FUN_801466fc,(undefined4 *)&DAT_803d0310);
  FUN_801f8450(-0x7fc2eea0);
  FUN_802551b8(&DAT_803d115c,FUN_800531a8,(undefined4 *)&DAT_803d1150);
  return;
}



// ===== 8005304c FUN_8005304c =====

undefined4 * FUN_8005304c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800530a8 FUN_800530a8 =====

undefined4 * FUN_800530a8(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80053104 FUN_80053104 =====

int FUN_80053104(int param_1)

{
  FUN_800d3470(param_1);
  return param_1;
}



// ===== 80053134 FUN_80053134 =====

int FUN_80053134(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_800d34bc(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800531a8 FUN_800531a8 =====

int FUN_800531a8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f8538(param_1 + 4,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80053204 FUN_80053204 =====

void FUN_80053204(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  
  FUN_80054098(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80053318();
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  DAT_805710ec = 0;
  FUN_8003d790(0);
  FUN_80057550(-0x7fc2d988);
  DAT_805710e0 = 0;
  DAT_805710e4 = 0;
  cVar1 = FUN_8003ced8();
  if (cVar1 == '\x01') {
    DAT_80571100 = 1;
    *(float *)(&DAT_803d19a4 + DAT_805710e0 * 0x6d0) = FLOAT_805722b0;
  }
  else {
    DAT_80571100 = 0;
    *(float *)(&DAT_803d19a4 + DAT_805710e0 * 0x6d0) = FLOAT_805722b4;
  }
  return;
}



// ===== 800532bc FUN_800532bc =====

void FUN_800532bc(void)

{
  return;
}



// ===== 800532c0 FUN_800532c0 =====

void FUN_800532c0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_8005530c((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  return;
}



// ===== 80053318 FUN_80053318 =====

void FUN_80053318(void)

{
  DAT_805710f0 = 1;
  DAT_803d278c = FLOAT_805722b8;
  DAT_803d2788 = FLOAT_805722b8;
  DAT_803d2784 = FLOAT_805722b8;
  DAT_803d2780 = FLOAT_805722b8;
  DAT_803d279c = FLOAT_805722b8;
  DAT_803d2798 = FLOAT_805722b8;
  DAT_803d2794 = FLOAT_805722b8;
  DAT_803d2790 = FLOAT_805722b8;
  DAT_803d27ac = FLOAT_805722b8;
  DAT_803d27a8 = FLOAT_805722b8;
  DAT_803d27a4 = FLOAT_805722b8;
  DAT_803d27a0 = FLOAT_805722b8;
  return;
}



// ===== 8005336c FUN_8005336c =====

/* WARNING: Removing unreachable block (ram,0x80053808) */
/* WARNING: Removing unreachable block (ram,0x8005337c) */

void FUN_8005336c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  
  uVar7 = (uint)DAT_80492824;
  iVar2 = (uint)DAT_80492821 * 5;
  uVar5 = (uint)DAT_80492825;
  uVar6 = (uint)(byte)(&DAT_8034fd7c)[iVar2];
  uVar4 = (uint)(byte)(&DAT_8034fd7b)[iVar2];
  uVar8 = (uint)(byte)(&DAT_8034fd79)[iVar2];
  bVar1 = (&DAT_8034fd7a)[iVar2];
  if ((uVar7 < uVar6) || (uVar4 <= uVar7)) {
    if (uVar7 < uVar6) {
      iVar2 = 0x18 - uVar4;
    }
    else {
      iVar2 = -uVar4;
    }
    uVar4 = ((uVar6 + 0x18) - uVar4) * 0x3c - (uVar5 + (uVar7 + iVar2) * 0x3c);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,3,4);
      FUN_80053974(dVar9,3,4);
      FUN_80053e1c(dVar9,3,4);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,3,4);
      FUN_80053974((double)FLOAT_805722c0,3,4);
      FUN_80053e1c((double)FLOAT_805722c0,3,4);
    }
  }
  else if (uVar7 < (byte)(&DAT_8034fd78)[iVar2]) {
    uVar4 = (uint)(byte)(&DAT_8034fd78)[iVar2] * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,4,0);
      FUN_80053974(dVar9,4,0);
      FUN_80053e1c(dVar9,4,0);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,4,0);
      FUN_80053974((double)FLOAT_805722c0,4,0);
      FUN_80053e1c((double)FLOAT_805722c0,4,0);
    }
  }
  else if (uVar7 < 10) {
    uVar4 = uVar8 * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,0,1);
      FUN_80053974(dVar9,0,1);
      FUN_80053e1c(dVar9,0,1);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,0,1);
      FUN_80053974((double)FLOAT_805722c0,0,1);
      FUN_80053e1c((double)FLOAT_805722c0,0,1);
    }
  }
  else if (uVar7 < bVar1) {
    iVar2 = FUN_802558e4((double)(FLOAT_805722c4 *
                                  (float)((double)CONCAT44(0x43300000,uVar7 - uVar8) -
                                         DOUBLE_805722c8) +
                                 (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_805722c8)));
    iVar3 = FUN_802558e4((double)(FLOAT_805722c4 *
                                 (float)((double)CONCAT44(0x43300000,bVar1 - uVar8) -
                                        DOUBLE_805722c8)));
    if ((uint)(iVar3 - iVar2) < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,iVar3 - iVar2) - DOUBLE_805722c8) /
                      FLOAT_805722bc);
      FUN_8005382c(dVar9,1,2);
      FUN_80053974(dVar9,1,2);
      FUN_80053e1c(dVar9,1,2);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,1,2);
      FUN_80053974((double)FLOAT_805722c0,1,2);
      FUN_80053e1c((double)FLOAT_805722c0,1,2);
    }
  }
  else {
    uVar4 = uVar4 * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,2,3);
      FUN_80053974(dVar9,2,3);
      FUN_80053e1c(dVar9,2,3);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,2,3);
      FUN_80053974((double)FLOAT_805722c0,2,3);
      FUN_80053e1c((double)FLOAT_805722c0,2,3);
    }
  }
  if ((((((param_1 == 2) || (param_1 == 1)) && (DAT_805706e8 != 0x18)) &&
       ((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)))) &&
      ((DAT_805706e8 != 0x39 && ((DAT_805706e8 < 0x3b || (0x3e < DAT_805706e8)))))) &&
     (DAT_805706e8 != 0x3f)) {
    FUN_80053974((double)FLOAT_805722c0,1,1);
    FUN_80053e1c((double)FLOAT_805722c0,1,1);
  }
  return;
}



// ===== 8005382c FUN_8005382c =====

void FUN_8005382c(double param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3 * 0x70;
  iVar2 = param_2 * 0x70;
  uRam805710f5 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d2809)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d2809)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d2809)[iVar2]) -
                                           DOUBLE_805722c8));
  DAT_805710f4 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d2808)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d2808)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d2808)[iVar2]) -
                                           DOUBLE_805722c8));
  uRam805710f6 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d280a)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d280a)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d280a)[iVar2]) -
                                           DOUBLE_805722c8));
  uRam805710f7 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d280b)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d280b)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d280b)[iVar2]) -
                                           DOUBLE_805722c8));
  return;
}



// ===== 80053974 FUN_80053974 =====

/* WARNING: Removing unreachable block (ram,0x80053ab8) */
/* WARNING: Removing unreachable block (ram,0x80053ab0) */
/* WARNING: Removing unreachable block (ram,0x80053aa8) */
/* WARNING: Removing unreachable block (ram,0x8005398c) */
/* WARNING: Removing unreachable block (ram,0x80053984) */
/* WARNING: Removing unreachable block (ram,0x8005397c) */

void FUN_80053974(double param_1,int param_2,int param_3)

{
  DAT_803d2780 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27b0)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27b0)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27b0)[param_2 * 0x1c]);
  DAT_803d2784 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27b4)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27b4)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27b4)[param_2 * 0x1c]);
  DAT_803d2788 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27b8)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27b8)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27b8)[param_2 * 0x1c]);
  DAT_803d278c = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27bc)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27bc)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27bc)[param_2 * 0x1c]);
  DAT_803d2790 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27c0)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27c0)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27c0)[param_2 * 0x1c]);
  DAT_803d2794 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27c4)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27c4)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27c4)[param_2 * 0x1c]);
  DAT_803d2798 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27c8)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27c8)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27c8)[param_2 * 0x1c]);
  DAT_803d279c = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27cc)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27cc)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27cc)[param_2 * 0x1c]);
  DAT_803d27a0 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27d0)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27d0)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27d0)[param_2 * 0x1c]);
  DAT_803d27a4 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27d4)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27d4)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27d4)[param_2 * 0x1c]);
  DAT_803d27a8 = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27d8)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27d8)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27d8)[param_2 * 0x1c]);
  DAT_803d27ac = (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27dc)[param_3 * 0x1c] -
                                                  (double)(float)(&DAT_803d27dc)[param_2 * 0x1c]) +
                        (double)(float)(&DAT_803d27dc)[param_2 * 0x1c]);
  return;
}



// ===== 80053ac8 FUN_80053ac8 =====

/* WARNING: Removing unreachable block (ram,0x80053dfc) */
/* WARNING: Removing unreachable block (ram,0x80053df4) */
/* WARNING: Removing unreachable block (ram,0x80053dec) */
/* WARNING: Removing unreachable block (ram,0x80053ae8) */
/* WARNING: Removing unreachable block (ram,0x80053ae0) */
/* WARNING: Removing unreachable block (ram,0x80053ad8) */

void FUN_80053ac8(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  uVar6 = DAT_803365a4;
  uVar5 = DAT_803365a0;
  uVar4 = DAT_8033659c;
  uVar3 = DAT_80336598;
  dVar13 = (double)FLOAT_805722d0;
  local_48 = 0x43300000;
  uVar8 = (uint)DAT_80492824;
  local_40 = 0x43300000;
  uVar7 = (uint)DAT_80492825;
  local_50 = FLOAT_805722c0;
  dVar12 = (double)FLOAT_805722d4;
  local_54 = FLOAT_805722c0;
  local_58 = FLOAT_805722c0;
  if ((param_1 == 2) || (param_1 == 1)) {
    local_54 = FLOAT_805722d8;
    local_58 = FLOAT_805722dc;
    local_50 = FLOAT_805722e0;
  }
  else {
    uStack_3c = uVar7;
    if ((uVar8 < 4) || (0x11 < uVar8)) {
      if (uVar8 < 4) {
        uVar8 = uVar8 + 6;
      }
      else {
        uVar8 = uVar8 - 0x12;
      }
      uVar9 = uVar8 & 0xff;
      uStack_44 = uVar9;
      dVar10 = FUN_80262b10((double)(FLOAT_805722f0 *
                                     (FLOAT_805722c4 *
                                      (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805722c8)
                                     + (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805722c8)
                                     ) + FLOAT_805722e4));
      local_54 = (float)(dVar13 * (double)(float)dVar10);
      dVar11 = (double)(FLOAT_805722f8 *
                        (FLOAT_805722c4 *
                         (float)((double)(CONCAT44(local_48,uVar8) & 0xffffffff000000ff) -
                                DOUBLE_805722c8) +
                        (float)((double)CONCAT44(local_40,uVar7) - DOUBLE_805722c8)) +
                       FLOAT_805722f4);
      uStack_44 = uVar9;
      uStack_3c = uVar7;
      dVar10 = FUN_80262704(dVar11);
      local_58 = (float)(dVar13 * (double)(float)dVar10);
      dVar10 = FUN_80262b10(dVar11);
      local_50 = (float)(dVar12 * (double)(float)dVar10);
    }
    else {
      uStack_44 = uVar8 - 4 ^ 0x80000000;
      dVar10 = FUN_80262b10((double)(FLOAT_805722e8 *
                                     (FLOAT_805722c4 *
                                      (float)((double)CONCAT44(0x43300000,uStack_44) -
                                             DOUBLE_80572308) +
                                     (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805722c8))
                                    + FLOAT_805722e4));
      uStack_44 = uVar8 - 4 ^ 0x80000000;
      local_54 = (float)(dVar13 * (double)(float)dVar10);
      dVar11 = (double)(FLOAT_805722ec *
                       (FLOAT_805722c4 *
                        (float)((double)(CONCAT44(local_48,uVar8 - 4) ^ 0x80000000) -
                               DOUBLE_80572308) +
                       (float)((double)CONCAT44(local_40,uVar7) - DOUBLE_805722c8)));
      uStack_3c = uVar7;
      dVar10 = FUN_80262704(dVar11);
      local_58 = (float)(dVar13 * (double)(float)dVar10);
      dVar10 = FUN_80262b10(dVar11);
      local_50 = (float)(dVar12 * (double)(float)dVar10);
    }
  }
  DAT_803d267c = local_58;
  DAT_803d2680 = local_54;
  DAT_803d2684 = local_50;
  DAT_803d2688 = uVar3;
  DAT_803d268c = uVar4;
  DAT_803d2690 = uVar5;
  DAT_803d2694 = uVar6;
  DAT_803d2698 = 0;
  DAT_803d269c = (float)dVar13;
  DAT_803d26a0 = FLOAT_805722fc;
  FUN_802343c8((double)FLOAT_80572300,&local_58,&local_58);
  bVar2 = false;
  bVar1 = false;
  if ((FLOAT_805722c0 == local_58) && (FLOAT_805722c0 == local_54)) {
    bVar1 = true;
  }
  if ((bVar1) && (FLOAT_805722c0 == local_50)) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(&local_58,&local_58);
  }
  DAT_803d270c = local_58;
  DAT_803d2710 = local_54;
  DAT_803d2714 = local_50;
  DAT_803d2718 = uVar3;
  DAT_803d271c = uVar4;
  DAT_803d2720 = uVar5;
  DAT_803d2724 = uVar6;
  DAT_803d2728 = FLOAT_80572304;
  return;
}



// ===== 80053e1c FUN_80053e1c =====

void FUN_80053e1c(double param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar13 = param_3 * 0x70;
  iVar14 = param_2 * 0x70;
  dVar1 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar13]) - DOUBLE_805722c8;
  iVar12 = DAT_805710e0 * 0x6d0;
  dVar2 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar14]) - DOUBLE_805722c8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27ea)[iVar14]) - DOUBLE_805722c8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar13]) - DOUBLE_805722c8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar14]) - DOUBLE_805722c8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e9)[iVar14]) - DOUBLE_805722c8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar13]) - DOUBLE_805722c8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar14]) - DOUBLE_805722c8;
  fVar10 = (float)(&DAT_803d27e4)[param_3 * 0x1c];
  dVar9 = (double)CONCAT44(0x43300000,(uint)(byte)(&DAT_803d27e8)[iVar14]) - DOUBLE_805722c8;
  fVar11 = (float)(&DAT_803d27e4)[param_2 * 0x1c];
  *(float *)(&DAT_803d1a1c + iVar12) =
       (float)(param_1 * (double)(float)((double)(float)(&DAT_803d27e0)[param_3 * 0x1c] -
                                        (double)(float)(&DAT_803d27e0)[param_2 * 0x1c]) +
              (double)(float)(&DAT_803d27e0)[param_2 * 0x1c]);
  *(float *)(&DAT_803d1a18 + iVar12) =
       (float)(param_1 * (double)(float)((double)fVar10 - (double)fVar11) + (double)fVar11);
  (&DAT_803d1a20)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar7 - (float)dVar8) + (double)(float)dVar9);
  (&DAT_803d1a21)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar4 - (float)dVar5) + (double)(float)dVar6);
  (&DAT_803d1a22)[iVar12] =
       (char)(int)(param_1 * (double)((float)dVar1 - (float)dVar2) + (double)(float)dVar3);
  return;
}



// ===== 80053f58 FUN_80053f58 =====

void FUN_80053f58(int param_1)

{
  FUN_8003d7fc((double)DAT_803d2780,(double)DAT_803d2784,(double)DAT_803d2788,(double)DAT_803d278c);
  FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c);
  if (DAT_805710f0 == 0) {
    FUN_8004a4fc((float *)0x0);
  }
  else {
    FUN_8004a4fc((float *)&DAT_803d27a0);
  }
  FUN_80053ac8(param_1);
  FUN_8005768c(-0x7fc2d988,0);
  return;
}



// ===== 80053ff4 FUN_80053ff4 =====

void FUN_80053ff4(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar1 == (undefined *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = *(int *)(puVar1 + 4);
  }
  if ((DAT_8057118c & 0x2000) != 0) {
    FUN_8005336c(iVar2);
  }
  if (DAT_805706d8 != 0) {
    FUN_80054bc8((int *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  }
  FUN_80053f58(iVar2);
  return;
}



// ===== 80054084 FUN_80054084 =====

undefined4 * FUN_80054084(int param_1)

{
  return &DAT_803d27b0 + param_1 * 0x1c;
}



// ===== 80054098 FUN_80054098 =====

void FUN_80054098(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  int iVar10;
  undefined4 in_r9;
  undefined1 *puVar11;
  undefined4 in_r10;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
  uVar17 = FUN_80255a04();
  iVar13 = (int)(uVar17 >> 0x20);
  if (uVar17 < 0x4000000000) {
    if (uVar17 < 0x1600000000) {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar18 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            piVar4,0x373,0,0,0xffffffff);
      iVar13 = iVar13 << 3;
      uVar16 = extraout_f1_00;
    }
    else if (uVar17 < 0x2c00000000) {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar3 = FUN_80050dd4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar4,0x374,0,0,0xffffffff);
      uVar18 = CONCAT44(uVar3,iVar13 + -0x16);
      iVar13 = (iVar13 + -0x16) * 8;
      uVar16 = extraout_f1_02;
    }
    else {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar3 = FUN_80050dd4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar4,0x375,0,0,0xffffffff);
      uVar18 = CONCAT44(uVar3,iVar13 + -0x2c);
      iVar13 = (iVar13 + -0x2c) * 8;
      uVar16 = extraout_f1_04;
    }
    uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
    FUN_80050b14(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar18,uVar6,
                 piVar7,uVar9,in_r8,in_r9,in_r10);
    FUN_800510bc(uVar14,(undefined4 *)0x0);
    if (DAT_80492b98 == '\0') {
      iVar13 = iVar13 + (int)uVar17;
    }
    else {
      iVar13 = iVar13 + (int)uVar17 + 4;
    }
    iVar8 = *(int *)(uVar14 + iVar13 * 4);
    iVar10 = 0;
    iVar15 = 5;
    iVar13 = 0;
    do {
      puVar12 = *(undefined4 **)(iVar8 + iVar10);
      iVar5 = iVar8 + iVar10;
      uVar3 = puVar12[1];
      *(undefined4 *)((int)&DAT_803d27b0 + iVar13) = *puVar12;
      *(undefined4 *)((int)&DAT_803d27b4 + iVar13) = uVar3;
      uVar3 = puVar12[3];
      *(undefined4 *)((int)&DAT_803d27b8 + iVar13) = puVar12[2];
      *(undefined4 *)((int)&DAT_803d27bc + iVar13) = uVar3;
      uVar3 = puVar12[5];
      *(undefined4 *)((int)&DAT_803d27c0 + iVar13) = puVar12[4];
      *(undefined4 *)((int)&DAT_803d27c4 + iVar13) = uVar3;
      uVar3 = puVar12[7];
      *(undefined4 *)((int)&DAT_803d27c8 + iVar13) = puVar12[6];
      *(undefined4 *)((int)&DAT_803d27cc + iVar13) = uVar3;
      uVar3 = puVar12[9];
      *(undefined4 *)((int)&DAT_803d27d0 + iVar13) = puVar12[8];
      *(undefined4 *)((int)&DAT_803d27d4 + iVar13) = uVar3;
      uVar3 = puVar12[0xb];
      *(undefined4 *)((int)&DAT_803d27d8 + iVar13) = puVar12[10];
      *(undefined4 *)((int)&DAT_803d27dc + iVar13) = uVar3;
      puVar12 = *(undefined4 **)(iVar5 + 4);
      *(undefined4 *)((int)&DAT_803d27e0 + iVar13) = *puVar12;
      *(undefined4 *)((int)&DAT_803d27e4 + iVar13) = puVar12[1];
      (&DAT_803d27e8)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d27e9)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d27ea)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d27eb)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      *(undefined4 *)((int)&DAT_803d27ec + iVar13) = puVar12[3];
      *(undefined4 *)((int)&DAT_803d27f0 + iVar13) = puVar12[4];
      puVar12 = *(undefined4 **)(iVar5 + 8);
      *(undefined4 *)((int)&DAT_803d27f4 + iVar13) = *puVar12;
      (&DAT_803d27f8)[iVar13] = *(undefined1 *)(puVar12 + 1);
      (&DAT_803d27f9)[iVar13] = *(undefined1 *)((int)puVar12 + 5);
      (&DAT_803d27fa)[iVar13] = *(undefined1 *)((int)puVar12 + 6);
      (&DAT_803d27fb)[iVar13] = *(undefined1 *)((int)puVar12 + 7);
      iVar10 = iVar10 + 0x14;
      (&DAT_803d27fc)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d27fd)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d27fe)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d27ff)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      (&DAT_803d2800)[iVar13] = *(undefined1 *)(puVar12 + 3);
      (&DAT_803d2801)[iVar13] = *(undefined1 *)((int)puVar12 + 0xd);
      (&DAT_803d2802)[iVar13] = *(undefined1 *)((int)puVar12 + 0xe);
      (&DAT_803d2803)[iVar13] = *(undefined1 *)((int)puVar12 + 0xf);
      (&DAT_803d2804)[iVar13] = *(undefined1 *)(puVar12 + 4);
      puVar11 = *(undefined1 **)(iVar5 + 0xc);
      (&DAT_803d2808)[iVar13] = *puVar11;
      (&DAT_803d2809)[iVar13] = puVar11[1];
      (&DAT_803d280a)[iVar13] = puVar11[2];
      (&DAT_803d280b)[iVar13] = puVar11[3];
      puVar12 = *(undefined4 **)(iVar5 + 0x10);
      *(undefined4 *)((int)&DAT_803d280c + iVar13) = *puVar12;
      (&DAT_803d2810)[iVar13] = *(undefined1 *)(puVar12 + 1);
      (&DAT_803d2811)[iVar13] = *(undefined1 *)((int)puVar12 + 5);
      (&DAT_803d2812)[iVar13] = *(undefined1 *)((int)puVar12 + 6);
      (&DAT_803d2813)[iVar13] = *(undefined1 *)((int)puVar12 + 7);
      (&DAT_803d2814)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d2815)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d2816)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d2817)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      *(undefined4 *)((int)&DAT_803d2818 + iVar13) = puVar12[3];
      *(undefined4 *)((int)&DAT_803d281c + iVar13) = puVar12[4];
      iVar15 = iVar15 + -1;
      iVar13 = iVar13 + 0x70;
    } while (iVar15 != 0);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,uVar14);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),uVar14);
      }
    }
    else {
      FUN_80040e98(*piVar4,uVar14);
    }
  }
  else {
    iVar10 = 0;
    iVar15 = 0;
    iVar5 = 5;
    iVar13 = 0;
    iVar8 = 0;
    do {
      *(undefined4 *)((int)&DAT_803d27b0 + iVar13) = *(undefined4 *)((int)&DAT_8034fb48 + iVar10);
      uVar6 = *(undefined4 *)((int)&DAT_8034fb50 + iVar10);
      *(undefined4 *)((int)&DAT_803d27b4 + iVar13) = *(undefined4 *)((int)&DAT_8034fb4c + iVar10);
      uVar3 = *(undefined4 *)((int)&DAT_8034fb54 + iVar10);
      *(undefined4 *)((int)&DAT_803d27b8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb58 + iVar10);
      *(undefined4 *)((int)&DAT_803d27bc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb5c + iVar10);
      *(undefined4 *)((int)&DAT_803d27c0 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb60 + iVar10);
      *(undefined4 *)((int)&DAT_803d27c4 + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb64 + iVar10);
      *(undefined4 *)((int)&DAT_803d27c8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb68 + iVar10);
      *(undefined4 *)((int)&DAT_803d27cc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb6c + iVar10);
      *(undefined4 *)((int)&DAT_803d27d0 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb70 + iVar10);
      *(undefined4 *)((int)&DAT_803d27d4 + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb74 + iVar10);
      *(undefined4 *)((int)&DAT_803d27d8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fc38 + iVar8);
      *(undefined4 *)((int)&DAT_803d27dc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fc3c + iVar8);
      *(undefined4 *)((int)&DAT_803d27e0 + iVar13) = uVar6;
      uVar1 = (&DAT_8034fc40)[iVar8];
      *(undefined4 *)((int)&DAT_803d27e4 + iVar13) = uVar3;
      uVar2 = (&DAT_8034fc41)[iVar8];
      (&DAT_803d27e8)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc42)[iVar8];
      (&DAT_803d27e9)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc43)[iVar8];
      (&DAT_803d27ea)[iVar13] = uVar1;
      uVar3 = *(undefined4 *)((int)&DAT_8034fc44 + iVar8);
      (&DAT_803d27eb)[iVar13] = uVar2;
      uVar6 = *(undefined4 *)((int)&DAT_8034fc48 + iVar8);
      *(undefined4 *)((int)&DAT_803d27ec + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fcb0 + iVar8);
      *(undefined4 *)((int)&DAT_803d27f0 + iVar13) = uVar6;
      uVar1 = (&DAT_8034fcb4)[iVar8];
      *(undefined4 *)((int)&DAT_803d27f4 + iVar13) = uVar3;
      uVar2 = (&DAT_8034fcb5)[iVar8];
      (&DAT_803d27f8)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcb6)[iVar8];
      (&DAT_803d27f9)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcb7)[iVar8];
      (&DAT_803d27fa)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcb8)[iVar8];
      (&DAT_803d27fb)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcb9)[iVar8];
      (&DAT_803d27fc)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcba)[iVar8];
      (&DAT_803d27fd)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbb)[iVar8];
      (&DAT_803d27fe)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcbc)[iVar8];
      (&DAT_803d27ff)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbd)[iVar8];
      (&DAT_803d2800)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcbe)[iVar8];
      (&DAT_803d2801)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbf)[iVar8];
      (&DAT_803d2802)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcc0)[iVar8];
      (&DAT_803d2803)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc9c)[iVar15];
      (&DAT_803d2804)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc9d)[iVar15];
      (&DAT_803d2808)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc9e)[iVar15];
      (&DAT_803d2809)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc9f)[iVar15];
      (&DAT_803d280a)[iVar13] = uVar2;
      uVar3 = *(undefined4 *)((int)&DAT_8034fd14 + iVar8);
      (&DAT_803d280b)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd18)[iVar8];
      *(undefined4 *)((int)&DAT_803d280c + iVar13) = uVar3;
      uVar2 = (&DAT_8034fd19)[iVar8];
      (&DAT_803d2810)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd1a)[iVar8];
      (&DAT_803d2811)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fd1b)[iVar8];
      (&DAT_803d2812)[iVar13] = uVar1;
      (&DAT_803d2813)[iVar13] = uVar2;
      uVar1 = (&DAT_8034fd1d)[iVar8];
      iVar10 = iVar10 + 0x30;
      (&DAT_803d2814)[iVar13] = (&DAT_8034fd1c)[iVar8];
      uVar2 = (&DAT_8034fd1e)[iVar8];
      iVar15 = iVar15 + 4;
      (&DAT_803d2815)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd1f)[iVar8];
      (&DAT_803d2816)[iVar13] = uVar2;
      uVar3 = *(undefined4 *)((int)&DAT_8034fd20 + iVar8);
      (&DAT_803d2817)[iVar13] = uVar1;
      uVar6 = *(undefined4 *)((int)&DAT_8034fd24 + iVar8);
      *(undefined4 *)((int)&DAT_803d2818 + iVar13) = uVar3;
      *(undefined4 *)((int)&DAT_803d281c + iVar13) = uVar6;
      iVar5 = iVar5 + -1;
      iVar13 = iVar13 + 0x70;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 != 0);
  }
  FUN_80255a50();
  return;
}



// ===== 800545e4 FUN_800545e4 =====

undefined * FUN_800545e4(void)

{
  return &DAT_80468ca0;
}



// ===== 800545f0 FUN_800545f0 =====

void FUN_800545f0(void)

{
  FUN_80255624(-0x7fc2e738,FUN_80054f0c,FUN_800552c4,0x6d0,2);
  FUN_802551b8(0,&LAB_8005466c,(undefined4 *)&DAT_803d18b8);
  FUN_80057260(-0x7fc2d988);
  FUN_802551b8(&DAT_803d2678,FUN_80057430,(undefined4 *)&DAT_803d2668);
  return;
}



// ===== 80054688 FUN_80054688 =====

int * FUN_80054688(int *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572314;
  fVar1 = FLOAT_80572310;
  param_1[0x4f] = (int)FLOAT_80572310;
  param_1[0x4e] = (int)fVar1;
  param_1[0x4d] = (int)fVar1;
  param_1[0x52] = (int)fVar1;
  param_1[0x51] = (int)fVar1;
  param_1[0x50] = (int)fVar1;
  param_1[0x59] = (int)fVar2;
  param_1[0x5d] = (int)fVar1;
  param_1[0x61] = (int)fVar1;
  param_1[0x5a] = (int)fVar1;
  param_1[0x5e] = (int)fVar2;
  param_1[0x62] = (int)fVar1;
  param_1[0x5b] = (int)fVar1;
  param_1[0x5f] = (int)fVar1;
  param_1[99] = (int)fVar2;
  param_1[0x5c] = (int)fVar1;
  param_1[0x60] = (int)fVar1;
  param_1[100] = (int)fVar1;
  FUN_80054710((int)param_1);
  FUN_8004cdec(param_1);
  return param_1;
}



// ===== 80054710 FUN_80054710 =====

/* WARNING: Removing unreachable block (ram,0x800547b4) */
/* WARNING: Removing unreachable block (ram,0x800547b0) */
/* WARNING: Removing unreachable block (ram,0x800547ac) */
/* WARNING: Removing unreachable block (ram,0x800547a8) */
/* WARNING: Removing unreachable block (ram,0x800547a4) */
/* WARNING: Removing unreachable block (ram,0x800547a0) */
/* WARNING: Removing unreachable block (ram,0x8005479c) */
/* WARNING: Removing unreachable block (ram,0x80054798) */

void FUN_80054710(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = FLOAT_8057232c;
  fVar7 = FLOAT_80572328;
  fVar6 = FLOAT_80572324;
  fVar5 = FLOAT_80572320;
  fVar4 = FLOAT_8057231c;
  fVar3 = FLOAT_80572318;
  fVar2 = FLOAT_80572314;
  fVar1 = FLOAT_80572310;
  DAT_80571100 = 0;
  *(float *)(param_1 + 4) = FLOAT_80572310;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0xc) = fVar3;
  *(float *)(param_1 + 0x10) = fVar1;
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x18) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar1;
  *(float *)(param_1 + 0x20) = fVar2;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x14c) = fVar4;
  *(undefined2 *)(param_1 + 0xd8) = 0x2000;
  *(undefined2 *)(param_1 + 0xda) = 0;
  *(float *)(param_1 + 0xe0) = fVar5;
  *(float *)(param_1 + 0xe4) = fVar6;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined2 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xf2) = 0;
  *(undefined2 *)(param_1 + 0xf4) = 0x280;
  *(undefined2 *)(param_1 + 0xf6) = 0x1e0;
  *(float *)(param_1 + 0xfc) = fVar7;
  *(float *)(param_1 + 0xdc) = fVar8;
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x18);
  fVar1 = FLOAT_80572330;
  *(float *)(param_1 + 0x150) = fVar6;
  *(float *)(param_1 + 0x154) = fVar1;
  *(undefined1 *)(param_1 + 0x158) = 0x50;
  *(undefined1 *)(param_1 + 0x159) = 0x50;
  *(undefined1 *)(param_1 + 0x15a) = 0x50;
  *(undefined4 *)(param_1 + 0x15c) = 2;
  *(undefined4 *)(param_1 + 0x160) = 1;
  return;
}



// ===== 800547e8 FUN_800547e8 =====

/* WARNING: Removing unreachable block (ram,0x80054b84) */
/* WARNING: Removing unreachable block (ram,0x80054b80) */
/* WARNING: Removing unreachable block (ram,0x80054b7c) */
/* WARNING: Removing unreachable block (ram,0x80054b78) */
/* WARNING: Removing unreachable block (ram,0x80054b74) */
/* WARNING: Removing unreachable block (ram,0x80054b70) */
/* WARNING: Removing unreachable block (ram,0x80054b6c) */
/* WARNING: Removing unreachable block (ram,0x80054b68) */

void FUN_800547e8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  float fVar6;
  int *piVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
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
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined8 uVar36;
  
  uVar36 = FUN_802559d8();
  piVar7 = (int *)((ulonglong)uVar36 >> 0x20);
  piVar9 = (int *)uVar36;
  iVar16 = piVar9[0x19];
  iVar17 = piVar9[0x1a];
  piVar7[0x17] = piVar9[0x17];
  iVar18 = piVar9[0x1b];
  piVar7[0x19] = iVar16;
  iVar16 = piVar9[0x1c];
  piVar7[0x1a] = iVar17;
  iVar17 = piVar9[0x1d];
  piVar7[0x1b] = iVar18;
  iVar18 = piVar9[0x1e];
  piVar7[0x1c] = iVar16;
  iVar16 = piVar9[0x1f];
  piVar7[0x1d] = iVar17;
  iVar17 = piVar9[0x20];
  piVar7[0x1e] = iVar18;
  iVar18 = piVar9[0x21];
  piVar7[0x1f] = iVar16;
  iVar16 = piVar9[0x22];
  piVar7[0x20] = iVar17;
  iVar17 = piVar9[0x23];
  piVar7[0x21] = iVar18;
  iVar18 = piVar9[0x24];
  piVar7[0x22] = iVar16;
  iVar16 = piVar9[0x25];
  piVar7[0x23] = iVar17;
  iVar17 = piVar9[0x26];
  piVar7[0x24] = iVar18;
  iVar18 = piVar9[0x27];
  piVar7[0x25] = iVar16;
  iVar16 = piVar9[0x28];
  piVar7[0x26] = iVar17;
  iVar17 = piVar9[0x29];
  piVar7[0x27] = iVar18;
  iVar18 = piVar9[0x2a];
  piVar7[0x28] = iVar16;
  iVar16 = piVar9[0x2b];
  piVar7[0x29] = iVar17;
  iVar17 = piVar9[0x2c];
  piVar7[0x2a] = iVar18;
  iVar18 = piVar9[0x2d];
  piVar7[0x2b] = iVar16;
  iVar16 = piVar9[0x2e];
  piVar7[0x2c] = iVar17;
  iVar17 = piVar9[0x2f];
  piVar7[0x2d] = iVar18;
  iVar18 = piVar9[0x30];
  piVar7[0x2e] = iVar16;
  iVar16 = piVar9[0x31];
  piVar7[0x2f] = iVar17;
  iVar17 = piVar9[0x32];
  piVar7[0x30] = iVar18;
  iVar18 = piVar9[0x33];
  piVar7[0x31] = iVar16;
  iVar19 = piVar9[0x34];
  piVar7[0x32] = iVar17;
  iVar20 = piVar9[0x35];
  piVar7[0x33] = iVar18;
  iVar21 = *piVar9;
  iVar22 = piVar9[1];
  iVar23 = piVar9[2];
  iVar24 = piVar9[3];
  iVar25 = piVar9[4];
  iVar26 = piVar9[5];
  iVar27 = piVar9[6];
  iVar28 = piVar9[7];
  iVar29 = piVar9[8];
  iVar30 = piVar9[9];
  iVar31 = piVar9[10];
  iVar32 = piVar9[0xb];
  iVar33 = piVar9[0xc];
  iVar34 = piVar9[0xd];
  iVar35 = piVar9[0xe];
  iVar14 = piVar9[0xf];
  iVar13 = piVar9[0x10];
  iVar12 = piVar9[0x11];
  iVar11 = piVar9[0x12];
  iVar10 = piVar9[0x13];
  iVar18 = piVar9[0x14];
  iVar17 = piVar9[0x15];
  iVar16 = piVar9[0x16];
  iVar15 = piVar9[0x18];
  piVar7[0x34] = iVar19;
  *piVar7 = iVar21;
  piVar7[1] = iVar22;
  piVar7[2] = iVar23;
  piVar7[3] = iVar24;
  piVar7[4] = iVar25;
  piVar7[5] = iVar26;
  piVar7[6] = iVar27;
  piVar7[7] = iVar28;
  piVar7[8] = iVar29;
  piVar7[9] = iVar30;
  piVar7[10] = iVar31;
  piVar7[0xb] = iVar32;
  piVar7[0xc] = iVar33;
  piVar7[0xd] = iVar34;
  piVar7[0xe] = iVar35;
  piVar7[0xf] = iVar14;
  piVar7[0x10] = iVar13;
  piVar7[0x11] = iVar12;
  piVar7[0x12] = iVar11;
  piVar7[0x13] = iVar10;
  piVar7[0x14] = iVar18;
  piVar7[0x15] = iVar17;
  piVar7[0x16] = iVar16;
  piVar7[0x18] = iVar15;
  piVar7[0x35] = iVar20;
  uVar1 = *(undefined2 *)((int)piVar9 + 0xda);
  iVar16 = piVar9[0x37];
  iVar17 = piVar9[0x38];
  iVar18 = piVar9[0x39];
  iVar10 = piVar9[0x3a];
  iVar11 = piVar9[0x3b];
  uVar2 = *(undefined2 *)(piVar9 + 0x3c);
  uVar3 = *(undefined2 *)((int)piVar9 + 0xf2);
  uVar4 = *(undefined2 *)(piVar9 + 0x3d);
  uVar5 = *(undefined2 *)((int)piVar9 + 0xf6);
  iVar29 = piVar9[0x3e];
  iVar12 = piVar9[0x3f];
  iVar28 = piVar9[0x40];
  iVar27 = piVar9[0x41];
  iVar26 = piVar9[0x42];
  iVar25 = piVar9[0x43];
  iVar24 = piVar9[0x44];
  iVar23 = piVar9[0x45];
  iVar22 = piVar9[0x46];
  iVar21 = piVar9[0x47];
  iVar20 = piVar9[0x48];
  iVar19 = piVar9[0x49];
  iVar15 = piVar9[0x4a];
  iVar14 = piVar9[0x4b];
  iVar13 = piVar9[0x4c];
  *(undefined2 *)(piVar7 + 0x36) = *(undefined2 *)(piVar9 + 0x36);
  *(undefined2 *)((int)piVar7 + 0xda) = uVar1;
  piVar7[0x37] = iVar16;
  piVar7[0x38] = iVar17;
  piVar7[0x39] = iVar18;
  piVar7[0x3a] = iVar10;
  piVar7[0x3b] = iVar11;
  *(undefined2 *)(piVar7 + 0x3c) = uVar2;
  *(undefined2 *)((int)piVar7 + 0xf2) = uVar3;
  *(undefined2 *)(piVar7 + 0x3d) = uVar4;
  *(undefined2 *)((int)piVar7 + 0xf6) = uVar5;
  piVar7[0x3e] = iVar29;
  piVar7[0x3f] = iVar12;
  piVar7[0x40] = iVar28;
  piVar7[0x41] = iVar27;
  piVar7[0x42] = iVar26;
  piVar7[0x43] = iVar25;
  piVar7[0x44] = iVar24;
  piVar7[0x45] = iVar23;
  piVar7[0x46] = iVar22;
  piVar7[0x47] = iVar21;
  piVar7[0x48] = iVar20;
  piVar7[0x49] = iVar19;
  piVar7[0x4a] = iVar15;
  piVar7[0x4b] = iVar14;
  piVar7[0x4c] = iVar13;
  piVar7[0x4d] = piVar7[1];
  piVar7[0x4e] = piVar7[2];
  piVar7[0x4f] = piVar7[3];
  piVar7[0x50] = piVar7[4];
  piVar7[0x51] = piVar7[5];
  piVar7[0x52] = piVar7[6];
  FUN_8004cdec(piVar7);
  piVar7[0x39] = (int)FLOAT_80572324;
  cVar8 = FUN_8003ced8();
  if (cVar8 == '\x01') {
    fVar6 = FLOAT_80572334;
  }
  else {
    fVar6 = FLOAT_8057232c;
  }
  piVar7[0x37] = (int)fVar6;
  FUN_80255a24();
  return;
}



// ===== 80054bc8 FUN_80054bc8 =====

/* WARNING: Removing unreachable block (ram,0x80054c28) */
/* WARNING: Removing unreachable block (ram,0x80054c24) */
/* WARNING: Removing unreachable block (ram,0x80054c20) */
/* WARNING: Removing unreachable block (ram,0x80054c1c) */
/* WARNING: Removing unreachable block (ram,0x80054c18) */
/* WARNING: Removing unreachable block (ram,0x80054c14) */
/* WARNING: Removing unreachable block (ram,0x80054c10) */
/* WARNING: Removing unreachable block (ram,0x80054c0c) */

void FUN_80054bc8(int *param_1)

{
  FUN_8004e1dc(*(undefined1 *)(param_1 + 0x56),*(undefined1 *)((int)param_1 + 0x159),
               *(undefined1 *)((int)param_1 + 0x15a));
  FUN_8004e310((double)(float)param_1[0x55],(double)(float)param_1[0x54],param_1[0x57],
               (byte)((byte)((uint)-param_1[0x58] >> 0x18) | (byte)((uint)param_1[0x58] >> 0x18)) >>
               7);
  param_1[1] = param_1[0x4d];
  param_1[2] = param_1[0x4e];
  param_1[3] = param_1[0x4f];
  param_1[4] = param_1[0x50];
  param_1[5] = param_1[0x51];
  param_1[6] = param_1[0x52];
  *(short *)(param_1 + 0x36) = (short)(int)(FLOAT_80572338 * (float)param_1[0x53]);
  FUN_8004d368(param_1,0);
  return;
}



// ===== 80054c68 FUN_80054c68 =====

/* WARNING: Removing unreachable block (ram,0x80054e3c) */
/* WARNING: Removing unreachable block (ram,0x80054e34) */
/* WARNING: Removing unreachable block (ram,0x80054e2c) */
/* WARNING: Removing unreachable block (ram,0x80054e24) */
/* WARNING: Removing unreachable block (ram,0x80054c90) */
/* WARNING: Removing unreachable block (ram,0x80054c88) */
/* WARNING: Removing unreachable block (ram,0x80054c80) */
/* WARNING: Removing unreachable block (ram,0x80054c78) */

void FUN_80054c68(double param_1,double param_2,double param_3,double param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  local_60 = *param_6;
  local_5c = param_6[1];
  local_58 = param_6[2];
  FUN_802343a4(&local_60,param_7,&local_60);
  local_6c = *param_8;
  local_68 = param_8[1];
  local_64 = param_8[2];
  FUN_802343a4(&local_6c,param_7,&local_6c);
  FUN_802343c8(param_1,&local_6c,&local_6c);
  dVar4 = FUN_80234440(&local_60);
  if (FLOAT_80572340 <= (float)ABS(dVar4)) {
    bVar3 = false;
    dVar4 = (double)(float)(param_2 * (double)(float)(param_4 - dVar4) +
                           (double)(float)(param_3 *
                                          (double)(float)((double)(local_58 * local_64 +
                                                                  local_60 * local_6c +
                                                                  local_5c * local_68) / dVar4)));
    if (((FLOAT_80572344 == local_60) && (FLOAT_80572344 == local_5c)) &&
       (FLOAT_80572344 == local_58)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_60,&local_60);
    }
    FUN_802343c8((double)(float)(dVar4 * param_1),&local_60,&local_60);
    local_78 = *param_6;
    local_74 = param_6[1];
    local_70 = param_6[2];
    FUN_80234380(&local_78,&local_60,&local_78);
    *param_5 = local_78;
    param_5[1] = local_74;
    param_5[2] = local_70;
  }
  else {
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    *param_5 = *param_7;
    param_5[1] = fVar1;
    param_5[2] = fVar2;
  }
  return;
}



// ===== 80054e64 FUN_80054e64 =====

double FUN_80054e64(double param_1,double param_2,double param_3,double param_4,double param_5,
                   double param_6,double param_7)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)(param_1 - param_2);
  dVar2 = (double)ABS(fVar1);
  if (dVar2 < (double)FLOAT_80572340) {
    return param_2;
  }
  return (double)(float)(param_1 +
                        (double)(float)((double)(float)(param_4 *
                                                       (double)(fVar1 * (float)(param_5 * (double)(
                                                  float)(param_7 - dVar2) +
                                                  (double)(float)(param_6 *
                                                                 (double)(float)((double)(fVar1 * (
                                                  float)(param_4 *
                                                        (double)(float)(param_3 - param_2))) / dVar2
                                                  ))))) / dVar2));
}



// ===== 80054eb4 FUN_80054eb4 =====

void FUN_80054eb4(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  FUN_80054c68((double)(float)(param_1 / (double)FLOAT_8057234c),(double)FLOAT_80572350,
               (double)FLOAT_80572354,(double)FLOAT_80572344,param_2,param_5,param_3,param_4);
  return;
}



// ===== 80054ee0 FUN_80054ee0 =====

void FUN_80054ee0(double param_1,double param_2,double param_3,double param_4)

{
  FUN_80054e64(param_3,param_1,param_2,(double)(float)(param_4 / (double)FLOAT_8057234c),
               (double)FLOAT_80572350,(double)FLOAT_80572354,(double)FLOAT_80572344);
  return;
}



// ===== 80054f0c FUN_80054f0c =====

int * FUN_80054f0c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_80054688(param_1);
  fVar4 = FLOAT_80572344;
  param_1[0x65] = 8;
  piVar7 = param_1 + 0xf5;
  param_1[0x69] = (int)fVar4;
  piVar6 = param_1 + 0x1b3;
  param_1[0x68] = (int)fVar4;
  param_1[0x67] = (int)fVar4;
  param_1[0x6c] = (int)fVar4;
  param_1[0x6b] = (int)fVar4;
  param_1[0x6a] = (int)fVar4;
  param_1[0x6d] = 0;
  iVar5 = DAT_804890cc;
  param_1[0x6e] = DAT_804890c8;
  param_1[0x6f] = iVar5;
  param_1[0x70] = DAT_804890d0;
  iVar5 = DAT_804890cc;
  param_1[0x71] = DAT_804890c8;
  param_1[0x72] = iVar5;
  param_1[0x73] = DAT_804890d0;
  param_1[0x79] = (int)fVar4;
  param_1[0x78] = (int)fVar4;
  param_1[0x77] = (int)fVar4;
  param_1[0x7c] = (int)fVar4;
  param_1[0x7b] = (int)fVar4;
  param_1[0x7a] = (int)fVar4;
  param_1[0x7f] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = (int)fVar4;
  param_1[0x91] = (int)fVar4;
  param_1[0x92] = (int)fVar4;
  param_1[0x93] = (int)fVar4;
  param_1[0x94] = (int)fVar4;
  param_1[0x95] = (int)fVar4;
  param_1[0x9d] = (int)fVar4;
  param_1[0x9c] = (int)fVar4;
  param_1[0x9b] = (int)fVar4;
  param_1[0xa0] = (int)fVar4;
  param_1[0x9f] = (int)fVar4;
  param_1[0x9e] = (int)fVar4;
  param_1[0xa3] = (int)fVar4;
  param_1[0xa2] = (int)fVar4;
  param_1[0xa1] = (int)fVar4;
  param_1[0xa6] = (int)fVar4;
  param_1[0xa5] = (int)fVar4;
  param_1[0xa4] = (int)fVar4;
  fVar4 = FLOAT_80572344;
  if (piVar7 < piVar6) {
    uVar8 = (int)piVar6 - (int)(param_1 + 0xf5);
    uVar9 = uVar8 + 0x17b;
    iVar5 = (int)uVar9 / 0x17c + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xf5 <= piVar6) {
        bVar1 = true;
        if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar8 = (uint)((int)param_1 + (0x6cb - (int)piVar7)) / 0xbe0;
        if (piVar7 < param_1 + -0x145) {
          do {
            piVar7[7] = (int)fVar4;
            piVar7[6] = (int)fVar4;
            piVar7[5] = (int)fVar4;
            piVar7[10] = (int)fVar4;
            piVar7[9] = (int)fVar4;
            piVar7[8] = (int)fVar4;
            piVar7[0xd] = (int)fVar4;
            piVar7[0xc] = (int)fVar4;
            piVar7[0xb] = (int)fVar4;
            piVar7[0x10] = (int)fVar4;
            piVar7[0xf] = (int)fVar4;
            piVar7[0xe] = (int)fVar4;
            piVar7[0x66] = (int)fVar4;
            piVar7[0x65] = (int)fVar4;
            piVar7[100] = (int)fVar4;
            piVar7[0x69] = (int)fVar4;
            piVar7[0x68] = (int)fVar4;
            piVar7[0x67] = (int)fVar4;
            piVar7[0x6c] = (int)fVar4;
            piVar7[0x6b] = (int)fVar4;
            piVar7[0x6a] = (int)fVar4;
            piVar7[0x6f] = (int)fVar4;
            piVar7[0x6e] = (int)fVar4;
            piVar7[0x6d] = (int)fVar4;
            piVar7[0xc5] = (int)fVar4;
            piVar7[0xc4] = (int)fVar4;
            piVar7[0xc3] = (int)fVar4;
            piVar7[200] = (int)fVar4;
            piVar7[199] = (int)fVar4;
            piVar7[0xc6] = (int)fVar4;
            piVar7[0xcb] = (int)fVar4;
            piVar7[0xca] = (int)fVar4;
            piVar7[0xc9] = (int)fVar4;
            piVar7[0xce] = (int)fVar4;
            piVar7[0xcd] = (int)fVar4;
            piVar7[0xcc] = (int)fVar4;
            piVar7[0x124] = (int)fVar4;
            piVar7[0x123] = (int)fVar4;
            piVar7[0x122] = (int)fVar4;
            piVar7[0x127] = (int)fVar4;
            piVar7[0x126] = (int)fVar4;
            piVar7[0x125] = (int)fVar4;
            piVar7[0x12a] = (int)fVar4;
            piVar7[0x129] = (int)fVar4;
            piVar7[0x128] = (int)fVar4;
            piVar7[0x12d] = (int)fVar4;
            piVar7[300] = (int)fVar4;
            piVar7[299] = (int)fVar4;
            piVar7[0x183] = (int)fVar4;
            piVar7[0x182] = (int)fVar4;
            piVar7[0x181] = (int)fVar4;
            piVar7[0x186] = (int)fVar4;
            piVar7[0x185] = (int)fVar4;
            piVar7[0x184] = (int)fVar4;
            piVar7[0x189] = (int)fVar4;
            piVar7[0x188] = (int)fVar4;
            piVar7[0x187] = (int)fVar4;
            piVar7[0x18c] = (int)fVar4;
            piVar7[0x18b] = (int)fVar4;
            piVar7[0x18a] = (int)fVar4;
            piVar7[0x1e2] = (int)fVar4;
            piVar7[0x1e1] = (int)fVar4;
            piVar7[0x1e0] = (int)fVar4;
            piVar7[0x1e5] = (int)fVar4;
            piVar7[0x1e4] = (int)fVar4;
            piVar7[0x1e3] = (int)fVar4;
            piVar7[0x1e8] = (int)fVar4;
            piVar7[0x1e7] = (int)fVar4;
            piVar7[0x1e6] = (int)fVar4;
            piVar7[0x1eb] = (int)fVar4;
            piVar7[0x1ea] = (int)fVar4;
            piVar7[0x1e9] = (int)fVar4;
            piVar7[0x241] = (int)fVar4;
            piVar7[0x240] = (int)fVar4;
            piVar7[0x23f] = (int)fVar4;
            piVar7[0x244] = (int)fVar4;
            piVar7[0x243] = (int)fVar4;
            piVar7[0x242] = (int)fVar4;
            piVar7[0x247] = (int)fVar4;
            piVar7[0x246] = (int)fVar4;
            piVar7[0x245] = (int)fVar4;
            piVar7[0x24a] = (int)fVar4;
            piVar7[0x249] = (int)fVar4;
            piVar7[0x248] = (int)fVar4;
            piVar7[0x2a0] = (int)fVar4;
            piVar7[0x29f] = (int)fVar4;
            piVar7[0x29e] = (int)fVar4;
            piVar7[0x2a3] = (int)fVar4;
            piVar7[0x2a2] = (int)fVar4;
            piVar7[0x2a1] = (int)fVar4;
            piVar7[0x2a6] = (int)fVar4;
            piVar7[0x2a5] = (int)fVar4;
            piVar7[0x2a4] = (int)fVar4;
            piVar7[0x2a9] = (int)fVar4;
            piVar7[0x2a8] = (int)fVar4;
            piVar7[0x2a7] = (int)fVar4;
            piVar7 = piVar7 + 0x2f8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_80572344;
    uVar8 = (uint)((int)param_1 + (0x847 - (int)piVar7)) / 0x17c;
    if (piVar7 < param_1 + 0x1b3) {
      do {
        piVar7[7] = (int)fVar4;
        piVar7[6] = (int)fVar4;
        piVar7[5] = (int)fVar4;
        piVar7[10] = (int)fVar4;
        piVar7[9] = (int)fVar4;
        piVar7[8] = (int)fVar4;
        piVar7[0xd] = (int)fVar4;
        piVar7[0xc] = (int)fVar4;
        piVar7[0xb] = (int)fVar4;
        piVar7[0x10] = (int)fVar4;
        piVar7[0xf] = (int)fVar4;
        piVar7[0xe] = (int)fVar4;
        piVar7 = piVar7 + 0x5f;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  param_1[0x1b3] = 0;
  return param_1;
}



// ===== 800552c4 FUN_800552c4 =====

int FUN_800552c4(int param_1,int param_2)

{
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0x1b4) = 0, 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8005530c FUN_8005530c =====

/* WARNING: Removing unreachable block (ram,0x80055598) */
/* WARNING: Removing unreachable block (ram,0x80055590) */
/* WARNING: Removing unreachable block (ram,0x80055324) */
/* WARNING: Removing unreachable block (ram,0x8005531c) */

void FUN_8005530c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  char cVar8;
  undefined8 uVar9;
  double dVar10;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined2 local_8c;
  undefined2 local_8a;
  float local_88;
  float local_84;
  float local_80;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  float local_68;
  
  uVar3 = (&DAT_803365a8)[param_2 * 4];
  uVar1 = *(undefined4 *)(&DAT_803365ac + param_2 * 0x10);
  uVar2 = (&DAT_803365b0)[param_2 * 4];
  *(int *)(param_1 + 0x194) = param_2;
  *(int *)(param_1 + 0x198) = param_2;
  *(undefined4 *)(param_1 + 0x1d4) = uVar1;
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  *(undefined4 *)(param_1 + 0x1d8) = uVar2;
  piVar4 = DAT_804863d8;
  *(int **)(param_1 + 0x1b4) = DAT_804863d8;
  iVar6 = (**(code **)(*piVar4 + 0x28))();
  dVar10 = (double)*(float *)(iVar6 + 8);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  uVar9 = FUN_80089fc8((double)*pfVar7,dVar10,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,1);
  iVar6 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  dVar10 = (double)*(float *)(iVar6 + 8);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x20))((double)*pfVar7,uVar9,dVar10);
  pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  local_170 = *pfVar7;
  local_168 = pfVar7[2];
  local_16c = pfVar7[1] + *(float *)(param_1 + 0x1d0);
  local_188 = DAT_804890d4;
  local_184 = DAT_804890d8;
  local_180 = DAT_804890dc;
  local_160 = local_170;
  local_15c = local_16c;
  local_158 = local_168;
  FUN_802343c8((double)*(float *)(param_1 + 0x1d8),&local_188,&local_188);
  local_17c = local_170;
  local_178 = local_16c;
  local_174 = local_168;
  FUN_802343a4(&local_17c,&local_188,&local_17c);
  local_178 = local_16c + *(float *)(param_1 + 0x1d4);
  local_154 = local_17c;
  local_14c = local_174;
  local_148 = FLOAT_80572344;
  local_144 = FLOAT_80572358;
  local_140 = FLOAT_80572344;
  local_8c = 0x2000;
  local_8a = 0;
  local_84 = FLOAT_8057235c;
  local_80 = FLOAT_80572360;
  local_6c = 0;
  local_74 = 0;
  local_72 = 0;
  local_70 = 0x280;
  local_6e = 0x1e0;
  local_68 = FLOAT_80572364;
  local_150 = local_178;
  cVar8 = FUN_8003ced8();
  fVar5 = FLOAT_80572344;
  if (cVar8 == '\x01') {
    local_88 = FLOAT_80572368;
  }
  else {
    local_88 = FLOAT_8057236c;
  }
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x224) = 1;
  *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x1d0);
  *(float *)(param_1 + 0x234) = fVar5;
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x1d4);
  FUN_800547e8();
  return;
}



// ===== 800555ec FUN_800555ec =====

/* WARNING: Removing unreachable block (ram,0x80055b28) */
/* WARNING: Removing unreachable block (ram,0x80055b20) */
/* WARNING: Removing unreachable block (ram,0x80055b18) */
/* WARNING: Removing unreachable block (ram,0x80055b10) */
/* WARNING: Removing unreachable block (ram,0x80055b08) */
/* WARNING: Removing unreachable block (ram,0x80055b00) */
/* WARNING: Removing unreachable block (ram,0x80055624) */
/* WARNING: Removing unreachable block (ram,0x8005561c) */
/* WARNING: Removing unreachable block (ram,0x80055614) */
/* WARNING: Removing unreachable block (ram,0x8005560c) */
/* WARNING: Removing unreachable block (ram,0x80055604) */
/* WARNING: Removing unreachable block (ram,0x800555fc) */

void FUN_800555ec(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  double dVar11;
  double dVar12;
  double in_f26;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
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
  uVar18 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar18 >> 0x20);
  pfVar10 = (float *)uVar18;
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  fVar5 = FLOAT_80572344;
  bVar4 = false;
  *param_3 = *pfVar7;
  param_3[1] = pfVar7[1];
  param_3[2] = pfVar7[2];
  iVar8 = *(int *)(iVar6 + 0x1b4);
  fVar1 = *(float *)(iVar8 + 0x78);
  *param_4 = fVar1;
  fVar2 = *(float *)(iVar8 + 0x7c);
  param_4[1] = fVar2;
  fVar3 = *(float *)(iVar8 + 0x80);
  param_4[2] = fVar3;
  if (((fVar5 == fVar1) && (fVar5 == fVar2)) && (fVar5 == fVar3)) {
    bVar4 = true;
  }
  if (!bVar4) {
    FUN_802343e4(param_4,param_4);
  }
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x30))();
  local_90 = *(float *)(iVar6 + 0x134);
  local_8c = *(float *)(iVar6 + 0x138);
  local_88 = *(undefined4 *)(iVar6 + 0x13c);
  FUN_802343a4(&local_90,pfVar7,&local_90);
  local_9c = *param_4;
  local_98 = param_4[1];
  local_94 = param_4[2];
  FUN_802343c8((double)FLOAT_80572378,&local_9c,&local_9c);
  local_8c = FLOAT_80572344;
  dVar12 = FUN_80234440(&local_90);
  if (((double)FLOAT_80572340 < dVar12) && ((double)FLOAT_80572344 != dVar12)) {
    FUN_802343c8((double)(float)((double)FLOAT_80572358 / dVar12),&local_90,&local_90);
  }
  pfVar7 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x30))();
  pfVar9 = (float *)(**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  local_a8 = *pfVar9;
  local_a4 = pfVar9[1];
  local_a0 = pfVar9[2];
  FUN_802343a4(&local_a8,pfVar7,&local_a8);
  local_b0 = FLOAT_80572344;
  local_ac = *param_4;
  local_b4 = FLOAT_80572378 * param_4[2];
  dVar12 = (double)(local_a0 * local_ac + local_a8 * local_b4 + local_a4 * FLOAT_80572344);
  fVar1 = local_ac * local_ac + local_b4 * local_b4;
  if (FLOAT_80572340 < fVar1) {
    dVar12 = (double)(float)(dVar12 * (double)(FLOAT_80572358 / fVar1));
  }
  FUN_802343c8(dVar12,&local_b4,&local_b4);
  local_c0 = *(float *)(iVar6 + 0x134);
  local_bc = *(undefined4 *)(iVar6 + 0x138);
  local_b8 = *(undefined4 *)(iVar6 + 0x13c);
  FUN_80234380(&local_c0,&local_b4,&local_c0);
  local_cc = local_c0;
  local_c8 = (float)local_bc;
  local_c4 = local_b8;
  FUN_802343a4(&local_cc,param_3,&local_cc);
  local_c8 = FLOAT_80572344;
  dVar12 = FUN_80234440(&local_cc);
  if (((double)FLOAT_80572340 < dVar12) && ((double)FLOAT_80572344 != dVar12)) {
    FUN_802343c8((double)(float)((double)FLOAT_80572358 / dVar12),&local_cc,&local_cc);
  }
  dVar11 = (double)(*(float *)(iVar6 + 0x1d8) - FLOAT_8057237c);
  if (dVar11 <= dVar12) {
    dVar11 = (double)(FLOAT_8057237c + *(float *)(iVar6 + 0x1d8));
    if (dVar11 < dVar12) {
      dVar12 = dVar11;
    }
  }
  else {
    dVar12 = dVar11;
  }
  local_108 = *param_4;
  local_104 = param_4[1];
  local_100 = param_4[2];
  FUN_802343c8((double)(float)((double)FLOAT_80572378 * dVar12),&local_108,&local_108);
  *pfVar10 = local_108;
  pfVar10[1] = local_104;
  pfVar10[2] = local_100;
  FUN_80234380(pfVar10,param_3,pfVar10);
  iVar8 = (**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  pfVar10[1] = *(float *)(iVar6 + 0x1d0) + *(float *)(iVar8 + 4);
  iVar8 = (**(code **)(**(int **)(iVar6 + 0x1b4) + 0x28))();
  param_3[1] = *(float *)(iVar6 + 0x1d4) + *(float *)(iVar8 + 4);
  fVar1 = FLOAT_80572344;
  if (param_5 == 0) {
    local_d8 = *(float *)(iVar6 + 0x134);
    dVar12 = (double)FLOAT_80572370;
    dVar11 = (double)FLOAT_80572358;
    local_d0 = *(undefined4 *)(iVar6 + 0x13c);
    dVar13 = (double)FLOAT_80572374;
    local_e4 = *(float *)(iVar6 + 0x140);
    local_dc = *(undefined4 *)(iVar6 + 0x148);
    local_f0 = *param_3;
    local_e8 = param_3[2];
    local_fc = *pfVar10;
    local_f4 = pfVar10[2];
    dVar17 = (double)*(float *)(iVar6 + 0x138);
    dVar16 = (double)*(float *)(iVar6 + 0x144);
    dVar15 = (double)pfVar10[1];
    dVar14 = (double)param_3[1];
    local_f8 = FLOAT_80572344;
    local_ec = FLOAT_80572344;
    local_e0 = FLOAT_80572344;
    local_d4 = FLOAT_80572344;
    param_3[1] = FLOAT_80572344;
    pfVar10[1] = fVar1;
    FUN_80054eb4(dVar12,param_3,&local_f0,(float *)(iVar6 + 0x1dc),&local_e4);
    dVar12 = (double)FUN_80054ee0(dVar14,(double)*(float *)(iVar6 + 500),dVar16,dVar11);
    param_3[1] = (float)dVar12;
    FUN_80054eb4(dVar13,pfVar10,&local_fc,(float *)(iVar6 + 0x1e8),&local_d8);
    dVar12 = (double)FUN_80054ee0(dVar15,(double)*(float *)(iVar6 + 0x1f8),dVar17,dVar11);
    pfVar10[1] = (float)dVar12;
    *(float *)(iVar6 + 0x1dc) = local_f0;
    *(float *)(iVar6 + 0x1e0) = local_ec;
    *(float *)(iVar6 + 0x1e4) = local_e8;
    *(float *)(iVar6 + 0x1e8) = local_fc;
    *(float *)(iVar6 + 0x1ec) = local_f8;
    *(float *)(iVar6 + 0x1f0) = local_f4;
    *(float *)(iVar6 + 500) = (float)dVar14;
    *(float *)(iVar6 + 0x1f8) = (float)dVar15;
  }
  else {
    *(float *)(iVar6 + 0x1dc) = *param_3;
    *(float *)(iVar6 + 0x1e0) = param_3[1];
    *(float *)(iVar6 + 0x1e4) = param_3[2];
    *(float *)(iVar6 + 0x1e8) = *pfVar10;
    *(float *)(iVar6 + 0x1ec) = pfVar10[1];
    *(float *)(iVar6 + 0x1f0) = pfVar10[2];
    *(float *)(iVar6 + 0x1e0) = fVar1;
    *(float *)(iVar6 + 0x1ec) = fVar1;
    *(float *)(iVar6 + 500) = param_3[1];
    *(float *)(iVar6 + 0x1f8) = pfVar10[1];
  }
  FUN_80255a54();
  return;
}



// ===== 80055b70 FUN_80055b70 =====

/* WARNING: Removing unreachable block (ram,0x80055e00) */
/* WARNING: Removing unreachable block (ram,0x80055df8) */
/* WARNING: Removing unreachable block (ram,0x80055df0) */
/* WARNING: Removing unreachable block (ram,0x80055de8) */
/* WARNING: Removing unreachable block (ram,0x80055b98) */
/* WARNING: Removing unreachable block (ram,0x80055b90) */
/* WARNING: Removing unreachable block (ram,0x80055b88) */
/* WARNING: Removing unreachable block (ram,0x80055b80) */

void FUN_80055b70(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  *param_4 = DAT_80489140;
  param_4[1] = DAT_80489144;
  param_4[2] = DAT_80489148;
  FUN_802343c8(-(double)*(float *)(param_1 + 0x230),param_4,param_4);
  fVar6 = *param_4;
  fVar2 = param_4[2];
  dVar12 = (double)((FLOAT_80572348 * *(float *)(param_1 + 0x234)) / FLOAT_80572380);
  dVar9 = FUN_80262704(dVar12);
  dVar10 = (double)(float)dVar9;
  dVar9 = FUN_80262b10(dVar12);
  fVar1 = (float)((double)fVar6 * dVar10 + (double)(float)((double)fVar2 * (double)(float)dVar9));
  *param_4 = fVar1;
  param_4[2] = (float)((double)fVar6 * -(double)(float)dVar9 +
                      (double)(float)((double)fVar2 * dVar10));
  *param_2 = fVar1;
  param_2[1] = param_4[1];
  param_2[2] = param_4[2];
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  *param_3 = *pfVar3;
  param_3[1] = pfVar3[1];
  param_3[2] = pfVar3[2];
  FUN_80234380(param_2,param_3,param_2);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  param_3[1] = *(float *)(param_1 + 0x1d4) + *(float *)(iVar4 + 4);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  fVar2 = FLOAT_80572344;
  fVar5 = *param_2;
  fVar6 = param_2[2];
  fVar1 = *(float *)(param_1 + 0x1d4) + *(float *)(param_1 + 0x228) + *(float *)(iVar4 + 4);
  dVar13 = (double)fVar1;
  dVar10 = (double)FLOAT_80572358;
  param_2[1] = fVar1;
  dVar12 = (double)param_3[1];
  fVar8 = *param_3;
  fVar7 = param_3[2];
  fVar1 = *(float *)(param_1 + 0x144);
  dVar11 = (double)*(float *)(param_1 + 0x138);
  param_3[1] = fVar2;
  param_2[1] = fVar2;
  dVar9 = (double)FUN_80054ee0(dVar12,(double)*(float *)(param_1 + 500),(double)fVar1,dVar10);
  param_3[1] = (float)dVar9;
  dVar9 = (double)FUN_80054ee0(dVar13,(double)*(float *)(param_1 + 0x1f8),dVar11,dVar10);
  param_2[1] = (float)dVar9;
  *(float *)(param_1 + 0x1dc) = fVar8;
  *(float *)(param_1 + 0x1e0) = fVar2;
  *(float *)(param_1 + 0x1e4) = fVar7;
  *(float *)(param_1 + 0x1e8) = fVar5;
  *(float *)(param_1 + 0x1ec) = fVar2;
  *(float *)(param_1 + 0x1f0) = fVar6;
  *(float *)(param_1 + 500) = (float)dVar12;
  *(float *)(param_1 + 0x1f8) = (float)dVar13;
  return;
}



// ===== 80055e28 FUN_80055e28 =====

/* WARNING: Removing unreachable block (ram,0x800560b4) */
/* WARNING: Removing unreachable block (ram,0x800560ac) */
/* WARNING: Removing unreachable block (ram,0x800560a4) */
/* WARNING: Removing unreachable block (ram,0x8005609c) */
/* WARNING: Removing unreachable block (ram,0x80056094) */
/* WARNING: Removing unreachable block (ram,0x80055e58) */
/* WARNING: Removing unreachable block (ram,0x80055e50) */
/* WARNING: Removing unreachable block (ram,0x80055e48) */
/* WARNING: Removing unreachable block (ram,0x80055e40) */
/* WARNING: Removing unreachable block (ram,0x80055e38) */

void FUN_80055e28(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double in_f27;
  double dVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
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
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar4 = (float *)uVar11;
  pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 0x1b4) + 0x28))();
  *param_3 = *pfVar3;
  fVar1 = pfVar3[1];
  param_3[1] = fVar1;
  param_3[2] = pfVar3[2];
  param_3[1] = fVar1 + *(float *)(iVar2 + 0x1d4);
  *param_4 = DAT_80489140;
  param_4[1] = DAT_80489144;
  param_4[2] = DAT_80489148;
  FUN_802343c8(-(double)*(float *)(iVar2 + 0x1d8),param_4,param_4);
  local_a8 = *param_3;
  local_a4 = param_3[1];
  local_a0 = param_3[2];
  FUN_80234380(&local_a8,param_4,&local_a8);
  local_98 = FLOAT_80572344;
  *pfVar4 = local_a8;
  dVar5 = (double)FLOAT_80572370;
  dVar6 = (double)FLOAT_80572374;
  pfVar4[1] = local_a4;
  pfVar4[2] = local_a0;
  pfVar4[1] = local_a4 + *(float *)(iVar2 + 0x1d0);
  local_78 = *(float *)(iVar2 + 0x134);
  local_70 = *(undefined4 *)(iVar2 + 0x13c);
  local_84 = *(float *)(iVar2 + 0x140);
  local_7c = *(undefined4 *)(iVar2 + 0x148);
  local_90 = *param_3;
  local_88 = param_3[2];
  local_9c = *pfVar4;
  local_94 = pfVar4[2];
  dVar10 = (double)*(float *)(iVar2 + 0x138);
  dVar9 = (double)*(float *)(iVar2 + 0x144);
  dVar8 = (double)pfVar4[1];
  dVar7 = (double)param_3[1];
  local_8c = local_98;
  local_80 = local_98;
  local_74 = local_98;
  param_3[1] = local_98;
  pfVar4[1] = local_98;
  if (param_5 == 0) {
    *param_3 = local_90;
    param_3[1] = local_98;
    param_3[2] = local_88;
    *pfVar4 = local_9c;
    pfVar4[1] = local_98;
    pfVar4[2] = local_94;
  }
  else {
    FUN_80054eb4(dVar5,param_3,&local_90,(float *)(iVar2 + 0x1dc),&local_84);
    FUN_80054eb4(dVar6,pfVar4,&local_9c,(float *)(iVar2 + 0x1e8),&local_78);
  }
  dVar5 = (double)FUN_80054ee0(dVar7,(double)*(float *)(iVar2 + 500),dVar9,(double)FLOAT_80572358);
  param_3[1] = (float)dVar5;
  dVar5 = (double)FUN_80054ee0(dVar8,(double)*(float *)(iVar2 + 0x1f8),dVar10,(double)FLOAT_80572358
                              );
  pfVar4[1] = (float)dVar5;
  *(float *)(iVar2 + 0x1dc) = local_90;
  *(float *)(iVar2 + 0x1e0) = local_8c;
  *(float *)(iVar2 + 0x1e4) = local_88;
  *(float *)(iVar2 + 0x1e8) = local_9c;
  *(float *)(iVar2 + 0x1ec) = local_98;
  *(float *)(iVar2 + 0x1f0) = local_94;
  *(float *)(iVar2 + 500) = (float)dVar7;
  *(float *)(iVar2 + 0x1f8) = (float)dVar8;
  FUN_80255a58();
  return;
}



// ===== 800560d4 FUN_800560d4 =====

/* WARNING: Removing unreachable block (ram,0x80056320) */
/* WARNING: Removing unreachable block (ram,0x80056318) */
/* WARNING: Removing unreachable block (ram,0x80056310) */
/* WARNING: Removing unreachable block (ram,0x800560f4) */
/* WARNING: Removing unreachable block (ram,0x800560ec) */
/* WARNING: Removing unreachable block (ram,0x800560e4) */

void FUN_800560d4(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_90;
  float local_8c;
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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_84 = *(float *)(param_1 + 0x134);
  local_80 = *(float *)(param_1 + 0x138);
  local_7c = *(float *)(param_1 + 0x13c);
  FUN_802343a4(&local_84,(float *)(param_1 + 0x140),&local_84);
  fVar1 = FLOAT_80572344;
  bVar2 = false;
  *param_4 = local_84;
  param_4[1] = local_80;
  param_4[2] = local_7c;
  if (((fVar1 == local_84) && (fVar1 == local_80)) && (fVar1 == local_7c)) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(param_4,param_4);
  }
  FUN_802343c8((double)*(float *)(param_1 + 0x1d8),param_4,param_4);
  *param_3 = *(float *)(param_1 + 0x140);
  local_90 = *param_3;
  param_3[1] = *(float *)(param_1 + 0x144);
  local_8c = param_3[1];
  param_3[2] = *(float *)(param_1 + 0x148);
  local_88 = param_3[2];
  FUN_80234380(&local_90,param_4,&local_90);
  local_74 = FLOAT_80572344;
  *param_2 = local_90;
  dVar3 = (double)FLOAT_80572358;
  dVar5 = (double)local_8c;
  local_78 = *param_2;
  param_2[1] = local_8c;
  param_2[2] = local_88;
  local_54 = *(undefined4 *)(param_1 + 0x134);
  local_50 = *(undefined4 *)(param_1 + 0x138);
  local_4c = *(undefined4 *)(param_1 + 0x13c);
  local_60 = *(undefined4 *)(param_1 + 0x140);
  local_5c = *(undefined4 *)(param_1 + 0x144);
  local_58 = *(undefined4 *)(param_1 + 0x148);
  local_6c = *param_3;
  local_64 = param_3[2];
  local_70 = param_2[2];
  dVar4 = (double)param_3[1];
  fVar1 = *(float *)(param_1 + 0x144);
  dVar6 = (double)*(float *)(param_1 + 0x138);
  param_3[1] = local_74;
  param_2[1] = local_74;
  *param_3 = local_6c;
  param_3[1] = local_74;
  param_3[2] = local_64;
  local_68 = local_74;
  dVar3 = (double)FUN_80054ee0(dVar4,(double)*(float *)(param_1 + 500),(double)fVar1,dVar3);
  param_3[1] = (float)dVar3;
  *param_2 = local_78;
  dVar3 = (double)FLOAT_80572358;
  param_2[1] = local_74;
  param_2[2] = local_70;
  dVar3 = (double)FUN_80054ee0(dVar5,(double)*(float *)(param_1 + 0x1f8),dVar6,dVar3);
  param_2[1] = (float)dVar3;
  *(float *)(param_1 + 0x1dc) = local_6c;
  *(float *)(param_1 + 0x1e0) = local_68;
  *(float *)(param_1 + 0x1e4) = local_64;
  *(float *)(param_1 + 0x1e8) = local_78;
  *(float *)(param_1 + 0x1ec) = local_74;
  *(float *)(param_1 + 0x1f0) = local_70;
  *(float *)(param_1 + 500) = (float)dVar4;
  *(float *)(param_1 + 0x1f8) = (float)dVar5;
  return;
}



// ===== 80056348 FUN_80056348 =====

/* WARNING: Removing unreachable block (ram,0x800564d8) */
/* WARNING: Removing unreachable block (ram,0x800564d0) */
/* WARNING: Removing unreachable block (ram,0x800564c8) */
/* WARNING: Removing unreachable block (ram,0x80056368) */
/* WARNING: Removing unreachable block (ram,0x80056360) */
/* WARNING: Removing unreachable block (ram,0x80056358) */

void FUN_80056348(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a04();
  fVar2 = FLOAT_80572344;
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  puVar5 = (undefined4 *)uVar13;
  *param_3 = *(undefined4 *)(iVar4 + 0x1b8);
  dVar9 = (double)FLOAT_80572358;
  param_3[1] = *(undefined4 *)(iVar4 + 0x1bc);
  param_3[2] = *(undefined4 *)(iVar4 + 0x1c0);
  *puVar5 = *(undefined4 *)(iVar4 + 0x1c4);
  dVar11 = (double)*(float *)(iVar4 + 0x1c8);
  uVar6 = *puVar5;
  puVar5[1] = *(float *)(iVar4 + 0x1c8);
  puVar5[2] = *(undefined4 *)(iVar4 + 0x1cc);
  uVar8 = *param_3;
  uVar7 = param_3[2];
  uVar3 = puVar5[2];
  dVar10 = (double)(float)param_3[1];
  fVar1 = *(float *)(iVar4 + 0x144);
  dVar12 = (double)*(float *)(iVar4 + 0x138);
  param_3[1] = fVar2;
  puVar5[1] = fVar2;
  *param_3 = uVar8;
  param_3[1] = fVar2;
  param_3[2] = uVar7;
  dVar9 = (double)FUN_80054ee0(dVar10,(double)*(float *)(iVar4 + 500),(double)fVar1,dVar9);
  param_3[1] = (float)dVar9;
  *puVar5 = uVar6;
  dVar9 = (double)FLOAT_80572358;
  puVar5[1] = fVar2;
  puVar5[2] = uVar3;
  dVar9 = (double)FUN_80054ee0(dVar11,(double)*(float *)(iVar4 + 0x1f8),dVar12,dVar9);
  puVar5[1] = (float)dVar9;
  *(undefined4 *)(iVar4 + 0x1dc) = uVar8;
  *(float *)(iVar4 + 0x1e0) = fVar2;
  *(undefined4 *)(iVar4 + 0x1e4) = uVar7;
  *(undefined4 *)(iVar4 + 0x1e8) = uVar6;
  *(float *)(iVar4 + 0x1ec) = fVar2;
  *(undefined4 *)(iVar4 + 0x1f0) = uVar3;
  *(float *)(iVar4 + 500) = (float)dVar10;
  *(float *)(iVar4 + 0x1f8) = (float)dVar11;
  FUN_80255a50();
  return;
}



// ===== 800564f8 FUN_800564f8 =====

void FUN_800564f8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x194) != param_2) {
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x194);
  }
  if (*(int *)(param_1 + 0x1fc) == 0) {
    if (param_2 == 4) {
      iVar4 = *(int *)(param_1 + 0x194);
      if (iVar4 != 4) {
        *(undefined4 *)(param_1 + 0x194) = 4;
        uVar2 = (&DAT_803365a8)[iVar4 * 4];
        uVar1 = *(undefined4 *)(&DAT_803365ac + iVar4 * 0x10);
        *(undefined4 *)(param_1 + 0x1d8) = (&DAT_803365b0)[iVar4 * 4];
        local_18 = *(float *)(param_1 + 0x134);
        *(undefined4 *)(param_1 + 0x1d0) = uVar2;
        local_14 = *(undefined4 *)(param_1 + 0x138);
        *(undefined4 *)(param_1 + 0x1d4) = uVar1;
        local_10 = *(undefined4 *)(param_1 + 0x13c);
        FUN_802343a4(&local_18,(float *)(param_1 + 0x140),&local_18);
        dVar5 = FUN_80234440(&local_18);
        *(float *)(param_1 + 0x1d8) = (float)dVar5;
        *(undefined4 *)(param_1 + 0x14c) =
             *(undefined4 *)(&DAT_803365b4 + *(int *)(param_1 + 0x194) * 0x10);
      }
    }
    else {
      *(int *)(param_1 + 0x194) = param_2;
      uVar3 = (&DAT_803365a8)[param_2 * 4];
      uVar1 = *(undefined4 *)(&DAT_803365ac + param_2 * 0x10);
      uVar2 = *(undefined4 *)(&DAT_803365b4 + param_2 * 0x10);
      *(undefined4 *)(param_1 + 0x1d8) = (&DAT_803365b0)[param_2 * 4];
      *(undefined4 *)(param_1 + 0x1d0) = uVar3;
      *(undefined4 *)(param_1 + 0x1d4) = uVar1;
      *(undefined4 *)(param_1 + 0x14c) = uVar2;
    }
  }
  return;
}



// ===== 80056604 FUN_80056604 =====

void FUN_80056604(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80572344;
  local_18 = FLOAT_80572344;
  local_1c = FLOAT_80572344;
  iVar3 = *(int *)(param_1 + 0x194);
  if (iVar3 == 5) {
    FUN_80056348(param_1,&local_1c,(undefined4 *)(param_1 + 0x1a8));
  }
  else if (iVar3 < 5) {
    if (iVar3 < 4) {
      if (-1 < iVar3) {
        uVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
        pfVar5 = (float *)FUN_8008b844(&DAT_8046d8c8 + DAT_80471a18 * 0x4150,uVar4,&local_44,
                                       &local_48);
        if ((*(int *)(param_1 + 0x224) == 0) || (pfVar5 == (float *)0x0)) {
          *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
          FUN_80055e28(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c),0);
        }
        else {
          if (local_48 != 1) {
            pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
            local_28 = *pfVar6;
            local_24 = pfVar6[1];
            local_20 = pfVar6[2];
            FUN_802343a4(&local_28,pfVar5,&local_28);
            local_24 = FLOAT_80572344;
            dVar7 = FUN_80234440(&local_28);
            fVar1 = (float)(dVar7 / (double)pfVar5[3]);
            fVar2 = FLOAT_80572358 - fVar1;
            *(float *)(param_1 + 0x230) =
                 fVar1 * (*(float *)(param_1 + 0x1d8) - pfVar5[5]) + pfVar5[5];
            *(float *)(param_1 + 0x228) =
                 fVar1 * (*(float *)(param_1 + 0x1d0) - pfVar5[6]) + pfVar5[6];
            fVar1 = pfVar5[4];
            *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x1d4);
            *(float *)(param_1 + 0x234) = fVar1 * fVar2;
          }
          *(uint *)(param_1 + 0x238) = local_44;
          FUN_80055b70(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c));
        }
      }
    }
    else {
      FUN_800560d4(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c));
    }
  }
  else if (iVar3 == 7) {
    FUN_800555ec(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c),0);
  }
  else if (iVar3 < 7) {
    local_1c = *(float *)(param_1 + 0x134);
    local_18 = *(float *)(param_1 + 0x138);
    local_14 = *(float *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x148);
  }
  *(float *)(param_1 + 0x134) = local_1c;
  *(float *)(param_1 + 0x138) = local_18;
  *(float *)(param_1 + 0x13c) = local_14;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_80056960(param_1);
  }
  if (*(int *)(param_1 + 0x23c) != 0) {
    dVar9 = FUN_80234428((float *)(param_1 + 0x240));
    dVar7 = (double)FLOAT_80572358;
    if (dVar9 > dVar7) {
      FUN_802343c8((double)FLOAT_80572384,(float *)(param_1 + 0x240),(float *)(param_1 + 0x240));
      local_34 = *(float *)(param_1 + 0x240);
      local_30 = *(undefined4 *)(param_1 + 0x244);
      local_2c = *(undefined4 *)(param_1 + 0x248);
      FUN_80234380(&local_34,(float *)(param_1 + 0x134),&local_34);
      *(float *)(param_1 + 0x134) = local_34;
      *(undefined4 *)(param_1 + 0x138) = local_30;
      *(undefined4 *)(param_1 + 0x13c) = local_2c;
    }
    dVar10 = FUN_80234428((float *)(param_1 + 0x24c));
    dVar8 = (double)FLOAT_80572358;
    if (dVar10 > dVar8) {
      FUN_802343c8((double)FLOAT_80572384,(float *)(param_1 + 0x24c),(float *)(param_1 + 0x24c));
      local_40 = *(float *)(param_1 + 0x24c);
      local_3c = *(undefined4 *)(param_1 + 0x250);
      local_38 = *(undefined4 *)(param_1 + 0x254);
      FUN_80234380(&local_40,(float *)(param_1 + 0x140),&local_40);
      *(float *)(param_1 + 0x140) = local_40;
      *(undefined4 *)(param_1 + 0x144) = local_3c;
      *(undefined4 *)(param_1 + 0x148) = local_38;
    }
    if (dVar10 <= dVar8 && dVar9 <= dVar7) {
      *(undefined4 *)(param_1 + 0x23c) = 0;
    }
  }
  return;
}



// ===== 80056960 FUN_80056960 =====

undefined4 FUN_80056960(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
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
  
  local_10 = FLOAT_80572344;
  local_14 = FLOAT_80572344;
  local_18 = FLOAT_80572344;
  local_1c = FLOAT_80572344;
  local_20 = FLOAT_80572344;
  local_24 = FLOAT_80572344;
  local_28 = FLOAT_80572344;
  local_2c = FLOAT_80572344;
  local_30 = FLOAT_80572344;
  FUN_80079000((double)(float)((double)FLOAT_80572388 * (double)*(float *)(param_1 + 0x20c)),
               (double)*(float *)(param_1 + 0x20c),&local_30);
  local_3c = local_30;
  local_38 = local_2c;
  local_34 = local_28;
  FUN_802343c8((double)*(float *)(param_1 + 0x214),&local_3c,&local_3c);
  local_18 = local_3c;
  local_14 = local_38;
  local_10 = local_34;
  dVar4 = (double)(*(float *)(param_1 + 0x20c) * *(float *)(param_1 + 0x220));
  FUN_80079000((double)(float)((double)FLOAT_80572388 * dVar4),dVar4,&local_30);
  local_48 = local_30;
  local_44 = local_2c;
  local_40 = local_28;
  FUN_802343c8((double)*(float *)(param_1 + 0x214),&local_48,&local_48);
  fVar3 = FLOAT_80572358;
  fVar2 = FLOAT_80572344;
  local_20 = local_44;
  local_24 = local_48;
  local_1c = local_40;
  fVar1 = *(float *)(param_1 + 0x210) - FLOAT_80572358;
  *(float *)(param_1 + 0x210) = fVar1;
  if (fVar2 < fVar1) {
    fVar1 = fVar1 / *(float *)(param_1 + 0x218);
    if (fVar2 <= fVar1) {
      if (fVar3 < fVar1) {
        fVar1 = fVar3;
      }
    }
    else {
      fVar1 = fVar2;
    }
    *(float *)(param_1 + 0x214) = *(float *)(param_1 + 0x21c) * fVar1;
    FUN_80234380(&local_18,(float *)(param_1 + 0x134),&local_18);
    FUN_80234380(&local_24,(float *)(param_1 + 0x140),&local_24);
    *(float *)(param_1 + 0x134) = local_18;
    *(float *)(param_1 + 0x138) = local_14;
    *(float *)(param_1 + 0x13c) = local_10;
    *(float *)(param_1 + 0x140) = local_24;
    *(float *)(param_1 + 0x144) = local_20;
    *(float *)(param_1 + 0x148) = local_1c;
  }
  else {
    *(float *)(param_1 + 0x214) = fVar2;
    *(float *)(param_1 + 0x20c) = fVar2;
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  return *(undefined4 *)(param_1 + 0x204);
}



// ===== 80056b18 FUN_80056b18 =====

void FUN_80056b18(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572358;
  if (*(int *)(param_5 + 0x204) == 0) {
    dVar2 = (double)FLOAT_8057234c;
    *(float *)(param_5 + 0x208) = (float)param_1;
    *(undefined4 *)(param_5 + 0x204) = 1;
    *(float *)(param_5 + 0x20c) = (float)param_2;
    *(float *)(param_5 + 0x220) = (float)param_4;
    fVar1 = fVar1 - fVar1 / (float)(param_1 * param_1);
    *(float *)(param_5 + 0x210) = (float)(dVar2 * param_3);
    *(float *)(param_5 + 0x218) = (float)(dVar2 * param_3);
    *(float *)(param_5 + 0x21c) = fVar1;
    *(float *)(param_5 + 0x214) = fVar1;
    return;
  }
  return;
}



// ===== 80056b64 FUN_80056b64 =====

undefined4 FUN_80056b64(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x1b3];
  if (iVar1 < 3) {
    param_1[iVar1 * 0x5f + 0xa8] = *param_1;
    uVar2 = param_1[2];
    param_1[iVar1 * 0x5f + 0xa9] = param_1[1];
    param_1[iVar1 * 0x5f + 0xaa] = uVar2;
    param_1[iVar1 * 0x5f + 0xab] = param_1[3];
    uVar2 = param_1[5];
    param_1[iVar1 * 0x5f + 0xac] = param_1[4];
    param_1[iVar1 * 0x5f + 0xad] = uVar2;
    param_1[iVar1 * 0x5f + 0xae] = param_1[6];
    uVar2 = param_1[8];
    param_1[iVar1 * 0x5f + 0xaf] = param_1[7];
    param_1[iVar1 * 0x5f + 0xb0] = uVar2;
    param_1[iVar1 * 0x5f + 0xb1] = param_1[9];
    uVar2 = param_1[0xb];
    param_1[iVar1 * 0x5f + 0xb2] = param_1[10];
    param_1[iVar1 * 0x5f + 0xb3] = uVar2;
    uVar2 = param_1[0xd];
    param_1[iVar1 * 0x5f + 0xb4] = param_1[0xc];
    param_1[iVar1 * 0x5f + 0xb5] = uVar2;
    uVar2 = param_1[0xf];
    param_1[iVar1 * 0x5f + 0xb6] = param_1[0xe];
    param_1[iVar1 * 0x5f + 0xb7] = uVar2;
    uVar2 = param_1[0x11];
    param_1[iVar1 * 0x5f + 0xb8] = param_1[0x10];
    param_1[iVar1 * 0x5f + 0xb9] = uVar2;
    uVar2 = param_1[0x13];
    param_1[iVar1 * 0x5f + 0xba] = param_1[0x12];
    param_1[iVar1 * 0x5f + 0xbb] = uVar2;
    uVar2 = param_1[0x15];
    param_1[iVar1 * 0x5f + 0xbc] = param_1[0x14];
    param_1[iVar1 * 0x5f + 0xbd] = uVar2;
    uVar2 = param_1[0x17];
    param_1[iVar1 * 0x5f + 0xbe] = param_1[0x16];
    param_1[iVar1 * 0x5f + 0xbf] = uVar2;
    uVar2 = param_1[0x19];
    param_1[iVar1 * 0x5f + 0xc0] = param_1[0x18];
    param_1[iVar1 * 0x5f + 0xc1] = uVar2;
    uVar2 = param_1[0x1b];
    param_1[iVar1 * 0x5f + 0xc2] = param_1[0x1a];
    param_1[iVar1 * 0x5f + 0xc3] = uVar2;
    uVar2 = param_1[0x1d];
    param_1[iVar1 * 0x5f + 0xc4] = param_1[0x1c];
    param_1[iVar1 * 0x5f + 0xc5] = uVar2;
    uVar2 = param_1[0x1f];
    param_1[iVar1 * 0x5f + 0xc6] = param_1[0x1e];
    param_1[iVar1 * 0x5f + 199] = uVar2;
    uVar2 = param_1[0x21];
    param_1[iVar1 * 0x5f + 200] = param_1[0x20];
    param_1[iVar1 * 0x5f + 0xc9] = uVar2;
    uVar2 = param_1[0x23];
    param_1[iVar1 * 0x5f + 0xca] = param_1[0x22];
    param_1[iVar1 * 0x5f + 0xcb] = uVar2;
    uVar2 = param_1[0x25];
    param_1[iVar1 * 0x5f + 0xcc] = param_1[0x24];
    param_1[iVar1 * 0x5f + 0xcd] = uVar2;
    uVar2 = param_1[0x27];
    param_1[iVar1 * 0x5f + 0xce] = param_1[0x26];
    param_1[iVar1 * 0x5f + 0xcf] = uVar2;
    uVar2 = param_1[0x29];
    param_1[iVar1 * 0x5f + 0xd0] = param_1[0x28];
    param_1[iVar1 * 0x5f + 0xd1] = uVar2;
    uVar2 = param_1[0x2b];
    param_1[iVar1 * 0x5f + 0xd2] = param_1[0x2a];
    param_1[iVar1 * 0x5f + 0xd3] = uVar2;
    uVar2 = param_1[0x2d];
    param_1[iVar1 * 0x5f + 0xd4] = param_1[0x2c];
    param_1[iVar1 * 0x5f + 0xd5] = uVar2;
    uVar2 = param_1[0x2f];
    param_1[iVar1 * 0x5f + 0xd6] = param_1[0x2e];
    param_1[iVar1 * 0x5f + 0xd7] = uVar2;
    uVar2 = param_1[0x31];
    param_1[iVar1 * 0x5f + 0xd8] = param_1[0x30];
    param_1[iVar1 * 0x5f + 0xd9] = uVar2;
    uVar2 = param_1[0x33];
    param_1[iVar1 * 0x5f + 0xda] = param_1[0x32];
    param_1[iVar1 * 0x5f + 0xdb] = uVar2;
    uVar2 = param_1[0x35];
    param_1[iVar1 * 0x5f + 0xdc] = param_1[0x34];
    param_1[iVar1 * 0x5f + 0xdd] = uVar2;
    *(undefined2 *)(param_1 + iVar1 * 0x5f + 0xde) = *(undefined2 *)(param_1 + 0x36);
    *(undefined2 *)((int)param_1 + iVar1 * 0x17c + 0x37a) = *(undefined2 *)((int)param_1 + 0xda);
    param_1[iVar1 * 0x5f + 0xdf] = param_1[0x37];
    param_1[iVar1 * 0x5f + 0xe0] = param_1[0x38];
    param_1[iVar1 * 0x5f + 0xe1] = param_1[0x39];
    param_1[iVar1 * 0x5f + 0xe2] = param_1[0x3a];
    param_1[iVar1 * 0x5f + 0xe3] = param_1[0x3b];
    *(undefined2 *)(param_1 + iVar1 * 0x5f + 0xe4) = *(undefined2 *)(param_1 + 0x3c);
    *(undefined2 *)((int)param_1 + iVar1 * 0x17c + 0x392) = *(undefined2 *)((int)param_1 + 0xf2);
    *(undefined2 *)(param_1 + iVar1 * 0x5f + 0xe5) = *(undefined2 *)(param_1 + 0x3d);
    *(undefined2 *)((int)param_1 + iVar1 * 0x17c + 0x396) = *(undefined2 *)((int)param_1 + 0xf6);
    param_1[iVar1 * 0x5f + 0xe6] = param_1[0x3e];
    param_1[iVar1 * 0x5f + 0xe7] = param_1[0x3f];
    uVar2 = param_1[0x41];
    param_1[iVar1 * 0x5f + 0xe8] = param_1[0x40];
    param_1[iVar1 * 0x5f + 0xe9] = uVar2;
    uVar2 = param_1[0x43];
    param_1[iVar1 * 0x5f + 0xea] = param_1[0x42];
    param_1[iVar1 * 0x5f + 0xeb] = uVar2;
    uVar2 = param_1[0x45];
    param_1[iVar1 * 0x5f + 0xec] = param_1[0x44];
    param_1[iVar1 * 0x5f + 0xed] = uVar2;
    param_1[iVar1 * 0x5f + 0xee] = param_1[0x46];
    uVar2 = param_1[0x48];
    param_1[iVar1 * 0x5f + 0xef] = param_1[0x47];
    param_1[iVar1 * 0x5f + 0xf0] = uVar2;
    uVar2 = param_1[0x4a];
    param_1[iVar1 * 0x5f + 0xf1] = param_1[0x49];
    param_1[iVar1 * 0x5f + 0xf2] = uVar2;
    uVar2 = param_1[0x4c];
    param_1[iVar1 * 0x5f + 0xf3] = param_1[0x4b];
    param_1[iVar1 * 0x5f + 0xf4] = uVar2;
    param_1[param_1[0x1b3] * 0x5f + 0x96] = param_1[0x74];
    param_1[param_1[0x1b3] * 0x5f + 0x97] = param_1[0x75];
    param_1[param_1[0x1b3] * 0x5f + 0x98] = param_1[0x76];
    param_1[param_1[0x1b3] * 0x5f + 0x9a] = param_1[0x65];
    iVar1 = param_1[0x1b3];
    param_1[iVar1 * 0x5f + 0x9b] = param_1[0x67];
    param_1[iVar1 * 0x5f + 0x9c] = param_1[0x68];
    param_1[iVar1 * 0x5f + 0x9d] = param_1[0x69];
    iVar1 = param_1[0x1b3];
    param_1[iVar1 * 0x5f + 0x9e] = param_1[0x6a];
    param_1[iVar1 * 0x5f + 0x9f] = param_1[0x6b];
    param_1[iVar1 * 0x5f + 0xa0] = param_1[0x6c];
    iVar1 = param_1[0x1b3];
    param_1[iVar1 * 0x5f + 0xa1] = param_1[0x4d];
    param_1[iVar1 * 0x5f + 0xa2] = param_1[0x4e];
    param_1[iVar1 * 0x5f + 0xa3] = param_1[0x4f];
    iVar1 = param_1[0x1b3];
    param_1[iVar1 * 0x5f + 0xa4] = param_1[0x50];
    param_1[iVar1 * 0x5f + 0xa5] = param_1[0x51];
    param_1[iVar1 * 0x5f + 0xa6] = param_1[0x52];
    param_1[param_1[0x1b3] * 0x5f + 0xa7] = param_1[0x53];
    param_1[0x1b3] = param_1[0x1b3] + 1;
    return 1;
  }
  return 0;
}



// ===== 80056f08 FUN_80056f08 =====

void FUN_80056f08(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1[0x1b3] != 0) {
    iVar2 = param_1[0x1b3] + -1;
    param_1[0x1b3] = iVar2;
    *param_1 = param_1[iVar2 * 0x5f + 0xa8];
    uVar1 = param_1[iVar2 * 0x5f + 0xaa];
    param_1[1] = param_1[iVar2 * 0x5f + 0xa9];
    param_1[2] = uVar1;
    param_1[3] = param_1[iVar2 * 0x5f + 0xab];
    uVar1 = param_1[iVar2 * 0x5f + 0xad];
    param_1[4] = param_1[iVar2 * 0x5f + 0xac];
    param_1[5] = uVar1;
    param_1[6] = param_1[iVar2 * 0x5f + 0xae];
    uVar1 = param_1[iVar2 * 0x5f + 0xb0];
    param_1[7] = param_1[iVar2 * 0x5f + 0xaf];
    param_1[8] = uVar1;
    param_1[9] = param_1[iVar2 * 0x5f + 0xb1];
    uVar1 = param_1[iVar2 * 0x5f + 0xb3];
    param_1[10] = param_1[iVar2 * 0x5f + 0xb2];
    param_1[0xb] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xb5];
    param_1[0xc] = param_1[iVar2 * 0x5f + 0xb4];
    param_1[0xd] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xb7];
    param_1[0xe] = param_1[iVar2 * 0x5f + 0xb6];
    param_1[0xf] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xb9];
    param_1[0x10] = param_1[iVar2 * 0x5f + 0xb8];
    param_1[0x11] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xbb];
    param_1[0x12] = param_1[iVar2 * 0x5f + 0xba];
    param_1[0x13] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xbd];
    param_1[0x14] = param_1[iVar2 * 0x5f + 0xbc];
    param_1[0x15] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xbf];
    param_1[0x16] = param_1[iVar2 * 0x5f + 0xbe];
    param_1[0x17] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xc1];
    param_1[0x18] = param_1[iVar2 * 0x5f + 0xc0];
    param_1[0x19] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xc3];
    param_1[0x1a] = param_1[iVar2 * 0x5f + 0xc2];
    param_1[0x1b] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xc5];
    param_1[0x1c] = param_1[iVar2 * 0x5f + 0xc4];
    param_1[0x1d] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 199];
    param_1[0x1e] = param_1[iVar2 * 0x5f + 0xc6];
    param_1[0x1f] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xc9];
    param_1[0x20] = param_1[iVar2 * 0x5f + 200];
    param_1[0x21] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xcb];
    param_1[0x22] = param_1[iVar2 * 0x5f + 0xca];
    param_1[0x23] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xcd];
    param_1[0x24] = param_1[iVar2 * 0x5f + 0xcc];
    param_1[0x25] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xcf];
    param_1[0x26] = param_1[iVar2 * 0x5f + 0xce];
    param_1[0x27] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xd1];
    param_1[0x28] = param_1[iVar2 * 0x5f + 0xd0];
    param_1[0x29] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xd3];
    param_1[0x2a] = param_1[iVar2 * 0x5f + 0xd2];
    param_1[0x2b] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xd5];
    param_1[0x2c] = param_1[iVar2 * 0x5f + 0xd4];
    param_1[0x2d] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xd7];
    param_1[0x2e] = param_1[iVar2 * 0x5f + 0xd6];
    param_1[0x2f] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xd9];
    param_1[0x30] = param_1[iVar2 * 0x5f + 0xd8];
    param_1[0x31] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xdb];
    param_1[0x32] = param_1[iVar2 * 0x5f + 0xda];
    param_1[0x33] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xdd];
    param_1[0x34] = param_1[iVar2 * 0x5f + 0xdc];
    param_1[0x35] = uVar1;
    *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + iVar2 * 0x5f + 0xde);
    *(undefined2 *)((int)param_1 + 0xda) = *(undefined2 *)((int)param_1 + iVar2 * 0x17c + 0x37a);
    param_1[0x37] = param_1[iVar2 * 0x5f + 0xdf];
    param_1[0x38] = param_1[iVar2 * 0x5f + 0xe0];
    param_1[0x39] = param_1[iVar2 * 0x5f + 0xe1];
    param_1[0x3a] = param_1[iVar2 * 0x5f + 0xe2];
    param_1[0x3b] = param_1[iVar2 * 0x5f + 0xe3];
    *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_1 + iVar2 * 0x5f + 0xe4);
    *(undefined2 *)((int)param_1 + 0xf2) = *(undefined2 *)((int)param_1 + iVar2 * 0x17c + 0x392);
    *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)(param_1 + iVar2 * 0x5f + 0xe5);
    *(undefined2 *)((int)param_1 + 0xf6) = *(undefined2 *)((int)param_1 + iVar2 * 0x17c + 0x396);
    param_1[0x3e] = param_1[iVar2 * 0x5f + 0xe6];
    param_1[0x3f] = param_1[iVar2 * 0x5f + 0xe7];
    uVar1 = param_1[iVar2 * 0x5f + 0xe9];
    param_1[0x40] = param_1[iVar2 * 0x5f + 0xe8];
    param_1[0x41] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xeb];
    param_1[0x42] = param_1[iVar2 * 0x5f + 0xea];
    param_1[0x43] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xed];
    param_1[0x44] = param_1[iVar2 * 0x5f + 0xec];
    param_1[0x45] = uVar1;
    param_1[0x46] = param_1[iVar2 * 0x5f + 0xee];
    uVar1 = param_1[iVar2 * 0x5f + 0xf0];
    param_1[0x47] = param_1[iVar2 * 0x5f + 0xef];
    param_1[0x48] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xf2];
    param_1[0x49] = param_1[iVar2 * 0x5f + 0xf1];
    param_1[0x4a] = uVar1;
    uVar1 = param_1[iVar2 * 0x5f + 0xf4];
    param_1[0x4b] = param_1[iVar2 * 0x5f + 0xf3];
    param_1[0x4c] = uVar1;
    FUN_800564f8((int)param_1,param_1[iVar2 * 0x5f + 0x9a]);
    iVar2 = param_1[0x1b3];
    param_1[0x74] = param_1[iVar2 * 0x5f + 0x96];
    param_1[0x75] = param_1[iVar2 * 0x5f + 0x97];
    param_1[0x76] = param_1[iVar2 * 0x5f + 0x98];
    param_1[0x67] = param_1[iVar2 * 0x5f + 0x9b];
    param_1[0x68] = param_1[iVar2 * 0x5f + 0x9c];
    param_1[0x69] = param_1[iVar2 * 0x5f + 0x9d];
    param_1[0x6a] = param_1[iVar2 * 0x5f + 0x9e];
    param_1[0x6b] = param_1[iVar2 * 0x5f + 0x9f];
    param_1[0x6c] = param_1[iVar2 * 0x5f + 0xa0];
    param_1[0x4d] = param_1[iVar2 * 0x5f + 0xa1];
    param_1[0x4e] = param_1[iVar2 * 0x5f + 0xa2];
    param_1[0x4f] = param_1[iVar2 * 0x5f + 0xa3];
    param_1[0x50] = param_1[iVar2 * 0x5f + 0xa4];
    param_1[0x51] = param_1[iVar2 * 0x5f + 0xa5];
    param_1[0x52] = param_1[iVar2 * 0x5f + 0xa6];
    param_1[0x53] = param_1[iVar2 * 0x5f + 0xa7];
  }
  return;
}



// ===== 80057260 FUN_80057260 =====

void FUN_80057260(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_80572390;
  uVar7 = param_1 + 0x30;
  *(float *)(param_1 + 0xc) = FLOAT_80572390;
  *(float *)(param_1 + 8) = fVar4;
  *(float *)(param_1 + 4) = fVar4;
  if (uVar7 < param_1 + 0x90U) {
    uVar6 = ((param_1 + 0xbf) - uVar7) / 0x30;
    do {
      *(float *)(uVar7 + 0xc) = fVar4;
      *(float *)(uVar7 + 8) = fVar4;
      *(float *)(uVar7 + 4) = fVar4;
      uVar7 = uVar7 + 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  fVar4 = FLOAT_80572390;
  uVar6 = param_1 + 0xb8;
  uVar7 = param_1 + 0x108;
  *(float *)(param_1 + 0x9c) = FLOAT_80572390;
  *(float *)(param_1 + 0x98) = fVar4;
  *(float *)(param_1 + 0x94) = fVar4;
  fVar4 = FLOAT_80572390;
  if (uVar7 <= uVar6) {
    return;
  }
  uVar8 = uVar7 - (param_1 + 0xb8U);
  uVar9 = uVar8 + 0x27;
  iVar5 = (int)uVar9 / 0x28 + ((int)uVar9 >> 0x1f);
  uVar10 = iVar5 - (iVar5 >> 0x1f);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0xb8U <= uVar7) {
      bVar1 = true;
      if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      bVar2 = true;
      if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if ((bVar3) && (uVar7 = ((param_1 + 0x107) - uVar6) / 0x140, uVar6 < param_1 - 0x38U)) {
      do {
        *(float *)(uVar6 + 0xc) = fVar4;
        *(float *)(uVar6 + 8) = fVar4;
        *(float *)(uVar6 + 4) = fVar4;
        *(float *)(uVar6 + 0x34) = fVar4;
        *(float *)(uVar6 + 0x30) = fVar4;
        *(float *)(uVar6 + 0x2c) = fVar4;
        *(float *)(uVar6 + 0x5c) = fVar4;
        *(float *)(uVar6 + 0x58) = fVar4;
        *(float *)(uVar6 + 0x54) = fVar4;
        *(float *)(uVar6 + 0x84) = fVar4;
        *(float *)(uVar6 + 0x80) = fVar4;
        *(float *)(uVar6 + 0x7c) = fVar4;
        *(float *)(uVar6 + 0xac) = fVar4;
        *(float *)(uVar6 + 0xa8) = fVar4;
        *(float *)(uVar6 + 0xa4) = fVar4;
        *(float *)(uVar6 + 0xd4) = fVar4;
        *(float *)(uVar6 + 0xd0) = fVar4;
        *(float *)(uVar6 + 0xcc) = fVar4;
        *(float *)(uVar6 + 0xfc) = fVar4;
        *(float *)(uVar6 + 0xf8) = fVar4;
        *(float *)(uVar6 + 0xf4) = fVar4;
        *(float *)(uVar6 + 0x124) = fVar4;
        *(float *)(uVar6 + 0x120) = fVar4;
        *(float *)(uVar6 + 0x11c) = fVar4;
        uVar6 = uVar6 + 0x140;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  fVar4 = FLOAT_80572390;
  uVar7 = ((param_1 + 0x12f) - uVar6) / 0x28;
  if (param_1 + 0x108U <= uVar6) {
    return;
  }
  do {
    *(float *)(uVar6 + 0xc) = fVar4;
    *(float *)(uVar6 + 8) = fVar4;
    *(float *)(uVar6 + 4) = fVar4;
    uVar6 = uVar6 + 0x28;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  return;
}



// ===== 80057430 FUN_80057430 =====

int FUN_80057430(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80057470 FUN_80057470 =====

void FUN_80057470(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  uVar1 = DAT_803369c0;
  iVar7 = param_1 + param_2 * 0x30;
  *(undefined4 *)(iVar7 + 4) = DAT_804890c8;
  uVar3 = DAT_803369c8;
  uVar2 = DAT_803369c4;
  *(undefined4 *)(iVar7 + 8) = DAT_804890cc;
  fVar5 = FLOAT_80572394;
  uVar4 = DAT_803369cc;
  *(undefined4 *)(iVar7 + 0xc) = DAT_804890d0;
  fVar6 = FLOAT_80572398;
  *(undefined4 *)(iVar7 + 0x10) = uVar1;
  *(undefined4 *)(iVar7 + 0x14) = uVar2;
  *(undefined4 *)(iVar7 + 0x18) = uVar3;
  *(undefined4 *)(iVar7 + 0x1c) = uVar4;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(float *)(iVar7 + 0x24) = fVar5;
  *(float *)(iVar7 + 0x28) = fVar6;
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  *(int *)(param_1 + param_2 * 0x30) = param_2;
  return;
}



// ===== 800574e4 FUN_800574e4 =====

void FUN_800574e4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  
  uVar1 = DAT_803369c0;
  iVar6 = param_1 + param_2 * 0x28;
  *(undefined4 *)(iVar6 + 0x94) = DAT_80489128;
  uVar3 = DAT_803369c8;
  uVar2 = DAT_803369c4;
  *(undefined4 *)(iVar6 + 0x98) = DAT_8048912c;
  fVar5 = FLOAT_8057239c;
  uVar4 = DAT_803369cc;
  *(undefined4 *)(iVar6 + 0x9c) = DAT_80489130;
  *(undefined4 *)(iVar6 + 0xa0) = uVar1;
  *(undefined4 *)(iVar6 + 0xa4) = uVar2;
  *(undefined4 *)(iVar6 + 0xa8) = uVar3;
  *(undefined4 *)(iVar6 + 0xac) = uVar4;
  *(float *)(iVar6 + 0xb0) = fVar5;
  *(undefined4 *)(iVar6 + 0xb4) = 0;
  *(int *)(iVar6 + 0x90) = param_2 + 3;
  return;
}



// ===== 80057550 FUN_80057550 =====

void FUN_80057550(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_80057470(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar1 = 0;
  do {
    FUN_800574e4(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}



// ===== 800575b8 FUN_800575b8 =====

void FUN_800575b8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 == 0) {
    piVar1 = (int *)(param_1 + param_2 * 0x30);
    FUN_8003d8b4((double)(float)piVar1[4],(double)(float)piVar1[5],(double)(float)piVar1[6],
                 (double)(float)piVar1[7],*(int *)(param_1 + param_2 * 0x30));
    FUN_8003d834((double)(float)piVar1[1],(double)(float)piVar1[2],(double)(float)piVar1[3],*piVar1)
    ;
    FUN_8003d9e0((double)(float)piVar1[9],(double)(float)piVar1[10],*piVar1,piVar1[8]);
  }
  else if (param_3 == 1) {
    iVar2 = param_1 + param_2 * 0x28;
    FUN_8003d8b4((double)*(float *)(iVar2 + 0xa0),(double)*(float *)(iVar2 + 0xa4),
                 (double)*(float *)(iVar2 + 0xa8),(double)*(float *)(iVar2 + 0xac),
                 *(int *)(iVar2 + 0x90));
    FUN_8003d874((double)*(float *)(iVar2 + 0x94),(double)*(float *)(iVar2 + 0x98),
                 (double)*(float *)(iVar2 + 0x9c),*(int *)(iVar2 + 0x90));
    FUN_8003dabc((double)*(float *)(iVar2 + 0xb0),*(int *)(iVar2 + 0x90));
  }
  return;
}



// ===== 8005768c FUN_8005768c =====

void FUN_8005768c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_800575b8(param_1,param_2,0);
  FUN_800575b8(param_1,param_2,1);
  FUN_8003d6c4();
  iVar1 = param_1 + param_2 * 0x28;
  FUN_8003db38((double)*(float *)(iVar1 + 0x94),(double)*(float *)(iVar1 + 0x98),
               (double)*(float *)(iVar1 + 0x9c),*(int *)(param_1 + param_2 * 0x30));
  return;
}



// ===== 800576fc FUN_800576fc =====

undefined4 * FUN_800576fc(undefined4 *param_1)

{
  FUN_8007ae0c(param_1);
  FUN_800577f0(param_1);
  return param_1;
}



// ===== 80057734 FUN_80057734 =====

undefined4 * FUN_80057734(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80057790 FUN_80057790 =====

undefined4 * FUN_80057790(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800577f0 FUN_800577f0 =====

void FUN_800577f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0xb;
  puVar1 = param_1;
  do {
    puVar1[7] = 0xffffffff;
    iVar2 = iVar2 + 0x10;
    puVar1[8] = 0;
    puVar1[9] = 1;
    puVar1[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[0xc] = 1;
    puVar1[0xd] = 0xffffffff;
    puVar1[0xe] = 0;
    puVar1[0xf] = 1;
    puVar1[0x10] = 0xffffffff;
    puVar1[0x11] = 0;
    puVar1[0x12] = 1;
    puVar1[0x13] = 0xffffffff;
    puVar1[0x14] = 0;
    puVar1[0x15] = 1;
    puVar1[0x16] = 0xffffffff;
    puVar1[0x17] = 0;
    puVar1[0x18] = 1;
    puVar1[0x19] = 0xffffffff;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 1;
    puVar1[0x1c] = 0xffffffff;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 1;
    puVar1[0x1f] = 0xffffffff;
    puVar1[0x20] = 0;
    puVar1[0x21] = 1;
    puVar1[0x22] = 0xffffffff;
    puVar1[0x23] = 0;
    puVar1[0x24] = 1;
    puVar1[0x25] = 0xffffffff;
    puVar1[0x26] = 0;
    puVar1[0x27] = 1;
    puVar1[0x28] = 0xffffffff;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 1;
    puVar1[0x2b] = 0xffffffff;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 1;
    puVar1[0x2e] = 0xffffffff;
    puVar1[0x2f] = 0;
    puVar1[0x30] = 1;
    puVar1[0x31] = 0xffffffff;
    puVar1[0x32] = 0;
    puVar1[0x33] = 1;
    puVar1[0x34] = 0xffffffff;
    puVar1[0x35] = 0;
    puVar1[0x36] = 1;
    puVar1 = puVar1 + 0x30;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[iVar2 * 3 + 7] = 0xffffffff;
  param_1[iVar2 * 3 + 8] = 0;
  param_1[iVar2 * 3 + 9] = 1;
  param_1[iVar2 * 3 + 10] = 0xffffffff;
  param_1[iVar2 * 3 + 0xb] = 0;
  param_1[iVar2 * 3 + 0xc] = 1;
  param_1[iVar2 * 3 + 0xd] = 0xffffffff;
  param_1[iVar2 * 3 + 0xe] = 0;
  param_1[iVar2 * 3 + 0xf] = 1;
  param_1[iVar2 * 3 + 0x10] = 0xffffffff;
  param_1[iVar2 * 3 + 0x11] = 0;
  param_1[iVar2 * 3 + 0x12] = 1;
  param_1[iVar2 * 3 + 0x13] = 0xffffffff;
  param_1[iVar2 * 3 + 0x14] = 0;
  param_1[iVar2 * 3 + 0x15] = 1;
  FUN_8007ae84(param_1);
  return;
}



// ===== 8005792c FUN_8005792c =====

void FUN_8005792c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_1;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar2 = (int *)puVar5[2];
    iVar3 = *piVar2;
    piVar1 = (int *)FUN_80057a90();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *piVar2 = 0;
    FUN_8007aff0(param_1,(int *)piVar2[5]);
    puVar5 = puVar4;
    if (piVar2 != (int *)0x0) {
      piVar1 = (int *)FUN_80057a90();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)piVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)piVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)piVar2);
      }
    }
  }
  FUN_8007ae84(param_1);
  iVar3 = 0;
  do {
    if (param_1[7] != -1) {
      FUN_8004bc54(param_1[7]);
      param_1[7] = -1;
      param_1[8] = 0;
      param_1[9] = 1;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 3;
  } while (iVar3 < 0xb5);
  return;
}



// ===== 80057a90 FUN_80057a90 =====

undefined * FUN_80057a90(void)

{
  return &DAT_80468ae8;
}



// ===== 80057a9c FUN_80057a9c =====

void FUN_80057a9c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_1;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar2 = (int *)puVar5[2];
    puVar5 = puVar4;
    if (piVar2[7] == 1) {
      iVar3 = *piVar2;
      piVar1 = (int *)FUN_80057a90();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar3);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar3);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar3);
      }
      *piVar2 = 0;
      FUN_8007aff0(param_1,(int *)piVar2[5]);
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)FUN_80057a90();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,(int)piVar2);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),(int)piVar2);
          }
        }
        else {
          FUN_80040e98(*piVar1,(int)piVar2);
        }
      }
    }
  }
  iVar3 = 0;
  do {
    if ((param_1[7] != -1) && (param_1[9] == 1)) {
      FUN_8004bc54(param_1[7]);
      param_1[7] = -1;
      param_1[8] = 0;
      param_1[9] = 1;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 3;
  } while (iVar3 < 0xb5);
  return;
}



// ===== 80057c10 FUN_80057c10 =====

void FUN_80057c10(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = FUN_8007d13c(param_2);
  FUN_80057c80((int)param_1,(uint)*(ushort *)(iVar1 + 2),param_3);
  puVar2 = (ushort *)FUN_8007d13c(param_2);
  FUN_80057d6c(param_1,(uint)*puVar2,param_3);
  return;
}



// ===== 80057c80 FUN_80057c80 =====

void FUN_80057c80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0xc;
  if (*(int *)(iVar2 + 0x1c) != -1) {
    uVar1 = *(int *)(iVar2 + 0x20) - 1;
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
    *(uint *)(iVar2 + 0x20) = uVar1;
    if (uVar1 == 0) {
      if (*(int *)(iVar2 + 0x24) == 1) {
        FUN_8004bc54(*(int *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 1;
      }
      else if (param_3 != 0) {
        FUN_8004bc54(*(int *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 1;
      }
    }
    else if (param_3 != 0) {
      FUN_8004bc54(*(int *)(iVar2 + 0x1c));
      *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 1;
    }
  }
  return;
}



// ===== 80057d6c FUN_80057d6c =====

undefined4 FUN_80057d6c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  puVar4 = (undefined4 *)*param_1;
  while( true ) {
    do {
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      puVar3 = (undefined4 *)*puVar4;
      piVar6 = (int *)puVar4[2];
      puVar4 = puVar3;
    } while (piVar6[4] != param_2);
    uVar1 = piVar6[6] - 1U & ~((int)(piVar6[6] - 1U) >> 0x1f);
    piVar6[6] = uVar1;
    if (uVar1 == 0) break;
    if (param_3 != 0) {
      iVar5 = *piVar6;
      piVar2 = (int *)FUN_80057a90();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,iVar5);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),iVar5);
        }
      }
      else {
        FUN_80040e98(*piVar2,iVar5);
      }
      *piVar6 = 0;
      FUN_8007aff0(param_1,(int *)piVar6[5]);
      if (piVar6 != (int *)0x0) {
        piVar2 = (int *)FUN_80057a90();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            FUN_80040e98(*piVar2,(int)piVar6);
          }
          else {
            FUN_80094ec0((int)(piVar2 + 9),(int)piVar6);
          }
        }
        else {
          FUN_80040e98(*piVar2,(int)piVar6);
        }
      }
      return 1;
    }
  }
  if ((piVar6[7] != 1) && ((piVar6[7] != 0 || (param_3 == 0)))) {
    return 0;
  }
  iVar5 = *piVar6;
  piVar2 = (int *)FUN_80057a90();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar5);
  }
  *piVar6 = 0;
  FUN_8007aff0(param_1,(int *)piVar6[5]);
  if (piVar6 != (int *)0x0) {
    piVar2 = (int *)FUN_80057a90();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,(int)piVar6);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),(int)piVar6);
      }
    }
    else {
      FUN_80040e98(*piVar2,(int)piVar6);
    }
  }
  return 1;
}



// ===== 80057fd8 FUN_80057fd8 =====

void FUN_80057fd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_9;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      piVar1 = (int *)FUN_8007d114(param_10);
      piVar2 = (int *)FUN_80057a90();
      iVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           *piVar1,1,0,0xffffffff);
      FUN_80058158(param_9,iVar3,param_10);
      return;
    }
    iVar3 = puVar5[2];
    puVar5 = (undefined4 *)*puVar5;
  } while (*(int *)(iVar3 + 0x10) != param_10);
  if ((param_11 != *(int *)(iVar3 + 0x1c)) && (param_11 == 0)) {
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  uVar4 = *(int *)(iVar3 + 0x18) + 1;
  *(uint *)(iVar3 + 0x18) = uVar4 & ~((int)uVar4 >> 0x1f);
  return;
}



// ===== 800580a0 FUN_800580a0 =====

undefined4
FUN_800580a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 *param_11,undefined4 param_12,
            undefined4 param_13)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)*param_9;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      piVar1 = (int *)FUN_8007d114(param_10);
      piVar2 = (int *)FUN_80057a90();
      uVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           *piVar1,0,param_12,param_13);
      *param_11 = uVar3;
      return 1;
    }
    iVar5 = puVar6[2];
    puVar6 = (undefined4 *)*puVar6;
  } while (*(int *)(iVar5 + 0x10) != param_10);
  uVar4 = *(int *)(iVar5 + 0x18) + 1;
  *(uint *)(iVar5 + 0x18) = uVar4 & ~((int)uVar4 >> 0x1f);
  return 0;
}



// ===== 80058158 FUN_80058158 =====

int * FUN_80058158(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)*param_1;
  do {
    if (puVar5 == (undefined4 *)0x0) goto LAB_800581b0;
    piVar1 = puVar5 + 2;
    puVar5 = (undefined4 *)*puVar5;
  } while (*(int *)(*piVar1 + 0x10) != param_3);
  FUN_80057d6c(param_1,param_3,1);
LAB_800581b0:
  piVar1 = (int *)FUN_80057a90();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[6] = 0;
    piVar1[5] = 0;
    piVar1[4] = -1;
    piVar1[7] = 1;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  piVar1[6] = 1;
  piVar1[7] = 1;
  iVar2 = FUN_80037914(param_2);
  *piVar1 = iVar2;
  iVar2 = FUN_80037914(iVar2);
  *piVar1 = iVar2;
  iVar6 = *(int *)(iVar2 + 8);
  for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
    piVar3 = (int *)FUN_80037988(*piVar1,iVar2);
    iVar4 = *piVar3;
    if (iVar4 == 0x48584842) {
      iVar4 = FUN_8003b444((int)piVar3);
      piVar1[1] = iVar4;
    }
    else if (iVar4 < 0x48584842) {
      if (iVar4 == 0x48584742) {
        iVar4 = FUN_80038ce4((int)piVar3);
        piVar1[2] = iVar4;
      }
    }
    else if (iVar4 == 0x48584d42) {
      iVar4 = FUN_8003e048((int)piVar3);
      piVar1[3] = iVar4;
    }
  }
  piVar1[4] = param_3;
  iVar2 = FUN_8007b03c(param_1,piVar1);
  piVar1[5] = iVar2;
  return piVar1;
}



// ===== 80058314 FUN_80058314 =====

undefined4
FUN_80058314(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_9 + param_10 * 0xc;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  if (*(int *)(iVar4 + 0x1c) == -1) {
    piVar2 = (int *)FUN_8007d128(param_10);
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         *piVar2,1,0,0xffffffff);
    uVar1 = FUN_80058468(param_9,iVar4,param_10);
  }
  else {
    if ((param_11 != *(int *)(iVar4 + 0x24)) && (param_11 == 0)) {
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
    uVar1 = *(undefined4 *)(iVar4 + 0x1c);
  }
  return uVar1;
}



// ===== 800583c8 FUN_800583c8 =====

bool FUN_800583c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 *param_11,undefined4 param_12,
                 undefined4 param_13)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_9 + param_10 * 0xc;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
  bVar1 = *(int *)(iVar5 + 0x1c) == -1;
  if (bVar1) {
    piVar2 = (int *)FUN_8007d128(param_10);
    piVar3 = (int *)FUN_800545e4();
    uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         *piVar2,0,param_12,param_13);
    *param_11 = uVar4;
  }
  return bVar1;
}



// ===== 80058468 FUN_80058468 =====

undefined4 FUN_80058468(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + param_3 * 0xc;
  if (*(int *)(iVar3 + 0x1c) != -1) {
    FUN_80057c80(param_1,param_3,1);
  }
  iVar1 = FUN_8004bf2c(param_2,0);
  *(int *)(iVar3 + 0x1c) = iVar1;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar2,param_2);
  }
  *(undefined4 *)(param_1 + param_3 * 0xc + 0x24) = 1;
  return *(undefined4 *)(iVar3 + 0x1c);
}



// ===== 8005854c FUN_8005854c =====

int FUN_8005854c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == (int *)0x0) {
    param_4 = (int *)FUN_80057a90();
  }
  uVar1 = FUN_8003140c(*(int *)(param_2 + 4),-1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else if (param_4[4] == 0) {
    if (param_4[8] == 0) {
      iVar2 = FUN_80040cd8(*param_4,uVar1,param_4[3],param_4 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(param_4 + 9),0x20,uVar1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*param_4,uVar1,param_4[3],param_4 + 6);
  }
  FUN_80031268(*(int *)(param_2 + 4),*(undefined4 *)(param_2 + 8),-1,iVar2);
  FUN_80040040(iVar2,*(undefined4 *)(param_2 + 0xc),param_3);
  return iVar2;
}



// ===== 80058638 FUN_80058638 =====

void FUN_80058638(undefined4 param_1,int param_2,int *param_3)

{
  if (param_3 == (int *)0x0) {
    param_3 = (int *)FUN_80057a90();
  }
  if (param_3[4] == 0) {
    if (param_3[8] == 0) {
      FUN_80040e98(*param_3,param_2);
    }
    else {
      FUN_80094ec0((int)(param_3 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*param_3,param_2);
  }
  return;
}



// ===== 800586c8 FUN_800586c8 =====

int FUN_800586c8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(*piVar1 + 0x10) != param_2);
  return *piVar1;
}



// ===== 800586f8 FUN_800586f8 =====

undefined4
FUN_800586f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10,int param_11)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined8 extraout_f1;
  
  if (param_10 < 0xb7) {
    iVar4 = FUN_8007dad4(param_10);
    puVar5 = (ushort *)FUN_8007d13c(*(int *)(iVar4 + 8));
    uVar1 = *puVar5;
    iVar4 = FUN_8007dad4(param_10);
    iVar4 = FUN_8007d13c(*(int *)(iVar4 + 8));
    uVar2 = *(ushort *)(iVar4 + 2);
    iVar4 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (uint)uVar1,param_11);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = FUN_80058314(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,(uint)uVar2,param_11);
      if (iVar4 == 0) {
        FUN_80057d6c(param_9,(uint)uVar1,1);
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800587cc FUN_800587cc =====

void FUN_800587cc(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = FUN_8007dad4(param_2);
  puVar4 = (ushort *)FUN_8007d13c(*(int *)(iVar3 + 8));
  uVar1 = *puVar4;
  iVar3 = FUN_8007dad4(param_2);
  iVar3 = FUN_8007d13c(*(int *)(iVar3 + 8));
  uVar2 = *(ushort *)(iVar3 + 2);
  FUN_80057d6c(param_1,(uint)uVar1,param_3);
  FUN_80057c80((int)param_1,(uint)uVar2,param_3);
  return;
}



// ===== 8005885c FUN_8005885c =====

undefined * FUN_8005885c(void)

{
  return &DAT_80468b40;
}



// ===== 80058868 FUN_80058868 =====

int FUN_80058868(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_8005885c();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,param_1,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,param_1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,param_1,piVar1[3],piVar1 + 6);
  }
  return iVar2;
}



// ===== 80058900 FUN_80058900 =====

void FUN_80058900(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8005885c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8005898c FUN_8005898c =====

undefined4 * FUN_8005898c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 5;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 1;
  if (puVar2 < param_1 + 700) {
    if ((puVar2 <= param_1 + 700) &&
       (uVar1 = (uint)((int)param_1 + (0xaef - (int)puVar2)) / 0xa0, puVar2 < param_1 + 0x294)) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = 1;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[9] = 1;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xe] = 1;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        puVar2[0x13] = 1;
        puVar2[0x14] = 0;
        puVar2[0x15] = 0;
        puVar2[0x18] = 1;
        puVar2[0x19] = 0;
        puVar2[0x1a] = 0;
        puVar2[0x1d] = 1;
        puVar2[0x1e] = 0;
        puVar2[0x1f] = 0;
        puVar2[0x22] = 1;
        puVar2[0x23] = 0;
        puVar2[0x24] = 0;
        puVar2[0x27] = 1;
        puVar2 = puVar2 + 0x28;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    uVar1 = (uint)((int)param_1 + (0xb03 - (int)puVar2)) / 0x14;
    if (puVar2 < param_1 + 700) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = 1;
        puVar2 = puVar2 + 5;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
  }
  FUN_80058b14((int)param_1);
  return param_1;
}



// ===== 80058ad4 FUN_80058ad4 =====

int FUN_80058ad4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80058b14 FUN_80058b14 =====

void FUN_80058b14(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x11;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar2 = iVar2 + 8;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 1;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 1;
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    *(undefined4 *)(iVar1 + 0x88) = 1;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 1;
    iVar1 = iVar1 + 0xa0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar1 = param_1 + iVar2 * 0x14;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 1;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 1;
  return;
}



// ===== 80058c0c FUN_80058c0c =====

void FUN_80058c0c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_80058f78(param_1,iVar1,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x8c);
  return;
}



// ===== 80058c5c FUN_80058c5c =====

void FUN_80058c5c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if ((*piVar2 != 0) && (piVar2[4] == 1)) {
      FUN_80058f78((int)param_1,iVar1,1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 0x8c);
  return;
}



// ===== 80058cd4 FUN_80058cd4 =====

void FUN_80058cd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  int iVar1;
  
  iVar1 = FUN_8007dad4(param_10);
  FUN_80058d20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(int *)(iVar1 + 0xc),param_11);
  return;
}



// ===== 80058d20 FUN_80058d20 =====

undefined4
FUN_80058d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_9 + param_10 * 0x14);
  iVar1 = piVar5[3];
  piVar5[3] = iVar1 + 1;
  if (iVar1 + 1 < 2) {
    if (piVar5[1] == 0) {
      piVar3 = (int *)FUN_800ce4c0(param_10);
      piVar4 = (int *)FUN_8005885c();
      iVar1 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,
                           *piVar3,1,0,0xffffffff);
      *piVar5 = iVar1;
      uVar2 = FUN_80058e84(param_9,iVar1,param_10);
    }
    else {
      if ((param_11 != piVar5[4]) && (param_11 == 0)) {
        piVar5[4] = 0;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80058dec FUN_80058dec =====

bool FUN_80058dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 *param_11,undefined4 param_12,
                 undefined4 param_13)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_9 + param_10 * 0x14;
  iVar1 = *(int *)(iVar5 + 0xc) + 1;
  *(int *)(iVar5 + 0xc) = iVar1;
  if (iVar1 < 2) {
    piVar2 = (int *)FUN_800ce4c0(param_10);
    piVar3 = (int *)FUN_8005885c();
    uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         *piVar2,0,param_12,param_13);
    *param_11 = uVar4;
  }
  return iVar1 < 2;
}



// ===== 80058e84 FUN_80058e84 =====

undefined4 FUN_80058e84(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_3 * 0x14;
  if (*(int *)(param_1 + iVar4 + 4) != 0) {
    FUN_80058f78(param_1,param_3,1);
  }
  iVar1 = FUN_80037914(param_2);
  *(int *)(param_1 + iVar4) = iVar1;
  uVar5 = *(uint *)(iVar1 + 8);
  *(uint *)(param_1 + iVar4 + 8) = uVar5;
  piVar2 = (int *)FUN_80058868(uVar5 * 4 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,&LAB_80058f6c,(undefined *)0x0,4,uVar5);
  }
  piVar2 = (int *)(param_1 + iVar4);
  piVar2[1] = (int)piVar3;
  piVar2[4] = 1;
  for (iVar4 = 0; iVar4 < piVar2[2]; iVar4 = iVar4 + 1) {
    iVar1 = FUN_80037988(*piVar2,iVar4);
    *piVar3 = iVar1;
    FUN_80031edc(iVar1);
    piVar3 = piVar3 + 1;
  }
  return 1;
}



// ===== 80058f78 FUN_80058f78 =====

undefined4 FUN_80058f78(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 == 0) {
    iVar3 = param_1 + param_2 * 0x14;
    piVar4 = (int *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0xc) + -1;
    *piVar4 = iVar3;
    if (0 < iVar3) {
      return 0;
    }
  }
  else {
    iVar3 = param_1 + param_2 * 0x14;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    piVar4 = (int *)(iVar3 + 0xc);
  }
  iVar3 = param_2 * 0x14;
  if ((*piVar4 == 0) || (param_3 != 0)) {
    iVar5 = *(int *)(param_1 + iVar3);
    if (iVar5 != 0) {
      piVar1 = (int *)FUN_8005885c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar5);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar5);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar5);
      }
      *(undefined4 *)(param_1 + iVar3) = 0;
      iVar5 = *(int *)(param_1 + iVar3 + 4);
      if (iVar5 != 0) {
        FUN_80058900(iVar5 + -0x10);
      }
      *(undefined4 *)(param_1 + iVar3 + 4) = 0;
    }
    uVar2 = 1;
    *piVar4 = 0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800590b4 FUN_800590b4 =====

undefined4 FUN_800590b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + param_2 * 0x14 + 8) <= param_3) {
    param_3 = 0;
  }
  iVar1 = *(int *)(param_1 + param_2 * 0x14 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + param_3 * 4);
}



// ===== 800590f0 FUN_800590f0 =====

void FUN_800590f0(void)

{
  return;
}



// ===== 800590f4 FUN_800590f4 =====

undefined4
FUN_800590f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_805706e0 = 1;
  DAT_805706e4 = 1;
  thunk_FUN_8023f7dc(1);
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  FUN_800603f0();
  FUN_8011a4d4();
  FUN_8004b72c((undefined4 *)&DAT_80468ac8,4,0x280,0x1e0,0,&DAT_803d2a80);
  FUN_8004b7a0(&DAT_80468a88,(char *)0x0,&DAT_80468ac8,0);
  FUN_80252494((uint *)&DAT_80468aa8,0,0);
  FUN_802524b0((uint *)&DAT_80468aa8,1,1);
  DAT_80468a80 = 0;
  DAT_80468a84 = 0;
  FUN_8007ab2c();
  iVar1 = FUN_8003c9c8();
  if (iVar1 == 1) {
    FLOAT_80571118 = FLOAT_805723a0;
  }
  else {
    FLOAT_80571118 = FLOAT_805723a4;
  }
  uVar2 = FUN_800a8424();
  FUN_80051980(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_80209ae0();
  FUN_80050748(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80059ff8();
  uVar2 = FUN_80080494();
  FUN_80053204(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8020dd44();
  thunk_FUN_80211b9c();
  thunk_FUN_80212554(0);
  FUN_80044e78(0,0,0,0,0xffffff);
  DAT_80571110 = 1;
  DAT_80571114 = 0;
  DAT_80571120 = 0;
  return 1;
}



// ===== 80059270 FUN_80059270 =====

void FUN_80059270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar3;
  uint uVar1;
  int iVar2;
  int *piVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined8 extraout_f1;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_80571114 != 0) {
    return;
  }
  bVar3 = FUN_802750cc();
  uVar1 = FUN_8003c20c();
  if (uVar1 == 0) {
    if (bVar3 == 0) {
      uVar5 = FUN_8003c33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,1);
    }
    else {
      uVar5 = FUN_8003c33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,1);
    }
    while (iVar2 = FUN_8003c568(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
          iVar2 != 0) {
      piVar4 = (int *)(uint)DAT_805723a8;
      uVar1 = (uint)DAT_805723a9;
      local_18 = DAT_805723a8;
      local_17 = DAT_805723a9;
      local_16 = DAT_805723aa;
      local_15 = DAT_805723ab;
      uVar5 = FUN_80051e9c((double)FLOAT_805723ac,&local_18);
      uVar5 = FUN_8003cdc0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
      uVar5 = FUN_8003ce24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar1,piVar4,in_r7,in_r8,in_r9
                           ,in_r10);
    }
  }
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  uVar5 = FUN_80035ba0(0);
  uVar5 = FUN_8010b070(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9da0);
  if (bVar3 == 2) {
LAB_80059374:
    piVar4 = (int *)FUN_800545e4();
    FUN_80140c8c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,piVar4);
    FUN_80141170(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x12);
  }
  else {
    if (bVar3 < 2) {
      if (bVar3 == 0) goto LAB_80059374;
    }
    else if (4 < bVar3) goto LAB_80059374;
    piVar4 = (int *)FUN_800545e4();
    FUN_80140c8c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,piVar4);
    FUN_80141170(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x12);
  }
  uVar5 = thunk_FUN_802115a0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_800cd648(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_8014274c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_8013eee8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_80183640(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_80097f68(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_803d29f8);
  FUN_800d6d98(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80080b10(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_80571114 = 1;
  return;
}



// ===== 800593d0 FUN_800593d0 =====

undefined4 FUN_800593d0(void)

{
  DAT_80468a80 = 0;
  if (DAT_80571114 != 0) {
    FUN_80080b44();
    FUN_800d8940();
    FUN_800996e4((undefined4 *)&DAT_803d29f8);
    FUN_8018364c();
    FUN_8013f10c();
    FUN_80142830();
    DAT_80571114 = 0;
  }
  thunk_FUN_80211c00();
  FUN_8020e0e8();
  FUN_8014108c();
  FUN_8010b300(-0x7fb46260);
  FUN_800532bc();
  FUN_80059ffc();
  FUN_80050850();
  FUN_80209afc();
  FUN_80051aa8();
  FUN_8011a564();
  FUN_80060710();
  DAT_80571128 = 0;
  DAT_80571110 = 0;
  return 1;
}



// ===== 8005947c FUN_8005947c =====

int FUN_8005947c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  
  uVar6 = 0xffffff;
  iVar4 = 0;
  piVar5 = (int *)0x0;
  FUN_80044e78(0,0,0,0,0xffffff);
  if (DAT_8057110c == (int *)0x0) {
    switch(DAT_805706e0) {
    case 0:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060a54(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 1:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x180,iVar4,piVar5);
        }
        else {
          iVar4 = 0x180;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x180);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x180,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060cc0(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 2:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x18,iVar4,piVar5);
        }
        else {
          iVar4 = 0x18;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x18);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x18,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8006142c(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 4:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x3c,iVar4,piVar5);
        }
        else {
          iVar4 = 0x3c;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x3c,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8005c558(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 5:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060894(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 6:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060be0(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 7:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060974(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 8:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x14,iVar4,piVar5);
        }
        else {
          iVar4 = 0x14;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x14);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x14,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_800f73a4(piVar1);
      }
      DAT_8057110c = piVar1;
    }
    iVar2 = (**(code **)(*DAT_8057110c + 0xc))();
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_80059ea8();
  if (uVar3 == 0) {
    if (DAT_80571128 != 0) {
      DAT_804dfa70 = 0xf;
    }
    DAT_80571128 = 0;
  }
  else {
    DAT_80571128 = 1;
  }
  RefreshPlayerInputPointers();
  thunk_FUN_80211c9c();
  iVar2 = (**(code **)(*DAT_8057110c + 0x1c))();
  if (iVar2 == 0) {
    thunk_FUN_80212560();
    FUN_8022c2b0();
    FUN_8023e1c8();
    FUN_8023e1c8();
    FUN_8022c2d8();
    FUN_8010b258(-0x7fb46260);
    FUN_80051aec();
    piVar5 = (int *)DAT_8057110c[2];
    if (piVar5 == (int *)0x0) {
      iVar4 = (**(code **)(*DAT_8057110c + 0x14))();
      piVar5 = (int *)DAT_8057110c[1];
      if (DAT_8057110c != (int *)0x0) {
        (**(code **)(*DAT_8057110c + 8))(DAT_8057110c,1);
      }
      DAT_8057110c = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar5[2] = 0;
        (**(code **)(*DAT_8057110c + 0x10))();
        if (iVar4 == 0) {
          (**(code **)(*DAT_8057110c + 0x14))();
        }
      }
    }
    else {
      iVar4 = (**(code **)(*DAT_8057110c + 0x18))();
      if (iVar4 == 0) {
        DAT_8057110c[2] = 0;
        (**(code **)(*DAT_8057110c + 0x10))();
        (**(code **)(*DAT_8057110c + 0x14))();
      }
      else {
        DAT_8057110c = piVar5;
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  else {
    uVar7 = FUN_80051fdc(0xffffffff);
    FUN_80051b20(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xffffffff,
                 extraout_r4,iVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
    uVar3 = FUN_80059ea8();
    if ((uVar3 == 0) && (iVar4 = FUN_80059e38(), iVar4 != 0)) {
      FUN_8010b258(-0x7fb46260);
    }
    thunk_FUN_80212014();
    thunk_FUN_80212560();
    iVar4 = 1;
  }
  return iVar4;
}



// ===== 80059af0 FUN_80059af0 =====

void FUN_80059af0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 80059b8c FUN_80059b8c =====

int FUN_80059b8c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80059c28 FUN_80059c28 =====

void FUN_80059c28(void)

{
  FUN_8004b820(0x280,0x1e0,4,0);
  FUN_8004b830(0,0,0x280,0x1e0);
  FUN_8004b844(0x803d2a80,1,0);
  thunk_FUN_802505f4();
  DAT_80468a80 = 1;
  return;
}



// ===== 80059c9c FUN_80059c9c =====

/* WARNING: Removing unreachable block (ram,0x80059e04) */
/* WARNING: Removing unreachable block (ram,0x80059dfc) */
/* WARNING: Removing unreachable block (ram,0x80059cb4) */
/* WARNING: Removing unreachable block (ram,0x80059cac) */

void FUN_80059c9c(double param_1,double param_2)

{
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  
  if (DAT_80468a80 != 0) {
    FUN_80044e3c(1,1,7);
    FUN_80044da4(0);
    FUN_8004b358(-0x7fb97578,(float *)0x0,0);
    FUN_8004ca7c(1);
    local_38 = DAT_805723b0;
    local_37 = DAT_805723b1;
    local_36 = DAT_805723b2;
    local_35 = DAT_805723b3;
    FUN_8004cd5c(0x101);
    FUN_8003d05c(&local_38,&local_38,0x101);
    FUN_80250b74(0x98,7,4);
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = (float)param_2;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = (float)((double)FLOAT_805723b8 * param_1);
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = (float)param_2;
    DAT_cc008000 = FLOAT_805723bc;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = (float)((double)FLOAT_805723c0 * param_1);
    DAT_cc008000 = (float)param_2;
    DAT_cc008000 = FLOAT_805723b4;
    DAT_cc008000 = FLOAT_805723bc;
    DAT_cc008000 = (float)((double)FLOAT_805723b8 * param_1);
    DAT_cc008000 = (float)((double)FLOAT_805723c0 * param_1);
    DAT_cc008000 = (float)param_2;
    DAT_cc008000 = FLOAT_805723bc;
    DAT_cc008000 = FLOAT_805723bc;
    FUN_8004ca7c(0);
    FUN_80044da4(1);
  }
  return;
}



// ===== 80059e20 thunk_FUN_802115a0 =====

/* WARNING: Removing unreachable block (ram,0x80211af0) */
/* WARNING: Removing unreachable block (ram,0x802115b0) */

void thunk_FUN_802115a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  uVar8 = FUN_80211b9c();
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,0x576,1,
                       0,0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  DAT_804dfa8c = FUN_8004bf2c(iVar6,0);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  FUN_80212554(0);
  dVar12 = (double)FLOAT_805768c0;
  puVar7 = &DAT_804dfa68;
  iVar5 = 0;
  do {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,0x74,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x74);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,0x74,piVar4[3],piVar4 + 6);
    }
    if (piVar4 != (int *)0x0) {
      FUN_80079efc(piVar4);
    }
    puVar7[10] = piVar4;
    (**(code **)(*piVar4 + 0xc))(piVar4);
    iVar5 = iVar5 + 1;
    *(undefined4 *)(puVar7[10] + 0x5c) = 1;
    *(undefined4 *)(puVar7[10] + 0x28) = 0;
    piVar4 = puVar7 + 10;
    puVar7 = puVar7 + 1;
    *(float *)(*piVar4 + 0xc) = (float)dVar12;
  } while (iVar5 < 7);
  (**(code **)(*DAT_804dfa90 + 0x1c))
            ((double)FLOAT_805768c4,(double)FLOAT_805768c8,(double)FLOAT_805768cc,
             (double)FLOAT_805768d0);
  DAT_804dfa90[6] = -1;
  piVar4 = DAT_804dfa90;
  dVar12 = (double)FLOAT_805768c4;
  dVar9 = (double)FLOAT_805768d4;
  *(undefined1 *)(DAT_804dfa90 + 0x13) = 0xff;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa94 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar12 = (double)FLOAT_805768c4;
  DAT_804dfa94[6] = -1;
  piVar4 = DAT_804dfa94;
  dVar9 = (double)FLOAT_805768dc;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)(DAT_804dfa94 + 0x13) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa98 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar10 = (double)FLOAT_805768e8;
  DAT_804dfa98[6] = -1;
  piVar4 = DAT_804dfa98;
  dVar12 = (double)FLOAT_805768e0;
  dVar9 = (double)FLOAT_805768e4;
  *(undefined1 *)(DAT_804dfa98 + 0x13) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0;
  (**(code **)(*DAT_804dfa9c + 0x1c))(dVar12,dVar9,dVar10,dVar10);
  fVar1 = FLOAT_805768c4;
  DAT_804dfa9c[6] = DAT_804dfa8c;
  fVar3 = FLOAT_805768f0;
  fVar2 = FLOAT_805768ec;
  piVar4 = DAT_804dfa9c;
  DAT_804dfa9c[0xf] = (int)fVar1;
  dVar12 = (double)FLOAT_805768f4;
  piVar4[0x10] = (int)fVar1;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x11] = (int)fVar2;
  dVar10 = (double)FLOAT_805768f8;
  piVar4[0x12] = (int)fVar3;
  piVar4 = DAT_804dfa9c;
  dVar11 = (double)FLOAT_805768fc;
  *(undefined1 *)(DAT_804dfa9c + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa0 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar1 = FLOAT_805768c4;
  DAT_804dfaa0[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576904;
  fVar2 = FLOAT_80576900;
  piVar4 = DAT_804dfaa0;
  DAT_804dfaa0[0xf] = (int)fVar1;
  fVar1 = FLOAT_80576908;
  piVar4[0x10] = (int)fVar2;
  dVar12 = (double)FLOAT_8057690c;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar1;
  piVar4 = DAT_804dfaa0;
  dVar10 = (double)FLOAT_80576910;
  dVar11 = (double)FLOAT_805768e8;
  *(undefined1 *)(DAT_804dfaa0 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa4 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar2 = FLOAT_80576914;
  DAT_804dfaa4[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576908;
  fVar1 = FLOAT_805768c4;
  piVar4 = DAT_804dfaa4;
  DAT_804dfaa4[0xf] = (int)fVar2;
  fVar2 = FLOAT_805768f0;
  piVar4[0x10] = (int)fVar1;
  dVar12 = (double)FLOAT_80576918;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa4;
  dVar10 = (double)FLOAT_8057691c;
  dVar11 = (double)FLOAT_80576920;
  *(undefined1 *)(DAT_804dfaa4 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa8 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar3 = FLOAT_80576924;
  DAT_804dfaa8[6] = DAT_804dfa8c;
  fVar2 = FLOAT_80576908;
  fVar1 = FLOAT_80576900;
  piVar4 = DAT_804dfaa8;
  DAT_804dfaa8[0xf] = (int)fVar3;
  piVar4[0x10] = (int)fVar1;
  piVar4[0x11] = (int)fVar2;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa8;
  *(undefined1 *)(DAT_804dfaa8 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  FUN_80255a58();
  return;
}



// ===== 80059e24 thunk_FUN_80211b9c =====

void thunk_FUN_80211b9c(void)

{
  DAT_804dfa68 = 1;
  DAT_804dfa6c = 0;
  DAT_804dfa70 = 0;
  DAT_804dfa8c = 0xffffffff;
  DAT_804dfa90 = 0;
  DAT_804dfa94 = 0;
  DAT_804dfa98 = 0;
  DAT_804dfa9c = 0;
  DAT_804dfaa0 = 0;
  DAT_804dfaa4 = 0;
  DAT_804dfaa8 = 0;
  DAT_804dfa74 = 0xffffffff;
  DAT_804dfa78 = 1;
  DAT_804dfa7c = 0x13;
  DAT_804dfa80 = 0;
  DAT_804dfa84 = 0xf;
  DAT_804dfa88 = 0;
  return;
}



// ===== 80059e28 thunk_FUN_80211c00 =====

void thunk_FUN_80211c00(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_804dfa8c != -1) {
    FUN_8004bc54(DAT_804dfa8c);
  }
  iVar2 = 0;
  puVar3 = &DAT_804dfa68;
  do {
    piVar1 = (int *)puVar3[10];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      puVar3[10] = 0;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  FUN_80211b9c();
  return;
}



// ===== 80059e2c thunk_FUN_80211c9c =====

void thunk_FUN_80211c9c(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_804dfa68 == 0) {
    return;
  }
  if (DAT_80571128 != 0) {
    return;
  }
  bVar2 = true;
  if ((*(int *)(DAT_805711cc + 0x104) == -1) || (*(int *)(DAT_805711cc + 0x104) == -3)) {
    bVar2 = false;
  }
  if (DAT_804dfa80 == 0) {
    if ((bVar2) || ((DAT_804dfa74 & 2) == 0)) {
      DAT_804dfa7c = 0x13;
    }
    else {
      DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f);
      if ((int)DAT_804dfa7c < 1) {
        DAT_804dfa80 = 1;
        DAT_804dfa7c = 0x13;
        if (DAT_804dfa6c == 0) {
          DAT_804dfa78 = 0;
          FUN_8011eadc(-0x7fb461ec);
          FUN_8004f3bc(1,0xf);
          FUN_800a85e4();
        }
        DAT_804dfa6c = DAT_804dfa6c | 1;
      }
    }
  }
  else if ((bVar2) &&
          (DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f),
          (int)DAT_804dfa7c < 1)) {
    DAT_804dfa80 = 0;
    uVar3 = DAT_804dfa6c & 0xfffffffe;
    DAT_804dfa7c = 0x13;
    if (uVar3 == 0) {
      DAT_804dfa6c = uVar3;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
    else {
      uVar4 = DAT_804dfa6c & 2;
      DAT_804dfa6c = uVar3;
      if (uVar4 != 0) {
        if (DAT_803541b8 == 0xff) {
          DAT_804dfa7c = 0x26;
        }
        else {
          DAT_804dfa84 = 0;
        }
      }
    }
  }
  if (DAT_804dfa88 == 0) {
    bVar1 = true;
    if (bVar2) {
      if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
        DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
        if ((int)DAT_804dfa84 < 1) {
          bVar1 = false;
        }
      }
      else {
        DAT_804dfa84 = 0xf;
      }
    }
    else if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
      DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
      if ((int)DAT_804dfa84 < 1) {
        bVar1 = false;
      }
    }
    else {
      DAT_804dfa84 = 0xf;
    }
    if (!bVar1) {
      DAT_804dfa88 = 1;
      DAT_804dfa84 = 0xf;
      if (DAT_804dfa6c == 0) {
        DAT_804dfa78 = 0;
        FUN_8011eadc(-0x7fb461ec);
        FUN_8004f3bc(1,0xf);
        FUN_800a85e4();
      }
      DAT_804dfa6c = DAT_804dfa6c | 2;
    }
  }
  else if (((bVar2) && (DAT_803541b8 != 0xff)) &&
          (DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f),
          (int)DAT_804dfa84 < 1)) {
    DAT_804dfa88 = 0;
    DAT_804dfa6c = DAT_804dfa6c & 0xfffffffd;
    DAT_804dfa84 = 0xf;
    if (DAT_804dfa6c == 0) {
      DAT_804dfa78 = 0;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
  }
  if (DAT_804dfa6c != 0) {
    FUN_8011eadc(-0x7fb461ec);
    FUN_8004f3bc(1,0xf);
  }
  return;
}



// ===== 80059e30 thunk_FUN_80212014 =====

/* WARNING: Removing unreachable block (ram,0x80212534) */
/* WARNING: Removing unreachable block (ram,0x8021252c) */
/* WARNING: Removing unreachable block (ram,0x80212524) */
/* WARNING: Removing unreachable block (ram,0x80212034) */
/* WARNING: Removing unreachable block (ram,0x8021202c) */
/* WARNING: Removing unreachable block (ram,0x80212024) */

void thunk_FUN_80212014(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  undefined4 in_r6;
  uint uVar8;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 in_f8;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  byte bVar23;
  undefined4 in_stack_fffffe78;
  undefined4 uVar22;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_28;
  float fStack_24;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  fStack_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  fStack_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  FUN_80255a00();
  puVar9 = &DAT_804dfa68;
  if (DAT_804dfa6c != 0) {
    FUN_8004ca7c(1);
    iVar11 = 0;
    do {
      *(undefined4 *)(puVar9[10] + 0x28) = 1;
      (**(code **)(*(int *)puVar9[10] + 0x18))();
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar11 < 7);
    puVar9 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar9);
    puVar5 = FUN_80052c3c();
    FUN_800cd590((int)puVar5,0);
    uVar4 = DAT_80336533;
    uVar3 = DAT_80336532;
    uVar2 = DAT_80336531;
    uVar1 = DAT_80336530;
    if ((DAT_804dfa6c & 1) == 0) {
      if ((DAT_804dfa6c & 2) != 0) {
        dVar16 = (double)FLOAT_805768c4;
        dVar18 = (double)FLOAT_80576908;
        dVar19 = (double)FLOAT_805768cc;
        dVar17 = dVar16;
        if (DAT_80571100 == 1) {
          dVar17 = (double)(float)-(DOUBLE_80576930 *
                                    (double)(float)((double)FLOAT_80576938 - dVar16) -
                                   DOUBLE_80576928);
          dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
          dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
        }
        dVar12 = -dVar18;
        pfVar10 = &fStack_130;
        iVar11 = 0;
        dVar20 = (double)FLOAT_80576954;
        dVar21 = (double)FLOAT_80576958;
        fStack_130 = (float)dVar12;
        fStack_12c = (float)dVar12;
        fStack_128 = FLOAT_80576950;
        fStack_124 = (float)dVar12;
        fStack_120 = (float)dVar18;
        fStack_11c = FLOAT_80576950;
        fStack_118 = (float)dVar18;
        fStack_114 = (float)dVar12;
        fStack_110 = FLOAT_80576950;
        fStack_10c = (float)dVar18;
        fStack_108 = (float)dVar18;
        fStack_104 = FLOAT_80576950;
        fStack_100 = FLOAT_805768c4;
        fStack_fc = FLOAT_805768c4;
        fStack_f8 = FLOAT_80576950;
        fStack_f4 = FLOAT_805768c4;
        fStack_f0 = (float)dVar12;
        fStack_ec = FLOAT_80576950;
        fStack_e8 = FLOAT_805768c4;
        fStack_e4 = (float)dVar18;
        fStack_e0 = FLOAT_80576950;
        fStack_dc = (float)dVar12;
        fStack_d8 = FLOAT_805768c4;
        fStack_d4 = FLOAT_80576950;
        fStack_d0 = (float)dVar18;
        fStack_cc = FLOAT_805768c4;
        fStack_c8 = FLOAT_80576950;
        do {
          puVar5 = FUN_80052c3c();
          *(float *)(puVar5 + 0x30) = (float)dVar20;
          puVar5 = FUN_80052c3c();
          dVar12 = (double)pfVar10[1];
          dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
          dVar15 = (double)(float)(dVar21 + dVar12);
          uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
          puVar5 = FUN_80052c3c();
          puVar5[0x50] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x51] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x24] = uVar1;
          uVar7 = 0;
          puVar5[0x25] = uVar2;
          puVar5[0x26] = uVar3;
          puVar5[0x27] = uVar4;
          pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
          puVar5 = FUN_80052c3c();
          FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                       (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
          iVar11 = iVar11 + 1;
          pfVar10 = pfVar10 + 3;
        } while (iVar11 < 9);
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = FLOAT_80576954;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)FLOAT_805768c4;
        dVar20 = (double)FLOAT_80576958;
        uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        uVar22 = CONCAT31(CONCAT21(CONCAT11(DAT_8033653c,DAT_8033653d),DAT_8033653e),DAT_8033653f);
        puVar5 = FUN_80052c3c();
        uVar7 = 0;
        puVar5[0x24] = (char)((uint)uVar22 >> 0x18);
        bVar23 = (byte)((uint)uVar22 >> 8);
        uVar8 = (uint)bVar23;
        puVar5[0x25] = (char)((uint)uVar22 >> 0x10);
        puVar5[0x26] = bVar23;
        puVar5[0x27] = (char)uVar22;
        pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,uVar22);
      }
    }
    else {
      dVar16 = (double)FLOAT_805768c4;
      dVar18 = (double)FLOAT_80576908;
      dVar19 = (double)FLOAT_805768cc;
      dVar17 = dVar16;
      if (DAT_80571100 == 1) {
        dVar17 = (double)(float)-(DOUBLE_80576930 * (double)(float)((double)FLOAT_80576938 - dVar16)
                                 - DOUBLE_80576928);
        dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
        dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
      }
      dVar12 = -dVar18;
      pfVar10 = &fStack_c4;
      iVar11 = 0;
      dVar21 = (double)FLOAT_80576954;
      dVar20 = (double)FLOAT_80576958;
      fStack_c4 = (float)dVar12;
      fStack_c0 = (float)dVar12;
      fStack_bc = FLOAT_80576950;
      fStack_b8 = (float)dVar12;
      fStack_b4 = (float)dVar18;
      fStack_b0 = FLOAT_80576950;
      fStack_ac = (float)dVar18;
      fStack_a8 = (float)dVar12;
      fStack_a4 = FLOAT_80576950;
      fStack_a0 = (float)dVar18;
      fStack_9c = (float)dVar18;
      fStack_98 = FLOAT_80576950;
      fStack_94 = FLOAT_805768c4;
      fStack_90 = FLOAT_805768c4;
      fStack_8c = FLOAT_80576950;
      fStack_88 = FLOAT_805768c4;
      fStack_84 = (float)dVar12;
      fStack_80 = FLOAT_80576950;
      fStack_7c = FLOAT_805768c4;
      fStack_78 = (float)dVar18;
      fStack_74 = FLOAT_80576950;
      fStack_70 = (float)dVar12;
      fStack_6c = FLOAT_805768c4;
      fStack_68 = FLOAT_80576950;
      fStack_64 = (float)dVar18;
      fStack_60 = FLOAT_805768c4;
      fStack_5c = FLOAT_80576950;
      do {
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = (float)dVar21;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)pfVar10[1];
        dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
        dVar15 = (double)(float)(dVar20 + dVar12);
        uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x24] = uVar1;
        uVar7 = 0;
        puVar5[0x25] = uVar2;
        puVar5[0x26] = uVar3;
        puVar5[0x27] = uVar4;
        pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
        iVar11 = iVar11 + 1;
        pfVar10 = pfVar10 + 3;
      } while (iVar11 < 9);
      puVar5 = FUN_80052c3c();
      *(float *)(puVar5 + 0x30) = FLOAT_80576954;
      puVar5 = FUN_80052c3c();
      dVar12 = (double)FLOAT_805768c4;
      dVar20 = (double)FLOAT_80576958;
      uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
      puVar5 = FUN_80052c3c();
      puVar5[0x50] = 1;
      puVar5 = FUN_80052c3c();
      puVar5[0x51] = 1;
      uVar3 = DAT_8033653f;
      bVar23 = DAT_8033653e;
      uVar2 = DAT_8033653d;
      uVar1 = DAT_8033653c;
      puVar5 = FUN_80052c3c();
      uVar7 = 0;
      puVar5[0x24] = uVar1;
      uVar8 = (uint)bVar23;
      puVar5[0x25] = uVar2;
      puVar5[0x26] = bVar23;
      puVar5[0x27] = uVar3;
      pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
      puVar5 = FUN_80052c3c();
      FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                   (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
    }
    FUN_8004ca7c(0);
  }
  FUN_80255a4c();
  return;
}



// ===== 80059e34 thunk_FUN_80212554 =====

void thunk_FUN_80212554(undefined4 param_1)

{
  DAT_804dfa68 = param_1;
  return;
}



// ===== 80059e38 FUN_80059e38 =====

undefined4 FUN_80059e38(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((DAT_804dfa78 != 0) && (uVar1 = FUN_8003c220(), uVar1 != 1)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80059e88 thunk_FUN_80212560 =====

void thunk_FUN_80212560(void)

{
  if (DAT_804dfa6c == 0) {
    DAT_804dfa78 = 1;
    return;
  }
  DAT_804dfa78 = 0;
  return;
}



// ===== 80059e8c FUN_80059e8c =====

uint FUN_80059e8c(void)

{
  return (-DAT_804dfa6c | DAT_804dfa6c) >> 0x1f;
}



// ===== 80059ea8 FUN_80059ea8 =====

uint FUN_80059ea8(void)

{
  uint uVar1;
  
  uVar1 = FUN_8003c220();
  uVar1 = countLeadingZeros(uVar1 - 1);
  return uVar1 >> 5;
}



// ===== 80059ed4 FUN_80059ed4 =====

void FUN_80059ed4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_80059f14();
  if (iVar1 == 0) {
    FUN_800590f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    iVar1 = FUN_8005947c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar1 == 0) {
      FUN_800593d0();
    }
  }
  return;
}



// ===== 80059f14 FUN_80059f14 =====

undefined4 FUN_80059f14(void)

{
  return DAT_80571110;
}



// ===== 80059f1c FUN_80059f1c =====

void FUN_80059f1c(void)

{
  undefined8 uVar1;
  int local_28 [8];
  int local_8;
  int local_4;
  
  uVar1 = FUN_8023029c();
  FUN_802304e8((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,local_28);
  thunk_FUN_800407f0(local_8 + local_4 * 0x10000 + local_28[0]);
  FUN_8003a994(0);
  FUN_80044e78(0,0,0,0,0xffffff);
  FUN_8003c9b0(2);
  return;
}



// ===== 80059f8c FUN_80059f8c =====

void FUN_80059f8c(void)

{
  FUN_800590f0();
  FUN_800603ac();
  FUN_802551b8(&DAT_8057111c,FUN_800603b0,(undefined4 *)&DAT_803d29e0);
  FUN_80097d44((undefined4 *)&DAT_803d29f8);
  FUN_802551b8(&DAT_803d29f8,FUN_80097dac,(undefined4 *)&DAT_803d29ec);
  return;
}



// ===== 80059ff8 FUN_80059ff8 =====

void FUN_80059ff8(void)

{
  return;
}



// ===== 80059ffc FUN_80059ffc =====

void FUN_80059ffc(void)

{
  return;
}



// ===== 8005a000 FUN_8005a000 =====

void FUN_8005a000(int param_1)

{
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}



// ===== 8005a018 FUN_8005a018 =====

int FUN_8005a018(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8005a2fc(param_1), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8005a0c8 FUN_8005a0c8 =====

undefined * FUN_8005a0c8(void)

{
  return &DAT_80468cf8;
}



// ===== 8005a0d4 FUN_8005a0d4 =====

/* WARNING: Removing unreachable block (ram,0x8005a2dc) */
/* WARNING: Removing unreachable block (ram,0x8005a2d4) */
/* WARNING: Removing unreachable block (ram,0x8005a0ec) */
/* WARNING: Removing unreachable block (ram,0x8005a0e4) */

void FUN_8005a0d4(undefined1 *param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
    dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(&DAT_803d19bc + DAT_805710e0 * 0x6d0)) -
            DOUBLE_805723c8;
    dVar6 = (double)(float)dVar1;
    dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(&DAT_803d19be + DAT_805710e0 * 0x6d0)) -
            DOUBLE_805723c8;
    dVar5 = (double)(float)dVar2;
    iVar3 = FUN_8004528c(0,(int)dVar1,(int)dVar2);
    piVar4 = (int *)FUN_8005a0c8();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar4 + 9),0x20,iVar3);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
    }
    FUN_8004515c((int *)(param_1 + 0xc4),0,(int)dVar6,(int)dVar5,iVar3);
    *(undefined4 *)(param_1 + 0x2c0) = 1;
    *(undefined4 *)(param_1 + 700) = 1;
    param_1[0x2c4] = 0x80;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    iVar3 = FUN_8004e424(2);
    piVar4 = (int *)FUN_8005a0c8();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar4 + 9),0x20,iVar3);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
    }
    FUN_8004e498(param_1,iVar3,2);
    *(undefined4 *)(param_1 + 0xc0) = 1;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    param_1[0xb8] = 1;
  }
  FUN_800cdb14(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  return;
}



// ===== 8005a2fc FUN_8005a2fc =====

void FUN_8005a2fc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int *)(param_1 + 0x2c0) != 0) {
    iVar2 = *(int *)(param_1 + 0x2ac);
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  return;
}



// ===== 8005a414 FUN_8005a414 =====

void FUN_8005a414(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_804863d8;
  *(undefined4 *)(DAT_804863d8 + 0x28) = *(undefined4 *)(DAT_804863d8 + 4);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
  puVar3 = DAT_8046b7e4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
    puVar3 = puVar2;
  }
  puVar3 = DAT_8046ad74;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
    puVar3 = puVar2;
  }
  return;
}



// ===== 8005a4f0 FUN_8005a4f0 =====

void FUN_8005a4f0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  FUN_80074e5c();
  uVar6 = FUN_8005a414();
  if ((param_10 & 0x10) != 0) {
    uVar6 = FUN_8008bfc0(-0x7fb92738);
  }
  if ((param_10 & 0x20) != 0) {
    puVar5 = DAT_8046adec;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x1d] < 0) {
        uVar6 = (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
  }
  if ((param_10 & 0x1000) != 0) {
    puVar5 = DAT_8046ad24;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      (**(code **)(*(int *)puVar5[2] + 0x14))();
      puVar5 = puVar4;
    }
    uVar6 = FUN_8020b384();
  }
  if ((param_10 & 1) != 0) {
    uVar6 = (**(code **)(*DAT_804863d8 + 0xc))();
  }
  if ((param_10 & 0x2000) != 0) {
    puVar5 = DAT_8046d874;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (*(int *)(*piVar3 + 0xd4) < 0) {
        uVar6 = FUN_800956e8(*piVar3);
      }
    }
  }
  if ((param_10 & 2) != 0) {
    puVar5 = DAT_8046b7e4;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x27] < 0) {
        (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
    uVar6 = FUN_8020e46c();
    if ((DAT_80571140 != (int *)0x0) && (DAT_80571140[0x27] < 0)) {
      uVar6 = (**(code **)(*DAT_80571140 + 0xc))();
    }
  }
  if ((param_10 & 4) != 0) {
    FUN_800b5bf0();
    puVar5 = DAT_8046ad74;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
      if ((piVar3[0x27] < 0) && (iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 == 0)) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
    uVar6 = FUN_800b5e20();
  }
  if ((param_10 & 1) != 0) {
    uVar6 = FUN_8008c04c(-0x7fb92738);
  }
  if ((param_10 & 0x10) != 0) {
    puVar5 = DAT_8046adc4;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x1f] != 0) {
        (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
    uVar6 = FUN_80077c40();
  }
  if ((param_10 & 0x8000) != 0) {
    FUN_800cf30c();
  }
  if ((param_10 & 0x100) != 0) {
    uVar6 = FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  }
  if (*(int *)(param_9 + 0xbc) != 0) {
    puVar1 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar1 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar1 + 4);
    }
    uVar6 = FUN_8005c0e4(param_9,iVar2);
  }
  if ((param_10 & 0x80) != 0) {
    uVar6 = FUN_800b86c8(-0x7fb79258);
  }
  uVar6 = FUN_800cf25c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((param_10 & 0x4000) != 0) {
    FUN_80096e6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if ((param_10 & 0x40) != 0) {
    FUN_80069f38();
    FUN_800773a8();
    FUN_8017bf30((undefined4 *)&DAT_80475e24);
    FUN_800d85dc();
  }
  return;
}



// ===== 8005a814 FUN_8005a814 =====

void FUN_8005a814(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 0x10) != 0) {
    FUN_8008bf34(-0x7fb92738);
    FUN_800914c4(-0x7fb8e130);
  }
  if ((param_2 & 0x20) != 0) {
    puVar4 = DAT_8046adec;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x1d] < 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
  }
  if ((param_2 & 2) != 0) {
    if ((DAT_80571140 != (int *)0x0) && (DAT_80571140[0x27] < 0)) {
      (**(code **)(*DAT_80571140 + 0x10))();
    }
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_804863d8 + 0x10))();
  }
  if ((param_2 & 2) != 0) {
    puVar4 = DAT_8046b7e4;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x27] < 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
    FUN_8020e4e4();
  }
  if ((param_2 & 4) != 0) {
    puVar4 = DAT_8046ad74;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = (int *)puVar4[2];
      puVar4 = puVar3;
      if ((piVar2[0x27] < 0) && (iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar1 == 0)) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
    }
  }
  if ((param_2 & 0x10) != 0) {
    puVar4 = DAT_8046adc4;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = puVar4 + 2;
      puVar4 = puVar3;
      if (((int *)*piVar2)[0x1f] != 0) {
        (**(code **)(*(int *)*piVar2 + 0x10))();
      }
    }
  }
  if ((param_2 & 0x40) != 0) {
    FUN_8017c28c((undefined4 *)&DAT_80475e24);
  }
  return;
}



// ===== 8005aa0c FUN_8005aa0c =====

void FUN_8005aa0c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9,uint param_10)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  FUN_8005b08c(param_9);
  FUN_80053ff4();
  puVar5 = &DAT_805710f4;
  if (DAT_805710f8 != 0) {
    puVar5 = &DAT_805706dc;
  }
  uVar4 = (uint)DAT_805723d0;
  local_15 = DAT_805723d3;
  local_18 = *puVar5;
  local_17 = puVar5[1];
  local_16 = puVar5[2];
  FUN_80051e9c((double)FLOAT_805723d4,&local_18);
  FUN_8005ab74(param_9,param_10,1);
  FUN_8005ab74(param_9,param_10,2);
  uVar3 = 4;
  FUN_8005ab74(param_9,param_10,4);
  if ((param_10 & 0x10) != 0) {
    uVar1 = FUN_80082730(0x10);
    if (uVar1 != 0) {
      FUN_8018a4e8(-0x7fb8e5a8);
    }
  }
  if (((param_10 & 0x40) != 0) && (uVar1 = FUN_80082730(0x40), uVar1 != 0)) {
    FUN_8017c288();
    FUN_800d875c();
    FUN_80044f70();
  }
  uVar6 = FUN_8004a4fc((float *)0x0);
  uVar2 = extraout_r4;
  if (*(int *)(param_9 + 0xbc) != 0) {
    uVar6 = FUN_8004eac0();
    uVar2 = extraout_r4_00;
  }
  if ((param_10 & 0x80) != 0) {
    uVar1 = FUN_80082730(0x80);
    if (uVar1 != 0) {
      uVar6 = FUN_8005ad9c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           uVar2,uVar3,uVar4,puVar5,in_r8,in_r9,in_r10);
      uVar2 = extraout_r4_01;
    }
  }
  if ((param_10 & 0x4000) != 0) {
    FUN_80097010(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,uVar2,
                 uVar3,uVar4,puVar5,in_r8,in_r9,in_r10);
  }
  return;
}



// ===== 8005ab74 FUN_8005ab74 =====

void FUN_8005ab74(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
LAB_8005ac14:
    if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
      FUN_8008c9d8(-0x7fb92738,param_3);
    }
    FUN_8005b3c0(param_1,param_2,param_3);
  }
  else {
    if (*(int *)(param_1 + 700) == 0) goto LAB_8005ac14;
    if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
      FUN_8008c9d8(-0x7fb92738,param_3);
    }
    if (DAT_805710ec == 0) {
      FUN_8005b3c0(param_1,param_2,param_3);
    }
    else {
      FUN_800450d8(param_1 + 0xc4);
      FUN_8005b3c0(param_1,param_2,param_3);
      FUN_800450d8(0);
    }
  }
  FUN_8005b5a4(param_1,param_2,1,0,param_3);
  if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), iVar1 = DAT_805710ec, uVar2 != 0)) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    puVar5 = DAT_8046adc4;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
      if (piVar3[0x1f] != 0) {
        (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
      }
    }
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  }
  if ((param_2 & 0x10) != 0) {
    uVar2 = FUN_80082730(0x10);
    if (uVar2 != 0) {
      if (*(int *)(param_1 + 0x2c0) != 0) {
        if (*(int *)(param_1 + 700) != 0) {
          if (DAT_805710ec == 0) {
            FUN_8008bf14();
          }
          else {
            FUN_800450d8(param_1 + 0xc4);
            FUN_8008bf14();
            FUN_800450d8(0);
          }
          goto LAB_8005ad68;
        }
      }
      FUN_8008bf14();
    }
  }
LAB_8005ad68:
  if (((param_2 & 0x40) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
    FUN_800778d4(param_3);
  }
  return;
}



// ===== 8005ad9c FUN_8005ad9c =====

void FUN_8005ad9c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  FUN_800b8524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80486da8,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8005ada8 FUN_8005ada8 =====

void FUN_8005ada8(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_80492824;
  uVar3 = (uint)DAT_80492825;
  if ((param_2 == 2) || (param_2 == 1)) {
    uVar4 = 0xc;
    uVar3 = 0;
  }
  if ((uVar4 < 4) || (0x12 < uVar4)) {
    if ((uVar4 < 0x13) || (0x14 < uVar4)) {
      if (uVar4 < 4) {
        uVar4 = uVar4 + 3;
      }
      else {
        uVar4 = uVar4 - 0x15;
      }
      uVar4 = (uint)(FLOAT_805723e0 *
                    (FLOAT_805723e8 -
                    (FLOAT_805723d8 *
                     (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80572400) +
                    (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723e4)
                    );
      if ((uVar4 & 0xff) + 0x14 < 0x50) {
        cVar2 = (char)uVar4 + '\x14';
      }
      else {
        cVar2 = 'P';
      }
      *(char *)(param_1 + 0x2c4) = cVar2;
    }
    else {
      uVar4 = (uint)(FLOAT_805723e0 *
                    ((FLOAT_805723d8 *
                      (float)((double)CONCAT44(0x43300000,uVar4 - 0x12 ^ 0x80000000) -
                             DOUBLE_80572400) +
                     (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723dc
                    ));
      if ((uVar4 & 0xff) + 0x14 < 0x50) {
        cVar2 = (char)uVar4 + '\x14';
      }
      else {
        cVar2 = 'P';
      }
      *(char *)(param_1 + 0x2c4) = cVar2;
    }
  }
  else if (uVar4 < 6) {
    uVar4 = (uint)(FLOAT_805723e0 *
                  ((FLOAT_805723d8 *
                    (float)((double)CONCAT44(0x43300000,uVar4 - 4 ^ 0x80000000) - DOUBLE_80572400) +
                   (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723ec))
    ;
    if ((uVar4 & 0xff) + 0x14 < 0x50) {
      cVar2 = (char)uVar4 + '\x14';
    }
    else {
      cVar2 = 'P';
    }
    *(char *)(param_1 + 0x2c4) = cVar2;
  }
  else if (uVar4 < 0xc) {
    uVar4 = (uint)(FLOAT_805723f4 *
                  ((FLOAT_805723d8 *
                    (float)((double)CONCAT44(0x43300000,uVar4 - 6 ^ 0x80000000) - DOUBLE_80572400) +
                   (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723f0))
    ;
    if ((uVar4 & 0xff) + 0x50 < 200) {
      cVar2 = (char)uVar4 + 'P';
    }
    else {
      cVar2 = -0x38;
    }
    *(char *)(param_1 + 0x2c4) = cVar2;
  }
  else {
    fVar1 = FLOAT_805723f4 *
            (FLOAT_805723e8 -
            (FLOAT_805723d8 *
             (float)((double)CONCAT44(0x43300000,uVar4 - 0xc ^ 0x80000000) - DOUBLE_80572400) +
            (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_805723c8)) / FLOAT_805723f0);
    if (fVar1 <= FLOAT_805723f8) {
      fVar1 = FLOAT_805723f8;
    }
    *(char *)(param_1 + 0x2c4) = (char)(int)fVar1;
  }
  return;
}



// ===== 8005b08c FUN_8005b08c =====

/* WARNING: Removing unreachable block (ram,0x8005b390) */
/* WARNING: Removing unreachable block (ram,0x8005b388) */
/* WARNING: Removing unreachable block (ram,0x8005b0a4) */
/* WARNING: Removing unreachable block (ram,0x8005b09c) */

void FUN_8005b08c(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  double dVar9;
  double dVar10;
  
  if ((((*(int *)(param_1 + 0x2c0) != 0) && (*(int *)(param_1 + 700) != 0)) && (DAT_805710ec != 0))
     && (DAT_803d26a4 != 0)) {
    *(float *)(param_1 + 0x1c0) = FLOAT_8057240c;
    if (param_1 != -200) {
      *(undefined4 *)(param_1 + 200) = DAT_803d267c;
      *(undefined4 *)(param_1 + 0xcc) = DAT_803d2680;
      *(undefined4 *)(param_1 + 0xd0) = DAT_803d2684;
    }
    puVar6 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xd4) = *puVar6;
    iVar7 = (**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar7 + 4);
    iVar7 = (**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar7 + 8);
    puVar8 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar8 == (undefined *)0x0) {
      iVar7 = 3;
    }
    else {
      iVar7 = *(int *)(puVar8 + 4);
    }
    FUN_8005ada8(param_1,iVar7);
    FUN_80045128(*(char *)(param_1 + 0x2c4));
    DAT_805710ec = 0;
    FUN_8003d790(0);
    uVar1 = DAT_805710e8;
    DAT_805710e8 = 0;
    FUN_8004e22c(0);
    FUN_8004d368((int *)(param_1 + 0xc4),2);
    FUN_80045410((int *)(param_1 + 0xc4));
    FUN_8003d05c(0,0,9);
    FUN_8004cd5c(9);
    FUN_8004b358(0,(float *)0x0,0);
    FUN_8004ca7c(1);
    FUN_80044e3c(0,0,3);
    FUN_8004cb58(0,(float *)0x0);
    uVar5 = DAT_8057240b;
    uVar4 = DAT_8057240a;
    uVar3 = DAT_80572409;
    uVar2 = DAT_80572408;
    dVar10 = (double)FLOAT_80572410;
    dVar9 = (double)FLOAT_80572414;
    FUN_80250b74(0x80,7,4);
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = (float)dVar10;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = (float)dVar10;
    DAT_cc008000 = (float)dVar9;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = (float)dVar9;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    FUN_8004ca7c(0);
    FUN_8004cb58(0,(float *)0x0);
    FUN_80044e3c(1,1,3);
    FUN_80045034(param_1 + 0xc4);
    FUN_8005b5a4(param_1,0xffffffff,0,1,7);
    FUN_80045034(0);
    FUN_800452a4(param_1 + 0xc4);
    DAT_805710e8 = uVar1;
    FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
    DAT_805710ec = 1;
    FUN_8003d790(1);
  }
  return;
}



// ===== 8005b3c0 FUN_8005b3c0 =====

void FUN_8005b3c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = FUN_80082730(0x10);
    if (uVar1 != 0) {
      FUN_8008bf04(-0x7fb92738,param_3);
      FUN_80091518(-0x7fb8e130,2,param_3);
      FUN_80091518(-0x7fb8e130,1,param_3);
    }
  }
  if (((param_2 & 0x20) != 0) && (uVar1 = FUN_80082730(0x20), uVar1 != 0)) {
    puVar4 = DAT_8046adec;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = (int *)puVar4[2];
      puVar4 = puVar3;
      if (piVar2[0x1d] < 0) {
        (**(code **)(*piVar2 + 0x14))(piVar2,param_3);
      }
    }
  }
  return;
}



// ===== 8005b4a0 FUN_8005b4a0 =====

bool FUN_8005b4a0(undefined4 param_1,float *param_2,int param_3,float *param_4)

{
  double dVar1;
  float fVar2;
  int iVar3;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  iVar3 = FUN_8008b524((double)*param_2,(double)param_2[2],
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),&local_28,param_3,1);
  fVar2 = FLOAT_8057241c;
  dVar1 = DOUBLE_805723c8;
  if (iVar3 != 0) {
    *param_4 = DAT_803d2790;
    param_4[1] = DAT_803d2794;
    param_4[2] = DAT_803d2798;
    param_4[3] = DAT_803d279c;
    uStack_1c = (uint)local_27;
    uStack_14 = (uint)local_28;
    DAT_803d279c = (float)((double)CONCAT44(local_20,(uint)local_25) - dVar1) / fVar2;
    DAT_803d2798 = (float)((double)CONCAT44(local_18,(uint)local_26) - dVar1) / fVar2;
    DAT_803d2794 = (float)((double)CONCAT44(local_20,uStack_1c) - dVar1) / fVar2;
    DAT_803d2790 = (float)((double)CONCAT44(local_18,uStack_14) - dVar1) / fVar2;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  return iVar3 != 0;
}



// ===== 8005b5a4 FUN_8005b5a4 =====

/* WARNING: Removing unreachable block (ram,0x8005bdd8) */
/* WARNING: Removing unreachable block (ram,0x8005bdd0) */
/* WARNING: Removing unreachable block (ram,0x8005bdc8) */
/* WARNING: Removing unreachable block (ram,0x8005b5c4) */
/* WARNING: Removing unreachable block (ram,0x8005b5bc) */
/* WARNING: Removing unreachable block (ram,0x8005b5b4) */

void FUN_8005b5a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  bool bVar6;
  int iVar5;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  ulonglong uVar15;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 *local_88 [24];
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
  uVar15 = FUN_802559ec();
  iVar1 = DAT_805710ec;
  uVar2 = (undefined4)(uVar15 >> 0x20);
  bVar6 = false;
  DAT_80571130 = param_4;
  if (param_4 == 0) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    DAT_803d26d4 = 0;
    FUN_8003d7b0(DAT_803d26a8,0);
    DAT_803d2754 = 0;
    FUN_8003d7b0(DAT_803d2730,0);
  }
  FUN_8007ae0c(local_88);
  FUN_8007ae84(local_88);
  iVar10 = DAT_804863d8[0x2f];
  if (((uVar15 & 1) != 0) && (uVar3 = FUN_80082730(1), piVar7 = DAT_804863d8, uVar3 != 0)) {
    if ((param_3 != 0) && (-1 < (int)(DAT_804863d8[0x27] << 7 | (uint)DAT_804863d8[0x27] >> 0x19)))
    {
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
    }
    if (param_4 == 0) {
      (**(code **)(*DAT_804863d8 + 0x88))();
      (**(code **)(*DAT_804863d8 + 0x14))(DAT_804863d8,param_5);
    }
    else if (-1 < (int)(DAT_804863d8[0x27] << 10 | (uint)DAT_804863d8[0x27] >> 0x16)) {
      (**(code **)(*DAT_804863d8 + 0x14))(DAT_804863d8,param_5);
    }
    if (bVar6 != false) {
      DAT_803d2790 = local_98;
      DAT_803d2794 = local_94;
      DAT_803d2798 = local_90;
      DAT_803d279c = local_8c;
      FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
    }
    if ((param_4 == 0) && (DAT_80472ac4 != 0x19)) {
      FUN_80069f9c((int)DAT_804863d8);
    }
  }
  bVar6 = false;
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_a4 = *pfVar4;
  local_a0 = pfVar4[1];
  local_9c = pfVar4[2];
  if (((uVar15 & 2) != 0) && (uVar3 = FUN_80082730(2), uVar3 != 0)) {
    dVar14 = (double)FLOAT_80572418;
    dVar13 = (double)FLOAT_80572420;
    puVar9 = DAT_8046b7e4;
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      uVar3 = piVar7[0x27];
      puVar9 = puVar8;
      if ((int)uVar3 < 0) {
        if (param_4 == 0) {
          if ((param_3 != 0) && (-1 < (int)(uVar3 << 7 | uVar3 >> 0x19))) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
          }
          (**(code **)(*piVar7 + 0x88))(piVar7);
          if (piVar7[0x33] == 0) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
          else {
            FUN_8007b03c((int *)local_88,piVar7);
          }
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else if (-1 < (int)(uVar3 << 10 | uVar3 >> 0x16)) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_b0 = local_a4;
          local_ac = local_a0;
          local_a8 = local_9c;
          FUN_802343a4(&local_b0,pfVar4,&local_b0);
          local_ac = (float)dVar14;
          dVar11 = FUN_80234428(&local_b0);
          if (dVar11 < dVar13) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
    }
    dVar14 = (double)FLOAT_80572418;
    puVar9 = &DAT_804df9e0;
    dVar13 = (double)FLOAT_80572420;
    uVar3 = 0;
    do {
      if (uVar3 < 0x23) {
        piVar7 = (int *)*puVar9;
      }
      else {
        piVar7 = (int *)0x0;
      }
      if ((piVar7 != (int *)0x0) && (piVar7[0x1d] != 0)) {
        if (param_4 == 0) {
          if (param_3 != 0) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,0,&local_98);
          }
          (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_bc = local_a4;
          local_b8 = local_a0;
          local_b4 = local_9c;
          FUN_802343a4(&local_bc,pfVar4,&local_bc);
          local_b8 = (float)dVar14;
          dVar11 = FUN_80234428(&local_bc);
          if (dVar11 < dVar13) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
      uVar3 = uVar3 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar3 < 0x21);
  }
  if (((uVar15 & 4) != 0) && (uVar3 = FUN_80082730(4), uVar3 != 0)) {
    dVar13 = (double)FLOAT_80572418;
    dVar11 = (double)FLOAT_80572424;
    dVar14 = (double)FLOAT_80572420;
    puVar9 = DAT_8046ad74;
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      uVar3 = piVar7[0x27];
      puVar9 = puVar8;
      if ((int)uVar3 < 0) {
        if (param_4 == 0) {
          if ((param_3 != 0) && (-1 < (int)(uVar3 << 7 | uVar3 >> 0x19))) {
            pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
          }
          (**(code **)(*piVar7 + 0x88))(piVar7);
          if (piVar7[0x33] == 0) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
          else {
            FUN_8007b03c((int *)local_88,piVar7);
          }
          if (bVar6 != false) {
            DAT_803d2794 = local_94;
            DAT_803d2790 = local_98;
            DAT_803d2798 = local_90;
            DAT_803d279c = local_8c;
            FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
            bVar6 = false;
          }
        }
        else if (((-1 < (int)(uVar3 << 10 | uVar3 >> 0x16)) &&
                 (-1 < (int)(piVar7[0x52] << 5 | (uint)piVar7[0x52] >> 0x1b))) &&
                (iVar5 = (**(code **)(*piVar7 + 0x70))(piVar7), iVar5 == 0)) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
          local_c8 = local_a4;
          local_c4 = local_a0;
          local_c0 = local_9c;
          FUN_802343a4(&local_c8,pfVar4,&local_c8);
          local_c4 = (float)dVar13;
          dVar12 = FUN_80234428(&local_c8);
          if ((dVar12 < dVar14) &&
             ((iVar10 == piVar7[0x2f] ||
              (iVar5 = (**(code **)(*piVar7 + 0x28))(piVar7),
              (double)ABS(local_a0 - *(float *)(iVar5 + 4)) < dVar11)))) {
            (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
          }
        }
      }
    }
    while (local_88[0] != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*local_88[0];
      bVar6 = false;
      piVar7 = (int *)local_88[0][2];
      if ((param_3 != 0) && (-1 < (int)(piVar7[0x27] << 7 | (uint)piVar7[0x27] >> 0x19))) {
        pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        bVar6 = FUN_8005b4a0(uVar2,pfVar4,piVar7[0x2f],&local_98);
      }
      if (param_4 == 0) {
        (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
      }
      else if (-1 < (int)(piVar7[0x27] << 10 | (uint)piVar7[0x27] >> 0x16)) {
        (**(code **)(*piVar7 + 0x14))(piVar7,param_5);
      }
      local_88[0] = puVar9;
      if (bVar6 != false) {
        DAT_803d2794 = local_94;
        DAT_803d2790 = local_98;
        DAT_803d2798 = local_90;
        DAT_803d279c = local_8c;
        FUN_8003d818((double)local_98,(double)local_94,(double)local_90,(double)local_8c);
      }
    }
    FUN_8007ae84(local_88);
  }
  if (param_4 == 0) {
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
    DAT_803d26d4 = 0;
    FUN_8003d7b0(DAT_803d26a8,0);
    DAT_803d2754 = 0;
    FUN_8003d7b0(DAT_803d2730,0);
  }
  FUN_8007ae30(local_88,0);
  FUN_80255a38();
  return;
}



// ===== 8005be08 FUN_8005be08 =====

undefined4 * FUN_8005be08(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8005be64 FUN_8005be64 =====

void FUN_8005be64(double param_1,undefined4 param_2,undefined1 *param_3,byte *param_4,byte *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = (double)CONCAT44(0x43300000,(uint)*param_5) - DOUBLE_805723c8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*param_4) - DOUBLE_805723c8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*param_4) - DOUBLE_805723c8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)param_5[2]) - DOUBLE_805723c8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)param_4[2]) - DOUBLE_805723c8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)param_4[2]) - DOUBLE_805723c8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)param_5[3]) - DOUBLE_805723c8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)param_4[3]) - DOUBLE_805723c8;
  dVar9 = (double)CONCAT44(0x43300000,(uint)param_4[3]) - DOUBLE_805723c8;
  param_3[1] = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,(uint)param_5[1])
                                                     - DOUBLE_805723c8) -
                                             (float)((double)CONCAT44(0x43300000,(uint)param_4[1]) -
                                                    DOUBLE_805723c8)) +
                          (double)(float)((double)CONCAT44(0x43300000,(uint)param_4[1]) -
                                         DOUBLE_805723c8));
  *param_3 = (char)(int)(param_1 * (double)((float)dVar1 - (float)dVar2) + (double)(float)dVar3);
  param_3[2] = (char)(int)(param_1 * (double)((float)dVar4 - (float)dVar5) + (double)(float)dVar6);
  param_3[3] = (char)(int)(param_1 * (double)((float)dVar7 - (float)dVar8) + (double)(float)dVar9);
  return;
}



// ===== 8005bf90 FUN_8005bf90 =====

/* WARNING: Removing unreachable block (ram,0x8005c0c0) */
/* WARNING: Removing unreachable block (ram,0x8005bfa0) */

void FUN_8005bf90(double param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  double dVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar3 = FUN_80054084(param_3);
  puVar4 = FUN_80054084(param_4);
  FUN_8005be64(param_1,param_2,(undefined1 *)param_2,(byte *)(puVar3 + 0x12),(byte *)(puVar4 + 0x12)
              );
  FUN_8005be64(param_1,param_2,(undefined1 *)(param_2 + 4),(byte *)(puVar3 + 0x13),
               (byte *)(puVar4 + 0x13));
  FUN_8005be64(param_1,param_2,(undefined1 *)(param_2 + 8),(byte *)(puVar3 + 0x14),
               (byte *)(puVar4 + 0x14));
  fVar1 = FLOAT_80572418;
  dVar2 = DOUBLE_805723c8;
  *(float *)(param_2 + 0xc) =
       (float)(param_1 * (double)(float)((double)(float)puVar4[0x11] - (double)(float)puVar3[0x11])
              + (double)(float)puVar3[0x11]);
  uVar5 = (uint)*(byte *)(puVar3 + 0x15);
  if (fVar1 <= (float)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                   (uint)*(byte *)(puVar4 + 0x15)) -
                                                 dVar2) -
                                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2)) +
                      (double)(float)((double)CONCAT44(0x43300000,uVar5) - dVar2))) {
    fVar1 = (float)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                (uint)*(byte *)(puVar4 + 0x15)) -
                                              dVar2) -
                                      (float)((double)CONCAT44(0x43300000,uVar5) - dVar2)) +
                   (double)(float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  }
  *(char *)(param_2 + 0x10) = (char)(int)fVar1;
  return;
}



// ===== 8005c0e4 FUN_8005c0e4 =====

void FUN_8005c0e4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_2 == 2) || (param_2 == 1)) {
    FUN_8005bf90((double)FLOAT_80572418,param_1,1,1);
  }
  else {
    uVar6 = (uint)DAT_80492824;
    uVar5 = (uint)DAT_80492825;
    iVar2 = (uint)DAT_80492821 * 5;
    uVar7 = (uint)(byte)(&DAT_8034fd7c)[iVar2];
    uVar4 = (uint)(byte)(&DAT_8034fd7b)[iVar2];
    bVar1 = (&DAT_8034fd7a)[iVar2];
    uVar8 = (uint)(byte)(&DAT_8034fd79)[iVar2];
    if ((uVar6 < uVar7) || (uVar4 <= uVar6)) {
      if (uVar6 < uVar7) {
        iVar2 = 0x18 - uVar4;
      }
      else {
        iVar2 = -uVar4;
      }
      uVar4 = ((uVar7 + 0x18) - uVar4) * 0x3c - (uVar5 + (uVar6 + iVar2) * 0x3c);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,3,4);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,3,4);
      }
    }
    else if (uVar6 < (byte)(&DAT_8034fd78)[iVar2]) {
      uVar4 = (uint)(byte)(&DAT_8034fd78)[iVar2] * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,4,0);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,4,0);
      }
    }
    else if (uVar6 < uVar8) {
      uVar4 = uVar8 * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,0,1);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,0,1);
      }
    }
    else if (uVar6 < bVar1) {
      iVar2 = FUN_802558e4((double)(FLOAT_805723d8 *
                                    (float)((double)CONCAT44(0x43300000,uVar6 - uVar8) -
                                           DOUBLE_805723c8) +
                                   (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_805723c8)));
      iVar3 = FUN_802558e4((double)(FLOAT_805723d8 *
                                   (float)((double)CONCAT44(0x43300000,bVar1 - uVar8) -
                                          DOUBLE_805723c8)));
      if ((uint)(iVar3 - iVar2) < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,iVar3 - iVar2) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,1,2);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,1,2);
      }
    }
    else {
      uVar4 = uVar4 * 0x3c + (uVar6 * -0x3c - uVar5);
      if (uVar4 < 0x1e) {
        FUN_8005bf90((double)(FLOAT_805723e8 -
                             (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805723c8) /
                             FLOAT_80572428),param_1,2,3);
      }
      else {
        FUN_8005bf90((double)FLOAT_80572418,param_1,2,3);
      }
    }
  }
  return;
}



// ===== 8005c40c FUN_8005c40c =====

void FUN_8005c40c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (iVar1 == 1) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
    if (param_2 == 0x3f) {
      DAT_805710e8 = 1;
      FUN_8004e22c(1);
    }
    else {
      DAT_805710e8 = 0;
      FUN_8004e22c(0);
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      DAT_805710ec = 1;
      FUN_8003d790(1);
      *(undefined4 *)(param_1 + 700) = 1;
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      DAT_805710e8 = 1;
      FUN_8004e22c(1);
    }
  }
  else if (iVar1 < 3) {
    DAT_805710ec = 1;
    FUN_8003d790(1);
    DAT_805710e8 = 1;
    FUN_8004e22c(1);
    if (param_2 - 0x36U < 2) {
      *(undefined4 *)(param_1 + 700) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 700) = 1;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  return;
}



// ===== 8005c558 FUN_8005c558 =====

void FUN_8005c558(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fe48;
  param_1[3] = 0x12;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 0x12;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 1;
  return;
}



// ===== 8005c5ac FUN_8005c5ac =====

int FUN_8005c5ac(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8005c648 FUN_8005c648 =====

undefined4
FUN_8005c648(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  undefined *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined8 uVar10;
  
  fVar1 = FLOAT_80572430;
  *(undefined4 *)(param_9 + 0x18) = 0;
  *(undefined4 *)(param_9 + 0x24) = 0;
  dVar9 = (double)(fVar1 * DAT_804b9e00);
  if ((int)(-DAT_804b9dfc | DAT_804b9dfc) < 0) {
    dVar9 = (double)FUN_802f7194(dVar9,DAT_804b9dfc,0x96);
  }
  if (DAT_805711a8 == 0) {
    dVar9 = (double)FUN_80097aac(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 -0x7fc2d608);
  }
  DAT_8057115c = DAT_80571158;
  FUN_80071230(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800532c0();
  piVar3 = (int *)FUN_8005a0c8();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      param_12 = piVar3 + 6;
      iVar6 = piVar3[3];
      puVar4 = (undefined1 *)FUN_80040cd8(*piVar3,0x2ec,iVar6,param_12);
    }
    else {
      iVar6 = 0x2ec;
      puVar4 = (undefined1 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x2ec);
    }
  }
  else {
    param_12 = piVar3 + 6;
    iVar6 = piVar3[3];
    puVar4 = (undefined1 *)FUN_80040db8(*piVar3,0x2ec,iVar6,param_12);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_8005a000((int)puVar4);
  }
  *(undefined1 **)(param_9 + 0x14) = puVar4;
  uVar10 = FUN_8005a0d4(puVar4);
  if (DAT_805711a8 == 0) {
    FUN_80074fd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,0,iVar6
                 ,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar10 = FUN_80097b64(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         );
    FUN_80074fd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,
                 (uint)DAT_80492c5d,iVar6,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
  uVar5 = FUN_8003c20c();
  DAT_80571124 = (uint)(uVar5 != 0);
  FUN_80035b6c(-(uint)(uVar5 != 0) >> 0x1f);
  FUN_800523b0((double)FLOAT_80572434,0,6);
  DAT_805710d8 = 0;
  *(undefined4 *)(param_9 + 0xc) = 0;
  iVar7 = 0;
  iVar6 = 0;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  *(undefined4 *)(param_9 + 0x28) = 0;
  iVar8 = 10;
  do {
    if (*(int *)((int)&DAT_803cc1cc + iVar6) == 0) {
      *(undefined4 *)((int)&DAT_803cc1cc + iVar6) = 1;
      FUN_800d3704((int)(&DAT_803cba90 + iVar6));
      puVar2 = &DAT_803cba90 + iVar7 * 0x740;
      goto LAB_8005c850;
    }
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x740;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar2 = (undefined *)0x0;
LAB_8005c850:
  *(undefined **)(param_9 + 0x30) = puVar2;
  return 1;
}



// ===== 8005c874 FUN_8005c874 =====

void FUN_8005c874(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8005c900 FUN_8005c900 =====

undefined4
FUN_8005c900(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  double dVar7;
  
  piVar1 = (int *)FUN_8005a0c8();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      param_12 = piVar1 + 6;
      iVar5 = piVar1[3];
      puVar2 = (undefined1 *)FUN_80040cd8(*piVar1,0x2ec,iVar5,param_12);
    }
    else {
      iVar5 = 0x2ec;
      puVar2 = (undefined1 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x2ec);
    }
  }
  else {
    param_12 = piVar1 + 6;
    iVar5 = piVar1[3];
    puVar2 = (undefined1 *)FUN_80040db8(*piVar1,0x2ec,iVar5,param_12);
  }
  if (puVar2 != (undefined1 *)0x0) {
    FUN_8005a000((int)puVar2);
  }
  *(undefined1 **)(param_9 + 0x14) = puVar2;
  uVar6 = FUN_8005a0d4(puVar2);
  if (*(int *)(param_9 + 0x10) == 0x12) {
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  else {
    if (DAT_805711ec == 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
    }
    *(int *)(param_9 + 0xc) = *(int *)(param_9 + 0x10);
    if (*(int *)(param_9 + 0x10) == 0x10) {
      iVar3 = FUN_80198e78(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar6 = extraout_f1;
      if (iVar3 == 0) {
        *(undefined4 *)(param_9 + 0xc) = 0;
      }
      else {
        while (uVar4 = FUN_80097c5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    -0x7fc2d608,0,iVar5,param_12,param_13,param_14,param_15,param_16
                                   ), uVar4 != 0) {
          uVar6 = FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                               ,0x4000,iVar5,param_12,param_13,param_14,param_15,param_16);
        }
        FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x4000,
                     iVar5,param_12,param_13,param_14,param_15,param_16);
        FUN_800c6440(DAT_804863d8,1);
        FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),4);
        FUN_800b8708(-0x7fb79258);
        DAT_8057118c = DAT_8057118c & 0xfffffdff;
      }
    }
  }
  dVar7 = (double)FLOAT_80572434;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  FUN_800523b0(dVar7,4,0xc);
  *(undefined4 *)(param_9 + 0x24) = 0;
  FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_805706e8);
  if ((DAT_8057118c & 0x40) != 0) {
    FUN_800b8754(-0x7fb79258);
    FUN_800b872c(-0x7fb79258);
  }
  return 1;
}



// ===== 8005cadc FUN_8005cadc =====

undefined4 FUN_8005cadc(int param_1)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
    FUN_80052cb0(*(undefined **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  FUN_8005a2fc(*(int *)(param_1 + 0x14));
  FUN_8005a018(*(int *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_80073584();
  FUN_80080b74();
  local_18 = DAT_80572438;
  local_17 = DAT_80572439;
  local_16 = DAT_8057243a;
  local_15 = DAT_8057243b;
  FUN_80051e9c((double)FLOAT_80572430,&local_18);
  return 0;
}



// ===== 8005cb80 FUN_8005cb80 =====

undefined4 FUN_8005cb80(int param_1)

{
  FUN_8005a2fc(*(int *)(param_1 + 0x14));
  FUN_8005a018(*(int *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  DAT_805706e0 = DAT_80571180;
  DAT_80571180 = 4;
  if (DAT_805711ec != 0) {
    *(undefined4 *)(param_1 + 0x10) = 5;
  }
  return 1;
}



// ===== 8005cbec FUN_8005cbec =====

int FUN_8005cbec(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                double param_6,double param_7,double param_8,int param_9,undefined4 param_10,
                float *param_11,int *param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_80059e38();
  if (iVar1 != 0) {
    iVar2 = FUN_8005cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8005d27c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (iVar2 == 0) {
    *(undefined4 *)(param_9 + 0xc) = 0x12;
  }
  return iVar2;
}



// ===== 8005cc54 FUN_8005cc54 =====

int FUN_8005cc54(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
                undefined4 param_10,float *param_11,int *param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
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
  undefined4 extraout_r4;
  int *piVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  
  dVar19 = (double)FUN_800731ec();
  piVar16 = DAT_804863d8;
  iVar18 = 1;
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    DAT_805710a0 = 0;
    DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
    FUN_8005df40(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1b0,
                 piVar16,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x37);
    *(undefined4 *)(param_9 + 0x10) = 0x12;
    uVar17 = 0;
    do {
      dVar19 = (double)FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      uVar17 = uVar17 + 1;
    } while (uVar17 < 100);
    if (DAT_80571190 != 0) {
      DAT_80571190 = 0;
      FUN_800c4d38((int)DAT_804863d8);
      dVar19 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)FLOAT_80572430);
      fVar15 = FLOAT_80572498;
      fVar14 = FLOAT_80572488;
      fVar13 = FLOAT_80572484;
      fVar12 = FLOAT_80572474;
      fVar11 = FLOAT_80572468;
      fVar10 = FLOAT_80572464;
      fVar9 = FLOAT_80572458;
      fVar8 = FLOAT_80572454;
      fVar7 = FLOAT_8057244c;
      fVar6 = FLOAT_80572440;
      fVar5 = FLOAT_8057243c;
      fVar4 = FLOAT_80572430;
      iVar3 = DAT_80571140;
      piVar2 = DAT_804863d8;
      if (DAT_805706e8 == 0x24) {
        dVar19 = (double)FLOAT_80572474;
        bVar1 = DAT_80571140 != 0;
        DAT_804863d8[0x21] = (int)FLOAT_80572474;
        fVar4 = FLOAT_80572478;
        param_2 = (double)FLOAT_80572478;
        piVar2[0x22] = (int)fVar7;
        piVar2[0x23] = (int)fVar4;
        piVar2[1] = (int)fVar12;
        piVar2[2] = (int)fVar7;
        piVar2[3] = (int)fVar4;
        fVar6 = FLOAT_80572480;
        fVar5 = FLOAT_8057247c;
        if (bVar1) {
          dVar19 = (double)FLOAT_8057247c;
          *(float *)(iVar3 + 0x84) = FLOAT_8057247c;
          *(float *)(iVar3 + 0x88) = fVar6;
          *(float *)(iVar3 + 0x8c) = fVar4;
          *(float *)(iVar3 + 4) = fVar5;
          *(float *)(iVar3 + 8) = fVar6;
          *(float *)(iVar3 + 0xc) = fVar4;
        }
      }
      else if (DAT_805706e8 < 0x24) {
        if (DAT_805706e8 == 0x18) {
          bVar1 = DAT_80571140 != 0;
          param_2 = (double)FLOAT_80572458;
          DAT_804863d8[0x21] = (int)FLOAT_80572454;
          fVar4 = FLOAT_8057245c;
          dVar19 = (double)FLOAT_8057245c;
          piVar2[0x22] = (int)fVar9;
          piVar2[0x23] = (int)fVar4;
          piVar2[1] = (int)fVar8;
          piVar2[2] = (int)fVar9;
          piVar2[3] = (int)fVar4;
          fVar5 = FLOAT_80572460;
          if (bVar1) {
            *(float *)(iVar3 + 0x84) = FLOAT_80572460;
            *(float *)(iVar3 + 0x88) = fVar9;
            *(float *)(iVar3 + 0x8c) = fVar4;
            *(float *)(iVar3 + 4) = fVar5;
            *(float *)(iVar3 + 8) = fVar9;
            *(float *)(iVar3 + 0xc) = fVar4;
          }
        }
        else if (DAT_805706e8 < 0x18) {
          if (DAT_805706e8 == 0) {
            param_2 = (double)FLOAT_8057243c;
            bVar1 = DAT_80571140 != 0;
            dVar19 = (double)FLOAT_80572440;
            DAT_804863d8[0x21] = (int)FLOAT_8057243c;
            fVar4 = FLOAT_80572444;
            piVar2[0x22] = (int)fVar6;
            piVar2[0x23] = (int)fVar4;
            piVar2[1] = (int)fVar5;
            piVar2[2] = (int)fVar6;
            piVar2[3] = (int)fVar4;
            fVar5 = FLOAT_8057244c;
            fVar4 = FLOAT_80572448;
            if (bVar1) {
              param_2 = (double)FLOAT_80572448;
              dVar19 = (double)FLOAT_8057244c;
              *(float *)(iVar3 + 0x84) = FLOAT_80572448;
              fVar6 = FLOAT_80572450;
              *(float *)(iVar3 + 0x88) = fVar5;
              *(float *)(iVar3 + 0x8c) = fVar6;
              *(float *)(iVar3 + 4) = fVar4;
              *(float *)(iVar3 + 8) = fVar5;
              *(float *)(iVar3 + 0xc) = fVar6;
            }
          }
        }
        else if (DAT_805706e8 == 0x1b) {
          param_2 = (double)FLOAT_80572464;
          bVar1 = DAT_80571140 != 0;
          dVar19 = (double)FLOAT_80572468;
          DAT_804863d8[0x21] = (int)FLOAT_80572464;
          fVar4 = FLOAT_8057246c;
          piVar2[0x22] = (int)fVar11;
          piVar2[0x23] = (int)fVar4;
          piVar2[1] = (int)fVar10;
          piVar2[2] = (int)fVar11;
          piVar2[3] = (int)fVar4;
          if (bVar1) {
            *(float *)(iVar3 + 0x84) = fVar10;
            fVar4 = FLOAT_80572470;
            *(float *)(iVar3 + 0x88) = fVar11;
            *(float *)(iVar3 + 0x8c) = fVar4;
            *(float *)(iVar3 + 4) = fVar10;
            *(float *)(iVar3 + 8) = fVar11;
            *(float *)(iVar3 + 0xc) = fVar4;
          }
        }
      }
      else if (DAT_805706e8 == 0x2e) {
        param_2 = (double)FLOAT_80572498;
        bVar1 = DAT_80571140 != 0;
        dVar19 = (double)FLOAT_80572430;
        DAT_804863d8[0x21] = (int)FLOAT_80572498;
        fVar5 = FLOAT_8057249c;
        piVar2[0x22] = (int)fVar4;
        piVar2[0x23] = (int)fVar5;
        piVar2[1] = (int)fVar15;
        piVar2[2] = (int)fVar4;
        piVar2[3] = (int)fVar5;
        fVar4 = FLOAT_805724a0;
        if (bVar1) {
          dVar19 = (double)FLOAT_805724a0;
          *(float *)(iVar3 + 0x84) = fVar15;
          fVar5 = FLOAT_805724a4;
          *(float *)(iVar3 + 0x88) = fVar4;
          *(float *)(iVar3 + 0x8c) = fVar5;
          *(float *)(iVar3 + 4) = fVar15;
          *(float *)(iVar3 + 8) = fVar4;
          *(float *)(iVar3 + 0xc) = fVar5;
        }
      }
      else if ((DAT_805706e8 < 0x2e) && (DAT_805706e8 == 0x28)) {
        param_2 = (double)FLOAT_80572484;
        bVar1 = DAT_80571140 != 0;
        dVar19 = (double)FLOAT_80572488;
        DAT_804863d8[0x21] = (int)FLOAT_80572484;
        fVar4 = FLOAT_8057248c;
        piVar2[0x22] = (int)fVar14;
        piVar2[0x23] = (int)fVar4;
        piVar2[1] = (int)fVar13;
        piVar2[2] = (int)fVar14;
        piVar2[3] = (int)fVar4;
        fVar4 = FLOAT_80572490;
        if (bVar1) {
          dVar19 = (double)FLOAT_80572490;
          *(float *)(iVar3 + 0x84) = fVar13;
          fVar5 = FLOAT_80572494;
          *(float *)(iVar3 + 0x88) = fVar4;
          *(float *)(iVar3 + 0x8c) = fVar5;
          *(float *)(iVar3 + 4) = fVar13;
          *(float *)(iVar3 + 8) = fVar4;
          *(float *)(iVar3 + 0xc) = fVar5;
        }
      }
    }
    FUN_800cf350();
    if (DAT_805706d0 == 7) {
      if (*(int *)(param_9 + 0x28) == 0) {
        *(undefined4 *)(param_9 + 0xc) = 1;
        FUN_80067334(DAT_804863d8);
      }
      else {
        *(undefined4 *)(param_9 + 0xc) = 0x11;
        uVar17 = FUN_80097c5c(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              -0x7fc2d608,0,piVar16,param_12,param_13,param_14,param_15,param_16);
        if (uVar17 != 0) {
          FUN_800c11d4((int)DAT_804863d8);
          *(undefined4 *)(param_9 + 0xc) = 1;
          *(undefined4 *)(param_9 + 0x28) = 0;
          DAT_8057118c = DAT_8057118c | 0x100;
        }
      }
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_800520b0();
      FUN_800510b0();
    }
    break;
  case 1:
    iVar18 = FUN_8005df7c(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 2:
    iVar18 = FUN_8005f108(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 4:
    iVar18 = FUN_800600f8(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    break;
  case 5:
    FUN_8005edc0(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    iVar18 = param_9;
    break;
  case 6:
    iVar18 = FUN_8006026c(param_9);
    break;
  case 7:
    iVar18 = FUN_8005f6a0(param_9);
    break;
  case 8:
    iVar18 = FUN_8005e7b0(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 9:
    iVar18 = FUN_8005e944(param_9);
    break;
  case 10:
    iVar18 = FUN_8005e970(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xb:
    iVar18 = FUN_8005eb60(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xd:
    iVar18 = FUN_8005f3a4(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xe:
    iVar18 = FUN_8005eaa4(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    break;
  case 0xf:
    iVar18 = FUN_8005f748(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0x10:
    iVar18 = FUN_8005e340(param_9);
    break;
  case 0x11:
    iVar18 = FUN_8005fb58(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8007787c();
  return iVar18;
}



// ===== 8005d1f4 FUN_8005d1f4 =====

bool FUN_8005d1f4(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_804863d8 + 0x70))();
  if (iVar1 != 0) {
    DAT_80571184 = 0;
  }
  return *(int *)(param_1 + 0x1c) != 0 || iVar1 != 0;
}



// ===== 8005d27c FUN_8005d27c =====

void FUN_8005d27c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 1:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 2:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 3:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 4:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 5:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 6:
  case 7:
  case 9:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 8:
  case 0xb:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    if (DAT_805706d0 == 7) {
      local_14 = DAT_805724b4;
      local_13 = DAT_805724b5;
      local_12 = DAT_805724b6;
      local_11 = DAT_805724b7;
      FUN_80051e64((double)FLOAT_80572430,&local_14);
    }
    break;
  case 10:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 0xc:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0x4057);
    *(undefined4 *)(param_9 + 0xc) = 0x12;
    break;
  case 0xe:
    local_18 = DAT_805724b8;
    local_17 = DAT_805724b9;
    local_16 = DAT_805724ba;
    local_15 = DAT_805724bb;
    FUN_80051e9c((double)FLOAT_80572430,&local_18);
  }
  if (*(int *)(param_9 + 0x24) != 0) {
    *(undefined4 *)(param_9 + 0x24) = 0;
    FUN_80059c28();
    FUN_80059c9c((double)FLOAT_805724a0,(double)FLOAT_805724bc);
  }
  return;
}



// ===== 8005d3f8 FUN_8005d3f8 =====

void FUN_8005d3f8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  double dVar3;
  
  DAT_80488d68 = 0;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x14,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x14);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x14,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f7384(puVar2,param_1);
  }
  dVar3 = (double)FLOAT_80572434;
  DAT_80571178 = param_2;
  DAT_8057117c = param_3;
  *(undefined4 **)(param_1 + 8) = puVar2;
  FUN_800523b0(dVar3,4,0x24);
  *(undefined4 *)(param_1 + 0xc) = 2;
  DAT_80571180 = 8;
  FUN_800b8708(-0x7fb79258);
  FUN_80146d58(-0x7fc2fce0);
  *(undefined4 *)(param_1 + 0x24) = 1;
  if (param_2 == 4) {
    *(undefined4 *)(param_1 + 0x10) = 0x10;
  }
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  return;
}



// ===== 8005d53c FUN_8005d53c =====

int FUN_8005d53c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  double dVar14;
  undefined8 uVar15;
  
  iVar13 = *(int *)(param_9 + 0xc);
  if (DAT_8049908a == 0) {
    return iVar13;
  }
  if (DAT_805711ec != 0) {
    return iVar13;
  }
  bVar1 = false;
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_8035414c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354180;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800c4564(DAT_804863d8);
    if ((iVar6 == 0) || ((DAT_8057118c & 0x40000) == 0)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      DAT_80488d68 = 0;
      iVar13 = *(int *)(param_9 + 0x30);
      *(undefined4 *)(param_9 + 0x2c) = 1;
      FUN_800d3704(iVar13);
      pwVar7 = FUN_801412f8(0xb,0x11,(int *)0x0);
      FUN_800d5450(iVar13,(ushort *)pwVar7);
      FUN_800d5940(iVar13,1);
      FUN_800d3858(*(int *)(param_9 + 0x30),(int)pwVar7);
      FUN_800d3824((double)FLOAT_805724c0,(double)FLOAT_805724c4,*(int *)(param_9 + 0x30));
      bVar1 = false;
      if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
        bVar1 = true;
      }
      if (((bVar1) && (puVar8 = FUN_8007d150(DAT_805706e8), *(int *)(puVar8 + 4) != 1)) &&
         (uVar4 = countLeadingZeros(DAT_80571188 & 8), uVar4 >> 5 != 0)) {
        FUN_800d585c(iVar13,1,1);
      }
      else {
        FUN_800d585c(iVar13,1,0);
      }
      FUN_800d395c(*(int *)(param_9 + 0x30));
      FUN_800d48d4(*(int *)(param_9 + 0x30));
      iVar13 = 0x11;
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      *(uint *)(param_9 + 0x38) = DAT_8057118c & 0x8000;
      DAT_8057118c = DAT_8057118c & 0xffff7fff;
      FUN_800b8708(-0x7fb79258);
      bVar1 = true;
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354150;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354184;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800c463c(DAT_804863d8);
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      bVar1 = true;
      FUN_8005d3f8(param_9,0,0);
      iVar13 = 2;
      FUN_8006c388(DAT_804863d8);
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_8035417c;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800602c0();
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      dVar14 = (double)FLOAT_80572434;
      *(undefined4 *)(param_9 + 0x10) = 0xd;
      bVar1 = true;
      iVar13 = 2;
      FUN_800523b0(dVar14,3,0x12);
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),5);
      puVar9 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      piVar3 = DAT_804863d8;
      fVar10 = (float)puVar9[1];
      iVar6 = DAT_805710e0 * 0x6d0;
      uVar11 = puVar9[2];
      fVar2 = FLOAT_805724c8 + (float)DAT_804863d8[0x2d];
      *(undefined4 *)(&DAT_803d1a80 + iVar6) = *puVar9;
      *(float *)(&DAT_803d1a84 + iVar6) = fVar10 + fVar2;
      *(undefined4 *)(&DAT_803d1a88 + iVar6) = uVar11;
      *(undefined4 *)(&DAT_803d1a8c + iVar6) = *(undefined4 *)(&DAT_803d19fc + iVar6);
      *(undefined4 *)(&DAT_803d1a90 + iVar6) = *(undefined4 *)(&DAT_803d1a00 + iVar6);
      *(undefined4 *)(&DAT_803d1a94 + iVar6) = *(undefined4 *)(&DAT_803d1a04 + iVar6);
      piVar3[0x27] = piVar3[0x27] | 0x40000000;
      FUN_8008c0c0();
      FUN_80141d6c(DAT_803d2a30,0);
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354154;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354188;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    iVar6 = FUN_800c4478(DAT_804863d8);
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      bVar1 = true;
      iVar13 = 0xf;
      FUN_801733ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      FUN_800b8708(-0x7fb79258);
      FUN_8006c388(DAT_804863d8);
      FUN_8008c0c0();
    }
    goto LAB_8005def8;
  }
  iVar6 = FUN_800c471c(DAT_804863d8);
  if ((iVar6 != 0) && (uVar5 = FUN_800a8674(), uVar5 != 0)) {
    FUN_80097c0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    goto LAB_8005def8;
  }
  piVar3 = DAT_804863d8;
  if (DAT_805711e8 != 0) {
    iVar6 = FUN_800cf66c();
    if (iVar6 == 2) {
      iVar6 = FUN_800c38bc((int)piVar3);
      if ((iVar6 != 0) && (uVar5 = FUN_800c77b4(), uVar5 != 0)) {
        iVar13 = 5;
        *(undefined4 *)(param_9 + 0x18) = 1;
      }
    }
    else if (iVar6 < 2) {
      if ((iVar6 == 0) &&
         (((iVar6 = FUN_800c3728((int)piVar3), iVar6 != 0 && (iVar6 = FUN_800c74dc(), iVar6 != 0))
          || ((iVar6 = FUN_800c37fc((int)piVar3), iVar6 != 0 && (iVar6 = FUN_800c7648(), iVar6 != 0)
              ))))) {
        param_12 = DAT_804863d8;
        dVar14 = (double)FLOAT_805724cc;
        iVar13 = 5;
        uVar4 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        FUN_800bf1d4(dVar14,DAT_804863d8,1,0);
        *(undefined4 *)(param_9 + 0x18) = 1;
        FUN_800b8708(-0x7fb79258);
        param_1 = FUN_80052ecc();
      }
    }
    else if (iVar6 == 4) {
      iVar6 = FUN_800c3728((int)piVar3);
      if ((iVar6 != 0) && (iVar6 = FUN_800c74dc(), piVar12 = DAT_804863d8, iVar6 != 0)) {
        dVar14 = (double)FLOAT_805724cc;
        iVar13 = 5;
        uVar4 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        FUN_800bf1d4(dVar14,DAT_804863d8,1,0);
        *(undefined4 *)(param_9 + 0x18) = 1;
        FUN_800b8708(-0x7fb79258);
        param_1 = FUN_80052ecc();
        param_12 = piVar12;
      }
    }
    else if (iVar6 < 4) {
      iVar6 = *(int *)(DAT_805711e8 + 0x48);
      if (iVar6 == 7) {
        iVar6 = FUN_800c423c((int)piVar3);
        if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
          iVar13 = 5;
          DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
          *(undefined4 *)(param_9 + 0x18) = 1;
        }
      }
      else if (iVar6 < 7) {
        if (iVar6 == 3) {
          iVar6 = FUN_800c3668((int)piVar3);
          if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
            param_1 = FUN_800c4b50(DAT_804863d8);
            iVar13 = 5;
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            *(undefined4 *)(param_9 + 0x18) = 1;
          }
        }
        else {
LAB_8005ddf0:
          iVar6 = FUN_800c3e14((int)piVar3);
          if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
            iVar13 = 5;
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            *(undefined4 *)(param_9 + 0x18) = 1;
          }
        }
      }
      else {
        if (8 < iVar6) goto LAB_8005ddf0;
        iVar6 = FUN_800c43b4((int)piVar3);
        if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
          iVar13 = 5;
          *(undefined4 *)(param_9 + 0x18) = 1;
        }
      }
    }
    if (*(int *)(param_9 + 0x18) != 0) {
      bVar1 = true;
      goto LAB_8005def8;
    }
  }
  iVar6 = FUN_800c3668((int)piVar3);
  if ((iVar6 == 0) || (iVar6 = FUN_800c7d28(), iVar6 == 0)) {
    iVar6 = FUN_800c37fc((int)piVar3);
    if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
      uVar15 = FUN_800975f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,uVar4,param_12,param_13,param_14,param_15,param_16);
      if (uVar4 != 0) {
        if (DAT_80571180 == 8) {
          iVar13 = *(int *)(param_9 + 0xc);
        }
        else {
          iVar13 = 4;
        }
      }
    }
  }
  else {
    uVar15 = FUN_800975d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
                         0,uVar4,param_12,param_13,param_14,param_15,param_16);
    if (uVar4 != 0) {
      if (DAT_80571180 == 8) {
        iVar13 = *(int *)(param_9 + 0xc);
      }
      else {
        iVar13 = 4;
      }
    }
  }
LAB_8005def8:
  if (iVar13 == 5) {
    FUN_80077b70(1);
    DAT_80571170 = 0;
  }
  if (bVar1) {
    FUN_80072f78();
  }
  return iVar13;
}



// ===== 8005df40 FUN_8005df40 =====

void FUN_8005df40(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8005a4f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x14),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 8005df48 FUN_8005df48 =====

void FUN_8005df48(int param_1,uint param_2)

{
  FUN_8005a814(*(undefined4 *)(param_1 + 0x14),param_2);
  return;
}



// ===== 8005df50 FUN_8005df50 =====

undefined4 FUN_8005df50(void)

{
  if (DAT_80492824 != '\x04') {
    return 0;
  }
  if (DAT_80492825 == ';') {
    return 1;
  }
  return 0;
}



// ===== 8005df7c FUN_8005df7c =====

/* WARNING: Removing unreachable block (ram,0x8005e320) */
/* WARNING: Removing unreachable block (ram,0x8005e318) */
/* WARNING: Removing unreachable block (ram,0x8005df94) */
/* WARNING: Removing unreachable block (ram,0x8005df8c) */

void FUN_8005df7c(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar8;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar9;
  undefined4 extraout_r4;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  double extraout_f1;
  double dVar13;
  double extraout_f1_00;
  double extraout_f1_01;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
  float local_48;
  float local_44;
  float local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar3 = FUN_80255a0c();
  if (DAT_805706d0 == 7) {
    uVar9 = 0;
    dVar13 = extraout_f1;
    uVar4 = FUN_80097c5c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar4 == 0) {
      bVar8 = FUN_8005d1f4(iVar3);
      if (bVar8) {
        FUN_80072f78();
        *(undefined4 *)(iVar3 + 0xc) = 7;
        fVar1 = FLOAT_805724d0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        DAT_804863d8[0x252] = (int)((float)DAT_804863d8[0x252] + fVar1);
        FUN_800c4394((int)DAT_804863d8);
      }
      else {
        iVar5 = FUN_8005df50();
        if (iVar5 == 0) {
          if (DAT_80571168 == 0) {
            if (DAT_80571160 == 0) {
              FUN_80076f00();
              if (*(int *)(iVar3 + 0x18) == 0) {
                bVar8 = false;
                if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
                  bVar8 = true;
                }
                if ((bVar8) && (DAT_805711ac == 0)) {
                  dVar13 = (double)FUN_80080be0();
                  uVar9 = extraout_r4;
                }
              }
              iVar5 = FUN_8005d53c(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   iVar3,uVar9,param_11,param_12,param_13,param_14,param_15,param_16
                                  );
              *(int *)(iVar3 + 0xc) = iVar5;
              if ((*(int *)(iVar3 + 0x18) == 0) && (iVar5 != 4)) {
                dVar14 = (double)FLOAT_80572430;
                dVar15 = (double)FLOAT_805724d4;
                puVar12 = DAT_8046ad74;
                while (puVar12 != (undefined4 *)0x0) {
                  puVar11 = (undefined4 *)*puVar12;
                  piVar10 = (int *)puVar12[2];
                  puVar12 = puVar11;
                  if ((((piVar10[0x27] < 0) && (-1 < piVar10[0x52])) &&
                      (iVar5 = (**(code **)(*piVar10 + 0x140))(piVar10), dVar13 = extraout_f1_00,
                      iVar5 == 0)) && (-1 < (int)(piVar10[0x52] << 9 | (uint)piVar10[0x52] >> 0x17))
                     ) {
                    pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
                    pfVar7 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                    local_48 = *pfVar7;
                    local_44 = pfVar7[1];
                    local_40 = pfVar7[2];
                    param_11 = &local_48;
                    FUN_802343a4(param_11,pfVar6,param_11);
                    local_44 = (float)dVar14;
                    dVar13 = FUN_80234428(&local_48);
                    if ((dVar15 <= dVar13) &&
                       (iVar5 = (**(code **)(*piVar10 + 0x70))(piVar10), dVar13 = extraout_f1_01,
                       iVar5 == 0)) {
                      dVar13 = (double)(**(code **)(*piVar10 + 0x174))(piVar10,1);
                    }
                  }
                }
                if (*(int *)(iVar3 + 0xc) != 1) {
                  DAT_804863d8[0x592] = 1;
                }
                FUN_8005df40(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             0xffffffff,param_11,param_12,param_13,param_14,param_15,param_16);
                FUN_8005df48(iVar3,0xffffffff);
                DAT_804863d8[0x592] = 0;
              }
              else {
                FUN_8005df40(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             0x4000,param_11,param_12,param_13,param_14,param_15,param_16);
                FUN_8005df48(iVar3,0x4000);
              }
            }
            else {
              FUN_8006c388(DAT_804863d8);
              FUN_80072f78();
              bVar2 = 0xd;
              if (0xc < DAT_805710c0) {
                bVar2 = DAT_805710c0;
              }
              FUN_800523b0((double)FLOAT_80572434,6,bVar2);
              DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
              *(undefined4 *)(iVar3 + 0xc) = 8;
              DAT_80571168 = 0;
            }
          }
          else {
            FUN_8006c388(DAT_804863d8);
            FUN_800523b0((double)FLOAT_80572434,1,0xc);
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            DAT_80571160 = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0xb;
          }
        }
        else {
          FUN_80072f78();
          FUN_8006c388(DAT_804863d8);
          FUN_800c4394((int)DAT_804863d8);
          FUN_80060330(iVar3);
        }
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = 4;
    }
  }
  else {
    FUN_8005df40(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x117,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(iVar3,0x17);
  }
  FUN_80255a58();
  return;
}



// ===== 8005e340 FUN_8005e340 =====

undefined4 FUN_8005e340(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 in_r9;
  undefined4 in_r10;
  double dVar11;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar12;
  undefined8 extraout_f1_01;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined2 uStack_38;
  ushort local_36;
  undefined *local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_800b8708(-0x7fb79258);
  if (DAT_805706d0 == 7) {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_24 = FLOAT_805724dc;
    local_28 = *pfVar4;
    iVar2 = DAT_805710e0 * 0x6d0;
    local_18 = pfVar4[1] + FLOAT_805724d8;
    local_14 = pfVar4[2];
    *(float *)(&DAT_803d1a08 + iVar2) = local_28;
    dVar11 = (double)FLOAT_805724e0;
    dVar15 = (double)local_14;
    *(float *)(&DAT_803d1a0c + iVar2) = local_18;
    local_24 = local_18 + local_24;
    dVar14 = (double)local_24;
    *(float *)(&DAT_803d1a10 + iVar2) = local_14;
    dVar13 = (double)local_14;
    *(float *)(&DAT_803d19fc + iVar2) = local_28;
    local_20 = (float)(dVar13 + dVar11);
    *(float *)(&DAT_803d1a00 + iVar2) = local_24;
    *(float *)(&DAT_803d1a04 + iVar2) = local_20;
    local_1c = local_28;
    FUN_802343a4(&local_28,&local_1c,&local_28);
    dVar11 = FUN_80234440(&local_28);
    local_34[2] = (undefined *)DAT_80336630;
    puVar6 = (undefined4 *)DAT_8033662c;
    puVar8 = DAT_80336628;
    iVar10 = DAT_805710e0 * 0x6d0;
    bVar1 = false;
    puVar9 = &DAT_803d18c8 + iVar10;
    local_34[0] = DAT_80336628;
    *(float *)(&DAT_803d1aa0 + iVar10) = (float)dVar11;
    local_34[1] = (undefined *)puVar6;
    iVar2 = FUN_80198e84(dVar11,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,&local_36,&uStack_38,
                         puVar6,puVar8,puVar9,iVar10,in_r9,in_r10);
    uVar12 = extraout_f1;
    if (iVar2 == 0) {
      if (DAT_8057117c == 3) {
        iVar2 = FUN_8014d9a4(0x2011);
        puVar8 = &DAT_8046d8c8;
        puVar7 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
        do {
          if (puVar7 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            uVar12 = extraout_f1_00;
            goto LAB_8005e740;
          }
          puVar6 = (undefined4 *)*puVar7;
          piVar5 = (int *)puVar7[2];
          puVar7 = puVar6;
        } while ((local_34[iVar2 + -1] != (undefined *)piVar5[0x21]) || (-1 < piVar5[0x20]));
        uVar12 = (**(code **)(*piVar5 + 0x4c))(piVar5,0);
      }
    }
    else if (iVar2 == 5) {
      FUN_800b872c(-0x7fb79258);
      puVar6 = (undefined4 *)0x0;
      DAT_8057118c = DAT_8057118c | 0x200;
      FUN_800bf1d4((double)FLOAT_805724cc,DAT_804863d8,1,0);
      if (DAT_8049908c == 0) {
        uVar3 = (uint)DAT_8049908a + (uint)local_36 * -5;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        DAT_8049908a = (ushort)uVar3;
        if (0xfffe < (uVar3 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
      }
      else {
        uVar3 = (uint)DAT_8049908c - (uint)local_36;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        DAT_8049908c = (ushort)uVar3;
        if (9999 < (uVar3 & 0xffff)) {
          DAT_8049908c = 10000;
        }
      }
      FUN_80198e9c();
      *(undefined4 *)(param_1 + 0xc) = 1;
      FUN_800c6440(DAT_804863d8,0);
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),2);
      uVar3 = 0;
      do {
        uVar12 = FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x14);
      bVar1 = true;
      if (DAT_8057117c == 3) {
        iVar2 = FUN_8014d9a4(0x2011);
        puVar7 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
        do {
          if (puVar7 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            uVar12 = extraout_f1_01;
            goto LAB_8005e740;
          }
          puVar6 = (undefined4 *)*puVar7;
          piVar5 = (int *)puVar7[2];
          puVar7 = puVar6;
        } while (local_34[iVar2 + -1] != (undefined *)piVar5[0x21]);
        uVar12 = (**(code **)(*piVar5 + 0x4c))(piVar5,1);
      }
    }
    else if (iVar2 == 3) {
      uVar12 = FUN_801a06a0();
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_80198eb8();
      if (iVar2 == 0) {
        puVar6 = (undefined4 *)0x0;
        puVar8 = (undefined *)0x0;
        uVar12 = (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805724cc,DAT_804863d8,0x5e);
      }
      else if ((-1 < iVar2) && (iVar2 < 3)) {
        puVar6 = (undefined4 *)0x0;
        puVar8 = (undefined *)0x0;
        uVar12 = (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805724cc,DAT_804863d8,0x5d);
      }
    }
LAB_8005e740:
    if (bVar1) {
      FUN_8005df40(uVar12,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,param_1,0xfffffff8,puVar6,
                   puVar8,puVar9,iVar10,in_r9,in_r10);
      FUN_8005df48(param_1,0xffffffff);
    }
    else {
      FUN_8005df40(uVar12,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,param_1,0xffffffff,puVar6,
                   puVar8,puVar9,iVar10,in_r9,in_r10);
      FUN_8005df48(param_1,0xffffffff);
    }
  }
  return 1;
}



// ===== 8005e7b0 FUN_8005e7b0 =====

undefined4
FUN_8005e7b0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  byte bVar2;
  int iVar1;
  float *pfVar3;
  undefined *puVar4;
  undefined8 uVar5;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x100,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x100);
  if (DAT_805706d0 == 7) {
    puVar4 = (undefined *)(uint)DAT_805724e4;
    local_18 = DAT_805724e4;
    local_17 = DAT_805724e5;
    local_16 = DAT_805724e6;
    local_15 = DAT_805724e7;
    FUN_80051e9c((double)FLOAT_80572434,&local_18);
    FUN_80066ea4(DAT_804863d8);
    FUN_801e666c((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    DAT_805710a0 = 1;
    bVar2 = 0xd;
    if (0xc < DAT_805710c0) {
      bVar2 = DAT_805710c0;
    }
    FUN_800523b0((double)FLOAT_80572434,5,bVar2);
    DAT_80571160 = 0;
    DAT_8057115c = DAT_80571158;
    if (*(int *)(param_9 + 0x20) == 0) {
      pfVar3 = (float *)0x0;
      FUN_80073fe4((double)FLOAT_80572430,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   DAT_80571158,DAT_8057116c,0,puVar4,param_13,param_14,param_15,param_16);
    }
    else {
      iVar1 = DAT_80571158 * 0xc;
      puVar4 = &DAT_803366a0 + iVar1;
      local_14 = *(float *)(&DAT_803366a0 + iVar1);
      param_3 = (double)local_14;
      pfVar3 = &local_14;
      local_c = *(undefined4 *)(&DAT_803366a8 + iVar1);
      local_10 = *(float *)(&DAT_803366a4 + iVar1);
      param_2 = (double)local_10;
      FUN_80073fe4((double)FLOAT_80572430,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   DAT_80571158,DAT_8057116c,(int)pfVar3,puVar4,param_13,param_14,param_15,param_16)
      ;
    }
    *(undefined4 *)(param_9 + 0x20) = 0;
    uVar5 = FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
    FUN_8005df40(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x151,pfVar3,
                 puVar4,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x151);
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  else {
    FUN_801e6900();
  }
  return 1;
}



// ===== 8005e944 FUN_8005e944 =====

undefined4 FUN_8005e944(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572430;
  DAT_80571174 = 9;
  DAT_8057115c = 9;
  *(undefined4 *)(param_1 + 0xc) = 10;
  *(float *)(DAT_804863d8 + 0x948) = fVar1;
  return 1;
}



// ===== 8005e970 FUN_8005e970 =====

undefined4
FUN_8005e970(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar1;
  uint uVar2;
  double dVar3;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x100,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x100);
  FUN_801e6900();
  if (DAT_805706d0 == 7) {
    FUN_8010a91c(-0x7fb46260,0);
    dVar3 = (double)(FLOAT_80572430 * DAT_804bb72c);
    uVar1 = extraout_r4;
    if (DAT_804bb728 != 0) {
      dVar3 = (double)FUN_802f7194(dVar3,DAT_804bb728,5);
      uVar1 = extraout_r4_00;
    }
    FUN_800978dc(dVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,uVar1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80075520();
    local_18 = FLOAT_805724e8;
    dVar3 = (double)FLOAT_805724e8;
    *(undefined4 *)(param_9 + 0xc) = 0xe;
    local_14 = FLOAT_805724a0;
    local_10 = FLOAT_805724ec;
    FUN_80073fe4((double)FLOAT_80572430,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                 DAT_8057115c,0,(int)&local_18,param_12,param_13,param_14,param_15,param_16);
    FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
    DAT_80571168 = 0;
    uVar2 = 0;
    DAT_80486da8 = 0x7f;
    do {
      FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 100);
  }
  return 1;
}



// ===== 8005eaa4 FUN_8005eaa4 =====

undefined4
FUN_8005eaa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = (double)FLOAT_80572434;
  *(undefined4 *)(param_9 + 0xc) = 0;
  uVar2 = FUN_800523b0(dVar1,0,6);
  DAT_805710d8 = 0;
  FUN_80075998(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8010a91c(-0x7fb46260,1);
  if ((int)(-DAT_804bb728 | DAT_804bb728) < 0) {
    FUN_802f7194((double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049e123) - DOUBLE_805724f0)
                         * DAT_804bb72c),DAT_804bb728,5);
  }
  FUN_801cadb0((int *)&DAT_804bc030,-1);
  return 1;
}



// ===== 8005eb60 FUN_8005eb60 =====

undefined4
FUN_8005eb60(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  float local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x110,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x110);
  if (DAT_805706d0 == 7) {
    local_44 = DAT_805724f8;
    local_43 = DAT_805724f9;
    local_42 = DAT_805724fa;
    local_41 = DAT_805724fb;
    FUN_80051e9c((double)FLOAT_80572434,&local_44);
    FUN_8008c0d0();
    local_14 = FLOAT_80572430;
    local_18 = FLOAT_80572430;
    local_1c = FLOAT_80572430;
    FUN_80088dc8((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),DAT_80571164,&local_1c,&local_48);
    dVar7 = (double)FUN_80089fc8((double)local_1c,(double)local_14,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_18 = (float)((double)FLOAT_805724fc + dVar7);
    (**(code **)(*DAT_804863d8 + 0x24))((double)local_48);
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_802343a4(&local_28,pfVar3,&local_28);
    piVar1 = DAT_804863d8;
    DAT_804863d8[0x21] = (int)local_1c;
    piVar1[0x22] = (int)local_18;
    piVar1[0x23] = (int)local_14;
    piVar1[1] = (int)local_1c;
    piVar1[2] = (int)local_18;
    piVar1[3] = (int)local_14;
    FUN_800c4b50(DAT_804863d8);
    DAT_80571168 = 0;
    FUN_800523b0((double)FLOAT_80572434,0,0xc);
    iVar2 = DAT_805710e0 * 0x6d0;
    local_34 = *(float *)(&DAT_803d19fc + iVar2);
    local_30 = *(float *)(&DAT_803d1a00 + iVar2);
    local_2c = *(float *)(&DAT_803d1a04 + iVar2);
    FUN_80234380(&local_34,&local_28,&local_34);
    pfVar3 = &local_40;
    iVar2 = DAT_805710e0 * 0x6d0;
    puVar6 = &DAT_803d18c8 + iVar2;
    fVar5 = *(float *)(&DAT_803d1a08 + iVar2);
    fVar4 = *(float *)(&DAT_803d1a0c + iVar2);
    local_38 = *(undefined4 *)(&DAT_803d1a10 + iVar2);
    local_40 = fVar5;
    local_3c = fVar4;
    FUN_80234380(pfVar3,&local_28,pfVar3);
    iVar2 = DAT_805710e0 * 0x6d0;
    dVar10 = (double)local_30;
    dVar9 = (double)local_2c;
    dVar7 = (double)local_40;
    *(float *)(&DAT_803d19fc + iVar2) = local_34;
    *(float *)(&DAT_803d1a00 + iVar2) = local_30;
    *(float *)(&DAT_803d1a04 + iVar2) = local_2c;
    *(float *)(&DAT_803d1a08 + iVar2) = local_40;
    *(float *)(&DAT_803d1a0c + iVar2) = local_3c;
    *(undefined4 *)(&DAT_803d1a10 + iVar2) = local_38;
    uVar8 = FUN_80097480((double)local_3c,dVar7,dVar9,dVar10,param_5,param_6,param_7,param_8,
                         -0x7fc2d608,&DAT_803d18c8 + iVar2,pfVar3,fVar4,fVar5,puVar6,param_15,
                         param_16);
    FUN_80074fd4(uVar8,dVar7,dVar9,dVar10,param_5,param_6,param_7,param_8,DAT_805706e8,DAT_80571164,
                 pfVar3,fVar4,fVar5,puVar6,param_15,param_16);
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  return 1;
}



// ===== 8005edc0 FUN_8005edc0 =====

bool FUN_8005edc0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 unaff_r31;
  undefined8 extraout_f1;
  
  bVar3 = true;
  iVar6 = FUN_8005d53c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(int *)(param_9 + 0xc) = iVar6;
  FUN_800cf350();
  if (*(int *)(param_9 + 0xc) != 5) {
    FUN_80077b70(0);
    puVar7 = FUN_8007d150(DAT_805706e8);
    DAT_80571170 = (uint)(*(int *)(puVar7 + 8) != 1);
    return (bool)unaff_r31;
  }
  bVar2 = true;
  *(undefined4 *)(param_9 + 0x18) = 0;
  piVar5 = DAT_805711e8;
  bVar1 = false;
  bVar4 = false;
  iVar6 = FUN_800cf66c();
  if (iVar6 == 2) {
    iVar6 = FUN_800cf5e8();
    if (iVar6 == 0) {
      bVar1 = true;
      *(undefined4 *)(param_9 + 0xc) = 1;
      bVar2 = false;
    }
    goto LAB_8005f028;
  }
  if (iVar6 < 2) {
    if (iVar6 != 0) goto LAB_8005f028;
  }
  else {
    if (iVar6 != 4) {
      if (iVar6 < 4) {
        iVar6 = piVar5[0x12];
        if (iVar6 == 2) {
          iVar6 = FUN_800cf5e8();
          if (iVar6 == 0) {
            param_11 = 1;
            param_1 = FUN_8005d3f8(param_9,2,1);
            bVar2 = false;
            bVar3 = false;
          }
        }
        else {
          if (iVar6 < 2) {
            if (iVar6 == 0) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                iVar6 = piVar5[0x14];
                if (iVar6 != 0) {
                  *(undefined4 *)(param_9 + 0xc) = 1;
                }
                else {
                  *(undefined4 *)(param_9 + 0xc) = 1;
                }
                bVar1 = iVar6 == 0;
                bVar2 = false;
                bVar3 = false;
              }
              goto LAB_8005f028;
            }
            if (-1 < iVar6) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                if (DAT_80499524 == 0x3c) {
                  param_11 = 6;
                  param_1 = FUN_8005d3f8(param_9,2,6);
                }
                else {
                  param_11 = 5;
                  param_1 = FUN_8005d3f8(param_9,2,5);
                }
                bVar2 = false;
                bVar3 = false;
              }
              goto LAB_8005f028;
            }
          }
          else {
            if (iVar6 == 8) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                bVar2 = false;
                *(undefined4 *)(param_9 + 0xc) = 1;
                bVar3 = false;
                bVar1 = true;
              }
              goto LAB_8005f028;
            }
            if ((iVar6 < 8) && (6 < iVar6)) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                bVar2 = false;
                *(undefined4 *)(param_9 + 0xc) = 1;
                bVar3 = false;
                bVar1 = true;
              }
              goto LAB_8005f028;
            }
          }
          iVar6 = FUN_800cf5e8();
          if (iVar6 == 0) {
            bVar1 = true;
            *(undefined4 *)(param_9 + 0xc) = 1;
            bVar2 = false;
          }
        }
      }
      goto LAB_8005f028;
    }
    bVar4 = true;
  }
  iVar6 = FUN_800cf5e8();
  if (iVar6 == 0) {
    iVar6 = (**(code **)(*piVar5 + 0x38))(piVar5);
    if (iVar6 == 4) {
      *(undefined4 *)(param_9 + 0xc) = 1;
    }
    else {
      DAT_805706e0 = iVar6;
    }
    bVar1 = true;
    bVar2 = false;
    param_1 = extraout_f1;
  }
LAB_8005f028:
  if ((!bVar2) && (bVar3)) {
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_1 = FUN_80052ee0();
  }
  if (bVar4) {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x41b3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x1b3);
  }
  else {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x41f7,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x1f7);
  }
  if (bVar1) {
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  }
  if (*(int *)(param_9 + 0xc) != 5) {
    FUN_80077b70(0);
    FUN_800cf350();
    puVar7 = FUN_8007d150(DAT_805706e8);
    DAT_80571170 = (uint)(*(int *)(puVar7 + 8) != 1);
  }
  return (bool)unaff_r31;
}



// ===== 8005f108 FUN_8005f108 =====

undefined4
FUN_8005f108(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  double dVar11;
  
  uVar10 = 1;
  if (DAT_805706d0 == 7) {
    DAT_80486da8 = 0x7f;
    iVar5 = *(int *)(param_9 + 0x10);
    if ((iVar5 == 0x12) || (iVar5 == 0x10)) {
      uVar10 = 0;
      *(undefined4 *)(param_9 + 0xc) = 0xc;
    }
    else if (iVar5 == 0xd) {
      FUN_800523b0((double)FLOAT_80572434,2,6);
      DAT_805710d8 = 0;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x10);
      *(undefined4 *)(param_9 + 0x10) = 0x12;
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
      puVar6 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      fVar4 = FLOAT_80572504;
      uVar9 = 0;
      uVar8 = *puVar6;
      iVar5 = DAT_805710e0 * 0x6d0;
      fVar7 = (float)puVar6[2];
      fVar1 = (float)puVar6[1] + FLOAT_80572500 + (float)DAT_804863d8[0x2d];
      *(undefined4 *)(&DAT_803d19fc + iVar5) = uVar8;
      *(float *)(&DAT_803d1a00 + iVar5) = fVar1;
      *(float *)(&DAT_803d1a04 + iVar5) = fVar7;
      fVar3 = FLOAT_805724d8;
      *(undefined4 *)(&DAT_803d1a08 + iVar5) = uVar8;
      fVar2 = FLOAT_805724d0;
      *(float *)(&DAT_803d1a0c + iVar5) = fVar1 + fVar4;
      *(float *)(&DAT_803d1a10 + iVar5) = fVar7 - fVar3;
      *(float *)(&DAT_803d1a14 + iVar5) = fVar2;
      do {
        FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x14);
      DAT_80486da8 = DAT_80486da8 & 0xffffffc7;
      if ((DAT_80492c58 & 0x80) != 0) {
        FUN_80077690(1);
      }
    }
    else if ((iVar5 == 0) || (iVar5 == 4)) {
      dVar11 = (double)FLOAT_80572434;
      *(undefined4 *)(*(int *)(param_9 + 0x14) + 0xbc) = 1;
      FUN_800523b0(dVar11,2,6);
      DAT_805710d8 = 0;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x10);
      *(undefined4 *)(param_9 + 0x10) = 0x12;
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
      uVar9 = 0;
      do {
        FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar9 = uVar9 + 1;
      } while (uVar9 < 100);
      uVar9 = DAT_80492c58 & 0x80;
      *(float *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0) = FLOAT_80572508;
      if (uVar9 != 0) {
        FUN_80077690(0);
      }
    }
  }
  else {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x180,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    uVar10 = 1;
  }
  return uVar10;
}



// ===== 8005f3a4 FUN_8005f3a4 =====

undefined4
FUN_8005f3a4(double param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 *param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  undefined8 uVar6;
  double extraout_f1;
  
  if (DAT_805706d0 == 7) {
    uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         ,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar1 == 0) {
      bVar4 = false;
      if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
        bVar4 = true;
      }
      if (bVar4) {
        FUN_80080be0();
        iVar3 = FUN_8008bf24(-0x7fb92738);
        param_1 = extraout_f1;
        if (iVar3 != -1) {
          param_1 = (double)FUN_80097c14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7
                                         ,param_8,-0x7fc2d608,iVar3,param_11,param_12,param_13,
                                         param_14,param_15,param_16);
        }
      }
      bVar4 = FUN_8005d1f4(param_9);
      if (bVar4) {
        *(undefined4 *)(param_9 + 0xc) = 7;
        dVar5 = (double)FLOAT_805724d0;
        *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
        param_1 = (double)*(float *)(DAT_804863d8 + 0x948);
        *(float *)(DAT_804863d8 + 0x948) = (float)(param_1 + dVar5);
      }
      else {
        iVar3 = FUN_8005df50();
        if (iVar3 == 0) {
          uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
          if (uVar1 == 0) {
            if (DAT_803541bc == (undefined4 *)0x0) {
              uVar1 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar1 = DAT_80354144;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar1 = DAT_80354178;
            }
            else {
              uVar1 = 0;
            }
            if (DAT_803541bc == (undefined4 *)0x0) {
              uVar1 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar1 = uVar1 & *DAT_80354198;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar1 = uVar1 & *DAT_803541a8;
            }
            else {
              uVar1 = 0;
            }
            param_11 = DAT_803541bc;
            if (uVar1 != 0) {
              FUN_800523b0((double)FLOAT_80572434,3,0xc);
              DAT_804865d0 = FLOAT_80572510;
              DAT_804865cc = FLOAT_805724c4;
              DAT_804865c8 = FLOAT_80572430;
              param_2 = (double)FLOAT_80572430;
              param_11 = &DAT_804865b8;
              *(undefined4 *)(param_9 + 0x10) = 0;
              *(undefined4 *)(param_9 + 0xc) = 2;
              param_1 = (double)FUN_80141d6c(DAT_803d2a30,1);
            }
          }
        }
        else {
          param_1 = (double)FUN_80060330(param_9);
        }
      }
      FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   0xffffffff,param_11,param_12,param_13,param_14,param_15,param_16);
      FUN_8005df48(param_9,0xffffffff);
    }
    else {
      DAT_80571170 = 0;
      FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   0xffffcfff,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar6 = FUN_8005df48(param_9,0xffffcfff);
      uVar1 = FUN_80097c5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                           ,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar1 == 0) {
        *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
        puVar2 = FUN_8007d150(DAT_805706e8);
        DAT_80571170 = (1U - *(int *)(puVar2 + 8) | *(int *)(puVar2 + 8) - 1U) >> 0x1f;
      }
    }
  }
  else {
    uVar6 = FUN_8005df48(param_9,0x8010);
    FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x8110,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    DAT_804865c8 = FLOAT_80572430;
    DAT_804865cc = FLOAT_8057250c;
    DAT_804865d0 = FLOAT_80572430;
  }
  return 1;
}



// ===== 8005f6a0 FUN_8005f6a0 =====

undefined4 FUN_8005f6a0(int param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*DAT_804863d8 + 0x70))();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 6;
  }
  else {
    FUN_801e6900();
    DAT_80571174 = 0x16;
    dVar2 = (double)FLOAT_80572434;
    DAT_8057115c = 0x16;
    *(undefined4 *)(param_1 + 0xc) = 10;
    FUN_800523b0(dVar2,1,6);
    DAT_805710d8 = 0;
    DAT_8057118c = DAT_8057118c | 0x1001;
  }
  return 1;
}



// ===== 8005f748 FUN_8005f748 =====

undefined4
FUN_8005f748(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354154;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354188;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354174;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354190;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_80354178;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354194;
          }
          else {
            uVar1 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = uVar1 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541a8;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 == 0) goto LAB_8005fad8;
        }
        FUN_80173430();
        goto LAB_8005fad8;
      }
    }
  }
  FUN_80173424();
LAB_8005fad8:
  FUN_80173094();
  if (DAT_804c093c == '\b') {
    FUN_80173088();
    *(undefined4 *)(param_9 + 0xc) = 1;
    DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
    FUN_800b872c(-0x7fb79258);
    FUN_80067334(DAT_804863d8);
  }
  uVar2 = FUN_8005df48(param_9,0x180);
  FUN_8005df40(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x180,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 8005fb58 FUN_8005fb58 =====

undefined4
FUN_8005fb58(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  piVar2 = DAT_804863d8;
  if (*(int *)(param_9 + 0x28) == 0) {
    if (*(int *)(param_9 + 0x2c) == 0) {
      if (*(int *)(param_9 + 0x34) == 0) {
        iVar6 = FUN_80194c48(param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
        ;
        if (iVar6 == 0) {
          FUN_80194c3c();
          *(undefined4 *)(param_9 + 0xc) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
          DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
        }
        uVar10 = FUN_8005df48(param_9,0x80);
        FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (*(int *)(param_9 + 0x34) == 1) {
        iVar6 = DAT_804863d8[0x40];
        FUN_8006d88c((int)DAT_804863d8);
        DAT_8057118c = DAT_8057118c & 0xfffffeff;
        if (iVar6 == 0x28) {
          if (piVar2[0x44] != 0) {
            (**(code **)(*piVar2 + 0x54))((double)FLOAT_805724cc,piVar2,0x2a,0,1);
            puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
            param_13 = *puVar7;
            param_2 = (double)FLOAT_80572514;
            param_11 = &DAT_804b15c0;
            param_12 = &DAT_804890c8;
            local_14 = puVar7[2];
            param_3 = (double)(float)piVar2[0x2d];
            local_18 = (float)(param_2 * param_3 + (double)(float)puVar7[1]);
            local_1c = param_13;
            FUN_800d783c(0x6e,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
        }
        else if (iVar6 == 0x2a) {
          if (piVar2[0x44] == 0) {
            dVar11 = FUN_80064f9c((int)DAT_804863d8);
            fVar3 = FLOAT_805724a0;
            piVar2 = DAT_804863d8;
            param_5 = (double)(float)((double)(float)(dVar11 - (double)*(float *)(DAT_804863d8[0x1c]
                                                                                 + 0x54)) / dVar11);
            dVar11 = (double)FLOAT_80572518;
            if ((double)FLOAT_80572518 < param_5) {
              dVar11 = param_5;
            }
            param_3 = (double)FLOAT_80572518;
            if ((double)FLOAT_80572518 < param_5) {
              param_3 = param_5;
            }
            param_4 = (double)FLOAT_8057251c;
            param_2 = (double)(float)dVar11;
            DAT_804863d8[7] = (int)(float)dVar11;
            piVar2[8] = (int)fVar3;
            piVar2[9] = (int)(float)param_3;
            piVar2 = DAT_804863d8;
            if (param_4 <= param_5) {
              param_4 = param_5;
            }
            DAT_804863d8[0x34] = (int)(float)param_4;
            piVar2[0x33] = 1;
          }
          else {
            DAT_80571160 = 1;
            puVar8 = FUN_8007d150(DAT_805706e8);
            iVar6 = *(int *)(puVar8 + 0xc);
            if (iVar6 == 1) {
              bVar1 = false;
              if (DAT_80492823 == '\0') {
                if (4 < DAT_80492824) {
                  bVar1 = true;
                }
              }
              else if ((DAT_80492823 == '\x01') && (DAT_80492824 < 5)) {
                bVar1 = true;
              }
              if (bVar1) {
                DAT_80571158 = 0x1b;
              }
              else {
                DAT_80571158 = 0x18;
              }
            }
            else if (iVar6 == 2) {
              DAT_80571158 = 0x24;
            }
            else if (iVar6 == 3) {
              DAT_80571158 = 0x28;
            }
            else if (iVar6 == 4) {
              DAT_80571158 = 0x2e;
            }
            else {
              DAT_80571158 = 0;
            }
            *(undefined4 *)(param_9 + 0x20) = 1;
            DAT_80571190 = 1;
          }
        }
        if (DAT_80571160 != 0) {
          bVar4 = DAT_805710c0;
          if (DAT_805710c0 < 0xd) {
            bVar4 = 0xd;
          }
          FUN_800523b0((double)FLOAT_80572434,6,bVar4);
          *(undefined4 *)(param_9 + 0xc) = 8;
          DAT_80571168 = 0;
          *(undefined4 *)(param_9 + 0x28) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
        }
        uVar10 = FUN_8005df48(param_9,0xc1);
        FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc1,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else {
      uVar5 = FUN_800d595c(*(int *)(param_9 + 0x30));
      if (uVar5 == 0) {
        *(undefined4 *)(param_9 + 0x2c) = 0;
        if (*(int *)(param_9 + 0x34) == -1) {
          *(undefined4 *)(param_9 + 0xc) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
          DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
        }
        else if (*(int *)(param_9 + 0x34) == 1) {
          FUN_800bfccc(DAT_804863d8);
        }
      }
      else {
        uVar5 = FUN_800d595c(*(int *)(param_9 + 0x30));
        if (uVar5 == 3) {
          uVar10 = FUN_8005df48(param_9,0x80);
          FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                       param_11,param_12,param_13,param_14,param_15,param_16);
        }
        else {
          iVar6 = FUN_800d50c4(*(int *)(param_9 + 0x30));
          if (iVar6 != 0) {
            iVar9 = *(int *)(param_9 + 0x30);
            iVar6 = FUN_800d57b4(iVar9);
            *(int *)(param_9 + 0x34) = iVar6;
            if (iVar6 == -1) {
              FUN_800d39e0(*(int *)(param_9 + 0x30));
            }
            else if (iVar6 == 1) {
              if ((*(int *)(param_9 + 0x38) == 0) ||
                 (iVar6 = FUN_800c4564(DAT_804863d8), iVar6 == 0)) {
                FUN_800d5440(iVar9);
              }
              else {
                FUN_800d39e0(*(int *)(param_9 + 0x30));
              }
            }
            else if (iVar6 == 0) {
              uVar10 = FUN_800d39e0(*(int *)(param_9 + 0x30));
              FUN_80194c2c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            }
          }
          uVar10 = FUN_8005df48(param_9,0x80);
          FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                       param_11,param_12,param_13,param_14,param_15,param_16);
        }
      }
    }
    if (*(int *)(param_9 + 0xc) != 0x11) {
      FUN_800b872c(-0x7fb79258);
    }
    FUN_801e6900();
  }
  else {
    if (DAT_804863d8[0xa4] != 0x17) {
      *(undefined4 *)(param_9 + 0x28) = 0;
      DAT_8057118c = DAT_8057118c | 0x100;
      uVar5 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar5 != 0) {
        *(undefined4 *)(param_9 + 0xc) = 4;
        FUN_800c4b50(DAT_804863d8);
        return 1;
      }
      *(undefined4 *)(param_9 + 0xc) = 1;
    }
    uVar10 = FUN_8005df48(param_9,0xc1);
    FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e6900();
  }
  return 1;
}



// ===== 800600f8 FUN_800600f8 =====

undefined4
FUN_800600f8(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  
  DAT_80571170 = 0;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  FUN_801e6900();
  iVar1 = DAT_804863d8;
  if (DAT_805706d0 == 7) {
    uVar4 = 0x80490000;
    *(undefined4 *)(DAT_804863d8 + 0x90) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
    puVar6 = DAT_8046b7e4;
    while (puVar6 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar6;
      iVar1 = puVar6[2];
      *(undefined4 *)(iVar1 + 0x90) = DAT_804890c8;
      *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
      *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
      puVar6 = puVar5;
    }
    if (*(int *)(param_9 + 0x18) == 0) {
      uVar7 = FUN_8005df48(param_9,0xffffcfff);
      uVar7 = FUN_8005df40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           0xffffcfff,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    }
    else {
      uVar7 = FUN_8005df48(param_9,0x4080);
      uVar7 = FUN_8005df40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           0x4080,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    }
    uVar2 = FUN_80097c5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,0
                         ,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    if (uVar2 == 0) {
      *(undefined4 *)(param_9 + 0xc) = 1;
      *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
      puVar3 = FUN_8007d150(DAT_805706e8);
      DAT_80571170 = (1U - *(int *)(puVar3 + 8) | *(int *)(puVar3 + 8) - 1U) >> 0x1f;
    }
  }
  return 1;
}



// ===== 8006026c FUN_8006026c =====

undefined4 FUN_8006026c(int param_1)

{
  FUN_800523b0((double)FLOAT_80572434,1,6);
  DAT_805710d8 = 0;
  *(undefined4 *)(param_1 + 0xc) = 2;
  *(undefined4 *)(param_1 + 0x10) = 0x12;
  return 1;
}



// ===== 800602c0 FUN_800602c0 =====

undefined4 FUN_800602c0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_800c3ec8(DAT_804863d8), iVar1 != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 80060330 FUN_80060330 =====

void FUN_80060330(int param_1)

{
  FUN_8014660c(DAT_804863d8);
  FUN_8006c418((int)DAT_804863d8);
  FUN_800523b0((double)FLOAT_80572434,1,6);
  DAT_805710d8 = 0;
  DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
  *(undefined4 *)(param_1 + 0xc) = 9;
  DAT_80571184 = 2;
  return;
}



// ===== 800603ac FUN_800603ac =====

void FUN_800603ac(void)

{
  return;
}



// ===== 800603b0 FUN_800603b0 =====

int FUN_800603b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800603f0 FUN_800603f0 =====

void FUN_800603f0(void)

{
  FUN_800505e4((int *)&DAT_80468cf8,0,0x180000,0x5343454e,(uint *)s_Scene_80336638,6,0);
  FUN_800505e4((int *)&DAT_80468c48,0,0x600000,0x53435249,(uint *)s_Script_8033663e,4,0);
  FUN_800505e4((int *)&DAT_80468bf0,0,0x300000,0x45464645,(uint *)s_Effect_80336645,3,0);
  FUN_800505e4((int *)&DAT_80468d50,0,0x100000,0x4641524d,(uint *)&DAT_8033664c,7,0);
  FUN_800505e4((int *)&DAT_80468ae8,1,0x500000,0x4d4f444c,(uint *)s_Model_80336651,0,0);
  FUN_800505e4((int *)&DAT_80468b98,1,0x300000,0x46454c44,(uint *)s_Field_80336657,2,0);
  FUN_800505e4((int *)&DAT_80468b40,1,0x900000,0x4d4f5449,(uint *)s_Motion_8033665d,1,0);
  FUN_800505e4((int *)&DAT_80468ca0,1,0x800000,0x47414d45,(uint *)&DAT_80336664,5,0);
  FUN_800505e4((int *)&DAT_80468da8,1,0x180000,0x4d57524b,(uint *)s_MWork_80336669,8,0);
  FUN_80060574();
  return;
}



// ===== 80060574 FUN_80060574 =====

void FUN_80060574(void)

{
  DAT_80468af0 = 0;
  if (DAT_80468b08 != 0) {
    FUN_80094e18(-0x7fb974f4);
    FUN_80094dd4(-0x7fb974f4);
  }
  DAT_80468b48 = 0;
  if (DAT_80468b60 != 0) {
    FUN_80094e18(-0x7fb9749c);
    FUN_80094dd4(-0x7fb9749c);
  }
  DAT_80468ba0 = 0;
  if (DAT_80468bb8 != 0) {
    FUN_80094e18(-0x7fb97444);
    FUN_80094dd4(-0x7fb97444);
  }
  DAT_80468bf8 = 0;
  if (DAT_80468c10 != 0) {
    FUN_80094e18(-0x7fb973ec);
    FUN_80094dd4(-0x7fb973ec);
  }
  DAT_80468c50 = 0;
  if (DAT_80468c68 != 0) {
    FUN_80094e18(-0x7fb97394);
    FUN_80094dd4(-0x7fb97394);
  }
  DAT_80468ca8 = 0;
  if (DAT_80468cc0 != 0) {
    FUN_80094e18(-0x7fb9733c);
    FUN_80094dd4(-0x7fb9733c);
  }
  DAT_80468d00 = 0;
  if (DAT_80468d18 != 0) {
    FUN_80094e18(-0x7fb972e4);
    FUN_80094dd4(-0x7fb972e4);
  }
  DAT_80468d58 = 0;
  if (DAT_80468d70 != 0) {
    FUN_80094e18(-0x7fb9728c);
    FUN_80094dd4(-0x7fb9728c);
  }
  DAT_80468db0 = 0;
  if (DAT_80468dc8 != 0) {
    FUN_80094e18(-0x7fb97234);
    FUN_80094dd4(-0x7fb97234);
  }
  return;
}



// ===== 80060710 FUN_80060710 =====

void FUN_80060710(void)

{
  FUN_800506fc((int *)&DAT_80468ae8);
  FUN_800506fc((int *)&DAT_80468b40);
  FUN_800506fc((int *)&DAT_80468b98);
  FUN_800506fc((int *)&DAT_80468bf0);
  FUN_800506fc((int *)&DAT_80468c48);
  FUN_800506fc((int *)&DAT_80468ca0);
  FUN_800506fc((int *)&DAT_80468cf8);
  FUN_800506fc((int *)&DAT_80468d50);
  FUN_800506fc((int *)&DAT_80468da8);
  return;
}



// ===== 80060784 FUN_80060784 =====

void FUN_80060784(void)

{
  FUN_80050580(-0x7fb97518);
  FUN_802551b8(&DAT_80468ae8,FUN_800505a4,(undefined4 *)&DAT_80468ad8);
  FUN_80050580(-0x7fb974c0);
  FUN_802551b8(&DAT_80468b40,FUN_800505a4,(undefined4 *)&DAT_80468b30);
  FUN_80050580(-0x7fb97468);
  FUN_802551b8(&DAT_80468b98,FUN_800505a4,(undefined4 *)&DAT_80468b88);
  FUN_80050580(-0x7fb97410);
  FUN_802551b8(&DAT_80468bf0,FUN_800505a4,(undefined4 *)&DAT_80468be0);
  FUN_80050580(-0x7fb973b8);
  FUN_802551b8(&DAT_80468c48,FUN_800505a4,(undefined4 *)&DAT_80468c38);
  FUN_80050580(-0x7fb97360);
  FUN_802551b8(&DAT_80468ca0,FUN_800505a4,(undefined4 *)&DAT_80468c90);
  FUN_80050580(-0x7fb97308);
  FUN_802551b8(&DAT_80468cf8,FUN_800505a4,(undefined4 *)&DAT_80468ce8);
  FUN_80050580(-0x7fb972b0);
  FUN_802551b8(&DAT_80468d50,FUN_800505a4,(undefined4 *)&DAT_80468d40);
  FUN_80050580(-0x7fb97258);
  FUN_802551b8(&DAT_80468da8,FUN_800505a4,(undefined4 *)&DAT_80468d98);
  return;
}



// ===== 80060894 FUN_80060894 =====

void FUN_80060894(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fe68;
  return;
}



// ===== 800608b0 FUN_800608b0 =====

int FUN_800608b0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80060974 FUN_80060974 =====

void FUN_80060974(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fe88;
  return;
}



// ===== 80060990 FUN_80060990 =====

int FUN_80060990(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80060a54 FUN_80060a54 =====

void FUN_80060a54(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fea8;
  return;
}



// ===== 80060a70 FUN_80060a70 =====

int FUN_80060a70(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80060b0c FUN_80060b0c =====

bool FUN_80060b0c(void)

{
  bool bVar1;
  
  bVar1 = FUN_80209b60(0);
  if (bVar1) {
    FUN_8003c20c();
    DAT_80571124 = 0;
    FUN_80035b6c(0);
    FUN_80035ba0(0);
  }
  return bVar1;
}



// ===== 80060b64 FUN_80060b64 =====

undefined4 FUN_80060b64(void)

{
  thunk_FUN_80209afc();
  DAT_805706e0 = 2;
  FUN_80035ba0(1);
  return 1;
}



// ===== 80060b98 FUN_80060b98 =====

undefined4
FUN_80060b98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,int param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80209bbc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    if (iVar1 - 2U < 2) {
      FUN_80035ba0(1);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80060be0 FUN_80060be0 =====

void FUN_80060be0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fec8;
  return;
}



// ===== 80060bfc FUN_80060bfc =====

int FUN_80060bfc(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80060cc0 FUN_80060cc0 =====

undefined4 * FUN_80060cc0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fee8;
  FUN_80079efc(param_1 + 3);
  FUN_80079efc(param_1 + 0x20);
  FUN_80079efc(param_1 + 0x3e);
  return param_1;
}



// ===== 80060d1c FUN_80060d1c =====

int FUN_80060d1c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_80079f14(param_1 + 0xf8,-1);
    FUN_80079f14(param_1 + 0x80,-1);
    FUN_80079f14(param_1 + 0xc,-1);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80060dec FUN_80060dec =====

/* WARNING: Removing unreachable block (ram,0x800610b4) */
/* WARNING: Removing unreachable block (ram,0x800610ac) */
/* WARNING: Removing unreachable block (ram,0x80060e04) */
/* WARNING: Removing unreachable block (ram,0x80060dfc) */

undefined4
FUN_80060dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  float fVar2;
  float fVar1;
  byte bVar6;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar7;
  double dVar8;
  
  if (DAT_80571100 == 1) {
    fVar1 = FLOAT_80572520;
    fVar2 = FLOAT_80572524;
  }
  else {
    fVar1 = FLOAT_8057252c;
    fVar2 = FLOAT_80572528;
  }
  dVar8 = (double)fVar2;
  dVar7 = (double)fVar1;
  bVar6 = FUN_802750cc();
  if (bVar6 == 3) {
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,900,
                         1,0,0xffffffff);
  }
  else {
    if (bVar6 < 3) {
      if (bVar6 == 1) {
        piVar3 = (int *)FUN_800545e4();
        iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                             0x382,1,0,0xffffffff);
        goto LAB_80060edc;
      }
    }
    else if (bVar6 < 5) {
      piVar3 = (int *)FUN_800545e4();
      iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           899,1,0,0xffffffff);
      goto LAB_80060edc;
    }
    piVar3 = (int *)FUN_800545e4();
    iVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         0x382,1,0,0xffffffff);
  }
LAB_80060edc:
  dVar7 = (double)(float)(dVar7 * dVar8);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(param_9 + 0xf4) = iVar5;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  (**(code **)(*(int *)(param_9 + 0xc) + 0xc))(param_9 + 0xc);
  (**(code **)(*(int *)(param_9 + 0xc) + 0x1c))
            (dVar7,(double)FLOAT_8057252c,(double)(float)((double)FLOAT_80572530 * dVar8),
             (double)FLOAT_80572534,param_9 + 0xc);
  iVar4 = *(int *)(param_9 + 0xf4);
  *(undefined4 *)(param_9 + 0x34) = 1;
  *(int *)(param_9 + 0x24) = iVar4;
  if ((iVar4 != 0) && (iVar4 = FUN_8004c630(iVar4), 0 < iVar4)) {
    *(undefined4 *)(param_9 + 0x28) = 0;
  }
  (**(code **)(*(int *)(param_9 + 0x80) + 0xc))(param_9 + 0x80);
  (**(code **)(*(int *)(param_9 + 0x80) + 0x1c))
            (dVar7,(double)FLOAT_8057252c,(double)(float)((double)FLOAT_80572530 * dVar8),
             (double)FLOAT_80572534,param_9 + 0x80);
  iVar4 = *(int *)(param_9 + 0xf4);
  *(undefined4 *)(param_9 + 0xa8) = 0;
  *(int *)(param_9 + 0x98) = iVar4;
  if ((iVar4 != 0) && (iVar4 = FUN_8004c630(iVar4), 1 < iVar4)) {
    *(undefined4 *)(param_9 + 0x9c) = 1;
  }
  (**(code **)(*(int *)(param_9 + 0xf8) + 0xc))(param_9 + 0xf8);
  (**(code **)(*(int *)(param_9 + 0xf8) + 0x1c))
            ((double)FLOAT_8057252c,(double)FLOAT_8057252c,(double)FLOAT_80572530,
             (double)FLOAT_80572534,param_9 + 0xf8);
  fVar1 = FLOAT_80572538;
  *(undefined4 *)(param_9 + 0x154) = 0;
  dVar7 = (double)FLOAT_8057253c;
  *(undefined4 *)(param_9 + 0x118) = 1;
  *(undefined4 *)(param_9 + 0x120) = 1;
  *(float *)(param_9 + 0x16c) = fVar1;
  *(undefined4 *)(param_9 + 0x174) = 0;
  *(undefined4 *)(param_9 + 0x178) = 0;
  *(undefined4 *)(param_9 + 0x17c) = 0;
  FUN_800523b0(dVar7,0,8);
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  return 1;
}



// ===== 800610dc FUN_800610dc =====

undefined4 FUN_800610dc(int param_1)

{
  FUN_8004bc54(*(int *)(param_1 + 0xf4));
  (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(param_1 + 0xc);
  (**(code **)(*(int *)(param_1 + 0x80) + 0x10))(param_1 + 0x80);
  (**(code **)(*(int *)(param_1 + 0xf8) + 0x10))(param_1 + 0xf8);
  return 1;
}



// ===== 80061154 FUN_80061154 =====

bool FUN_80061154(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_9 + 0x174) == 3;
  if (bVar1) {
    FUN_80059270(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_805706e0 = 0;
  }
  else {
    FUN_800611a4(param_9);
  }
  return !bVar1;
}



// ===== 800611a4 FUN_800611a4 =====

void FUN_800611a4(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  
  iVar3 = FUN_80059e38();
  if (iVar3 != 0) {
    FUN_8005250c(param_1 + 0xf8);
    FUN_8005250c(param_1 + 0xc);
    FUN_8005250c(param_1 + 0x80);
    fVar2 = FLOAT_80572540;
    fVar1 = FLOAT_8057252c;
    iVar3 = *(int *)(param_1 + 0x174);
    if (iVar3 == 1) {
      fVar1 = *(float *)(param_1 + 0x16c) - FLOAT_80572528;
      fVar2 = *(float *)(param_1 + 0x170) + FLOAT_80572528;
      bVar4 = fVar1 < FLOAT_8057252c;
      *(float *)(param_1 + 0x16c) = fVar1;
      *(float *)(param_1 + 0x170) = fVar2;
      fVar1 = FLOAT_80572540;
      if (bVar4) {
        *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
        *(float *)(param_1 + 0x16c) = fVar1;
        if (*(int *)(param_1 + 0x178) == 0) {
          *(undefined4 *)(param_1 + 0x178) = 1;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0xa8) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x178) = 0;
          *(undefined4 *)(param_1 + 0x34) = 1;
          *(undefined4 *)(param_1 + 0xa8) = 0;
        }
      }
      if (3 < *(uint *)(param_1 + 0x17c)) {
        dVar5 = (double)FLOAT_8057253c;
        *(undefined4 *)(param_1 + 0x174) = 2;
        FUN_800523b0(dVar5,1,6);
        DAT_805710d8 = 0;
      }
      iVar3 = FUN_80061340();
      if ((iVar3 != 0) && (FLOAT_80572544 < *(float *)(param_1 + 0x170))) {
        dVar5 = (double)FLOAT_8057253c;
        *(undefined4 *)(param_1 + 0x174) = 2;
        FUN_800523b0(dVar5,1,8);
      }
    }
    else if (iVar3 < 1) {
      if ((-1 < iVar3) && (DAT_805706d0 == 7)) {
        *(undefined4 *)(param_1 + 0x174) = 1;
        *(float *)(param_1 + 0x16c) = fVar2;
        *(float *)(param_1 + 0x170) = fVar1;
      }
    }
    else if ((iVar3 < 3) && (DAT_805706d0 == 7)) {
      *(undefined4 *)(param_1 + 0x174) = 3;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
  }
  return;
}



// ===== 80061340 FUN_80061340 =====

undefined4 FUN_80061340(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar1 = GetPlayerInputStruct(0);
  if (puVar1[0x3f] != 0xff) {
    puVar3 = local_48;
    iVar2 = 0;
    local_48[0] = DAT_80336670;
    local_48[1] = DAT_80336674;
    local_48[2] = DAT_80336678;
    local_48[3] = DAT_8033667c;
    local_38 = DAT_80336680;
    local_34 = DAT_80336684;
    local_30 = DAT_80336688;
    local_2c = DAT_8033668c;
    local_28 = DAT_80336690;
    local_24 = DAT_80336694;
    local_20 = DAT_80336698;
    iVar4 = 0xb;
    do {
      if ((iVar2 != 10) && ((puVar1[1] & *puVar3) != 0)) {
        return 1;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return 0;
}



// ===== 8006142c FUN_8006142c =====

void FUN_8006142c(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034ff28;
  return;
}



// ===== 80061448 FUN_80061448 =====

int FUN_80061448(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 800614e4 FUN_800614e4 =====

undefined4 FUN_800614e4(int param_1)

{
  DAT_80571138 = 0;
  DAT_8057113c = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  DAT_804b9e08 = 0;
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  return 1;
}



// ===== 80061544 FUN_80061544 =====

undefined4 FUN_80061544(void)

{
  DAT_804b9e08 = 1;
  thunk_FUN_80209afc();
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  return 1;
}



// ===== 80061594 FUN_80061594 =====

uint FUN_80061594(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  char cVar5;
  bool bVar6;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  uVar4 = param_9;
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    piVar9 = (int *)FUN_800545e4();
    if (piVar9[4] == 0) {
      if (piVar9[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f73a4(puVar2);
    }
    *(undefined4 **)(param_9 + 0x10) = puVar2;
    DAT_80571178 = 10;
    DAT_8057117c = 0;
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
    *(undefined4 *)(param_9 + 0xc) = 1;
    break;
  case 1:
    cVar5 = FUN_8003ced8();
    if (cVar5 == '\0') {
      FUN_800f2900(0,0,0,0xff);
    }
    else {
      FUN_800f2900(0xff,0xff,0xff,0xff);
      FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    }
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      uVar4 = FUN_8003c20c();
      DAT_80571124 = (uint)(uVar4 != 0);
      FUN_80035b6c(-(uint)(uVar4 != 0) >> 0x1f);
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      uVar4 = 0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      *(undefined4 *)(param_9 + 0xc) = 2;
    }
    break;
  case 2:
    cVar5 = FUN_8003ced8();
    if (cVar5 == '\0') {
      uVar11 = FUN_800f2900(0,0,0,0xff);
    }
    else {
      FUN_800f2900(0xff,0xff,0xff,0xff);
      uVar11 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    }
    if ((int)(-(int)DAT_804b9dfc | (uint)DAT_804b9dfc) < 0) {
      uVar11 = FUN_802f5fd8(DAT_804b9dfc,0);
    }
    DAT_804b9dbc = 0xffffffff;
    uVar4 = countLeadingZeros(DAT_8049dfa9 - 1);
    if (uVar4 >> 5 == 0) {
      FUN_800f2370(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0x10,0,1);
    }
    else {
      FUN_800f2370(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0,0x10,0,1);
    }
    *(undefined4 *)(param_9 + 0xc) = 3;
    DAT_804b9e08 = 1;
    DAT_804b9dbc = 0xffffffff;
    FUN_8011f1e0((double)FLOAT_80572548,-0x7fb46250,*(int *)(param_9 + 0x14));
    thunk_FUN_80212554(0);
    piVar9 = (int *)FUN_800545e4();
    if (piVar9[4] == 0) {
      if (piVar9[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f73a4(puVar2);
    }
    *(undefined4 **)(param_9 + 0x10) = puVar2;
    DAT_80571178 = 1;
    DAT_8057117c = 0;
    (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
    uVar4 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    break;
  case 3:
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    thunk_FUN_80212554(0);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      uVar4 = 0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      if (DAT_8057113c == 4) {
        DAT_80571178 = 0xb;
        DAT_8057117c = 0;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            piVar9 = (int *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            piVar9 = (int *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          piVar9 = (int *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (piVar9 != (int *)0x0) {
          FUN_800f73a4(piVar9);
        }
        *(int **)(param_9 + 0x10) = piVar9;
        (**(code **)(*piVar9 + 0xc))(piVar9);
        *(undefined4 *)(param_9 + 0xc) = 4;
        FUN_80044e78(0,0,0,0,0xffffff);
        uVar4 = FUN_800f2900(0,0,0,0);
      }
      else if (DAT_8057113c < 4) {
        if (DAT_8057113c == 2) {
          *(undefined4 *)(param_9 + 0xc) = 2;
        }
      }
      else if (DAT_8057113c < 6) {
        DAT_80571178 = 8;
        DAT_8057117c = 0;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            piVar9 = (int *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            piVar9 = (int *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          piVar9 = (int *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (piVar9 != (int *)0x0) {
          FUN_800f73a4(piVar9);
        }
        *(int **)(param_9 + 0x10) = piVar9;
        uVar4 = (**(code **)(*piVar9 + 0xc))(piVar9);
        *(undefined4 *)(param_9 + 0xc) = 5;
      }
    }
    break;
  case 4:
    thunk_FUN_80212554(1);
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      *(undefined4 *)(param_9 + 0x10) = 0;
      *(undefined4 *)(param_9 + 0xc) = 3;
      piVar9 = (int *)FUN_800545e4();
      if (piVar9[4] == 0) {
        if (piVar9[8] == 0) {
          puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        else {
          puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
      }
      if (puVar2 != (undefined4 *)0x0) {
        FUN_800f73a4(puVar2);
      }
      *(undefined4 **)(param_9 + 0x10) = puVar2;
      DAT_80571178 = 1;
      DAT_8057117c = 0;
      (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
      DAT_804b9dbc = 0xffffffff;
      uVar4 = FUN_8011f1e0((double)FLOAT_80572548,-0x7fb46250,*(int *)(param_9 + 0x14));
    }
    break;
  case 5:
    thunk_FUN_80212554(1);
    FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0x1c))();
    if (uVar4 == 0) {
      (**(code **)(**(int **)(param_9 + 0x10) + 0x14))();
      piVar9 = *(int **)(param_9 + 0x10);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9,1);
      }
      *(undefined4 *)(param_9 + 0x10) = 0;
      if (DAT_805706e0 == 4) {
        *(undefined4 *)(param_9 + 0xc) = 6;
        bVar6 = FUN_80209b60(2);
        uVar4 = (uint)bVar6;
      }
      else {
        *(undefined4 *)(param_9 + 0xc) = 3;
        piVar9 = (int *)FUN_800545e4();
        if (piVar9[4] == 0) {
          if (piVar9[8] == 0) {
            puVar2 = (undefined4 *)FUN_80040cd8(*piVar9,0x14,piVar9[3],piVar9 + 6);
          }
          else {
            puVar2 = (undefined4 *)FUN_80094e80((int)(piVar9 + 9),0x20,0x14);
          }
        }
        else {
          puVar2 = (undefined4 *)FUN_80040db8(*piVar9,0x14,piVar9[3],piVar9 + 6);
        }
        if (puVar2 != (undefined4 *)0x0) {
          FUN_800f73a4(puVar2);
        }
        *(undefined4 **)(param_9 + 0x10) = puVar2;
        DAT_80571178 = 1;
        uVar4 = (**(code **)(**(int **)(param_9 + 0x10) + 0xc))();
      }
    }
    break;
  case 6:
    thunk_FUN_80212554(1);
    uVar10 = 0xffffff;
    iVar8 = 0;
    piVar9 = (int *)0x0;
    uVar11 = FUN_80044e78(0,0,0,0,0xffffff);
    iVar1 = DAT_805711a4;
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar7 = (undefined4)uVar11;
    if (DAT_80571138 == 0) {
      DAT_80571138 = 1;
      uVar11 = extraout_f1;
      iVar3 = FUN_8011aff4();
      uVar4 = 0;
      if ((iVar3 != 0) && (uVar4 = DAT_8049dfa4, (DAT_8049dfa4 & 1 << iVar1) != 0)) {
        uVar4 = FUN_80209bbc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             DAT_8049dfa4,uVar7,iVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
        if (uVar4 == 0) {
          DAT_80571138 = 0;
        }
        else {
          if (uVar4 == 1) {
            DAT_805711a8 = 1;
            DAT_80571138 = 0;
          }
          *(undefined4 *)(param_9 + 0xc) = 7;
        }
      }
    }
    else {
      *(undefined4 *)(param_9 + 0xc) = 7;
    }
  }
  return uVar4;
}



// ===== 80061f10 FUN_80061f10 =====

int FUN_80061f10(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80061fac FUN_80061fac =====

void FUN_80061fac(void)

{
  return;
}



