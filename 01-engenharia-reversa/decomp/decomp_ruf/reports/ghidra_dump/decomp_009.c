// ===== 8012108c FUN_8012108c =====

byte FUN_8012108c(undefined4 param_1,int param_2)

{
  int local_28 [2];
  byte local_20 [28];
  
  FUN_8030f04c(local_28,(undefined4 *)(param_2 + 4));
  if (local_28[0] != 0) {
    FUN_8030fb98(local_28[0] + 0x100,local_20);
  }
  FUN_8030f140(local_28);
  return local_20[0];
}



// ===== 801210e8 FUN_801210e8 =====

int * FUN_801210e8(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_8030f140(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8012113c FUN_8012113c =====

undefined4 FUN_8012113c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((-1 < param_2) && (iVar1 = param_1 + param_2 * 0x80, (*(uint *)(iVar1 + 0x8c) & 8) != 0)) {
    if (*(int *)(iVar1 + 0xa0) < 1) {
      if (*(int *)(iVar1 + 0x44) != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 80121188 FUN_80121188 =====

void FUN_80121188(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  if (piVar1 != (int *)0x0) {
    FUN_802f5fd8(piVar1,3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x4c) = 0;
  return;
}



// ===== 801211d4 FUN_801211d4 =====

undefined4 FUN_801211d4(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0) {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),0);
  }
  else {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),4);
  }
  return 1;
}



// ===== 80121220 FUN_80121220 =====

undefined4 FUN_80121220(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if ((int)uVar2 < 1) {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),0);
  }
  return 1;
}



// ===== 8012127c FUN_8012127c =====

undefined4 FUN_8012127c(int param_1)

{
  FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),2);
  return 1;
}



// ===== 801212a8 FUN_801212a8 =====

undefined4 FUN_801212a8(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  double dVar5;
  
  bVar1 = false;
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if ((iVar2 != 0) && (iVar2 = FUN_802f6540(iVar2), iVar2 != 0)) {
    bVar1 = true;
  }
  if ((!bVar1) && (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0)) {
    iVar2 = *(int *)(param_1 + 0x20);
    uVar4 = *(uint *)(iVar2 + 0x4c);
    if (((uVar4 & 2) == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 0)) {
      if ((uVar4 & 0x40) != 0) {
        *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) & 0xffffffbf;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if (((*(uint *)(iVar2 + 0x4c) & 8) != 0) && (*(int *)(iVar2 + 4) == 0)) {
        *(int *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x60) + -1;
        if (0 < (*(int **)(param_1 + 0x20))[0x18]) {
          FUN_80120428(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
          FUN_80120f70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20));
        }
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if ((*(uint *)(iVar2 + 0x4c) & 2) != 0) {
        if ((*(uint *)(iVar2 + 0x4c) & 4) != 0) {
          if (*(int *)(iVar2 + 4) == 0) {
            dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),iVar2,
                                         (float *)(iVar2 + 0x54));
            if ((double)FLOAT_805742a4 < dVar5) {
              FUN_80120428(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
              FUN_80120f70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20));
            }
          }
          else {
            dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),iVar2,
                                         (float *)(iVar2 + 0x54));
            if ((dVar5 <= (double)FLOAT_805742a4) &&
               (piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4), piVar3 != (int *)0x0)) {
              FUN_802f5fd8(piVar3,0);
            }
          }
        }
        FUN_80120c00(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20),
                     (float *)(*(int *)(param_1 + 0x20) + 0x54));
        FUN_80120d70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20),
                     (float *)(*(uint **)(param_1 + 0x20) + 0x15));
      }
      piVar3 = *(int **)(param_1 + 0x20);
      uVar4 = piVar3[0x13];
      if ((uVar4 & 1) == 0) {
        if (((uVar4 & 4) == 0) || ((uVar4 & 8) == 0)) {
          if (piVar3[1] == 0) {
            FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),5);
          }
          FUN_8011f64c(*(int **)(param_1 + 0x20));
        }
      }
      else if ((uVar4 & 2) == 0) {
        FUN_80120590(*(int *)(param_1 + 0x1c),piVar3);
      }
      else {
        dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),piVar3,(float *)(piVar3 + 0x15)
                                    );
        if ((double)FLOAT_805742a4 < dVar5) {
          FUN_80120590(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
          FUN_80120c00(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20),
                       (float *)(*(int *)(param_1 + 0x20) + 0x54));
        }
      }
    }
    else {
      *(uint *)(iVar2 + 0x4c) = uVar4 | 0x40;
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar2 != 0) {
        FUN_802f7194((double)FLOAT_805742a4,iVar2,0);
      }
    }
  }
  return 1;
}



// ===== 80121510 FUN_80121510 =====

void FUN_80121510(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}



// ===== 8012151c FUN_8012151c =====

void FUN_8012151c(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// ===== 80121528 FUN_80121528 =====

undefined * FUN_80121528(void)

{
  return &DAT_80362c4c;
}



// ===== 80121534 FUN_80121534 =====

undefined * FUN_80121534(void)

{
  return &DAT_80362d64;
}



// ===== 80121540 FUN_80121540 =====

undefined4 * FUN_80121540(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80362dc8;
  FUN_8000443c(-0x7fb41560,0xff,0x20);
  return param_1;
}



// ===== 801215a4 FUN_801215a4 =====

undefined4
FUN_801215a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,int param_10,int *param_11)

{
  float fVar1;
  int iVar2;
  ushort uVar4;
  int *piVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_10 == 0xce) {
    iVar7 = *param_11;
    iVar6 = param_11[1];
    iVar5 = param_11[2];
    iVar2 = FUN_80097da4();
    uVar4 = FUN_801a6360(*(int **)(iVar2 + 0x18),iVar7,iVar6,iVar5);
    piVar3 = (int *)FUN_80097da4();
    iVar2 = FUN_800a2d40(*piVar3);
    FUN_8009bf04(iVar2,0,(uint)uVar4);
  }
  else if (param_10 < 0xce) {
    if (param_10 == 0x82) {
      if (DAT_8057110c != 0) {
        *(undefined4 *)(DAT_8057110c + 0x18) = 1;
      }
    }
    else if (param_10 < 0x82) {
      if (param_10 != 0x4c) {
        return 2;
      }
      if (DAT_8057110c != 0) {
        FUN_8005d3f8(DAT_8057110c,*param_11,param_11[1]);
        fVar1 = FLOAT_805742d8 * (FLOAT_805742dc / FLOAT_80571118);
        iVar2 = FUN_80097da4();
        *(int *)(*(int *)(iVar2 + 8) + 0x6c) = (int)fVar1;
      }
    }
    else {
      if (0x83 < param_10) {
        return 2;
      }
      if (DAT_8057110c != 0) {
        *(undefined4 *)(DAT_8057110c + 0x18) = 0;
      }
    }
  }
  else if (param_10 == 0x139) {
    FUN_8000443c(-0x7fb41560,0xff,0x20);
  }
  else if (param_10 < 0x139) {
    if (param_10 == 0x125) {
      FUN_80073aa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      if (0x124 < param_10) {
        return 2;
      }
      if (param_10 < 0x124) {
        return 2;
      }
      FUN_80073aa0();
    }
  }
  else {
    if (0x13a < param_10) {
      return 2;
    }
    iVar2 = *param_11;
    if ((iVar2 < 8) && (-1 < iVar2)) {
      (&DAT_804beaa0)[iVar2] = param_11[1];
    }
  }
  return 0;
}



// ===== 80121758 FUN_80121758 =====

undefined * FUN_80121758(void)

{
  return &DAT_80362e9c;
}



// ===== 80121764 FUN_80121764 =====

undefined * FUN_80121764(void)

{
  return &DAT_80362f90;
}



// ===== 80121770 FUN_80121770 =====

undefined4
FUN_80121770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  char acStackY_7c [4];
  undefined4 in_stack_ffffff88;
  int local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *(int *)(param_9 + 0xdc4) = param_10;
  uVar20 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,param_10,0x804c0000,param_12,param_13,param_14,param_15
                        ,param_16);
  puVar17 = &DAT_80339988;
  local_44[0] = DAT_80339988;
  local_44[1] = DAT_8033998c;
  local_44[2] = DAT_80339990;
  local_44[3] = DAT_80339994;
  local_34 = DAT_80339998;
  local_30 = DAT_8033999c;
  local_2c = DAT_803399a0;
  local_28 = DAT_803399a4;
  local_24 = DAT_803399a8;
  uVar9 = DAT_80339994;
  uVar12 = DAT_80339990;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  iVar2 = FUN_801b39d8(puVar1,0x28);
  *(int *)(param_9 + 0xdd0) = iVar2;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  iVar2 = FUN_801b39d8(puVar1,0x28);
  iVar18 = local_44[param_10];
  *(int *)(param_9 + 0xdd4) = iVar2;
  uVar3 = thunk_FUN_80037178(iVar18);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar1,uVar3);
  FUN_80050da4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,iVar18,1,0,
               0xffffffff,uVar9,uVar12,puVar17);
  FUN_800510bc((uint)piVar4,(undefined4 *)0x0);
  iVar2 = 0;
  do {
    iVar18 = FUN_8014d8ac(iVar2 + param_10 * 0x20 + 0x206);
    if (iVar18 != 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  iVar11 = 0;
  iVar18 = 0;
  iVar13 = 0;
  iVar19 = 4;
  do {
    iVar5 = iVar11 + 1;
    iVar6 = iVar11 + 2;
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18) =
         *(undefined2 *)((int)piVar4 + iVar13 + iVar2 * 0x50);
    iVar8 = iVar11 + 3;
    iVar7 = iVar11 + 4;
    *(undefined2 *)(*(int *)(param_9 + 0xdd4) + iVar18) =
         *(undefined2 *)((int)piVar4 + iVar13 + iVar2 * 0x50 + 2);
    iVar13 = iVar13 + 0x14;
    iVar11 = iVar11 + 5;
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 2) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar5);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 2) = (short)piVar4[iVar2 * 0x14 + iVar5];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 4) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar6);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 4) = (short)piVar4[iVar2 * 0x14 + iVar6];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 6) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar8);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 6) = (short)piVar4[iVar2 * 0x14 + iVar8];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 8) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar7);
    iVar5 = *(int *)(param_9 + 0xdd4) + iVar18;
    iVar18 = iVar18 + 10;
    *(short *)(iVar5 + 8) = (short)piVar4[iVar2 * 0x14 + iVar7];
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  uVar20 = FUN_801b3a38(puVar1,(int)piVar4);
  puVar1 = &DAT_803399ac;
  local_68[0] = DAT_803399ac;
  local_68[1] = DAT_803399b0;
  local_68[2] = DAT_803399b4;
  local_68[3] = DAT_803399b8;
  local_58 = DAT_803399bc;
  local_54 = DAT_803399c0;
  local_50 = DAT_803399c4;
  local_4c = DAT_803399c8;
  local_48 = DAT_803399cc;
  uVar9 = DAT_803399c4;
  uVar12 = DAT_803399c0;
  uVar14 = DAT_803399bc;
  uVar15 = DAT_803399b8;
  uVar16 = DAT_803399b4;
  piVar4 = FUN_800f92e8(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_68[param_10]);
  *(int **)(param_9 + 0x44c) = piVar4;
  piVar4 = (int *)FUN_8018925c(0x318);
  if (piVar4 != (int *)0x0) {
    iVar2 = *(int *)(param_9 + 0xdd4);
    iVar18 = *(int *)(param_9 + 0xdd0);
    uVar9 = 4;
    iVar11 = *(int *)(param_9 + 0x44c);
    uVar12 = 0x14;
    FUN_801970c0(piVar4,5,4,0x14);
    piVar4[10] = (int)&DAT_803630ec;
    piVar4[0xf] = iVar11;
    FUN_80161490(piVar4 + 0x10);
    FUN_80161490(piVar4 + 0x6a);
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xc4] = iVar18;
    piVar4[0xc5] = iVar2;
  }
  *(int **)(param_9 + 0xdc8) = piVar4;
  uVar20 = (**(code **)(piVar4[10] + 0x14))(piVar4);
  *(undefined4 *)(param_9 + 0xdcc) = 0;
  FUN_80119d6c(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,uVar9,uVar12,uVar14,uVar15,uVar16,puVar1);
  uVar20 = FUN_8011a004(param_9 + 0x44,0);
  uVar20 = FUN_80208ff0(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x914),extraout_r4_00,uVar9,uVar12,uVar14,uVar15,uVar16,
                        puVar1);
  pcVar10 = s_Lnk_lGold_80339c48;
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGold_80339c48,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80209080(param_9 + 0x914,uVar9);
  uVar20 = FUN_80123b7c(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x92c),param_10,pcVar10,uVar12,uVar14,uVar15,uVar16,puVar1
                       );
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Icn_nPic_80339c52,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80123f60(param_9 + 0x92c,uVar9);
  pcVar10 = s_Lnk_lSerif_80339c5b;
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lSerif_80339c5b,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80123f68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x92c,iVar2,pcVar10,uVar12,uVar14,uVar15,uVar16,puVar1);
  iVar2 = 0;
  do {
    iVar11 = iVar2;
    uVar20 = FUN_8025b994(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_7c + 4),s__s_02d_80339c6f,s_Lnk_lEmo_80339c66,iVar2,uVar14,
                          uVar15,uVar16,puVar1,in_stack_ffffff88);
    uVar9 = thunk_FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x44c),acStackY_7c + 4,iVar11,uVar14
                               ,uVar15,uVar16,puVar1);
    iVar18 = iVar2;
    uVar20 = FUN_80123f88(param_9 + 0x92c,uVar9,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  FUN_80141170(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13);
  uVar20 = FUN_80190d20(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x744,4,iVar18,iVar11,uVar14,uVar15,uVar16,puVar1);
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lTitle_80339c76,iVar11,uVar14,uVar15,uVar16,
                       puVar1);
  FUN_8019136c((undefined4 *)(param_9 + 0x744),uVar9);
  uVar20 = FUN_801914a8(param_9 + 0x744,*(undefined4 *)(&DAT_80339748 + param_10 * 4),
                        *(undefined4 *)(&DAT_8033976c + param_10 * 4));
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide00_80339c81,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  uVar20 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xd1c),iVar2,1,iVar11,uVar14,uVar15,uVar16,puVar1);
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide01_80339c8e,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  uVar20 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xd54),iVar2,0x19,iVar11,uVar14,uVar15,uVar16,puVar1);
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide02_80339c9b,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xd8c),iVar2,0x19,iVar11,uVar14,uVar15,uVar16,puVar1);
  if (*(int *)(param_9 + 0xdc4) == 2) {
    FUN_8020f18c(param_9 + 0xd1c,0x19);
  }
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_803630ac;
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80363088;
    FUN_800f82d0(puVar1 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80363064;
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  return 1;
}



// ===== 80121ce0 FUN_80121ce0 =====

int FUN_80121ce0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80121d20 FUN_80121d20 =====

undefined4
FUN_80121d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar5 = 1;
  uVar3 = FUN_800f857c((int *)(param_9 + 4),1);
  if (*(int **)(param_9 + 0x44c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x44c),uVar5,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar9 = (**(code **)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x28) + 0x18))();
  uVar9 = FUN_80190ff8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744
                       ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80209050(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x914),extraout_r4_00,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar9 = FUN_80119f48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4_01,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar9 = FUN_80123dd0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x92c),extraout_r4_02,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = extraout_r4_03;
  if (*(int *)(param_9 + 0xdcc) != 0) {
    uVar9 = FUN_801f86d8(*(int *)(param_9 + 0xdcc));
    uVar5 = extraout_r4_04;
  }
  iVar6 = 0;
  iVar7 = 0;
  do {
    uVar9 = FUN_8020f030(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + iVar7 + 0xd1c),uVar5,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x38;
    uVar5 = extraout_r4_05;
  } while (iVar6 < 3);
  FUN_80103018();
  if (*(int *)(param_9 + 0xdc4) == 2) {
    iVar6 = 0;
    iVar8 = 0;
    iVar7 = 0;
    do {
      bVar1 = false;
      iVar4 = (int)*(short *)(*(int *)(param_9 + 0xdd0) + iVar7);
      if ((0x1cd < iVar4) && (iVar4 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = countLeadingZeros((byte)(&DAT_80498f66)[iVar4] - 1);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_80161da4(*(int *)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x2c) + iVar8),1);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 2;
      iVar8 = iVar8 + 4;
    } while (iVar6 < 0x14);
  }
  FUN_80121e80(param_9);
  return uVar3;
}



// ===== 80121e80 FUN_80121e80 =====

void FUN_80121e80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0xdc8) + 0x28) + 0x20))();
  FUN_80123e58(param_1 + 0x92c);
  FUN_8019395c(param_1 + 0x450);
  FUN_8014b350(param_1 + 0x5c8);
  FUN_801911f4((undefined4 *)(param_1 + 0x744));
  FUN_80209064((undefined4 *)(param_1 + 0x914));
  FUN_8011a00c((int *)(param_1 + 0x44));
  puVar2 = (undefined4 *)(param_1 + 0xd1c);
  iVar1 = 0;
  do {
    FUN_8020f078(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xe;
  } while (iVar1 < 3);
  return;
}



// ===== 80121f14 FUN_80121f14 =====

void FUN_80121f14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 uVar1;
  undefined4 extraout_r4_06;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_805742e4;
  FUN_80059c9c((double)FLOAT_805742e0,dVar5);
  uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x44c));
  FUN_80123ebc(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x92c);
  uVar4 = (**(code **)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x28) + 0x28))();
  uVar4 = FUN_8019124c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80209078(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x914,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_8014b42c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80119c70(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4_02,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_801936a8(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x450,
                       extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_04;
  if (*(int *)(param_9 + 0xdcc) != 0) {
    uVar4 = FUN_801f87a4(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0xdcc),extraout_r4_04,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_05;
  }
  puVar3 = (undefined4 *)(param_9 + 0xd1c);
  iVar2 = 0;
  do {
    uVar4 = FUN_8020f08c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,uVar1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xe;
    uVar1 = extraout_r4_06;
  } while (iVar2 < 3);
  return;
}



// ===== 80121fcc FUN_80121fcc =====

void FUN_80121fcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  if (*(int *)(param_9 + 0x44c) != 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_Delete_Start_____________________80339ca8,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,*(int *)(param_9 + 0xdd0));
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    uVar4 = FUN_801b3a38(puVar1,*(int *)(param_9 + 0xdd4));
    iVar2 = *(int *)(param_9 + 0xdc8);
    uVar3 = extraout_r4;
    if (iVar2 != 0) {
      uVar4 = (**(code **)(*(int *)(iVar2 + 0x28) + 8))(iVar2,1);
      *(undefined4 *)(param_9 + 0xdc8) = 0;
      uVar3 = extraout_r4_00;
    }
    uVar4 = FUN_80123f98(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x92c,uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    FUN_80193728(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x450,
                 extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
    uVar4 = FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9 + 0x44),extraout_r4_02,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar4 = FUN_80193728(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x450,extraout_r4_03,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    thunk_FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8
                       ,extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = 0;
    do {
      FUN_8020f160();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    FUN_80103074(-0x7fa8edb0);
    FUN_80100404((int *)&DAT_804b9d30);
    FUN_80141274(0x13);
    *(undefined4 *)(param_9 + 0x44c) = 0;
  }
  return;
}



// ===== 801220e4 FUN_801220e4 =====

int FUN_801220e4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_803630ec;
    FUN_801972a4(param_1);
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x38); uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(param_1 + 0x34) + iVar3;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      FUN_80161ac4(iVar1);
      iVar3 = iVar3 + 0xd0;
    }
    FUN_80255794(*(int *)(param_1 + 0x34),FUN_801221f8,FUN_80122258,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
    if ((undefined4 *)(param_1 + 0x1a8) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x30c) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x1a8));
      if ((undefined4 *)(param_1 + 0x1a8) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x1a8),0);
      }
    }
    if ((undefined4 *)(param_1 + 0x40) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1a4) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x40));
      if ((undefined4 *)(param_1 + 0x40) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x40),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801221f8 FUN_801221f8 =====

int FUN_801221f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80122258 FUN_80122258 =====

void FUN_80122258(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80122290 FUN_80122290 =====

void FUN_80122290(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_801222f0(param_1);
  iVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x430));
  if (iVar2 != 0) {
    uVar3 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x430));
    FUN_80119ffc(param_1 + 0x44,uVar3);
  }
  return;
}



// ===== 801222f0 FUN_801222f0 =====

undefined4 FUN_801222f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdc8);
}



// ===== 801222f8 FUN_801222f8 =====

void FUN_801222f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0xdc8);
  FUN_800fe848(*(int *)(iVar2 + 0x44c),&DAT_80339ccd,(char *)0x0);
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x44c),1,iVar1,param_12,param_13,param_14,param_15,
                       param_16);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar4 = FUN_80193324(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x450,
                       extraout_r4,iVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_8014b12c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x5c8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x44c),2,param_12,param_13,param_14,param_15,
               param_16);
  iVar1 = *(int *)(iVar3 + 0x2c);
  uVar4 = FUN_8014b810(iVar2 + 0x5c8,
                       (uint)*(ushort *)
                              (*(int *)(iVar1 + (*(int *)(iVar2 + 0x430) + *(int *)(iVar3 + 0x10)) *
                                                4) + 0xbc));
  FUN_80124018(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x92c),extraout_r4_00,iVar1,param_12,param_13,
               param_14,param_15,param_16);
  return;
}



// ===== 801223c4 FUN_801223c4 =====

undefined4
FUN_801223c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar3 = FUN_80122290(*(int *)(param_9 + 0x1c));
  uVar3 = FUN_8014b36c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x5c8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x44c),&DAT_80339ccd,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = FUN_8012447c(*(int *)(param_9 + 0x1c) + 0x92c);
    if (iVar1 != 0) {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),1);
    }
  }
  return 1;
}



// ===== 8012246c FUN_8012246c =====

void FUN_8012246c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363040;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036301c;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80362ff8;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  return;
}



// ===== 80122570 FUN_80122570 =====

undefined4
FUN_80122570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  sbyte sVar3;
  int iVar4;
  int extraout_r4;
  int extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 0;
  iVar5 = *(int *)(param_9 + 0x1c);
  if (*(int *)(iVar5 + 0xdcc) == 0) {
    iVar4 = 1;
    iVar2 = FUN_800f857c((int *)(param_9 + 0x20),1);
    if (iVar2 == 0) {
      param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),2);
      iVar4 = extraout_r4_00;
    }
    else {
      *(undefined4 *)(param_9 + 0x60) = 0;
    }
  }
  else {
    iVar4 = *(int *)(param_9 + 0x60);
    *(int *)(param_9 + 0x60) = iVar4 + 1;
    if ((0x3c < iVar4 + 1) || (iVar2 = FUN_801f88d0(*(int *)(iVar5 + 0xdcc)), iVar2 != 0)) {
      param_1 = FUN_80052dc0();
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xdcc) = 0;
      iVar4 = extraout_r4;
    }
  }
  FUN_8019387c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x450,iVar4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar4 = *(int *)(*(int *)(iVar5 + 0xdc8) + 0x2c);
  iVar5 = *(int *)(iVar4 + (*(int *)(iVar5 + 0x430) + *(int *)(*(int *)(iVar5 + 0xdc8) + 0x10)) * 4)
  ;
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar5 + 0xbc));
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) != 2) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354148;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035417c;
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
    iVar4 = DAT_803541bc;
    if (uVar1 != 0) {
      if (((iVar5 == 0) || (*(ushort *)(iVar5 + 0xbc) == 0x2e8)) ||
         (sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar5 + 0xbc)),
         (1 << sVar3 & 0x400000U) != 0)) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_8014b81c(*(int *)(param_9 + 0x1c) + 0x5c8);
        FUN_8010a75c(-0x7fb46260,6);
      }
    }
  }
  uVar6 = FUN_8014b774(*(int *)(param_9 + 0x1c) + 0x5c8,(uint)*(ushort *)(iVar5 + 0xbc));
  FUN_8014b36c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x5c8,extraout_r4_01,iVar4,param_12,param_13,param_14,
               param_15,param_16);
  return 1;
}



// ===== 801227b8 FUN_801227b8 =====

void FUN_801227b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar1 + 0x44c),&DAT_80339cd1,(char *)0x0);
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x44c),1,*(int *)(param_9 + 0x1c),
                       iVar1,in_r7,in_r8,in_r9,in_r10);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8012281c FUN_8012281c =====

bool FUN_8012281c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  uVar3 = 0;
  iVar4 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar4 + 0x44c),&DAT_80339cd1,(char *)0x0);
  uVar5 = FUN_8014b36c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x5c8,*(int *)(param_9 + 0x1c),uVar3,iVar4,in_r7,
                       in_r8,in_r9,in_r10);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2 == 0;
}



// ===== 8012289c FUN_8012289c =====

void FUN_8012289c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  uVar1 = FUN_800cd6b4((uint)*(ushort *)(iVar2 + 0xbc),(uint)*(byte *)(iVar2 + 0xbf));
  FUN_80193aec(*(int *)(param_1 + 0x1c) + 0x450,uVar1 & 0xffff,iVar2 + 0xbc);
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x480),0);
  return;
}



// ===== 80122904 FUN_80122904 =====

undefined4
FUN_80122904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  sbyte sVar4;
  wchar_t *pwVar3;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r4;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  
  uVar6 = DAT_80499090;
  uVar10 = 0xffffffff;
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354178;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354194;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) goto LAB_80122ea4;
      }
      FUN_8010a75c(-0x7fb46260,3);
      FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      goto LAB_80122ea4;
    }
  }
  iVar11 = 0;
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x464);
  if (iVar5 != 0) {
    iVar11 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5bc) * *(int *)(iVar5 + 0x1a8);
  }
  iVar9 = *(int *)(param_9 + 0x1c);
  puVar8 = &DAT_80499060;
  bVar1 = false;
  iVar5 = 0;
  if (*(int *)(iVar9 + 0x464) != 0) {
    iVar5 = *(int *)(iVar9 + 0x5bc) * *(int *)(*(int *)(iVar9 + 0x464) + 0x1a8);
  }
  if (iVar5 == 0) {
    bVar1 = false;
  }
  else if (-1 < (int)(DAT_80499090 - iVar11)) {
    local_28 = 0x2e8;
    puVar8 = (undefined *)0x4;
    local_26 = 1;
    local_25 = 1;
    FUN_80004338((uint)&local_28,*(uint *)(*(int *)(param_9 + 0x1c) + 0x5c0),4);
    sVar4 = FUN_8015f2b0(-0x7fb60e50,(uint)local_28);
    if ((1 << sVar4 & 0x1800000U) == 0) {
      local_26 = (undefined1)*(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x464) + 0x1a8);
      iVar5 = FUN_80082354(&local_28);
      if (iVar5 != 0) {
        bVar1 = true;
      }
    }
    else {
      uVar2 = (uint)local_28;
      bVar1 = false;
      if ((0x1cd < uVar2) && (uVar2 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        (&DAT_80498f66)[uVar2] = 1;
      }
      bVar1 = true;
    }
  }
  if (bVar1) {
    DAT_80499090 = uVar6 - iVar11;
    if (0x5f5e0fe < DAT_80499090) {
      DAT_80499090 = 99999999;
    }
    if (*(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) == 0) {
      uVar6 = 999999999;
      if (DAT_80492b88 + iVar11 < 1000000000) {
        uVar6 = DAT_80492b88 + iVar11;
      }
      DAT_80492b88 = uVar6;
    }
    uVar12 = FUN_8010a75c(-0x7fb46260,0xc);
    FUN_801240d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),extraout_r4,puVar8,iVar9
                 ,in_r7,in_r8,in_r9,in_r10);
    FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
    *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  }
  else {
    uVar12 = FUN_8010a75c(-0x7fb46260,4);
    iVar7 = *(int *)(param_9 + 0x1c);
    iVar5 = 0;
    if (*(int *)(iVar7 + 0x464) != 0) {
      iVar5 = *(int *)(iVar7 + 0x5bc) * *(int *)(*(int *)(iVar7 + 0x464) + 0x1a8);
    }
    if (iVar5 == 0) {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      uVar10 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) * 0x14 + 0x10;
    }
    else if ((int)(uVar6 - iVar11) < 0) {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      uVar10 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) * 0x14 + 0xf;
    }
    else {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      uVar10 = iVar5 * 0x14 + 0xe;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
    }
  }
LAB_80122ea4:
  if (0 < (int)uVar10) {
    puVar8 = FUN_80052e18();
    *(undefined **)(*(int *)(param_9 + 0x1c) + 0xdcc) = puVar8;
    pwVar3 = FUN_801412f8(0x13,uVar10,(int *)0x0);
    FUN_801f8638((int)puVar8,(int)pwVar3,-1);
  }
  return 1;
}



// ===== 80122efc FUN_80122efc =====

undefined4
FUN_80122efc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  wchar_t *pwVar5;
  undefined4 extraout_r4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar8 = 0xffffffff;
  iVar9 = *(int *)(param_9 + 0x1c);
  iVar7 = *(int *)(iVar9 + 0xdc8);
  FUN_80121e80(iVar9);
  (**(code **)(*(int *)(iVar7 + 0x28) + 0xc))(iVar7,*(int *)(param_9 + 0x1c) + 0x44);
  iVar10 = *(int *)(iVar9 + 0x430);
  FUN_80119fb0(iVar9 + 0x44,iVar10,*(int *)(iVar9 + 0x42c));
  *(int *)(iVar9 + 0x430) = iVar10;
  uVar11 = FUN_80122290(iVar9);
  iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + (*(int *)(iVar9 + 0x430) + *(int *)(iVar7 + 0x10)) * 4);
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_80354174;
  }
  else {
    uVar6 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = DAT_80354190;
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354178;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354194;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) goto LAB_8012332c;
      }
      uVar11 = FUN_8010a75c(-0x7fb46260,3);
      FUN_8012406c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),extraout_r4,uVar6,
                   param_12,param_13,param_14,param_15,param_16);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
      goto LAB_8012332c;
    }
  }
  uVar2 = (uint)*(ushort *)(iVar7 + 0xbc);
  bVar1 = true;
  if (uVar2 == 0x2e8) {
    uVar8 = 0x10;
    bVar1 = false;
  }
  else if (*(int *)(iVar9 + 0xdc4) == 2) {
    bVar1 = false;
    if ((0x1cd < uVar2) && (uVar2 < 0x1f8)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = countLeadingZeros((byte)(&DAT_80498f66)[uVar2] - 1);
      uVar3 = uVar3 >> 5;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      uVar8 = 0x11;
    }
  }
  if (bVar1) {
    FUN_8010a75c(-0x7fb46260,2);
    *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar7;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  }
  else {
    FUN_80124134(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),uVar2,uVar6,param_12,
                 param_13,param_14,param_15,param_16);
    FUN_8010a75c(-0x7fb46260,4);
  }
LAB_8012332c:
  if (0 < (int)uVar8) {
    puVar4 = FUN_80052e18();
    *(undefined **)(*(int *)(param_9 + 0x1c) + 0xdcc) = puVar4;
    pwVar5 = FUN_801412f8(0x13,uVar8,(int *)0x0);
    FUN_801f8638((int)puVar4,(int)pwVar5,-1);
  }
  return 1;
}



// ===== 80123384 FUN_80123384 =====

uint FUN_80123384(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8012447c(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x92c);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}



// ===== 801233bc FUN_801233bc =====

void FUN_801233bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar11 = param_9[3];
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,uVar11 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8012353c,FUN_801221f8,0xd0,uVar11);
  }
  param_9[0xd] = (int)piVar3;
  FUN_801614cc(param_9 + 0x10);
  FUN_801614cc(param_9 + 0x6a);
  puVar1 = &DAT_803399d0;
  local_38 = DAT_803399d0;
  local_34 = DAT_803399d4;
  local_30 = DAT_803399d8;
  local_2c = DAT_803399dc;
  uVar4 = DAT_803399d8;
  uVar6 = DAT_803399d4;
  uVar7 = DAT_803399d0;
  uVar13 = FUN_80161708((int)(param_9 + 0x6a),&local_38);
  iVar10 = 0;
  iVar12 = 0;
  iVar9 = 0;
  for (iVar8 = 0; iVar8 < param_9[3]; iVar8 = iVar8 + 1) {
    piVar3 = (int *)(param_9[0xd] + iVar10);
    *(int **)(param_9[0xb] + iVar12) = piVar3;
    iVar5 = param_9[0xc4];
    *(undefined2 *)(piVar3 + 0x2f) = *(undefined2 *)(iVar5 + iVar9);
    FUN_80161c98(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,iVar5,uVar4,
                 uVar6,uVar7,puVar1,in_r9,in_r10);
    *(char *)((int)piVar3 + 0xbf) = (char)*(undefined2 *)(param_9[0xc5] + iVar9);
    uVar13 = FUN_80161a60((int)piVar3);
    piVar3[0x2a] = (int)(param_9 + 0x10);
    iVar10 = iVar10 + 0xd0;
    iVar12 = iVar12 + 4;
    iVar9 = iVar9 + 2;
  }
  iVar9 = 0;
  for (iVar8 = 0; iVar8 < *param_9; iVar8 = iVar8 + 1) {
    uVar4 = FUN_801033bc(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xf],iVar8,uVar6,uVar7,puVar1,in_r9,in_r10);
    uVar13 = FUN_801894c8((int)param_9,iVar8,uVar4);
    piVar3 = (int *)(param_9[0xb] + iVar9);
    iVar9 = iVar9 + 4;
    *(undefined4 *)(*piVar3 + 0x54) = uVar4;
  }
  FUN_80197454(param_9);
  return;
}



// ===== 8012353c FUN_8012353c =====

undefined4 * FUN_8012353c(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_80363118;
  return param_1;
}



// ===== 80123578 FUN_80123578 =====

void FUN_80123578(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80123660:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_80123758;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80123660;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80123758;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80123758;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_80123758:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80123788 FUN_80123788 =====

void FUN_80123788(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80123880:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80123970;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80123880;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80123970;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80123970;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_80123970:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 801239a4 FUN_801239a4 =====

void FUN_801239a4(int *param_1)

{
  FUN_8007ae84(param_1 + 0x10);
  FUN_8007ae84(param_1 + 0x6a);
  FUN_801972e0(param_1);
  FUN_80161594();
  FUN_80161594();
  FUN_800f974c();
  FUN_801976e0(param_1);
  return;
}



// ===== 80123a00 FUN_80123a00 =====

int FUN_80123a00(int param_1)

{
  *(undefined **)(param_1 + 1000) = &DAT_803631c0;
  FUN_800f82d0((undefined4 *)(param_1 + 0x1c));
  FUN_80163efc((undefined4 *)(param_1 + 0x58));
  FUN_80255624(param_1 + 0x78,FUN_80123a78,FUN_80123aac,0x58,10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return param_1;
}



// ===== 80123a78 FUN_80123a78 =====

int FUN_80123a78(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 80123aac FUN_80123aac =====

int FUN_80123aac(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80123b08 FUN_80123b08 =====

int FUN_80123b08(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x78,FUN_80123aac,0x58,10);
    FUN_80163f08(param_1 + 0x58,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80123b7c FUN_80123b7c =====

void FUN_80123b7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  piVar6 = param_9 + 0x20;
  iVar5 = 0;
  *param_9 = param_10;
  piVar7 = param_9;
  do {
    iVar1 = iVar5 + 0x623;
    if ((param_10 == 0) && (iVar5 == 3)) {
      iVar1 = 0x62e;
    }
    else if ((param_10 == 2) && (iVar5 == 3)) {
      iVar1 = 0x62d;
    }
    piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
    piVar7[0x1e] = (int)piVar2;
    param_1 = FUN_801f0e3c(piVar6,piVar2);
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 0x16;
    piVar7 = piVar7 + 0x16;
  } while (iVar5 < 10);
  iVar5 = 0;
  piVar7 = (int *)(&DAT_803399e0 + param_10 * 0xc);
  uVar4 = extraout_r4;
  do {
    FUN_801ebc04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar7,uVar4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar5 < 3);
  param_9[2] = 0;
  piVar7 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x620);
  param_9[3] = (int)piVar7;
  puVar3 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar3);
  }
  param_9[4] = (int)puVar3;
  uVar8 = FUN_801f0e3c(puVar3,param_9[3]);
  if (param_9[5] != 0) {
    uVar8 = FUN_80103564(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3],
                         *(int *)(param_9[5] + 0x30),param_11,param_12,param_13,param_14,param_15,
                         param_16);
  }
  iVar5 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[3],s_Txt_nSerif_80339cd6,param_12,param_13,param_14,param_15,param_16
                      );
  param_9[6] = iVar5;
  FUN_80163f48(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x16,
               param_9[3],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  param_9[0x1d] = -1;
  FUN_8012442c(param_9,-1);
  param_9[0x1a] = 0;
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_8036319c;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363130;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363178;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363154;
  }
  FUN_800f8658((int)(param_9 + 7),(int)puVar3);
  FUN_800f8348(param_9 + 7,3);
  param_9[0x1b] = 0;
  param_9[0x1c] = 0;
  return;
}



// ===== 80123dd0 FUN_80123dd0 =====

void FUN_80123dd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)param_9[4],1,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  iVar1 = param_9[0x1b];
  param_9[0x1b] = iVar1 + 1;
  if (900 < iVar1) {
    uVar3 = FUN_801241a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  FUN_800f857c(param_9 + 7,1);
  piVar2 = param_9 + 0x20;
  iVar1 = 0;
  do {
    uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x16;
  } while (iVar1 < 10);
  return;
}



// ===== 80123e58 FUN_80123e58 =====

void FUN_80123e58(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x14),*(int **)(param_1 + 0xc),1);
  iVar1 = 0;
  do {
    FUN_800f8f10(*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x78),1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x58;
  } while (iVar1 < 10);
  return;
}



// ===== 80123ebc FUN_80123ebc =====

void FUN_80123ebc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  uint uVar3;
  uint uVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  byte local_18;
  byte local_17;
  byte local_16;
  undefined1 local_15;
  
  uVar4 = (uint)DAT_805742e8;
  uVar3 = (uint)DAT_805742e9;
  local_18 = DAT_805742e8;
  local_17 = DAT_805742e9;
  local_16 = DAT_805742ea;
  local_15 = DAT_805742eb;
  iVar1 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint *)(param_9 + 8),(uint)DAT_805742ea,uVar3,uVar4,in_r7,in_r8,in_r9,
                       in_r10);
  uVar5 = FUN_801ed118(iVar1,(uint)&local_18);
  iVar1 = FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint *)(param_9 + 8),extraout_r4,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
  uVar5 = FUN_801ed110(iVar1,0);
  piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               *(uint *)(param_9 + 8),extraout_r4_00,uVar3,uVar4,in_r7,in_r8,in_r9,
                               in_r10);
  uVar5 = FUN_801ec6bc(piVar2,*(int **)(param_9 + 4));
  FUN_80163f60(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x58)
               ,extraout_r4_01,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
  iVar1 = 0;
  do {
    FUN_800fe9bc(*(int **)(param_9 + 0x78));
    iVar1 = iVar1 + 1;
    param_9 = param_9 + 0x58;
  } while (iVar1 < 10);
  return;
}



// ===== 80123f60 FUN_80123f60 =====

void FUN_80123f60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 80123f68 FUN_80123f68 =====

void FUN_80123f68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  *(int *)(param_9 + 0x14) = param_10;
  if (*(int *)(param_9 + 0xc) == 0) {
    return;
  }
  FUN_80103564(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0xc),*(int *)(param_10 + 0x30),param_11,param_12,param_13,param_14
               ,param_15,param_16);
  return;
}



// ===== 80123f88 FUN_80123f88 =====

void FUN_80123f88(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + param_3 * 0x58 + 0x7c) = param_2;
  return;
}



// ===== 80123f98 FUN_80123f98 =====

void FUN_80123f98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x58),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (*(int *)(param_9 + 0x10) != 0) {
    uVar1 = FUN_801f0ff4(*(int *)(param_9 + 0x10));
    FUN_801f0de8(*(int *)(param_9 + 0x10),1);
    *(undefined4 *)(param_9 + 0x10) = 0;
  }
  FUN_801ebec0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800f8388((undefined4 *)(param_9 + 0x1c));
  return;
}



// ===== 80123ff8 FUN_80123ff8 =====

undefined4 FUN_80123ff8(int *param_1,int param_2)

{
  return *(undefined4 *)(param_2 * 4 + *param_1 * 0x38 + -0x7fcc65b0);
}



// ===== 80124018 FUN_80124018 =====

void FUN_80124018(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80040b64();
  param_9[2] = 1;
  uVar2 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1 >> 5 & 1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8012406c FUN_8012406c =====

void FUN_8012406c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 >> 5 & 1;
  param_9[2] = 1;
  iVar2 = uVar1 + 5;
  if (param_9[0x19] == 0) {
    iVar2 = uVar1 + 7;
  }
  uVar3 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 801240d4 FUN_801240d4 =====

void FUN_801240d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80040b64();
  param_9[2] = 1;
  param_9[0x19] = param_9[0x19] + 1;
  uVar2 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (uVar1 >> 5 & 1) + 9,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80124134 FUN_80124134 =====

void FUN_80124134(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_80040b64();
  iVar2 = param_9[0x1a];
  iVar3 = (uVar1 >> 5 & 1) + 0xb;
  param_9[0x1a] = iVar2 + 1;
  if (10 < iVar2 + 1) {
    iVar3 = 0xd;
  }
  param_9[2] = 2;
  uVar4 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar3,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 801241a4 FUN_801241a4 =====

void FUN_801241a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar2 = FUN_80040b64();
  iVar4 = param_9[0x1c];
  param_9[2] = 0;
  iVar1 = iVar4 + 1;
  param_9[0x1c] = iVar1;
  iVar3 = (uVar2 >> 5 & 1) + 2;
  if (3 < iVar1) {
    param_9[0x1c] = 0;
    iVar3 = 4;
    param_9[2] = 2;
  }
  param_9[0x1b] = 0;
  FUN_80124214(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar3,iVar4,0
               ,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 80124214 FUN_80124214 =====

void FUN_80124214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  param_9[0x1d] = param_10;
  uVar1 = FUN_80123ff8(param_9,param_10);
  piVar4 = param_9 + 0x20;
  iVar2 = 0;
  piVar3 = param_9;
  do {
    if ((uVar1 & 1 << iVar2) == 0) {
      uVar5 = FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4);
      param_1 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             piVar3[0x1e],0,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_801f100c(piVar4,-0x7fcc631f);
      uVar5 = FUN_801f10b8((int)piVar4,0);
      param_1 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             piVar3[0x1e],1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x16;
    piVar4 = piVar4 + 0x16;
  } while (iVar2 < 10);
  iVar2 = FUN_80124424((int)param_9);
  if (iVar2 == 1) {
    FUN_800f8544(param_9 + 7,1);
  }
  else {
    FUN_801f100c((int *)param_9[4],-0x7fcc631a);
    FUN_801f10b8(param_9[4],0);
    FUN_800f8544(param_9 + 7,0);
  }
  if (DAT_804b9e64 == 0) {
    if (-1 < *(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38)) {
      FUN_8010a924(-0x7fb46260,*(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38));
    }
  }
  else if ((param_10 - 5U < 2) && (-1 < *(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38))) {
    FUN_8010a924(-0x7fb46260,*(int *)(&DAT_80339790 + param_10 * 4 + *param_9 * 0x38));
  }
  return;
}



// ===== 80124380 FUN_80124380 =====

void FUN_80124380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_9 + 8) = 0;
  FUN_801f100c(*(int **)(param_9 + 0x10),-0x7fcc6312);
  uVar4 = FUN_801f10b8(*(int *)(param_9 + 0x10),0);
  piVar3 = (int *)(param_9 + 0x80);
  iVar1 = 0;
  iVar2 = param_9;
  do {
    uVar4 = FUN_801f10e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3);
    uVar4 = FUN_800fef2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(iVar2 + 0x78),0,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x58;
    piVar3 = piVar3 + 0x16;
  } while (iVar1 < 10);
  *(undefined4 *)(param_9 + 0x6c) = 0;
  return;
}



// ===== 80124424 FUN_80124424 =====

void FUN_80124424(int param_1)

{
  FUN_800f84d0((int *)(param_1 + 0x1c));
  return;
}



// ===== 8012442c FUN_8012442c =====

void FUN_8012442c(int *param_1,int param_2)

{
  char acStack_18 [20];
  
  FUN_800f8734(param_2 + *param_1 * 0x14,acStack_18,8);
  FUN_802e4518(*(int *)param_1[6],(int)acStack_18);
  return;
}



// ===== 8012447c FUN_8012447c =====

undefined4 FUN_8012447c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80124424(param_1);
  if ((iVar1 == 3) && (DAT_804b9e64 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801244cc FUN_801244cc =====

void FUN_801244cc(int param_1)

{
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== 801244dc FUN_801244dc =====

void FUN_801244dc(int param_1)

{
  FUN_801f1144(*(int *)(*(int *)(param_1 + 0x1c) + 0x10));
  return;
}



// ===== 801244f4 FUN_801244f4 =====

undefined4 FUN_801244f4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801244dc(param_1);
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x1c),1);
  }
  return 1;
}



// ===== 80124544 FUN_80124544 =====

undefined4 FUN_80124544(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801244dc(param_1);
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x1c),3);
    FUN_8012442c(*(int **)(param_1 + 0x1c),-1);
  }
  return 1;
}



// ===== 801245b8 FUN_801245b8 =====

undefined4 FUN_801245b8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != *(int *)(*(int *)(param_1 + 0x1c) + 0x74)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar1 = (*(int **)(param_1 + 0x1c))[0x1d];
  *(int *)(param_1 + 0x24) = iVar1;
  FUN_8012442c(*(int **)(param_1 + 0x1c),iVar1);
  iVar1 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((DAT_804b9e64 == 0) && (0x2c < iVar1)) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x1c),2);
  }
  return 1;
}



// ===== 80124654 FUN_80124654 =====

void FUN_80124654(int param_1,undefined2 param_2)

{
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 1;
  local_5 = 1;
  local_8 = param_2;
  FUN_80004338(param_1 + 0xbc,(uint)&local_8,4);
  return;
}



// ===== 80124690 FUN_80124690 =====

int FUN_80124690(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801246d0 FUN_801246d0 =====

int FUN_801246d0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80124710 FUN_80124710 =====

int FUN_80124710(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80124750 FUN_80124750 =====

int FUN_80124750(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80124790 FUN_80124790 =====

int FUN_80124790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0xd1c,FUN_8020ef0c,0x38,3);
    FUN_80123b08(param_9 + 0x92c,-1);
    FUN_80208f84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x914,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744,-1);
    if (param_9 != -0x5c8) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x618,FUN_80163f08,0xc,0xe);
    }
    if (param_9 != -0x450) {
      pcVar2 = (char *)0x74;
      uVar3 = 2;
      uVar4 = FUN_8025571c(param_9 + 0x4d4,FUN_801e6158,0x74,2);
      FUN_80163f08(param_9 + 0x474,-1);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8012487c FUN_8012487c =====

int FUN_8012487c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801248bc FUN_801248bc =====

int FUN_801248bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801248fc FUN_801248fc =====

int FUN_801248fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012493c FUN_8012493c =====

int FUN_8012493c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012497c FUN_8012497c =====

int FUN_8012497c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801249bc FUN_801249bc =====

int FUN_801249bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801249fc FUN_801249fc =====

undefined4
FUN_801249fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  int local_38 [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_804b9d30,
               param_10,0x804c0000,param_12,param_13,param_14,param_15,param_16);
  iVar6 = DAT_80339d68;
  uVar7 = DAT_80339d64;
  uVar8 = DAT_80339d60;
  uVar4 = DAT_80339d5c;
  puVar9 = &DAT_80339d58;
  local_38[0] = DAT_80339d58;
  local_38[1] = DAT_80339d5c;
  local_38[2] = DAT_80339d60;
  local_38[3] = DAT_80339d64;
  local_28 = DAT_80339d68;
  local_24 = DAT_80339d6c;
  local_20 = DAT_80339d70;
  local_1c = DAT_80339d74;
  *(int *)(param_9 + 0xc44) = param_10;
  piVar1 = (int *)FUN_8018925c(0x45c);
  if (piVar1 != (int *)0x0) {
    iVar6 = 0x3c;
    FUN_801970c0(piVar1,6,5,0x3c);
    piVar1[10] = (int)&DAT_80363310;
    FUN_80161490(piVar1 + 0x11);
    FUN_80161490(piVar1 + 0x6b);
    FUN_80163efc(piVar1 + 0xc5);
    FUN_80190604(piVar1 + 200);
    FUN_801e6108(piVar1 + 0xfa);
    piVar1[0x10] = 0;
    piVar1[0xd] = 0;
  }
  *(int **)(param_9 + 0xc48) = piVar1;
  piVar1 = (int *)FUN_8018925c(0x45c);
  uVar10 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    iVar6 = local_38[param_10];
    FUN_801970c0(piVar1,6,5,iVar6);
    piVar1[10] = (int)&DAT_80363310;
    FUN_80161490(piVar1 + 0x11);
    FUN_80161490(piVar1 + 0x6b);
    uVar10 = FUN_80163efc(piVar1 + 0xc5);
    FUN_80190604(piVar1 + 200);
    FUN_801e6108(piVar1 + 0xfa);
    piVar1[0x10] = param_10 + 1;
    piVar1[0xd] = 0;
  }
  *(int **)(param_9 + 0xc4c) = piVar1;
  piVar1 = FUN_800f92e8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60f);
  *(int **)(param_9 + 0x7b0) = piVar1;
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       (int)piVar1,s_Lnk_lRuck_80339db0,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = (**(code **)(*(int *)(*(int *)(param_9 + 0xc48) + 0x28) + 0x14))();
  pcVar5 = s_Lnk_lShelf_80339dba;
  *(undefined4 *)(*(int *)(param_9 + 0xc48) + 0x38) = uVar2;
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lShelf_80339dba,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  (**(code **)(*(int *)(*(int *)(param_9 + 0xc4c) + 0x28) + 0x14))();
  *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x38) = uVar2;
  uVar10 = FUN_801265d4(*(int *)(param_9 + 0xc48),*(int *)(param_9 + 0xc4c));
  FUN_80119d6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,pcVar5,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = FUN_8011a004(param_9 + 0x44,0);
  uVar10 = FUN_80208ff0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x5c8),extraout_r4_00,pcVar5,iVar6,uVar7,uVar8,puVar9,
                        uVar4);
  uVar2 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGold_80339dc5,iVar6,uVar7,uVar8,puVar9,uVar4
                      );
  uVar10 = FUN_80209080(param_9 + 0x5c8,uVar2);
  FUN_8014afec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               *(int *)(param_9 + 0x7b0),2,iVar6,uVar7,uVar8,puVar9,uVar4);
  FUN_8014b810(param_9 + 0x44c,(uint)DAT_80499240);
  uVar10 = (**(code **)(*(int *)(param_9 + 0x7dc) + 0x14))(param_9 + 0x7b4);
  uVar10 = FUN_80161b1c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide00_80339dcf,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar10 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xb9c),iVar3,0,iVar6,uVar7,uVar8,puVar9,uVar4);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide01_80339ddc,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar10 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xbd4),iVar3,1,iVar6,uVar7,uVar8,puVar9,uVar4);
  iVar3 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lGuide02_80339de9,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  uVar2 = 10;
  uVar10 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xc0c),iVar3,10,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar10 = FUN_80190d20(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x5e0,3,uVar2,iVar6,uVar7,uVar8,puVar9,uVar4);
  uVar4 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x7b0),s_Lnk_lTitle_80339df6,iVar6,uVar7,uVar8,puVar9,
                       uVar4);
  FUN_8019136c((undefined4 *)(param_9 + 0x5e0),uVar4);
  FUN_801914a8(param_9 + 0x5e0,*(undefined4 *)(&DAT_80339cf8 + param_10 * 4),
               *(undefined4 *)(&DAT_80339d18 + param_10 * 4));
  *(undefined4 *)(param_9 + 0xf24) = 0;
  puVar9 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_803632cc;
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  puVar9 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_803632a8;
    FUN_800f82d0(puVar9 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  puVar9 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_800f8170(puVar9,(uint *)0x0);
    puVar9[7] = param_9;
    *puVar9 = &DAT_80363284;
  }
  FUN_800f8658(param_9 + 4,(int)puVar9);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  puVar9 = (undefined4 *)(param_9 + 0xc50);
  iVar6 = 0;
  do {
    FUN_801614cc(puVar9);
    iVar6 = iVar6 + 1;
    puVar9 = puVar9 + 0x5a;
  } while (iVar6 < 2);
  return 1;
}



// ===== 80124de0 FUN_80124de0 =====

int FUN_80124de0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 0x10,FUN_80124e48,0x58,2), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80124e48 FUN_80124e48 =====

int FUN_80124e48(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80124ea4 FUN_80124ea4 =====

int FUN_80124ea4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80124ee4 FUN_80124ee4 =====

undefined4
FUN_80124ee4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0x7b0) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x7b0),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar1 = FUN_800f857c((int *)(param_9 + 4),1);
  (**(code **)(*(int *)(*(int *)(param_9 + 0xc48) + 0x28) + 0x18))();
  uVar4 = (**(code **)(*(int *)(*(int *)(param_9 + 0xc4c) + 0x28) + 0x18))();
  iVar3 = *(int *)(param_9 + 0xc48);
  iVar2 = FUN_8012542c(param_9);
  if (iVar2 == iVar3) {
    *(undefined4 *)(iVar3 + 0x454) = 1;
    *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x454) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x454) = 0;
    *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x454) = 1;
  }
  iVar2 = FUN_80126278(*(int *)(param_9 + 0xc4c));
  *(int *)(DAT_80571398 + 200) = iVar2;
  iVar2 = FUN_8012630c(*(int *)(param_9 + 0xc4c));
  *(int *)(DAT_80571398 + 0x1a4) = iVar2;
  iVar2 = DAT_80571398;
  iVar3 = *(int *)(param_9 + 0xc4c);
  *(undefined4 *)(DAT_80571398 + 0x1a8) = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = FUN_8014b36c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,iVar2,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80119f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4,iVar3,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80209050(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x5c8),extraout_r4_00,iVar3,param_12,param_13,param_14,
               param_15,param_16);
  uVar4 = (**(code **)(*(int *)(param_9 + 0x7dc) + 0x18))(param_9 + 0x7b4);
  uVar4 = FUN_80190ff8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5e0
                       ,extraout_r4_01,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb9c),extraout_r4_02,iVar3,param_12,param_13,
                       param_14,param_15,param_16);
  uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd4),extraout_r4_03,iVar3,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xc0c),extraout_r4_04,iVar3,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  return uVar1;
}



// ===== 80125044 FUN_80125044 =====

undefined4 FUN_80125044(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0xc48),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0xc4c),param_3);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc48) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0xc48),param_2);
    }
  }
  else {
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc4c) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0xc4c),param_2);
  }
  return uVar2;
}



// ===== 801250f8 FUN_801250f8 =====

void FUN_801250f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_805742f4;
  uVar2 = FUN_80059c9c((double)FLOAT_805742f0,dVar3);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x7b0) != (int *)0x0) {
    uVar2 = FUN_800fe9bc(*(int **)(param_9 + 0x7b0));
    uVar1 = extraout_r4_00;
  }
  uVar2 = FUN_8019124c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5e0,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_01;
  if (*(int **)(param_9 + 0xc48) != (int *)0x0) {
    uVar2 = FUN_801266cc(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0xc48),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_02;
  }
  if (*(int **)(param_9 + 0xc4c) != (int *)0x0) {
    uVar2 = FUN_801266cc(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0xc4c),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),uVar1,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar2 = FUN_8014b42c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
                       extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80209078(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80188880(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x7b4,
                       extraout_r4_06,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb9c),extraout_r4_07,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd4),extraout_r4_08,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xc0c),extraout_r4_09,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8012519c FUN_8012519c =====

void FUN_8012519c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0xc48) != 0) {
    param_1 = FUN_80125e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0xc48),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    iVar1 = *(int *)(param_9 + 0xc48);
    param_10 = extraout_r4;
    if (iVar1 != 0) {
      param_1 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      param_10 = extraout_r4_00;
    }
  }
  if (*(int *)(param_9 + 0xc4c) != 0) {
    FUN_80125e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0xc4c),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar1 = *(int *)(param_9 + 0xc4c);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
  }
  *(undefined4 *)(param_9 + 0xc48) = 0;
  *(undefined4 *)(param_9 + 0xc4c) = 0;
  FUN_800f8388((undefined4 *)(param_9 + 4));
  FUN_8020f160();
  FUN_8020f160();
  uVar2 = FUN_8020f160();
  uVar2 = thunk_FUN_801ebec0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_80119f2c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4_01,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  thunk_FUN_8014b3c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
                     extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 80125280 FUN_80125280 =====

int FUN_80125280(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined *param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_80363310;
    FUN_80125e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80363310,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e6158(param_9 + 1000,-1);
    if (param_9 != -800) {
      FUN_8025571c(param_9 + 0x330,FUN_80124e48,0x58,2);
    }
    FUN_80163f08(param_9 + 0x314,-1);
    if ((undefined4 *)(param_9 + 0x1ac) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x310) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x1ac));
      if ((undefined4 *)(param_9 + 0x1ac) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x1ac),0);
      }
    }
    if ((undefined4 *)(param_9 + 0x44) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x1a8) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x44));
      if ((undefined4 *)(param_9 + 0x44) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x44),0);
      }
    }
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}



// ===== 8012537c FUN_8012537c =====

void FUN_8012537c(int param_1)

{
  if (*(int *)(param_1 + 0xc48) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xc48) + 0x28) + 0x20))();
  }
  if (*(int *)(param_1 + 0xc4c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0xc4c) + 0x28) + 0x20))();
  }
  FUN_8014b350(param_1 + 0x44c);
  FUN_8011a00c((int *)(param_1 + 0x44));
  FUN_80209064((undefined4 *)(param_1 + 0x5c8));
  (**(code **)(*(int *)(param_1 + 0x7dc) + 0x20))(param_1 + 0x7b4);
  FUN_801911f4((undefined4 *)(param_1 + 0x5e0));
  FUN_8020f078((undefined4 *)(param_1 + 0xb9c));
  FUN_8020f078((undefined4 *)(param_1 + 0xbd4));
  FUN_8020f078((undefined4 *)(param_1 + 0xc0c));
  return;
}



// ===== 8012542c FUN_8012542c =====

undefined4 FUN_8012542c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x42c);
  uVar1 = 0;
  if (iVar2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0xc4c);
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    uVar1 = *(undefined4 *)(param_1 + 0xc48);
  }
  return uVar1;
}



// ===== 80125460 FUN_80125460 =====

void FUN_80125460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int *unaff_r29;
  undefined8 uVar15;
  undefined8 extraout_f1;
  uint local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_48[0] = DAT_80339d78;
  local_48[1] = DAT_80339d7c;
  local_48[2] = DAT_80339d80;
  local_48[3] = DAT_80339d84;
  local_38 = DAT_80339d88;
  local_34 = DAT_80339d8c;
  local_30 = DAT_80339d90;
  local_2c = DAT_80339d94;
  local_28 = DAT_80339d98;
  uVar6 = DAT_80339d94;
  uVar4 = DAT_80339d90;
  uVar7 = DAT_80339d8c;
  uVar9 = DAT_80339d88;
  uVar11 = DAT_80339d84;
  uVar12 = DAT_80339d80;
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_48[param_9[0x10]]);
  param_9[0xf] = (int)piVar1;
  uVar15 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                        uVar6,uVar4,uVar7,uVar9,uVar11,uVar12);
  uVar15 = FUN_801906f8(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 200
                        ,param_9[0xf],(param_9[3] / param_9[1] - param_9[2]) + 1,uVar4,uVar7,uVar9,
                        uVar11,uVar12);
  iVar2 = FUN_801032a4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xf],s_Lnk_lSort_80339e01,uVar4,uVar7,uVar9,uVar11,uVar12);
  uVar15 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0xfa,0xc,iVar2,uVar4,uVar7,uVar9,uVar11,uVar12);
  param_9[0x116] = 0;
  FUN_80163f48(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc5,
               param_9[0xf],&DAT_80571250,uVar4,uVar7,uVar9,uVar11,uVar12);
  FUN_801614cc(param_9 + 0x11);
  FUN_8007ae84(param_9 + 0x11);
  FUN_801614cc(param_9 + 0x6b);
  FUN_8007ae84(param_9 + 0x6b);
  puVar10 = &DAT_80339da0;
  local_58 = DAT_80339da0;
  local_54 = DAT_80339da4;
  local_50 = DAT_80339da8;
  local_4c = DAT_80339dac;
  pcVar5 = DAT_80339da8;
  uVar6 = DAT_80339da4;
  uVar8 = DAT_80339da0;
  uVar15 = FUN_80161708((int)(param_9 + 0x6b),&local_58);
  switch(param_9[0x10]) {
  case 0:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125b2c;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125928,FUN_80125b2c,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 1:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125b90;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_801259c4,FUN_80125b90,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 2:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125bf4;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a00,FUN_80125bf4,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 3:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125c58;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a3c,FUN_80125c58,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 4:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125cbc;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a78,FUN_80125cbc,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 5:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125bf4;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125a00,FUN_80125bf4,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 6:
  case 7:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125d20;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125ab4,FUN_80125d20,0xd0,uVar13);
      uVar8 = uVar13;
    }
    break;
  case 8:
    uVar13 = param_9[3];
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    piVar1 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
    unaff_r29 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      pcVar5 = FUN_80125d84;
      uVar6 = 0xd0;
      unaff_r29 = FUN_80255464(piVar1,FUN_80125af0,FUN_80125d84,0xd0,uVar13);
      uVar8 = uVar13;
    }
  }
  param_9[0xd] = (int)unaff_r29;
  iVar14 = 0;
  for (iVar2 = 0; iVar2 < param_9[3]; iVar2 = iVar2 + 1) {
    uVar15 = (**(code **)(unaff_r29[0x33] + 0x14))(unaff_r29,iVar2);
    *(int **)(param_9[0xb] + iVar14) = unaff_r29;
    FUN_80161c98(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9[0xb] + iVar14),extraout_r4,pcVar5,uVar6,uVar8,puVar10,uVar11,
                 uVar12);
    uVar15 = FUN_80161a60(*(int *)(param_9[0xb] + iVar14));
    unaff_r29 = unaff_r29 + 0x34;
    piVar1 = (int *)(param_9[0xb] + iVar14);
    iVar14 = iVar14 + 4;
    *(int **)(*piVar1 + 0xa8) = param_9 + 0x11;
  }
  iVar2 = 0;
  for (iVar14 = 0; iVar14 < *param_9; iVar14 = iVar14 + 1) {
    uVar4 = FUN_801033bc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xf],iVar14,uVar6,uVar8,puVar10,uVar11,uVar12);
    uVar15 = FUN_801894c8((int)param_9,iVar14,uVar4);
    piVar1 = (int *)(param_9[0xb] + iVar2);
    iVar2 = iVar2 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = uVar4;
  }
  return;
}



// ===== 80125928 FUN_80125928 =====

undefined4 * FUN_80125928(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_80363338;
  return param_1;
}



// ===== 80125964 FUN_80125964 =====

int FUN_80125964(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 801259c4 FUN_801259c4 =====

undefined4 * FUN_801259c4(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_80363354;
  return param_1;
}



// ===== 80125a00 FUN_80125a00 =====

undefined4 * FUN_80125a00(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_803633e0;
  return param_1;
}



// ===== 80125a3c FUN_80125a3c =====

undefined4 * FUN_80125a3c(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_803633a8;
  return param_1;
}



// ===== 80125a78 FUN_80125a78 =====

undefined4 * FUN_80125a78(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_8036338c;
  return param_1;
}



// ===== 80125ab4 FUN_80125ab4 =====

undefined4 * FUN_80125ab4(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_803633c4;
  return param_1;
}



// ===== 80125af0 FUN_80125af0 =====

undefined4 * FUN_80125af0(undefined4 *param_1)

{
  FUN_8016172c(param_1);
  param_1[0x33] = &DAT_80363370;
  return param_1;
}



// ===== 80125b2c FUN_80125b2c =====

int FUN_80125b2c(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125b90 FUN_80125b90 =====

int FUN_80125b90(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125bf4 FUN_80125bf4 =====

int FUN_80125bf4(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125c58 FUN_80125c58 =====

int FUN_80125c58(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125cbc FUN_80125cbc =====

int FUN_80125cbc(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125d20 FUN_80125d20 =====

int FUN_80125d20(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125d84 FUN_80125d84 =====

int FUN_80125d84(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (FUN_801617b8(param_1,0), 0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80125de8 FUN_80125de8 =====

void FUN_80125de8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_8007ae84(param_9 + 0x11);
  uVar2 = FUN_8007ae84(param_9 + 0x6b);
  uVar1 = extraout_r4;
  if ((int *)param_9[0xf] != (int *)0x0) {
    uVar2 = FUN_800fec80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)param_9[0xf],extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_00;
  }
  uVar2 = FUN_801973e0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8019087c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 200),
               extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = FUN_801e6354((int)(param_9 + 0xfa),0xb);
    uVar1 = extraout_r4_03;
  }
  else {
    uVar2 = FUN_801e6354((int)(param_9 + 0xfa),5);
    uVar1 = extraout_r4_02;
  }
  FUN_801e6364(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xfa),
               uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80125e74 FUN_80125e74 =====

void FUN_80125e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < *(int *)(param_9 + 0xc); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(param_9 + 0x34) + iVar4;
      (**(code **)(*(int *)(iVar1 + 0xcc) + 0x18))(iVar1,iVar3);
      iVar4 = iVar4 + 0xd0;
    }
    pcVar2 = FUN_80122258;
    param_12 = 0;
    FUN_80255794(*(int *)(param_9 + 0x34),FUN_80125964,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x34) = 0;
    param_11 = pcVar2;
  }
  uVar5 = FUN_801909d8();
  FUN_80164328(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x314),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_801e656c();
  return;
}



// ===== 80125f30 FUN_80125f30 =====

void FUN_80125f30(int *param_1)

{
  FUN_800f8f10((int *)param_1[0xe],(int *)param_1[0xf],1);
  FUN_8019736c(param_1);
  FUN_80190938(param_1 + 200);
  FUN_801e63a4(param_1 + 0xfa);
  return;
}



// ===== 80125f80 FUN_80125f80 =====

void FUN_80125f80(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 * 0xd0;
  for (; iVar1 < *param_1 + param_1[4]; iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(param_1[0xd] + iVar2 + 0xcc) + 0xc))();
    iVar2 = iVar2 + 0xd0;
  }
  return;
}



// ===== 80125ff8 FUN_80125ff8 =====

void FUN_80125ff8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_801260f0:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
        *(undefined4 *)(param_2 + 1000) = 0;
        iVar3 = iVar3 + *(int *)(param_1 + 4) + -1;
      }
    }
    else {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80126248;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_801260f0;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80126248;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80126248;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),1);
      *(undefined4 *)(param_2 + 1000) = 1;
      iVar3 = iVar3 - (*(int *)(param_1 + 4) + -1);
    }
  }
  else {
    iVar3 = iVar3 + 1;
  }
LAB_80126248:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 80126278 FUN_80126278 =====

int FUN_80126278(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + iVar6);
    uVar2 = FUN_800cd6cc((uint)*(ushort *)(iVar3 + 0xbc),(uint)*(byte *)(iVar3 + 0xbf));
    piVar1 = (int *)(*(int *)(param_1 + 0x2c) + iVar6);
    iVar6 = iVar6 + 4;
    iVar5 = iVar5 + (uVar2 & 0xffff) * (uint)*(byte *)(*piVar1 + 0xbe);
  }
  return iVar5;
}



// ===== 8012630c FUN_8012630c =====

int FUN_8012630c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0xbc) != 0x2e8) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3;
}



// ===== 8012634c FUN_8012634c =====

void FUN_8012634c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80126434:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80190b30((int)(param_1 + 200),1);
        FUN_80197454(param_1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
      FUN_80190bfc((int)(param_1 + 200),0);
    }
    goto LAB_801265a4;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80126434;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801265a4;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_801265a4;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
    FUN_80190bfc((int)(param_1 + 200),1);
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80190b84((int)(param_1 + 200),1);
      FUN_80197454(param_1);
    }
  }
LAB_801265a4:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 801265d4 FUN_801265d4 =====

void FUN_801265d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = **(int **)(param_2 + 0x2c);
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar4);
    iVar1 = (**(code **)(*(int *)(iVar3 + 0xcc) + 0x10))(iVar3,*(undefined2 *)(iVar5 + 0xbc));
    if (iVar1 == 0) {
      *(int *)(iVar5 + 0xa8) = param_1 + 0x1ac;
      FUN_80161d30(iVar5,1);
    }
    else {
      *(int *)(iVar5 + 0xa8) = param_1 + 0x44;
      FUN_80161d30(iVar5,0);
    }
    iVar4 = iVar4 + 4;
  }
  return;
}



// ===== 80126678 FUN_80126678 =====

void FUN_80126678(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x40) != 8) {
    uVar1 = FUN_801e63e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 1000);
    FUN_80197794(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_8010a75c(-0x7fb46260,0xb);
  }
  return;
}



// ===== 801266cc FUN_801266cc =====

void FUN_801266cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar1;
  undefined4 extraout_r4_02;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_8007ae84(param_9 + 0x11);
  FUN_8007ae84(param_9 + 0x6b);
  uVar4 = FUN_80125f80(param_9);
  FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc5,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80161594();
  FUN_80161594();
  uVar4 = FUN_801976e0(param_9);
  iVar2 = param_9[4];
  iVar3 = iVar2 << 2;
  uVar1 = extraout_r4_00;
  for (; iVar2 < *param_9 + param_9[4]; iVar2 = iVar2 + 1) {
    uVar4 = FUN_80161b8c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9[0xb] + iVar3),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    iVar3 = iVar3 + 4;
    uVar1 = extraout_r4_01;
  }
  uVar4 = FUN_80190984((int)(param_9 + 200));
  if (param_9[0x10] != 8) {
    FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xfa)
                 ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_800f974c();
  return;
}



// ===== 80126790 FUN_80126790 =====

void FUN_80126790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar1 + 0x7b0),&DAT_80339e0b,(char *)0x0);
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x7b0),1,*(int *)(param_9 + 0x1c),
                       iVar1,in_r7,in_r8,in_r9,in_r10);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80126834(param_9);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xb9c,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd4,1);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,10);
  return;
}



// ===== 80126834 FUN_80126834 =====

void FUN_80126834(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_8012542c(*(int *)(param_1 + 0x1c));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(*(int *)(param_1 + 0x1c) + 0x430));
    FUN_80119ffc(*(int *)(param_1 + 0x1c) + 0x44,uVar2);
  }
  return;
}



// ===== 80126888 FUN_80126888 =====

undefined4 FUN_80126888(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_80126834(param_1);
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_1 + 0x1c) + 0x7b0),&DAT_80339e0b,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),1);
  }
  return 1;
}



// ===== 801268f0 FUN_801268f0 =====

void FUN_801268f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar1 + 0x7b0),&DAT_80339e0b,(char *)0x0);
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x7b0),1,*(int *)(param_9 + 0x1c),
                       iVar1,in_r7,in_r8,in_r9,in_r10);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80126954 FUN_80126954 =====

void FUN_80126954(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363260;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036323c;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363218;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803631f4;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  return;
}



// ===== 80126a98 FUN_80126a98 =====

undefined4 FUN_80126a98(int param_1)

{
  uint uVar1;
  int iVar2;
  sbyte sVar3;
  
  iVar2 = FUN_8012542c(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_1 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035417c;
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
  if (uVar1 != 0) {
    if (((iVar2 == 0) || (*(ushort *)(iVar2 + 0xbc) == 0x2e8)) ||
       (sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar2 + 0xbc)),
       (1 << sVar3 & 0x400000U) != 0)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8014b81c(*(int *)(param_1 + 0x1c) + 0x44c);
      FUN_8010a75c(-0x7fb46260,6);
    }
  }
  FUN_8014b838(*(int *)(param_1 + 0x1c) + 0x44c,(uint)*(ushort *)(iVar2 + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar2 + 0xbc));
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x434) = 0;
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 != 0) {
    FUN_80126834(param_1);
  }
  FUN_801265d4(*(int *)(*(int *)(param_1 + 0x1c) + 0xc48),*(int *)(*(int *)(param_1 + 0x1c) + 0xc4c)
              );
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),2);
  }
  return 1;
}



// ===== 80126c84 FUN_80126c84 =====

void FUN_80126c84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_800f8388((undefined4 *)(param_9 + 0x20));
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x7b0),&DAT_80339e0f,(char *)0x0);
  FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80126ce8 FUN_80126ce8 =====

uint FUN_80126ce8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_1 + 0x1c) + 0x7b0),&DAT_80339e0f,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  uVar2 = countLeadingZeros(uVar2);
  return uVar2 >> 5;
}



// ===== 80126d30 FUN_80126d30 =====

void FUN_80126d30(int param_1)

{
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xb9c,0);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,10);
  return;
}



// ===== 80126d78 FUN_80126d78 =====

undefined4
FUN_80126d78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,*(int *)(param_9 + 0x1c) + 0x44);
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar5 = *(int *)(iVar3 + 0x430);
  uVar6 = FUN_80119fb0(iVar3 + 0x44,iVar5,*(int *)(iVar3 + 0x42c));
  *(int *)(iVar3 + 0x430) = iVar5;
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354174;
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
  if (uVar4 == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354190;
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
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354178;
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
      if (uVar4 == 0) {
        if (DAT_803541bc == 0) {
          uVar4 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar4 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = DAT_80354194;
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
        if (uVar4 == 0) {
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
          if (uVar4 == 0) {
            return 1;
          }
          (**(code **)(*(int *)(iVar2 + 0x28) + 0x24))(iVar2);
          return 1;
        }
      }
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 1;
      FUN_8010a75c(-0x7fb46260,3);
      return 0;
    }
  }
  iVar3 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_9 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
  FUN_8011a2ac(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x44,(short *)(iVar3 + 0xbc));
  iVar2 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  *(undefined1 *)(iVar2 + 0xbe) = 0;
  iVar2 = **(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0xc4c) + 0x2c);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0xcc) + 0x10))(iVar2,*(undefined2 *)(iVar3 + 0xbc));
  if (iVar2 == 0) {
    FUN_8011a4a8(*(int *)(param_9 + 0x1c) + 0x44);
  }
  *(int *)(*(int *)(param_9 + 0x1c) + 0xf24) = iVar3;
  if ((*(short *)(iVar3 + 0xbc) == 0x2e8) || (*(byte *)(iVar3 + 0xbe) < 2)) {
    if (*(short *)(iVar3 + 0xbc) == 0x2e8) {
      *(undefined1 *)(iVar3 + 0xbe) = 1;
      iVar2 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    }
    else {
      iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 1;
      cVar1 = *(char *)(iVar3 + 0xbe);
      *(char *)(iVar3 + 0xbe) = cVar1 + -1;
      if (cVar1 == '\x01') {
        FUN_80161ac4(iVar3);
        *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar3 + 0xbe) = 0;
        *(undefined1 *)(iVar3 + 0xbf) = 0;
      }
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
    }
  }
  else {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
  }
  FUN_8010a75c(-0x7fb46260,2);
  return 1;
}



// ===== 801272f4 FUN_801272f4 =====

void FUN_801272f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xb9c,0xe);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0xf24);
  iVar1 = FUN_8011a4b4(*(int *)(param_1 + 0x1c) + 0x44);
  iVar2 = FUN_8012542c(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_1 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
  if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
    iVar1 = FUN_80161f9c(iVar4,iVar2);
    if ((iVar1 == 0) || (*(short *)(iVar2 + 0xbc) == 0x2e8)) {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
    }
    else {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x16);
    }
  }
  else if ((*(short *)(iVar2 + 0xbc) == 0x2e8) && (iVar3 = FUN_80161f9c(iVar2,iVar1), iVar3 != 0)) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0xc);
  }
  else {
    iVar1 = FUN_80161f9c(iVar2,iVar1);
    if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar4,iVar2), iVar1 == 0)) {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
    }
    else {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x16);
    }
  }
  return;
}



// ===== 80127450 FUN_80127450 =====

undefined4
FUN_80127450(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar3 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x44);
  iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
  iVar4 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x2c) +
                  (*(int *)(*(int *)(param_9 + 0x1c) + 0x430) + *(int *)(iVar3 + 0x10)) * 4);
  if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
    iVar5 = FUN_80161f9c(iVar7,iVar3);
    if ((iVar5 == 0) || (*(short *)(iVar3 + 0xbc) == 0x2e8)) {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x19);
    }
    else {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x16);
    }
  }
  else if ((*(short *)(iVar3 + 0xbc) == 0x2e8) && (iVar5 = FUN_80161f9c(iVar3,iVar4), iVar5 != 0)) {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0xc);
  }
  else {
    iVar5 = FUN_80161f9c(iVar3,iVar4);
    if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar7,iVar3), iVar5 == 0)) {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x19);
    }
    else {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x16);
    }
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_80354174;
  }
  else {
    uVar6 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = DAT_80354190;
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354178;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354194;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = DAT_80354180;
          }
          else {
            uVar6 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = uVar6 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = uVar6 & *DAT_803541a8;
          }
          else {
            uVar6 = 0;
          }
          if (uVar6 == 0) {
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
        FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
        uVar8 = FUN_80161a60(iVar7);
      }
      else {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
      FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x44);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  bVar2 = false;
  if (iVar3 == iVar7) {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
      uVar8 = FUN_80161a60(iVar7);
    }
    else {
      FUN_801621e4(iVar7,iVar4,0xffffffff);
    }
  }
  else if (*(char *)(iVar4 + 0xbe) == '\0') {
    iVar7 = FUN_80162024(iVar3,iVar7);
    if (iVar7 == 0) {
      bVar2 = true;
      uVar8 = FUN_8010a75c(-0x7fb46260,4);
    }
    else if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
    }
  }
  else {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      bVar1 = false;
      if ((*(short *)(iVar3 + 0xbc) == *(short *)(iVar4 + 0xbc)) &&
         ((*(char *)(iVar3 + 0xbf) == *(char *)(iVar4 + 0xbf) || (*(short *)(iVar4 + 0xbc) == 0x2e8)
          ))) {
        bVar1 = true;
      }
      if (!bVar1) {
        iVar5 = FUN_80161f9c(iVar3,iVar7);
        if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar4,iVar3), iVar5 == 0)) {
          if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
            FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
            uVar8 = FUN_80161a60(iVar7);
          }
          else {
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
        }
        else {
          FUN_80162024(iVar3,iVar7);
          FUN_80162024(iVar4,iVar3);
        }
        goto LAB_801278dc;
      }
    }
    iVar5 = FUN_80161f9c(iVar3,iVar4);
    if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar7,iVar3), iVar5 == 0)) {
      if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
        FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
        uVar8 = FUN_80161a60(iVar7);
      }
      else {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
    }
    else {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
      if (*(short *)(iVar4 + 0xbc) != 0x2e8) {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
    }
  }
LAB_801278dc:
  if (!bVar2) {
    uVar8 = FUN_8010a75c(-0x7fb46260,10);
  }
  FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  return 1;
}



// ===== 80127bd0 FUN_80127bd0 =====

void FUN_80127bd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xb9c,0xe);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xf24);
  iVar1 = FUN_8011a4b4(*(int *)(param_1 + 0x1c) + 0x44);
  iVar1 = FUN_80125044(*(int *)(param_1 + 0x1c),iVar1,iVar2);
  iVar2 = FUN_80197508(*(int *)(*(int *)(param_1 + 0x1c) + 0xc48),iVar2);
  if (iVar2 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x11);
  }
  else if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0xc44) == 0) {
      FUN_8020f18c(iVar1 + 0xc0c,0xf);
    }
    else {
      FUN_8020f18c(iVar1 + 0xc0c,0x10);
    }
  }
  return;
}



// ===== 80127cb0 FUN_80127cb0 =====

undefined4
FUN_80127cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x434) = 0;
  iVar3 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  iVar6 = *(int *)(iVar3 + 0x10);
  uVar8 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x44);
  iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
  iVar4 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  if ((*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x434) == 0) &&
     (iVar6 == *(int *)(iVar3 + 0x10))) {
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354174;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = DAT_80354190;
      }
      else {
        uVar5 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar5 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar5 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = DAT_80354178;
        }
        else {
          uVar5 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354194;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            return 1;
          }
        }
        if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
          FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
          uVar8 = FUN_80161a60(iVar7);
        }
        else {
          FUN_801621e4(iVar7,iVar4,0xffffffff);
        }
        FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
        *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
        FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
        FUN_8010a75c(-0x7fb46260,3);
        return 1;
      }
    }
    iVar3 = FUN_80125044(*(int *)(param_9 + 0x1c),iVar4,iVar7);
    if (iVar3 == 0) {
      FUN_801621e4(iVar7,iVar4,0xffffffff);
    }
    else {
      sVar1 = *(short *)(iVar3 + 0xbc);
      bVar2 = false;
      if ((*(short *)(iVar4 + 0xbc) == sVar1) &&
         ((*(char *)(iVar4 + 0xbf) == *(char *)(iVar3 + 0xbf) || (sVar1 == 0x2e8)))) {
        bVar2 = true;
      }
      if (bVar2) {
        FUN_801621e4(iVar3,iVar4,0xffffffff);
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
      else if ((*(short *)(iVar7 + 0xbc) == 0x2e8) || (sVar1 == 0x2e8)) {
        iVar6 = FUN_80161f9c(iVar3,iVar7);
        if (iVar6 != 0) {
          iVar6 = FUN_80162024(iVar3,iVar4);
          if (iVar6 == 0) {
            iVar3 = 0;
          }
          else {
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
        }
      }
      else {
        iVar6 = FUN_80197508(*(int *)(*(int *)(param_9 + 0x1c) + 0xc48),iVar7);
        if (iVar6 == 0) {
          iVar6 = FUN_80197508(*(int *)(*(int *)(param_9 + 0x1c) + 0xc4c),iVar7);
          if (iVar6 != 0) {
            FUN_801621e4(iVar3,iVar4,0xffffffff);
          }
        }
        else {
          iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc48);
          iVar6 = (**(code **)(*(int *)(iVar6 + 0x28) + 0x1c))(iVar6,iVar3);
          uVar8 = extraout_f1;
          if (iVar6 == 0) {
            iVar3 = 0;
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
          else {
            FUN_801621e4(iVar6,iVar3,0xffffffff);
            FUN_80162024(iVar4,iVar3);
          }
        }
      }
    }
    FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
    FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
    if (iVar3 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,10);
    }
  }
  else {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  }
  return 1;
}



// ===== 8012827c FUN_8012827c =====

void FUN_8012827c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  uVar2 = FUN_80188bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1 + 0x7b4
                       ,*(int *)(*(int *)(param_9 + 0x1c) + 0xf24),iVar1,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80119edc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44),0,iVar1,param_12,param_13,
               param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x24) =
       *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x42c);
  *(undefined4 *)(param_9 + 0x28) =
       *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x430);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xb9c,0xe);
  return;
}



// ===== 801282fc FUN_801282fc =====

undefined4
FUN_801282fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_80354174;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354190;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354194;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return 1;
        }
      }
      FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      uVar5 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x7b4);
      FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44),1,uVar3,param_12,
                   param_13,param_14,param_15,param_16);
      iVar4 = *(int *)(param_9 + 0x24);
      iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
      *(int *)(iVar1 + 0x42c) = iVar4;
      iVar4 = *(int *)(param_9 + 0x28);
      iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
      *(int *)(iVar1 + 0x430) = iVar4;
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar4 = *(int *)(iVar1 + 0xb90);
  if (iVar4 < 1) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_8011a4b4(iVar1 + 0x44);
    *(char *)(iVar1 + 0xbe) = (char)iVar4;
    iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
    uVar2 = (uint)*(byte *)(iVar1 + 0xbe) - iVar4;
    *(char *)(iVar1 + 0xbe) = (char)uVar2;
    if ((uVar2 & 0xff) == 0) {
      FUN_80161ac4(iVar1);
      *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar1 + 0xbf) = 0;
      *(undefined1 *)(iVar1 + 0xbe) = 0;
    }
    uVar5 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x7b4);
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44),1,uVar3,param_12,param_13
                 ,param_14,param_15,param_16);
    iVar4 = *(int *)(param_9 + 0x24);
    iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
    FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
    *(int *)(iVar1 + 0x42c) = iVar4;
    iVar4 = *(int *)(param_9 + 0x28);
    iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
    FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
    *(int *)(iVar1 + 0x430) = iVar4;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
    FUN_8010a75c(-0x7fb46260,2);
  }
  return 1;
}



// ===== 80128818 FUN_80128818 =====

undefined4 FUN_80128818(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  char cVar3;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x60000U) == 0)) &&
       (((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x180000U) == 0 &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x400000U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x200000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      cVar3 = FUN_8015f2d0(-0x7fb60e50,param_2);
      if (cVar3 == '\0') {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



// ===== 80128a4c FUN_80128a4c =====

undefined4 FUN_80128a4c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if ((((1 << sVar2 & 0x60000U) == 0) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x180000U) == 0)) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x400000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80128b6c FUN_80128b6c =====

undefined4 FUN_80128b6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if ((((1 << sVar2 & 0x1fU) == 0) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x1ffe0U) == 0)) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x400000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80128ca0 FUN_80128ca0 =====

undefined4 FUN_80128ca0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if (((1 << sVar2 & 0x80000U) == 0) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x200000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80128db4 FUN_80128db4 =====

undefined4 FUN_80128db4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x60000U) == 0)) &&
       ((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x400000U) == 0 &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_2), (1 << sVar2 & 0x100000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80128f2c FUN_80128f2c =====

int FUN_80128f2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    FUN_8025571c(param_9 + 0xc50,FUN_800f7ba4,0x168,2);
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0xb9c,FUN_8020ef0c,0x38,3);
    FUN_80188584(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x7b4,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5e0,-1);
    FUN_80208f84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (param_9 != -0x44c) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x49c,FUN_80163f08,0xc,0xe);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 80129004 FUN_80129004 =====

int FUN_80129004(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80129044 FUN_80129044 =====

int FUN_80129044(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80129084 FUN_80129084 =====

int FUN_80129084(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801290c4 FUN_801290c4 =====

int FUN_801290c4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80129104 FUN_80129104 =====

int FUN_80129104(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80129144 FUN_80129144 =====

int FUN_80129144(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80129184 FUN_80129184 =====

int FUN_80129184(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801291c4 FUN_801291c4 =====

undefined4
FUN_801291c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 extraout_r4;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  
  iVar3 = DAT_80339e24;
  iVar2 = DAT_80339e20;
  iVar1 = DAT_80339e1c;
  puVar8 = &DAT_80339e18;
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,&DAT_80339e18,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x1e8),extraout_r4,puVar8,param_12,param_13,param_14,
               param_15,param_16);
  uVar9 = (**(code **)(*(int *)(param_9 + 0x1c8) + 0x14))(param_9 + 0x1a0);
  uVar4 = FUN_801894d8((int *)(param_9 + 0x1a0),0);
  uVar5 = uVar4;
  FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,iVar1,
               uVar4,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80119ffc(param_9 + 0x1e8,uVar4);
  uVar9 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801894d8((int *)(param_9 + 0x1a0),1);
  uVar9 = FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       iVar2,uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801894d8((int *)(param_9 + 0x1a0),2);
  uVar9 = FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
                       iVar3,uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_801e5c20(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  piVar6 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x607);
  *(int **)(param_9 + 0x62c) = piVar6;
  FUN_801f0e3c((undefined4 *)(param_9 + 0x638),piVar6);
  FUN_801f100c((int *)(param_9 + 0x638),-0x7fcc6144);
  FUN_801f10b8(param_9 + 0x638,0);
  *(undefined4 *)(param_9 + 0x634) = 0;
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363448;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363424;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363400;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  FUN_800f8348((undefined4 *)(param_9 + 0x5f0),0);
  *(undefined4 *)(param_9 + 0x688) = 0;
  return 1;
}



// ===== 80129394 FUN_80129394 =====

bool FUN_80129394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar3;
  
  uVar3 = FUN_80103018();
  FUN_8012a354(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x1a0,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x5f0),1);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
                       extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_80119f48(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1e8),extraout_r4_02,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x638),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  if (iVar1 != 0) {
    *(int *)(param_9 + 0x688) = *(int *)(param_9 + 0x688) + 1;
  }
  else {
    DAT_80571178 = 8;
    DAT_8057117c = 0;
    FUN_801bfdf0(DAT_80571398,2);
    FUN_801bfdf8(DAT_80571398,2);
  }
  return iVar1 != 0;
}



// ===== 8012946c FUN_8012946c =====

void FUN_8012946c(int param_1)

{
  FUN_8012a384();
  FUN_801e63a4((undefined4 *)(param_1 + 0x44));
  FUN_801e63a4((undefined4 *)(param_1 + 0xb8));
  FUN_801e63a4((undefined4 *)(param_1 + 300));
  FUN_8011a00c((int *)(param_1 + 0x1e8));
  FUN_800f8f10(*(int **)(param_1 + 0x630),*(int **)(param_1 + 0x62c),1);
  return;
}



// ===== 801294cc FUN_801294cc =====

void FUN_801294cc(int param_1)

{
  FUN_800f8388((undefined4 *)(param_1 + 0x5f0));
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 80129504 FUN_80129504 =====

void FUN_80129504(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined8 uVar1;
  
  uVar1 = FUN_8012a388(param_9 + 0x1a0);
  uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
               extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe9bc(*(int **)(param_9 + 0x62c));
  return;
}



// ===== 80129554 FUN_80129554 =====

int FUN_80129554(int param_1,int param_2)

{
  int iVar1;
  int local_18 [6];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  local_18[0] = iVar1 + 0x44;
  local_18[1] = iVar1 + 0xb8;
  local_18[2] = iVar1 + 300;
  return local_18[param_2];
}



// ===== 80129588 FUN_80129588 =====

void FUN_80129588(int param_1,int param_2)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x5f0),param_2);
  return;
}



// ===== 80129594 FUN_80129594 =====

void FUN_80129594(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *local_18 [4];
  
  local_18[0] = PTR_s_runie01_idle_80339e68;
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x634);
  local_18[1] = PTR_s_runie02_idle_80339e6c;
  local_18[2] = PTR_s_runie03_idle_80339e70;
  local_18[3] = PTR_s_runie04_idle_80339e74;
  do {
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 >> 4 & 3;
  } while (uVar1 == uVar2);
  *(uint *)(*(int *)(param_1 + 0x1c) + 0x634) = uVar1;
  FUN_801f100c((int *)(*(int *)(param_1 + 0x1c) + 0x638),(int)local_18[uVar1]);
  FUN_801f10b8(*(int *)(param_1 + 0x1c) + 0x638,0);
  return;
}



// ===== 80129630 FUN_80129630 =====

void FUN_80129630(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  if (*(int *)(*(int *)(param_9 + 0x1c) + param_10 * 4 + 0x1d0) == 0) {
    return;
  }
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80129654 FUN_80129654 =====

uint FUN_80129654(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4 + 0x1d0);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}



// ===== 80129698 FUN_80129698 =====

void FUN_80129698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 1;
  uVar5 = FUN_80129630(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x1e8),0,uVar4,param_12,param_13,param_14,param_15
               ,param_16);
  bVar1 = false;
  *(undefined4 *)(param_9 + 0x20) = 0;
  iVar3 = FUN_8011aff4();
  if (iVar3 != 0) {
    if ((DAT_8049dfa4 & 1) == 0) {
      if ((DAT_8049dfa4 & 2) == 0) {
        if ((DAT_8049dfa4 & 4) != 0) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar3 = *(int *)(param_9 + 0x1c);
    uVar5 = FUN_80119fb0(iVar3 + 0x1e8,1,*(int *)(iVar3 + 0x5d0));
    *(undefined4 *)(iVar3 + 0x5d4) = 1;
    FUN_801e6484(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0xb8);
  }
  else {
    iVar3 = *(int *)(param_9 + 0x1c);
    uVar5 = FUN_80119fb0(iVar3 + 0x1e8,0,*(int *)(iVar3 + 0x5d0));
    *(undefined4 *)(iVar3 + 0x5d4) = 0;
    FUN_801e6484(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44);
  }
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar4 = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc);
  FUN_80119ffc(iVar3 + 0x1e8,uVar4);
  fVar2 = FLOAT_805742f8;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x630) = uVar4;
  if ((int)(-DAT_804b9dfc | DAT_804b9dfc) < 0) {
    FUN_802f7194((double)(fVar2 * DAT_804b9e00),DAT_804b9dfc,0xf);
  }
  return;
}



// ===== 80129814 FUN_80129814 =====

undefined4
FUN_80129814(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  bVar1 = false;
  puVar2 = GetPlayerInputStruct(0);
  uVar6 = puVar2[1];
  uVar3 = FUN_80129654(param_9,0);
  iVar5 = DAT_803541bc;
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354174;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354190;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if ((uVar3 == 0) && ((uVar6 & 0x800) == 0)) {
        iVar4 = *(int *)(param_9 + 0x20);
        *(int *)(param_9 + 0x20) = iVar4 + 1;
        if (iVar4 == 0x2d) {
          param_1 = FUN_80129df8();
        }
        goto LAB_801299f8;
      }
    }
    bVar1 = true;
    if (*(int *)(param_9 + 0x20) < 0x2d) {
      param_1 = FUN_80129df8();
    }
  }
  else {
    bVar1 = true;
    iVar5 = param_11;
  }
LAB_801299f8:
  if (bVar1) {
    uVar7 = FUN_80119edc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(*(int *)(param_9 + 0x1c) + 0x1e8),1,iVar5,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_80129630(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
    uVar7 = FUN_80129588(param_9,1);
    FUN_80129630(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1);
  }
  return 1;
}



// ===== 80129a5c FUN_80129a5c =====

undefined4
FUN_80129a5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x5d8) = 0;
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5d4);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c8) + 0x10))();
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5d4);
  FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x1a0),iVar4);
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar6 = FUN_80119ffc(iVar3 + 0x1e8,*(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc));
  iVar3 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(iVar3 + 0x630) = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc);
  if (iVar5 != iVar4) {
    uVar6 = FUN_80129594(param_9);
  }
  if ((DAT_803541c8 & 0x116) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = *DAT_8035419c & 0x1fff;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = *DAT_803541ac & 0x1fff;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80129b74;
  }
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x688) = 0;
LAB_80129b74:
  puVar2 = GetPlayerInputStruct(0);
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
    if ((uVar1 == 0) && ((puVar2[1] & 0x800) == 0)) {
      if (0x546 < *(int *)(*(int *)(param_9 + 0x1c) + 0x688)) {
        DAT_8057113c = 2;
        if (DAT_804b9dfc != 0) {
          FUN_802f7194((double)(FLOAT_805742fc * DAT_804b9e00),DAT_804b9dfc,0xf);
        }
        FUN_80129588(param_9,2);
        return 1;
      }
      if (iVar5 == iVar4) {
        return 1;
      }
      iVar3 = FUN_80129554(param_9,iVar4);
      uVar6 = FUN_801e6484(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
      iVar3 = FUN_80129554(param_9,iVar5);
      FUN_801e6438(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
      return 1;
    }
  }
  DAT_80571138 = (uint)(*(int *)(*(int *)(param_9 + 0x1c) + 0x5d4) == 0);
  uVar6 = FUN_8010a75c(-0x7fb46260,0);
  DAT_8057113c = ((int)~(iVar4 - 2U | 2U - iVar4) >> 0x1f) + 5;
  iVar3 = FUN_80129554(param_9,iVar4);
  uVar6 = FUN_801e63e8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
  if (iVar4 != iVar5) {
    iVar3 = FUN_80129554(param_9,iVar5);
    FUN_801e6438(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
  }
  FUN_80129588(param_9,2);
  return 1;
}



// ===== 80129df8 FUN_80129df8 =====

void FUN_80129df8(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = DAT_80339e78;
  local_58[0] = DAT_80339e78;
  local_58[1] = DAT_80339e7c;
  local_58[2] = DAT_80339e80;
  local_58[3] = DAT_80339e84;
  local_48 = DAT_80339e88;
  local_44 = DAT_80339e8c;
  local_40 = DAT_80339e90;
  local_3c = DAT_80339e94;
  local_38 = DAT_80339e98;
  local_34 = DAT_80339e9c;
  local_30 = DAT_80339ea0;
  local_2c = DAT_80339ea4;
  local_28 = DAT_80339ea8;
  local_24 = DAT_80339eac;
  cVar2 = FUN_800c9458(-0x7fb62080);
  if (cVar2 == '!') {
    FUN_8010a924(-0x7fb46260,iVar1);
  }
  else {
    bVar3 = FUN_800c9458(-0x7fb62080);
    FUN_8010a924(-0x7fb46260,local_58[bVar3]);
  }
  return;
}



// ===== 80129ee8 FUN_80129ee8 =====

bool FUN_80129ee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_80129654(param_9,2);
  if (uVar1 != 0) {
    FUN_80129630(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2);
  }
  return uVar1 == 0;
}



// ===== 80129f3c FUN_80129f3c =====

int * FUN_80129f3c(int *param_1)

{
  FUN_801892cc(param_1,1,3,3);
  param_1[10] = (int)&DAT_80363490;
  return param_1;
}



// ===== 80129f84 FUN_80129f84 =====

int FUN_80129f84(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 80129fdc FUN_80129fdc =====

void FUN_80129fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined *local_28 [6];
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x603);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar7 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lStart_80339ec9,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,0,piVar1);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lCont_80339ed4,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,1,piVar1);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lMem_80339ede,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,2,piVar1);
  uVar2 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_iList_00_80339ee7,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Icn_iList_01_80339ef4,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x40) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Icn_iList_02_80339f01,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x44) = uVar2;
  ppuVar6 = local_28;
  iVar4 = 0;
  local_28[0] = PTR_s_bg_in_80339eb0;
  local_28[1] = PTR_s_bg_idle_80339eb4;
  local_28[2] = PTR_s_bg_out_80339eb8;
  iVar5 = param_9;
  do {
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x2c),*ppuVar6,(char *)0x0);
    iVar4 = iVar4 + 1;
    *(int *)(iVar5 + 0x30) = iVar3;
    ppuVar6 = ppuVar6 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 3);
  return;
}



// ===== 8012a128 FUN_8012a128 =====

void FUN_8012a128(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  puVar1 = GetPlayerInputStruct(0);
  if ((DAT_803541cc & 1) == 0) {
    if ((DAT_803541c8 & 4) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354130;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354164;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_8012a224;
    }
    if ((puVar1[3] & 8) == 0) {
      if ((DAT_803541cc & 4) == 0) {
        if ((DAT_803541c8 & 1) == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_80354134;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354168;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_803541a4;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541b4;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 != 0) goto LAB_8012a308;
        }
        if ((puVar1[3] & 4) == 0) goto LAB_8012a324;
      }
LAB_8012a308:
      bVar4 = FUN_80189168(param_1,iVar5);
      if (bVar4) {
        iVar5 = iVar5 + param_1[1];
      }
      goto LAB_8012a324;
    }
  }
LAB_8012a224:
  iVar3 = FUN_80189150((int)param_1,iVar5);
  if (iVar3 != 0) {
    iVar5 = iVar5 - param_1[1];
  }
LAB_8012a324:
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  return;
}



// ===== 8012a354 FUN_8012a354 =====

undefined4
FUN_8012a354(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}



// ===== 8012a384 FUN_8012a384 =====

void FUN_8012a384(void)

{
  return;
}



// ===== 8012a388 FUN_8012a388 =====

void FUN_8012a388(int param_1)

{
  if (*(int **)(param_1 + 0x2c) == (int *)0x0) {
    return;
  }
  FUN_800fe9bc(*(int **)(param_1 + 0x2c));
  return;
}



// ===== 8012a39c FUN_8012a39c =====

int FUN_8012a39c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  
  if (param_9 != 0) {
    if (param_9 != -0x62c) {
      FUN_801f0de8(param_9 + 0x638,-1);
    }
    FUN_80119bac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x1e8),-1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80129f84(param_9 + 0x1a0,-1);
    FUN_801e6158(param_9 + 300,-1);
    FUN_801e6158(param_9 + 0xb8,-1);
    FUN_801e6158(param_9 + 0x44,-1);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8012a444 FUN_8012a444 =====

int FUN_8012a444(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012a484 FUN_8012a484 =====

int FUN_8012a484(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012a4c4 FUN_8012a4c4 =====

int FUN_8012a4c4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012a504 FUN_8012a504 =====

int FUN_8012a504(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_803634a8;
  FUN_800f82d0((undefined4 *)(param_1 + 0x44));
  FUN_80163efc((undefined4 *)(param_1 + 0x88));
  FUN_801f0da4(param_1 + 0x94);
  FUN_80255624(param_1 + 0xe4,FUN_801e6108,FUN_801e6158,0x74,2);
  FUN_80255624(param_1 + 0x1cc,&LAB_8020eeec,FUN_8020ef0c,0x38,6);
  return param_1;
}



// ===== 8012a5a8 FUN_8012a5a8 =====

undefined4
FUN_8012a5a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 extraout_f1_08;
  undefined8 extraout_f1_09;
  
  uVar7 = FUN_8013f210(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar7 = FUN_80100188(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,extraout_r4,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar7 = FUN_801f3188(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804de14c,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  iVar3 = DAT_80571398;
  *(undefined4 *)(DAT_80571398 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x1b0) = 0xffffffff;
  FUN_801ebc04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x665,iVar3,param_11,
               param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_800f92e8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x65b);
  *(int **)(param_9 + 0x80) = piVar1;
  uVar7 = FUN_801f0e3c((undefined4 *)(param_9 + 0x94),piVar1);
  puVar6 = &DAT_80571250;
  FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x88)
               ,*(int *)(param_9 + 0x80),&DAT_80571250,param_12,param_13,param_14,param_15,param_16)
  ;
  DAT_80571298 = (int *)FUN_801f2d24(0x1c);
  FUN_801f2d94(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571298);
  uVar7 = FUN_80119aa4(0x408);
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  uVar5 = (undefined4)uVar7;
  uVar7 = extraout_f1_00;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80119b14(puVar2);
  }
  DAT_8057129c = puVar2;
  FUN_80119d6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,uVar5,puVar6,
               param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_8011a004((int)DAT_8057129c,0);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lPBase_80339f10,param_12,param_13,param_14,
                        param_15,param_16);
  puVar2 = (undefined4 *)FUN_801f9dbc(0x20);
  uVar7 = extraout_f1_01;
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_801f9e2c(puVar2);
  }
  DAT_805712a0 = puVar2;
  uVar7 = FUN_801f9e50(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,piVar1);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide00_80339f1b,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x1cc),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide01_80339f28,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x204),iVar3,9,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide02_80339f35,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x23c),iVar3,0x1a,param_12,param_13,param_14,param_15,param_16);
  FUN_8020f164(param_9 + 0x23c,0);
  uVar7 = FUN_8020f178(param_9 + 0x23c,5);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide30_80339f42,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x274),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide31_80339f4f,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2ac),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide32_80339f5c,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2e4),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lLeft_80339f69,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801e61b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       0x667,piVar1,param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_801e5c20(extraout_f1_08,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,piVar1,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_801e6438(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4)
  ;
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lRight_80339f73,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801e61b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158
                       ,0x668,piVar1,param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_801e5c20(extraout_f1_09,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,piVar1,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6438(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158);
  puVar2 = (undefined4 *)FUN_800f80f8(0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f64b4(puVar2,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar2);
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f4cc8(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f587c(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x30);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f6fd4(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  iVar3 = 0;
  if (param_10 == 1) {
    puVar4[0xb] = 1;
    iVar3 = 3;
    FUN_8010a75c(-0x7fb46260,0xfad);
  }
  else if (param_10 < 1) {
    if (-1 < param_10) {
      puVar4[0xb] = 1;
      iVar3 = 3;
      FUN_8010a75c(-0x7fb46260,0xfad);
    }
  }
  else if (param_10 < 3) {
    FUN_8010a75c(-0x7fb46260,5);
    iVar3 = 0;
    puVar2[10] = 1;
  }
  FUN_800f8348((undefined4 *)(param_9 + 0x44),iVar3);
  *(int *)(param_9 + 0x84) = param_10;
  return 1;
}



// ===== 8012a924 FUN_8012a924 =====

undefined4
FUN_8012a924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  byte bVar3;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined8 uVar5;
  
  uVar1 = FUN_800f857c((int *)(param_9 + 0x44),1);
  uVar5 = FUN_801f10b8(param_9 + 0x94,0);
  uVar5 = FUN_80119f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = extraout_r4_00;
  bVar3 = FUN_801f412c(-0x7fb21eb4);
  *(uint *)(param_9 + 0x150) = (uint)bVar3;
  uVar2 = FUN_801f416c(-0x7fb21eb4);
  *(undefined4 *)(param_9 + 0x1c4) = uVar2;
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158
                       ,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1cc),extraout_r4_02,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x204),extraout_r4_03,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x23c),extraout_r4_04,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x274),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2ac),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x2e4),extraout_r4_07,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  FUN_8012a9f0(param_9);
  return uVar1;
}



// ===== 8012a9f0 FUN_8012a9f0 =====

void FUN_8012a9f0(int param_1)

{
  FUN_800f8610((int *)(param_1 + 0x44));
  FUN_8011a00c(DAT_8057129c);
  FUN_801e63a4((undefined4 *)(param_1 + 0xe4));
  FUN_801e63a4((undefined4 *)(param_1 + 0x158));
  FUN_8020f078((undefined4 *)(param_1 + 0x1cc));
  FUN_8020f078((undefined4 *)(param_1 + 0x204));
  FUN_8020f078((undefined4 *)(param_1 + 0x23c));
  FUN_8020f078((undefined4 *)(param_1 + 0x274));
  FUN_8020f078((undefined4 *)(param_1 + 0x2ac));
  FUN_8020f078((undefined4 *)(param_1 + 0x2e4));
  return;
}



// ===== 8012aa68 FUN_8012aa68 =====

void FUN_8012aa68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_8057431c;
  uVar2 = FUN_80059c9c((double)FLOAT_80574318,dVar3);
  uVar2 = FUN_80163f60(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x88),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar2 = FUN_801e64d0(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801e64d0(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158,
               extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_800f8634((int *)(param_9 + 0x44));
  uVar1 = extraout_r4_02;
  if (DAT_8057129c != (int *)0x0) {
    uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                         extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x23c),uVar1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x204),extraout_r4_04,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1cc),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2e4),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2ac),extraout_r4_07,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x274),extraout_r4_08,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8012aafc FUN_8012aafc =====

undefined4 FUN_8012aafc(void)

{
  return DAT_8057129c;
}



// ===== 8012ab04 FUN_8012ab04 =====

void FUN_8012ab04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x88),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar1 = FUN_801f0ff4(param_9 + 0x94);
  if (DAT_8057129c != (int *)0x0) {
    uVar1 = FUN_80119f2c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80119bac(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    DAT_8057129c = (int *)0x0;
  }
  if (DAT_80571298 != 0) {
    FUN_801f2fe4(DAT_80571298);
    uVar1 = FUN_801f2d5c(DAT_80571298);
    DAT_80571298 = 0;
    FUN_801ebec0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (DAT_805712a0 != (int *)0x0) {
    FUN_801f9fd8(DAT_805712a0);
    FUN_801f9df4((int)DAT_805712a0);
    DAT_805712a0 = (int *)0x0;
  }
  FUN_801e656c();
  FUN_801e656c();
  uVar1 = FUN_8013f24c();
  thunk_FUN_801f3c08(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                     extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 8012abd8 FUN_8012abd8 =====

void FUN_8012abd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f1058(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x30),s_bg_in_80339f7e);
  return;
}



// ===== 8012abec FUN_8012abec =====

void FUN_8012abec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f1058(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x30),s_bg_out_80339f84);
  return;
}



// ===== 8012ac00 FUN_8012ac00 =====

void FUN_8012ac00(int param_1)

{
  FUN_801f1144(param_1 + 0x30);
  return;
}



// ===== 8012ac08 FUN_8012ac08 =====

void FUN_8012ac08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x30),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f857c((int *)(param_9 + 0x80),1);
  return;
}



// ===== 8012ac50 FUN_8012ac50 =====

void FUN_8012ac50(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_8012ad34:
    iVar2 = FUN_80189150((int)param_1,*(int *)(param_2 + 0x3ec));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) - param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012ad34;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  bVar3 = FUN_80189168(param_1,*(int *)(param_2 + 0x3ec));
  if (bVar3) {
    iVar2 = *(int *)(param_2 + 0x3ec) + param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 8012ae74 FUN_8012ae74 =====

void FUN_8012ae74(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_2 + 0x3ec)) {
    return;
  }
  if ((DAT_803541cc & 8) != 0) {
LAB_8012af78:
    iVar2 = FUN_8018923c(param_1,iVar2);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) + -1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012af78;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  iVar2 = FUN_80189214(param_1,iVar2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x3ec) + 1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 8012b0b4 FUN_8012b0b4 =====

void FUN_8012b0b4(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803634e8;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80363530;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  FUN_800f8658(param_1 + 0x80,param_2);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_8036350c;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803634c4;
  }
  FUN_800f8658(param_1 + 0x80,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x80),param_3);
  return;
}



// ===== 8012b1f4 FUN_8012b1f4 =====

void FUN_8012b1f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_8012abd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x24))();
  iVar1 = FUN_8012aafc();
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 8012b244 FUN_8012b244 =====

undefined4 FUN_8012b244(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),2);
    iVar1 = FUN_8012aafc();
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 8012b29c FUN_8012b29c =====

void FUN_8012b29c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8012aafc();
  FUN_8011a004(iVar1,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x28) + 0x24))();
  return;
}



// ===== 8012b2e4 FUN_8012b2e4 =====

undefined4 FUN_8012b2e4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),2);
    iVar1 = FUN_8012aafc();
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 8012b33c FUN_8012b33c =====

void FUN_8012b33c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8012aafc();
  FUN_8011a004(iVar1,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x28) + 0x28))();
  return;
}



// ===== 8012b384 FUN_8012b384 =====

bool FUN_8012b384(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    iVar2 = FUN_8012aafc();
    FUN_8011a004(iVar2,0);
  }
  return iVar1 == 0;
}



// ===== 8012b3c8 FUN_8012b3c8 =====

void FUN_8012b3c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x28))();
  FUN_8012abec(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c));
  iVar1 = FUN_8012aafc();
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 8012b418 FUN_8012b418 =====

bool FUN_8012b418(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8012ac00(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    iVar2 = FUN_8012aafc();
    FUN_8011a004(iVar2,0);
  }
  return iVar1 == 0;
}



// ===== 8012b464 FUN_8012b464 =====

int FUN_8012b464(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80363558;
    FUN_801f0ff4(param_1 + 0x30);
    FUN_800f8388((undefined4 *)(param_1 + 0x80));
    FUN_801f0de8(param_1 + 0x30,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8012b4e8 FUN_8012b4e8 =====

int FUN_8012b4e8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012b528 FUN_8012b528 =====

int FUN_8012b528(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012b568 FUN_8012b568 =====

int FUN_8012b568(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012b5a8 FUN_8012b5a8 =====

int FUN_8012b5a8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012b5e8 FUN_8012b5e8 =====

int FUN_8012b5e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x1cc,FUN_8020ef0c,0x38,6);
    FUN_8025571c(param_1 + 0xe4,FUN_801e6158,0x74,2);
    FUN_801f0de8(param_1 + 0x94,-1);
    FUN_80163f08(param_1 + 0x88,-1);
    if (0 < param_2) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8012b688 FUN_8012b688 =====

int FUN_8012b688(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80363640;
  FUN_800f82d0((undefined4 *)(param_1 + 0x5c));
  FUN_80119b14((undefined4 *)(param_1 + 0x98));
  FUN_8014aea0(param_1 + 0x4a0);
  FUN_80190c4c(param_1 + 0x61c);
  FUN_80255624(param_1 + 0x7f4,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
  return param_1;
}



// ===== 8012b714 FUN_8012b714 =====

int FUN_8012b714(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x40) = &DAT_80363640;
    FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0x7f4,FUN_8020ef0c,0x38,3);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x61c,-1);
    if (param_9 != -0x4a0) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x4f0,FUN_80163f08,0xc,0xe);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x98),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8012b7cc FUN_8012b7cc =====

undefined4
FUN_8012b7cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  int *local_28 [5];
  
  *(undefined4 *)(param_9 + 0x7f0) = 0;
  uVar13 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15
                        ,param_16);
  FUN_80119d6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x98),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x98,0);
  piVar7 = DAT_80339f90;
  puVar8 = &DAT_80339f90;
  puVar9 = &DAT_80492800;
  uVar11 = (uint)DAT_80492833;
  local_28[0] = DAT_80339f90;
  local_28[1] = (int *)DAT_80339f94;
  local_28[2] = (int *)DAT_80339f98;
  local_28[3] = (int *)DAT_80339f9c;
  *(uint *)(param_9 + 0x7ec) = uVar11;
  piVar1 = (int *)FUN_8018925c(0x2f0);
  if (piVar1 == (int *)0x0) goto LAB_8012b930;
  piVar10 = local_28[uVar11];
  piVar7 = piVar10;
  FUN_801892cc(piVar1,1,(int)piVar10,(int)piVar10);
  piVar1[10] = (int)&DAT_80363700;
  FUN_80163efc(piVar1 + 0xe);
  FUN_801f0da4((int)(piVar1 + 0x12));
  uVar5 = (int)piVar10 * 10;
  piVar1[0xbb] = 0;
  iVar2 = 0;
  if (0 < (int)uVar5) {
    uVar12 = uVar5 >> 3;
    iVar3 = iVar2;
    if (uVar12 != 0) {
      do {
        *(undefined4 *)((int)piVar1 + iVar3 + 0xb8) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xbc) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xc0) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xc4) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 200) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xcc) = 0;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xd0) = 0;
        iVar2 = iVar3 + 0x20;
        *(undefined4 *)((int)piVar1 + iVar3 + 0xd4) = 0;
        uVar12 = uVar12 - 1;
        iVar3 = iVar2;
      } while (uVar12 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8012b928;
    }
    do {
      *(undefined4 *)((int)piVar1 + iVar2 + 0xb8) = 0;
      uVar5 = uVar5 - 1;
      iVar2 = iVar2 + 4;
    } while (uVar5 != 0);
  }
LAB_8012b928:
  piVar1[0xba] = -1;
LAB_8012b930:
  *(int **)(param_9 + 0x54) = piVar1;
  piVar1 = (int *)FUN_8018925c(0x8e0);
  uVar13 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    FUN_801892cc(piVar1,1,1,(int)local_28[uVar11]);
    piVar1[10] = (int)&DAT_803636d0;
    FUN_80255624((int)(piVar1 + 0xf),FUN_8012ba78,FUN_8012bb48,0x114,7);
    FUN_800f82d0(piVar1 + 499);
    piVar7 = (int *)0x58;
    puVar8 = (undefined4 *)0x2;
    uVar13 = FUN_80255624((int)(piVar1 + 0x20b),FUN_8012bbc8,FUN_8012bbfc,0x58,2);
    piVar1[0x237] = 0;
  }
  *(int **)(param_9 + 0x58) = piVar1;
  iVar2 = param_9;
  uVar13 = FUN_800f939c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x645,
                        -0x7fed43a8,param_9,piVar7,puVar8,puVar9,param_15,param_16);
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined4 *)(param_9 + 0x48) = uVar4;
  FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
               (int)uVar13,iVar2,piVar7,puVar8,puVar9,param_15,param_16);
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x54) + 0x28) + 0x14))();
  FUN_801e5c20(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar13 >> 0x20),(int)uVar13,iVar2,piVar7,puVar8,puVar9,param_15,
               param_16);
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x58) + 0x28) + 0x14))();
  uVar13 = FUN_801e5c20(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar13 >> 0x20),(int)uVar13,iVar2,piVar7,puVar8,puVar9,
                        param_15,param_16);
  pcVar6 = s_ILnk_lTitle_80339fab + 1;
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_ILnk_lTitle_80339fab + 1,piVar7,puVar8,puVar9,
                       param_15,param_16);
  FUN_80190d20(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9 + 0x61c,5,pcVar6,piVar7,puVar8,puVar9,param_15,param_16);
  FUN_801914a8(param_9 + 0x61c,0,0);
  uVar13 = FUN_8019136c((undefined4 *)(param_9 + 0x61c),uVar4);
  FUN_8014afec(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x4a0,
               *(int *)(param_9 + 0x44),7,piVar7,puVar8,puVar9,param_15,param_16);
  return 1;
}



// ===== 8012ba78 FUN_8012ba78 =====

int * FUN_8012ba78(int *param_1)

{
  FUN_801892cc(param_1,5,2,10);
  param_1[10] = (int)&DAT_803636e8;
  FUN_80255624((int)(param_1 + 0xe),&LAB_8012ee00,FUN_8012bae8,0x14,10);
  FUN_80163efc(param_1 + 0x42);
  return param_1;
}



// ===== 8012bae8 FUN_8012bae8 =====

int FUN_8012bae8(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x10) = &DAT_80363718;
    FUN_8012ef80(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8012bb48 FUN_8012bb48 =====

int FUN_8012bb48(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_80163f08(param_1 + 0x108,-1);
    FUN_8025571c(param_1 + 0x38,FUN_8012bae8,0x14,10);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8012bbc8 FUN_8012bbc8 =====

int FUN_8012bbc8(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 8012bbfc FUN_8012bbfc =====

int FUN_8012bbfc(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8012bc58 FUN_8012bc58 =====

void FUN_8012bc58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x48),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x44) = piVar1;
  uVar2 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,(int)piVar1,s_Lnk_lLeft_80339fb7,param_12,param_13,param_14,param_15,
                       param_16);
  *(undefined4 *)(param_9 + 0x4c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x44),s_Lnk_lRight_80339fc1,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x50) = uVar2;
  uVar5 = FUN_8012db10(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide00_80339fcc,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x7f4),iVar3,0,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide01_80339fd9,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x82c),iVar3,10,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide02_80339fe6,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x864),iVar3,1,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363618;
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x60);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_803635f4;
    FUN_800f82d0(puVar4 + 8);
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_803635d0;
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  FUN_800f8348((undefined4 *)(param_9 + 0x5c),0);
  FUN_8012c60c(*(int *)(param_9 + 0x54),*(undefined4 *)(param_9 + 0x4c));
  FUN_8012ccc8(*(int *)(param_9 + 0x58),*(undefined4 *)(param_9 + 0x50));
  *(undefined4 *)(param_9 + 0x7f0) = 1;
  return;
}



// ===== 8012be04 FUN_8012be04 =====

int FUN_8012be04(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012be44 FUN_8012be44 =====

undefined4
FUN_8012be44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined8 uVar4;
  
  iVar1 = FUN_8012c2ec(param_9);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar3 = 1;
    uVar2 = FUN_800f857c((int *)(param_9 + 0x5c),1);
    uVar4 = FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x98),uVar3,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar3 = extraout_r4;
    if (*(int **)(param_9 + 0x44) != (int *)0x0) {
      uVar4 = FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14
                           ,param_15,param_16);
      uVar3 = extraout_r4_00;
    }
    if (0 < *(int *)(param_9 + 0x7ec)) {
      uVar4 = FUN_8012c6b4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x54),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar4 = FUN_8012ceb4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x58),extraout_r4_01,param_11,param_12,param_13,
                           param_14,param_15,param_16);
      uVar3 = extraout_r4_02;
      if ((*(int *)(param_9 + 0x58) != 0) && (*(int *)(param_9 + 0x54) != 0)) {
        iVar1 = FUN_8012d6e0(*(int *)(param_9 + 0x58));
        uVar4 = FUN_8012c8b4(*(int *)(param_9 + 0x54),iVar1);
        uVar3 = extraout_r4_03;
      }
    }
    uVar4 = FUN_80190ff8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x61c,uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    uVar4 = FUN_8014b36c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x4a0,extraout_r4_04,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x7f4),extraout_r4_05,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x82c),extraout_r4_06,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x864),extraout_r4_07,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_80103018();
    (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  }
  return uVar2;
}



// ===== 8012bf3c FUN_8012bf3c =====

void FUN_8012bf3c(int param_1)

{
  if (0 < *(int *)(param_1 + 0x7ec)) {
    FUN_8012c704(*(int *)(param_1 + 0x54));
    FUN_8012cfa4(*(int *)(param_1 + 0x58));
    FUN_8011a00c((int *)(param_1 + 0x98));
  }
  FUN_8014b350(param_1 + 0x4a0);
  FUN_801911f4((undefined4 *)(param_1 + 0x61c));
  FUN_8020f078((undefined4 *)(param_1 + 0x7f4));
  FUN_8020f078((undefined4 *)(param_1 + 0x82c));
  FUN_8020f078((undefined4 *)(param_1 + 0x864));
  return;
}



// ===== 8012bfb0 FUN_8012bfb0 =====

void FUN_8012bfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80574324;
  uVar2 = FUN_80059c9c((double)FLOAT_80574320,dVar3);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x44) != (int *)0x0) {
    uVar2 = FUN_800fe9bc(*(int **)(param_9 + 0x44));
    uVar1 = extraout_r4_00;
  }
  if (0 < *(int *)(param_9 + 0x7ec)) {
    uVar2 = FUN_8012c614(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x54),uVar1,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    uVar2 = FUN_8012d0c8(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x58),extraout_r4_01,param_11,param_12,param_13,param_14
                         ,param_15,param_16);
    uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9 + 0x98),extraout_r4_02,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_8014b42c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x4a0,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8019124c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x61c,
                       extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x7f4),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x82c),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x864),extraout_r4_07,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8012c040 FUN_8012c040 =====

void FUN_8012c040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0x54) != 0) {
    param_1 = FUN_8012c74c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x54),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    iVar1 = *(int *)(param_9 + 0x54);
    param_10 = extraout_r4;
    if (iVar1 != 0) {
      param_1 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      param_10 = extraout_r4_00;
    }
    *(undefined4 *)(param_9 + 0x54) = 0;
  }
  if (*(int *)(param_9 + 0x58) != 0) {
    FUN_8012d034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x58),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar1 = *(int *)(param_9 + 0x58);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_9 + 0x58) = 0;
  }
  uVar2 = FUN_800f8388((undefined4 *)(param_9 + 0x5c));
  uVar2 = thunk_FUN_8014b3c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9 + 0x4a0,extraout_r4_01,param_11,param_12,param_13,param_14,
                             param_15,param_16);
  uVar2 = thunk_FUN_801ebec0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80119f2c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x98)
               ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8020f160();
  FUN_8020f160();
  FUN_8020f160();
  FUN_8012db64();
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 8012c12c FUN_8012c12c =====

int FUN_8012c12c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801f0de8(param_1 + 0x48,-1);
    FUN_80163f08(param_1 + 0x38,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8012c1a0 FUN_8012c1a0 =====

int FUN_8012c1a0(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x82c,FUN_8012bbfc,0x58,2);
    FUN_8025571c(param_1 + 0x3c,FUN_8012bb48,0x114,7);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8012c22c FUN_8012c22c =====

void FUN_8012c22c(int param_1,int param_2)

{
  undefined4 local_8 [2];
  
  local_8[0] = DAT_80574338;
  local_8[1] = DAT_8057433c;
  FUN_800fe848(*(int *)(param_1 + 0x44),(char *)local_8[param_2],(char *)0x0);
  return;
}



// ===== 8012c270 FUN_8012c270 =====

void FUN_8012c270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = FUN_8012c22c(param_9,param_10);
  if (iVar1 != 0) {
    FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 8012c2ac FUN_8012c2ac =====

uint FUN_8012c2ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8012c22c(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}



// ===== 8012c2ec FUN_8012c2ec =====

undefined4 FUN_8012c2ec(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if ((*(int *)(param_1 + 0x7f0) != 0) &&
       (iVar2 = FUN_8012c8c8(*(int *)(param_1 + 0x54)), iVar2 != 0)) {
      bVar1 = true;
    }
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((bVar1) && (iVar2 = FUN_8012ccc0(*(int *)(param_1 + 0x58)), iVar2 != 0)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 8012c394 FUN_8012c394 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8012c394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  int local_28 [4];
  
  iVar7 = 0;
  iVar5 = *(int *)(param_9 + 0xc);
  local_28[0] = DAT_80339fa0;
  local_28[1] = DAT_80339fa4;
  local_28[2] = _DAT_80339fa8;
  if (iVar5 == 1) {
    iVar7 = 0;
  }
  else if (iVar5 == 6) {
    iVar7 = 1;
  }
  else if (iVar5 == 7) {
    iVar7 = 2;
  }
  uVar1 = FUN_801bfa94(0x54);
  iVar8 = param_9;
  for (iVar6 = 0; iVar6 < *(int *)(param_9 + 0xc) * 10; iVar6 = iVar6 + 1) {
    puVar2 = (undefined4 *)FUN_801ed134(0x68);
    param_1 = extraout_f1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_801ec1f4(puVar2,uVar1,0xffffffff);
    }
    *(undefined4 **)(iVar8 + 0xb8) = puVar2;
    iVar8 = iVar8 + 4;
  }
  uVar3 = FUN_801bfb7c(0x21);
  uVar1 = 0;
  piVar4 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                        (char *)0x0,0,iVar5,in_r7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x44) = piVar4;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar1,iVar5,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x48),*(undefined4 *)(param_9 + 0x44));
  FUN_801f100c((int *)(param_9 + 0x48),-0x7fcc600d);
  uVar9 = FUN_801f10b8(param_9 + 0x48,0);
  uVar1 = FUN_800f939c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_28[iVar7]
                       ,-0x7fed3b34,param_9,iVar5,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x30) = uVar1;
  return;
}



// ===== 8012c4cc FUN_8012c4cc =====

void FUN_8012c4cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar6 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x38),(int)piVar1,&DAT_80571250,param_12,param_13,param_14,
                       param_15,param_16);
  iVar2 = FUN_800fe848(*(int *)(param_9 + 0x2c),&DAT_80339ff3,(char *)0x0);
  if (iVar2 != 0) {
    uVar6 = FUN_800ff574(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar6 = FUN_800fed0c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x2c),0,1,param_12,param_13,param_14,param_15,param_16);
  }
  iVar2 = param_9;
  for (iVar5 = 0; iVar5 < *(int *)(param_9 + 0xc) * 10; iVar5 = iVar5 + 1) {
    iVar4 = iVar5;
    uVar6 = FUN_8025b994(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Icn_mSmbl__80339ff8,iVar5,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar3 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,iVar4,param_13
                               ,param_14,param_15,param_16);
    *(undefined4 *)(iVar2 + 0x1d0) = uVar3;
    iVar2 = iVar2 + 4;
    uVar6 = extraout_f1;
  }
  iVar2 = param_9;
  for (iVar5 = 0; iVar5 < *(int *)(param_9 + 0xc); iVar5 = iVar5 + 1) {
    iVar4 = iVar5;
    uVar6 = FUN_8025b994(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Icn_iRoom_8033a00a,iVar5,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar3 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,iVar4,param_13
                               ,param_14,param_15,param_16);
    *(undefined4 *)(iVar2 + 0x9c) = uVar3;
    iVar2 = iVar2 + 4;
    uVar6 = extraout_f1_00;
  }
  *(undefined4 *)(param_9 + 0x2ec) = 1;
  *(undefined4 *)(param_9 + 0x98) = *(undefined4 *)(param_9 + 0x9c);
  return;
}



// ===== 8012c60c FUN_8012c60c =====

void FUN_8012c60c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// ===== 8012c614 FUN_8012c614 =====

void FUN_8012c614(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar3 = param_9;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0xc) * 10; iVar2 = iVar2 + 1) {
    uVar1 = FUN_800c8794(-0x7fb63b00,iVar2);
    if (uVar1 < 0xab) {
      FUN_801ec6bc(*(int **)(iVar3 + 0xb8),*(int **)(iVar3 + 0x1d0));
    }
    iVar3 = iVar3 + 4;
  }
  if (*(int **)(param_9 + 0x44) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 0x44));
  }
  return;
}



// ===== 8012c6b4 FUN_8012c6b4 =====

void FUN_8012c6b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
  }
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x48),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8012c7e4(param_9);
  return;
}



// ===== 8012c704 FUN_8012c704 =====

void FUN_8012c704(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x2c),1);
  FUN_800f8f10(*(int **)(param_1 + 0x98),*(int **)(param_1 + 0x44),1);
  return;
}



// ===== 8012c74c FUN_8012c74c =====

void FUN_8012c74c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar3 = param_9;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0xc) * 10; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar3 + 0xb8);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
      *(undefined4 *)(iVar3 + 0xb8) = 0;
    }
    iVar3 = iVar3 + 4;
  }
  return;
}



// ===== 8012c7e4 FUN_8012c7e4 =====

void FUN_8012c7e4(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0xc) * 10 <= iVar3) break;
    bVar1 = FUN_800c8ca4(-0x7fb63b00,iVar3);
    uVar2 = 0;
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 1) == 0) {
        if (iVar3 != *(int *)(param_1 + 0x2e8)) {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 2;
    }
    if (*(int *)(iVar4 + 0xb8) != 0) {
      FUN_801ed110(*(int *)(iVar4 + 0xb8),uVar2);
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 1;
  }
  return;
}



// ===== 8012c8a0 FUN_8012c8a0 =====

void FUN_8012c8a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x2e8) = 0xffffffff;
  return;
}



// ===== 8012c8ac FUN_8012c8ac =====

void FUN_8012c8ac(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2e8) = param_2;
  return;
}



// ===== 8012c8b4 FUN_8012c8b4 =====

void FUN_8012c8b4(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + param_2 * 4 + 0x9c);
  return;
}



// ===== 8012c8c8 FUN_8012c8c8 =====

undefined4 FUN_8012c8c8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2ec);
}



// ===== 8012c8d0 FUN_8012c8d0 =====

void FUN_8012c8d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = thunk_FUN_80037178(0x644);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0x38) = iVar3;
  uVar1 = FUN_801bfb7c(0x1d);
  uVar5 = 0;
  piVar4 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x82c) = piVar4;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar5,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x834),*(undefined4 *)(param_9 + 0x82c));
  FUN_801f100c((int *)(param_9 + 0x834),-0x7fcc600d);
  uVar6 = FUN_801f10b8(param_9 + 0x834,0);
  uVar1 = FUN_801bfb7c(0x1c);
  uVar5 = 0;
  piVar4 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x884) = piVar4;
  FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar5,param_12
               ,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x88c),*(undefined4 *)(param_9 + 0x884));
  FUN_801f100c((int *)(param_9 + 0x88c),-0x7fcc600d);
  uVar6 = FUN_801f10b8(param_9 + 0x88c,0);
  uVar5 = FUN_800f939c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x646,
                       -0x7fed3638,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x30) = uVar5;
  return;
}



// ===== 8012c9c8 FUN_8012c9c8 =====

void FUN_8012c9c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  *(undefined4 *)(param_9 + 0x810) = 0;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar2);
  }
  *(undefined4 **)(param_9 + 0x814) = puVar2;
  uVar4 = FUN_801f0e3c(puVar2,*(undefined4 *)(param_9 + 0x2c));
  uVar3 = FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Lnk_lArwU_8033a014,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x830) = uVar3;
  uVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Lnk_lArwD_8033a01e,param_12,param_13
                       ,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x888) = uVar3;
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803636a8;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363684;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363660;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  uVar4 = FUN_800f8348((undefined4 *)(param_9 + 0x7cc),2);
  uVar3 = 1;
  if (*(int *)(param_9 + 0xc) == 7) {
    uVar3 = 5;
  }
  else if (*(int *)(param_9 + 0xc) == 6) {
    uVar3 = 5;
  }
  *(undefined4 *)(param_9 + 0x7c8) = uVar3;
  FUN_801e5b50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x38),0x644,FUN_8012cb64,param_9,param_13,param_14,param_15
               ,param_16);
  return;
}



// ===== 8012cb64 FUN_8012cb64 =====

void FUN_8012cb64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  if (*(int *)(param_9 + 0xc) == 6) {
    piVar5 = (int *)(param_9 + 0x3c);
    iVar2 = 0;
    do {
      iVar4 = iVar2 % 3;
      iVar3 = iVar4;
      FUN_8012d7f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                   *(uint *)(param_9 + 0x38),iVar4,param_12,param_13,param_14,param_15,param_16);
      uVar6 = (**(code **)(piVar5[10] + 0x14))(piVar5);
      FUN_8012d884(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,0,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      param_1 = FUN_8012da98(piVar5,iVar4);
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 0x45;
    } while (iVar2 < 7);
  }
  else {
    piVar5 = (int *)(param_9 + 0x3c);
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      FUN_8012d7f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                   *(uint *)(param_9 + 0x38),iVar2,param_12,param_13,param_14,param_15,param_16);
      uVar6 = (**(code **)(piVar5[10] + 0x14))(piVar5);
      FUN_8012d884(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,0,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      param_1 = FUN_8012da98(piVar5,iVar2);
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 0x45;
    } while (iVar2 < 7);
  }
  iVar3 = 0;
  iVar2 = param_9;
  do {
    iVar4 = iVar3;
    uVar6 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Lnk_mRoom__8033a028,iVar3,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    pcVar1 = acStackY_2c + 4;
    uVar6 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),pcVar1,iVar4,param_13,param_14
                               ,param_15,param_16);
    iVar3 = iVar3 + 1;
    *(int *)(iVar2 + 0x818) = (int)((ulonglong)uVar6 >> 0x20);
    iVar2 = iVar2 + 4;
    param_1 = extraout_f1;
  } while (iVar3 < 5);
  FUN_8012ccd0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (int)uVar6,pcVar1,iVar4,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x8dc) = 1;
  return;
}



// ===== 8012ccc0 FUN_8012ccc0 =====

undefined4 FUN_8012ccc0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8dc);
}



// ===== 8012ccc8 FUN_8012ccc8 =====

void FUN_8012ccc8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// ===== 8012ccd0 FUN_8012ccd0 =====

void FUN_8012ccd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar5 = param_9 + 0x3c;
  iVar3 = 0;
  do {
    FUN_8012d884(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
    param_1 = FUN_8012da90(iVar5,0);
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 0x114;
  } while (iVar3 < 7);
  uVar1 = 0;
  FUN_800fe848(*(int *)(param_9 + 0x2c),&DAT_80339ff3,(char *)0x0);
  uVar7 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fec80(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x2c),extraout_r4,uVar1,param_12,param_13,param_14,param_15,
               param_16);
  uVar7 = FUN_8012da90(param_9 + *(int *)(param_9 + 0x810) * 0x114 + 0x3c,
                       *(undefined4 *)(param_9 + 0x820));
  FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9 + *(int *)(param_9 + 0x810) * 0x114 + 0x3c,1,uVar1,param_12,param_13,param_14
               ,param_15,param_16);
  if (2 < *(int *)(param_9 + 0x7c8)) {
    iVar2 = *(int *)(param_9 + 0xc);
    iVar5 = *(int *)(param_9 + 0x810) + -1 + iVar2;
    iVar3 = *(int *)(param_9 + 0x810) + 1 + iVar2;
    iVar5 = iVar5 - (iVar5 / iVar2) * iVar2;
    iVar4 = iVar3 - (iVar3 / iVar2) * iVar2;
    iVar6 = param_9 + iVar5 * 0x114 + 0x3c;
    FUN_8012da90(iVar6,*(undefined4 *)(param_9 + 0x81c));
    iVar4 = param_9 + iVar4 * 0x114 + 0x3c;
    uVar7 = FUN_8012da90(iVar4,*(undefined4 *)(param_9 + 0x824));
    uVar7 = FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,1,iVar3
                         ,iVar5,iVar2,param_14,param_15,param_16);
    FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,1,iVar3,iVar5,
                 iVar2,param_14,param_15,param_16);
  }
  if (4 < *(int *)(param_9 + 0x7c8)) {
    iVar2 = *(int *)(param_9 + 0xc);
    iVar5 = *(int *)(param_9 + 0x810) + -2 + iVar2;
    iVar3 = *(int *)(param_9 + 0x810) + 2 + iVar2;
    iVar5 = iVar5 - (iVar5 / iVar2) * iVar2;
    iVar6 = iVar3 - (iVar3 / iVar2) * iVar2;
    iVar4 = param_9 + iVar5 * 0x114 + 0x3c;
    FUN_8012da90(iVar4,*(undefined4 *)(param_9 + 0x818));
    iVar6 = param_9 + iVar6 * 0x114 + 0x3c;
    uVar7 = FUN_8012da90(iVar6,*(undefined4 *)(param_9 + 0x828));
    uVar7 = FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,1,iVar3
                         ,iVar5,iVar2,param_14,param_15,param_16);
    FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,1,iVar3,iVar5,
                 iVar2,param_14,param_15,param_16);
  }
  iVar3 = 0;
  do {
    FUN_80100d00(*(int **)(param_9 + 0x818));
    iVar3 = iVar3 + 1;
    param_9 = param_9 + 4;
  } while (iVar3 < 5);
  return;
}



// ===== 8012ceb4 FUN_8012ceb4 =====

void FUN_8012ceb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = param_9 + 0x3c;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0xc); iVar2 = iVar2 + 1) {
    param_1 = FUN_8012dbfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 0x114;
    param_10 = extraout_r4;
  }
  uVar4 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 **)(param_9 + 0x814),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x834),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x88c),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar1 = FUN_801f1144(param_9 + 0x834);
  if (uVar1 != 0) {
    FUN_801f100c((int *)(param_9 + 0x834),-0x7fcc600d);
    FUN_801f10b8(param_9 + 0x834,0);
  }
  uVar1 = FUN_801f1144(param_9 + 0x88c);
  if (uVar1 != 0) {
    FUN_801f100c((int *)(param_9 + 0x88c),-0x7fcc600d);
    FUN_801f10b8(param_9 + 0x88c,0);
  }
  FUN_800f857c((int *)(param_9 + 0x7cc),1);
  return;
}



// ===== 8012cfa4 FUN_8012cfa4 =====

void FUN_8012cfa4(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_800f8f10(*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x2c),1);
  iVar2 = param_1 + 0x3c;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_8012dc48(iVar2);
    iVar2 = iVar2 + 0x114;
  }
  FUN_800f8f10(*(int **)(param_1 + 0x830),*(int **)(param_1 + 0x82c),1);
  FUN_800f8f10(*(int **)(param_1 + 0x888),*(int **)(param_1 + 0x884),1);
  return;
}



// ===== 8012d034 FUN_8012d034 =====

void FUN_8012d034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_800f8388((undefined4 *)(param_9 + 0x7cc));
  uVar2 = extraout_r4;
  if (*(int *)(param_9 + 0x814) != 0) {
    uVar5 = FUN_801f0ff4(*(int *)(param_9 + 0x814));
    uVar2 = 1;
    FUN_801f0de8(*(int *)(param_9 + 0x814),1);
    *(undefined4 *)(param_9 + 0x814) = 0;
  }
  iVar4 = param_9 + 0x3c;
  iVar3 = 0;
  do {
    uVar5 = FUN_8012da30(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar2,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x114;
    uVar2 = extraout_r4_00;
  } while (iVar3 < 7);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,*(int *)(param_9 + 0x38));
  return;
}



// ===== 8012d0c8 FUN_8012d0c8 =====

void FUN_8012d0c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fe9bc(*(int **)(param_9 + 0x2c));
    param_10 = extraout_r4;
  }
  iVar2 = param_9 + 0x3c;
  for (iVar1 = 0; iVar1 < *(int *)(param_9 + 0xc); iVar1 = iVar1 + 1) {
    param_1 = FUN_8012d9b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 0x114;
    param_10 = extraout_r4_00;
  }
  if (1 < *(int *)(param_9 + 0xc)) {
    if (*(int **)(param_9 + 0x82c) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x82c));
    }
    if (*(int **)(param_9 + 0x884) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x884));
    }
  }
  return;
}



// ===== 8012d164 FUN_8012d164 =====

void FUN_8012d164(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + *(int *)(param_1 + 0x810) * 0x114 + 100) + 0xc))();
  if (iVar1 == *(int *)(param_2 + 0x3ec)) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x10))(param_1,param_2);
  }
  if (*(int *)(param_1 + 0xc) == 6) {
    *(int *)(DAT_80571398 + 0x1a0) =
         (*(int *)(param_1 + 0x810) % 3) * 10 + *(int *)(param_2 + 0x3ec);
  }
  else {
    *(int *)(DAT_80571398 + 0x1a0) = *(int *)(param_1 + 0x810) * 10 + *(int *)(param_2 + 0x3ec);
  }
  return;
}



// ===== 8012d244 FUN_8012d244 =====

void FUN_8012d244(int param_1)

{
  uint uVar1;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_8012d31c:
    uVar1 = FUN_801f1144(*(int *)(param_1 + 0x814));
    if (uVar1 == 0) {
      return;
    }
    FUN_800f8544((int *)(param_1 + 0x7cc),0);
    if (*(int *)(param_1 + 0xc) < 2) {
      return;
    }
    FUN_8010a75c(-0x7fb46260,8);
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012d31c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  uVar1 = FUN_801f1144(*(int *)(param_1 + 0x814));
  if ((uVar1 != 0) && (FUN_800f8544((int *)(param_1 + 0x7cc),1), 1 < *(int *)(param_1 + 0xc))) {
    FUN_8010a75c(-0x7fb46260,8);
  }
  return;
}



// ===== 8012d460 FUN_8012d460 =====

void FUN_8012d460(int param_1)

{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0x810) + -1;
    *(int *)(param_1 + 0x810) = iVar1;
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x810) = *(int *)(param_1 + 0xc) + -1;
    }
    FUN_801f100c(*(int **)(param_1 + 0x814),-0x7fcc5fcd);
    FUN_801f10b8(*(int *)(param_1 + 0x814),0);
    FUN_801f100c((int *)(param_1 + 0x834),-0x7fcc5fc5);
    FUN_801f10b8(param_1 + 0x834,0);
  }
  return;
}



// ===== 8012d4ec FUN_8012d4ec =====

void FUN_8012d4ec(int param_1)

{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0x810) + 1;
    *(int *)(param_1 + 0x810) = iVar1;
    if (*(int *)(param_1 + 0xc) <= iVar1) {
      *(undefined4 *)(param_1 + 0x810) = 0;
    }
    FUN_801f100c(*(int **)(param_1 + 0x814),-0x7fcc5fbf);
    FUN_801f10b8(*(int *)(param_1 + 0x814),0);
    FUN_801f100c((int *)(param_1 + 0x88c),-0x7fcc5fc5);
    FUN_801f10b8(param_1 + 0x88c,0);
  }
  return;
}



// ===== 8012d57c FUN_8012d57c =====

void FUN_8012d57c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_2[3];
  iVar6 = param_3[3];
  if (param_2 != param_3) {
    piVar3 = FUN_801567a0();
    (**(code **)(*piVar3 + 0x34))(piVar3,iVar7,iVar6);
    FUN_800c85cc(-0x7fb63b00,iVar7,iVar6);
    if (*(int *)(param_1 + 0xc) == 6) {
      iVar1 = iVar7 / 10 + (iVar7 >> 0x1f);
      iVar2 = iVar6 / 10 + (iVar6 >> 0x1f);
      iVar4 = (iVar2 - (iVar2 >> 0x1f)) % 3;
      iVar5 = (iVar1 - (iVar1 >> 0x1f)) % 3;
      iVar7 = (iVar7 + (iVar1 - (iVar1 >> 0x1f)) * -10) * 0x14;
      iVar6 = (iVar6 + (iVar2 - (iVar2 >> 0x1f)) * -10) * 0x14;
      FUN_8012ee7c((undefined4 *)(param_1 + iVar5 * 0x114 + iVar7 + 0x74),
                   (undefined4 *)(param_1 + iVar4 * 0x114 + iVar6 + 0x74));
      FUN_8012ee7c((undefined4 *)(param_1 + (iVar5 + 3) * 0x114 + iVar7 + 0x74),
                   (undefined4 *)(param_1 + (iVar4 + 3) * 0x114 + iVar6 + 0x74));
    }
    else {
      FUN_8012ee7c(param_2,param_3);
    }
  }
  return;
}



// ===== 8012d6e0 FUN_8012d6e0 =====

int FUN_8012d6e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 6) {
    return *(int *)(param_1 + 0x810) % 3;
  }
  return *(int *)(param_1 + 0x810);
}



// ===== 8012d718 FUN_8012d718 =====

void FUN_8012d718(int param_1,int param_2)

{
  FUN_801894d8((int *)(param_1 + *(int *)(param_1 + 0x810) * 0x114 + 0x3c),*(int *)(param_2 + 0x3ec)
              );
  return;
}



// ===== 8012d738 FUN_8012d738 =====

undefined4
FUN_8012d738(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_801f1144(*(int *)(iVar2 + 0x814));
  if (uVar1 != 0) {
    FUN_8012ccd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),iVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x7cc),2);
  }
  return 1;
}



// ===== 8012d798 FUN_8012d798 =====

undefined4
FUN_8012d798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_801f1144(*(int *)(iVar2 + 0x814));
  if (uVar1 != 0) {
    FUN_8012ccd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),iVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x7cc),2);
  }
  return 1;
}



// ===== 8012d7f8 FUN_8012d7f8 =====

void FUN_8012d7f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  piVar1 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  piVar1 = (int *)FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,(int)piVar1,s_Txt_mRoom_8033a049,param_12,param_13,
                               param_14,param_15,param_16);
  FUN_8025b994(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(auStackY_1c + 4),&DAT_8033a053,param_11 + 1,param_12,param_13,param_14,param_15
               ,param_16,in_stack_ffffffe8);
  FUN_802e4518(*piVar1,(int)(auStackY_1c + 4));
  return;
}



// ===== 8012d884 FUN_8012d884 =====

void FUN_8012d884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x2c),0,param_10,param_12,param_13,param_14,param_15,param_16);
  *(int *)(param_9 + 0x34) = param_10;
  return;
}



// ===== 8012d8cc FUN_8012d8cc =====

void FUN_8012d8cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  iVar3 = 0;
  *(undefined4 *)(param_9 + 0x34) = 0;
  *(undefined4 *)(param_9 + 0x30) = 0;
  do {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s_Icn_m_02d_8033a057,iVar3,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffd8);
    uVar1 = thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,param_12,
                               param_13,param_14,param_15,param_16);
    param_1 = FUN_801894c8(param_9,iVar3,uVar1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  uVar1 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805712a8
                        ,(char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x104) = piVar2;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0,
                       uVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x104),&DAT_80339ff3,(char *)0x0);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_9 + 0x100) = 0;
  FUN_80163f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x108),*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  return;
}



// ===== 8012d9b0 FUN_8012d9b0 =====

void FUN_8012d9b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x108),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar2 = param_9 + 0x38;
    iVar1 = 0;
    do {
      FUN_8012ee30(iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 < 10);
    if (*(int *)(param_9 + 0x100) != 0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x104));
    }
  }
  return;
}



// ===== 8012da30 FUN_8012da30 =====

void FUN_8012da30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = param_9 + 0x38;
  iVar1 = 0;
  do {
    uVar3 = FUN_8012ef80(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar1 < 10);
  FUN_80164328(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x108),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 8012da90 FUN_8012da90 =====

void FUN_8012da90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// ===== 8012da98 FUN_8012da98 =====

void FUN_8012da98(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xe);
  iVar2 = 0;
  do {
    uVar1 = FUN_801894d8(param_1,iVar2);
    FUN_8012ee24(puVar3,iVar2 + param_2 * 10,uVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 5;
  } while (iVar2 < 10);
  return;
}



// ===== 8012db10 FUN_8012db10 =====

void FUN_8012db10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = thunk_FUN_80037178(0x5d8);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  DAT_805712a8 = FUN_801b39d8(puVar2,uVar1);
  FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805712a8,0x5d8,0,
               0,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8012db64 FUN_8012db64 =====

void FUN_8012db64(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_805712a8;
  if (DAT_805712a8 != 0) {
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar2,iVar1);
    DAT_805712a8 = 0;
  }
  return;
}



// ===== 8012dbac FUN_8012dbac =====

void FUN_8012dbac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_801894d8(param_9,param_10);
  param_9[0x40] = iVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0x41],1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8012dbe8 FUN_8012dbe8 =====

void FUN_8012dbe8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  *(undefined4 *)(param_9 + 0x100) = 0;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x104),0,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 8012dbfc FUN_8012dbfc =====

void FUN_8012dbfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4;
  }
  if (*(int **)(param_9 + 0x104) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x104),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return;
}



// ===== 8012dc48 FUN_8012dc48 =====

void FUN_8012dc48(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  FUN_800f8f10(*(int **)(param_1 + 0x100),*(int **)(param_1 + 0x104),1);
  return;
}



// ===== 8012dc90 FUN_8012dc90 =====

void FUN_8012dc90(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar2 = *(int *)(param_2 + 0x3ec);
  if (iVar3 != iVar2) goto LAB_8012deac;
  if ((DAT_803541cc & 8) != 0) {
LAB_8012dd94:
    iVar2 = FUN_8018923c(param_1,iVar2);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2 + 0x3ec) + -1;
      FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
      *(int *)(param_2 + 0x3ec) = iVar2;
    }
    goto LAB_8012deac;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012dd94;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_8012deac;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_8012deac;
  }
  iVar2 = FUN_80189214(param_1,iVar2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x3ec) + 1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
LAB_8012deac:
  if (iVar3 != *(int *)(param_2 + 0x3ec)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  return;
}



// ===== 8012dee4 FUN_8012dee4 =====

void FUN_8012dee4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_8012dfc4:
    iVar2 = FUN_80189150((int)param_1,*(int *)(param_2 + 0x3ec));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) - param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012dfc4;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  bVar3 = FUN_80189168(param_1,*(int *)(param_2 + 0x3ec));
  if (bVar3) {
    iVar2 = *(int *)(param_2 + 0x3ec) + param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 8012e104 FUN_8012e104 =====

void FUN_8012e104(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_8010a75c(-0x7fb46260,0x2721);
  uVar3 = 1;
  uVar4 = FUN_8012c270(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),0);
  FUN_80119edc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x98),0,uVar3,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x7f4,0);
  iVar1 = 0xab;
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar2);
  }
  if (iVar1 < 0xab) {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,10);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,0x19);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
  }
  return;
}



// ===== 8012e1e0 FUN_8012e1e0 =====

undefined4
FUN_8012e1e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_8012c2ac(*(int *)(param_9 + 0x1c),0);
  if (uVar1 != 0) {
    uVar3 = 0;
    FUN_8012c270(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),0);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x5c),1);
    iVar4 = *(int *)(param_9 + 0x1c) + 0x98;
    uVar2 = FUN_8012d718(*(int *)(*(int *)(param_9 + 0x1c) + 0x58),iVar4);
    uVar5 = FUN_80119ffc(iVar4,uVar2);
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(param_9 + 0x1c) + 0x98),1,uVar3,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return 1;
}



// ===== 8012e278 FUN_8012e278 =====

void FUN_8012e278(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x5c) = 0;
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803635ac;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar2;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363588;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  return;
}



// ===== 8012e344 FUN_8012e344 =====

undefined4 FUN_8012e344(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x58);
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,*(int *)(param_1 + 0x1c) + 0x98);
  iVar2 = *(int *)(param_1 + 0x1c) + 0x98;
  uVar3 = FUN_8012d718(*(int *)(*(int *)(param_1 + 0x1c) + 0x58),iVar2);
  FUN_80119ffc(iVar2,uVar3);
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035417c;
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
  if (uVar1 != 0) {
    iVar2 = *(int *)(DAT_80571398 + 0x1a0);
    if ((iVar2 < 0) || (0x45 < iVar2)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      iVar2 = FUN_800c8794(-0x7fb63b00,iVar2);
      if (iVar2 < 0xab) {
        FUN_8014b8f0(*(int *)(param_1 + 0x1c) + 0x4a0);
        FUN_8010a75c(-0x7fb46260,6);
      }
      else {
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
  }
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x5c),2);
  }
  return 1;
}



// ===== 8012e50c FUN_8012e50c =====

bool FUN_8012e50c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8012c2ac(*(int *)(param_1 + 0x1c),1);
  if (uVar1 != 0) {
    FUN_8010a75c(-0x7fb46260,0x2741);
  }
  return uVar1 == 0;
}



// ===== 8012e558 FUN_8012e558 =====

void FUN_8012e558(int param_1)

{
  FUN_8012c8a0(*(int *)(*(int *)(param_1 + 0x1c) + 0x54));
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x7f4,0);
  return;
}



// ===== 8012e59c FUN_8012e59c =====

undefined4
FUN_8012e59c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = 0xab;
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar3);
  }
  if (iVar1 < 0xab) {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,10);
    uVar5 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,0x19);
    uVar5 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        return 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354160;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354194;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        return 1;
      }
      return 0;
    }
  }
  iVar4 = *(int *)(param_9 + 0x20);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x1c) + 0x58);
  *(int *)(iVar4 + 0x5c) =
       iVar1 + *(int *)(iVar1 + 0x810) * 0x114 + *(int *)(*(int *)(iVar4 + 0x1c) + 0x484) * 0x14 +
       0x74;
  iVar3 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar1 = *(int *)(iVar3 + 0x58);
  FUN_8012dbac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(iVar1 + *(int *)(iVar1 + 0x810) * 0x114 + 0x3c),*(int *)(iVar3 + 0x484),iVar4
               ,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x58);
  FUN_8012c8ac(*(int *)(*(int *)(param_9 + 0x1c) + 0x54),
               *(undefined4 *)
                (iVar3 + *(int *)(iVar3 + 0x810) * 0x114 + *(int *)(iVar1 + 0x484) * 0x14 + 0x74));
  FUN_8010a75c(-0x7fb46260,2);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  return 1;
}



// ===== 8012e9bc FUN_8012e9bc =====

undefined4
FUN_8012e9bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 extraout_r4_00;
  uint extraout_r4_01;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(param_9 + 0x1c);
  FUN_8020f18c(iVar6 + 0x82c,0x16);
  iVar1 = 0xab;
  iVar4 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar4) && (iVar4 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar4);
  }
  if (iVar1 < 0xab) {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354194;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return 1;
        }
      }
      iVar4 = 0;
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      iVar1 = *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x58) + 0x3c;
      do {
        uVar8 = FUN_8012dbe8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             uVar2,iVar6,param_12,param_13,param_14,param_15,param_16);
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x114;
        uVar2 = extraout_r4_01;
      } while (iVar4 < 7);
      FUN_8010a75c(-0x7fb46260,3);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      return 1;
    }
  }
  iVar4 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  puVar7 = *(undefined4 **)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar1 = *(int *)(iVar4 + 0x58);
  uVar8 = FUN_8012d57c(iVar1,(undefined4 *)
                             (iVar1 + *(int *)(iVar1 + 0x810) * 0x114 +
                              *(int *)(iVar4 + 0x484) * 0x14 + 0x74),puVar7);
  iVar4 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x58) + 0x3c;
  uVar5 = extraout_r4;
  do {
    uVar8 = FUN_8012dbe8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar5,
                         puVar7,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0x114;
    uVar5 = extraout_r4_00;
  } while (iVar4 < 7);
  FUN_8010a75c(-0x7fb46260,2);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  return 1;
}



// ===== 8012ee24 FUN_8012ee24 =====

void FUN_8012ee24(uint *param_1,uint param_2,uint param_3)

{
  param_1[3] = param_2;
  param_1[1] = param_3;
  FUN_8012eea0(param_1);
  return;
}



// ===== 8012ee30 FUN_8012ee30 =====

void FUN_8012ee30(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_801ed110(*(int *)(param_1 + 8),0);
    FUN_801ec6bc(*(int **)(param_1 + 8),*(int **)(param_1 + 4));
  }
  return;
}



// ===== 8012ee7c FUN_8012ee7c =====

void FUN_8012ee7c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  return;
}



// ===== 8012eea0 FUN_8012eea0 =====

void FUN_8012eea0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar6;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_18 [3];
  
  uVar2 = FUN_800c8794(-0x7fb63b00,param_1[3]);
  uVar1 = param_1[2];
  *param_1 = uVar2;
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 100) + 8))(uVar1,1);
    param_1[2] = 0;
  }
  if (uVar2 < 0xab) {
    bVar6 = FUN_800c8ca4(-0x7fb63b00,param_1[3]);
    if ((bVar6 & 0x10) == 0) {
      local_18[0] = uVar2;
      iVar3 = FUN_801496d4((int *)local_18);
    }
    else {
      iVar3 = -1;
    }
    uVar4 = FUN_801bfaa8(iVar3);
    puVar5 = (undefined4 *)FUN_801ed134(0x68);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_801ec1f4(puVar5,uVar4,0xffffffff);
    }
    param_1[2] = (uint)puVar5;
  }
  return;
}



// ===== 8012ef80 FUN_8012ef80 =====

void FUN_8012ef80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== 8012efe0 FUN_8012efe0 =====

int FUN_8012efe0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f020 FUN_8012f020 =====

int FUN_8012f020(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f060 FUN_8012f060 =====

int FUN_8012f060(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f0a0 FUN_8012f0a0 =====

int FUN_8012f0a0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f0e0 FUN_8012f0e0 =====

int FUN_8012f0e0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f120 FUN_8012f120 =====

int FUN_8012f120(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f160 FUN_8012f160 =====

int FUN_8012f160(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f1a0 FUN_8012f1a0 =====

int FUN_8012f1a0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8012f1e0 FUN_8012f1e0 =====

undefined4
FUN_8012f1e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined *puVar5;
  undefined8 uVar6;
  
  puVar5 = (undefined *)0x0;
  if (param_10 == 1) {
    FUN_80130b08(param_9 + 0x44,0);
    puVar5 = &DAT_80499110;
    if (DAT_8049912e == '\x1e') {
      iVar2 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 1) {
      iVar2 = 0x26;
    }
    else {
      iVar2 = 0x27;
    }
    pwVar1 = FUN_801412f8(0xd,iVar2 + 0x32,(int *)0x0);
    iVar2 = FUN_8025e7a4((int)pwVar1);
    FUN_8000443c(-0x7fb66ef0,0,0xc);
    param_11 = iVar2 << 1;
    FUN_80004338(0x80499110,(uint)pwVar1,param_11);
  }
  else {
    if (param_10 < 1) {
      if (-1 < param_10) {
        FUN_80130b08(param_9 + 0x44,0);
        puVar5 = &DAT_804990cc;
        pwVar1 = FUN_801412f8(0xd,0x56,(int *)0x0);
        iVar2 = FUN_8025e7a4((int)pwVar1);
        FUN_8000443c(-0x7fb66f34,0,0xc);
        param_11 = iVar2 << 1;
        FUN_80004338(0x804990cc,(uint)pwVar1,param_11);
        goto LAB_8012f398;
      }
    }
    else if (param_10 < 3) {
      FUN_80130b08(param_9 + 0x44,1);
      puVar5 = &DAT_804990e6;
      pwVar1 = FUN_801412f8(0xd,0x57,(int *)0x0);
      iVar2 = FUN_8025e7a4((int)pwVar1);
      FUN_8000443c(-0x7fb66f1a,0,0x14);
      param_11 = iVar2 << 1;
      FUN_80004338(0x804990e6,(uint)pwVar1,param_11);
      goto LAB_8012f398;
    }
    if (param_10 < 0x49) {
      FUN_80130b08(param_9 + 0x44,0);
      puVar5 = (undefined *)FUN_800c8cc4(-0x7fb63b00,param_10 + -3);
    }
  }
LAB_8012f398:
  uVar6 = FUN_80130f70(param_9 + 0x44,puVar5);
  uVar6 = FUN_80100188(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,extraout_r4,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_80119d6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x900),extraout_r4_00,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x900,0);
  uVar6 = (**(code **)(*(int *)(param_9 + 0x6c) + 0x14))(param_9 + 0x44);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x900),0,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801894d8((int *)(param_9 + 0x44),0);
  FUN_80119ffc(param_9 + 0x900,uVar3);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363770;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_8036374c;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363728;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  FUN_800f8348((undefined4 *)(param_9 + 0xd08),0);
  return 1;
}



// ===== 8012f4d4 FUN_8012f4d4 =====

undefined4
FUN_8012f4d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar2 = 1;
  uVar1 = FUN_800f857c((int *)(param_9 + 0xd08),1);
  uVar3 = FUN_80130830(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x44,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119f48(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x900),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  return uVar1;
}



// ===== 8012f544 FUN_8012f544 =====

void FUN_8012f544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_80130930(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x44));
  FUN_8011a00c((int *)(param_9 + 0x900));
  return;
}



// ===== 8012f57c FUN_8012f57c =====

void FUN_8012f57c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80574344;
  uVar1 = FUN_80059c9c((double)FLOAT_80574340,dVar2);
  uVar1 = FUN_801309d0(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119c70(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x900),
               extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8012f5c0 FUN_8012f5c0 =====

void FUN_8012f5c0(int param_1)

{
  FUN_80130c6c(param_1 + 0x44);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 8012f60c FUN_8012f60c =====

undefined4
FUN_8012f60c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_80130c2c(iVar3 + 0x44,0,0);
  if (uVar1 != 0) {
    uVar4 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd08),1);
    uVar2 = 0;
    uVar4 = FUN_80130b5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x1c) + 0x44,0);
    FUN_80119edc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(param_9 + 0x1c) + 0x900),1,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
  }
  return 1;
}



// ===== 8012f688 FUN_8012f688 =====

undefined4
FUN_8012f688(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xcec);
  uVar8 = (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x6c) + 0xc))();
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar7 = *(int *)(iVar1 + 0xcec);
  if (iVar6 == iVar7) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354174;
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
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354190;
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
      if (uVar5 == 0) {
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = DAT_80354178;
        }
        else {
          uVar5 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354194;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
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
              iVar1 = FUN_80131098(iVar1 + 0x44);
              if (iVar1 == 0) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd08),2);
                FUN_8010a75c(-0x7fb46260,0x138b);
              }
            }
            goto LAB_8012faa0;
          }
        }
        FUN_80130ed0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1 + 0x44,
                     uVar3,uVar5,uVar4,in_r7,in_r8,in_r9,in_r10);
        goto LAB_8012faa0;
      }
    }
    FUN_80130dc4((int *)(iVar1 + 0x44),iVar1 + 0x900);
  }
LAB_8012faa0:
  uVar2 = FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x44),iVar7);
  FUN_80119ffc(*(int *)(param_9 + 0x1c) + 0x900,uVar2);
  return 1;
}



// ===== 8012faf4 FUN_8012faf4 =====

bool FUN_8012faf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_80130c2c(*(int *)(param_9 + 0x1c) + 0x44,2,0);
  if (uVar1 != 0) {
    FUN_80130b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44,2);
  }
  return uVar1 == 0;
}



// ===== 8012fb58 FUN_8012fb58 =====

int * FUN_8012fb58(int *param_1)

{
  FUN_801892cc(param_1,0xf,0xb,0xa5);
  param_1[10] = (int)&DAT_803637b8;
  FUN_80163efc(param_1 + 0xf);
  FUN_80255624((int)(param_1 + 0x16a),&LAB_8020eeec,FUN_8020ef0c,0x38,4);
  FUN_80255624((int)(param_1 + 0x1a2),FUN_801e6108,FUN_801e6158,0x74,3);
  FUN_801e6108(param_1 + 0x1fb);
  FUN_801f0da4((int)(param_1 + 0x21a));
  param_1[0xe] = 0;
  return param_1;
}



// ===== 8012fc00 FUN_8012fc00 =====

int FUN_8012fc00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_803637b8;
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x3c),&DAT_803637b8,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_80141274(0xf);
    FUN_80141274(0x10);
    FUN_80141274(0x11);
    if (param_9 != -0x864) {
      FUN_801f0de8(param_9 + 0x868,-1);
    }
    FUN_801e6158(param_9 + 0x7ec,-1);
    FUN_8025571c(param_9 + 0x688,FUN_801e6158,0x74,3);
    FUN_8025571c(param_9 + 0x5a8,FUN_8020ef0c,0x38,4);
    FUN_80163f08(param_9 + 0x3c,-1);
    FUN_80189440(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}



// ===== 8012fce4 FUN_8012fce4 =====

void FUN_8012fce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 uVar24;
  undefined1 auStackY_dc [4];
  undefined4 in_stack_ffffff28;
  undefined2 uVar25;
  char acStack_d0 [16];
  int local_c0 [4];
  char acStack_b0 [16];
  int local_a0 [4];
  char acStack_90 [16];
  char acStack_80 [16];
  int local_70 [4];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  puVar11 = &DAT_8033a068;
  local_70[0] = DAT_8033a068;
  local_70[1] = DAT_8033a06c;
  local_70[2] = DAT_8033a070;
  local_70[3] = DAT_8033a074;
  local_60 = DAT_8033a078;
  local_5c = DAT_8033a07c;
  local_58 = DAT_8033a080;
  local_54 = DAT_8033a084;
  local_50 = DAT_8033a088;
  uVar3 = DAT_8033a080;
  iVar13 = DAT_8033a07c;
  uVar9 = DAT_8033a078;
  uVar10 = DAT_8033a074;
  uVar4 = DAT_8033a070;
  iVar1 = FUN_80130b54(param_9);
  piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3]);
  *(int **)(param_9 + 0x2c) = piVar2;
  uVar23 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar3,iVar13,uVar9,uVar10,uVar4,puVar11);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3 + 1]);
  *(int **)(param_9 + 0x30) = piVar2;
  puVar6 = &DAT_80571250;
  uVar23 = FUN_80163f48(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x3c),(int)piVar2,&DAT_80571250,iVar13,uVar9,uVar10,uVar4,
                        puVar11);
  uVar23 = FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(undefined4 *)(param_9 + 0x30),1,puVar6,iVar13,uVar9,uVar10,uVar4,puVar11);
  iVar22 = *(int *)(param_9 + 0x30);
  iVar16 = 0;
  iVar15 = 0;
  iVar20 = 0;
  do {
    iVar14 = 0;
    iVar19 = 0;
    do {
      iVar12 = 0;
      do {
        iVar17 = iVar12 + iVar19 + iVar20;
        uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)acStack_80,s_Txt_bBox__03d_8033a0b8,iVar17,iVar13,uVar9,uVar10,
                              uVar4,puVar11,in_stack_ffffff28);
        uVar3 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,iVar22,acStack_80,iVar13,uVar9,uVar10,uVar4,puVar11
                                  );
        uVar23 = FUN_801894c8(param_9,iVar16,uVar3);
        iVar18 = param_9 + iVar17 * 4;
        *(undefined4 *)(iVar18 + 0x80) = uVar3;
        uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)acStack_80,s_Icn_bCell__03d_8033a0c6,iVar17,iVar13,uVar9,uVar10,
                              uVar4,puVar11,in_stack_ffffff28);
        pcVar7 = acStack_80;
        uVar3 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,iVar22,pcVar7,iVar13,uVar9,uVar10,uVar4,puVar11);
        iVar12 = iVar12 + 1;
        *(undefined4 *)(iVar18 + 0x314) = uVar3;
        iVar16 = iVar16 + 1;
        uVar23 = extraout_f1;
      } while (iVar12 < 5);
      iVar14 = iVar14 + 1;
      iVar19 = iVar19 + 0x37;
    } while (iVar14 < 3);
    iVar15 = iVar15 + 1;
    iVar20 = iVar20 + 5;
  } while (iVar15 < 0xb);
  uVar3 = 0;
  iVar20 = 0;
  iVar15 = param_9;
  for (iVar16 = 0; iVar16 < *(int *)(param_9 + 0x54); iVar16 = iVar16 + 1) {
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_90,s_Txt_bName__02d_8033a0d5,iVar16,iVar13,uVar9,uVar10,uVar4
                          ,puVar11,uVar3);
    uVar25 = (undefined2)uVar3;
    piVar2 = (int *)thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,&DAT_80571250,iVar22,acStack_90,iVar13,uVar9,uVar10,
                                       uVar4,puVar11);
    *(int **)(iVar15 + 0x58) = piVar2;
    pcVar7 = (char *)0x8;
    iVar13 = *(int *)(param_9 + 0x50);
    uVar3 = CONCAT22(*(undefined2 *)(iVar13 + iVar20),uVar25);
    uVar23 = FUN_80004338(*piVar2 + 0xcd,(uint)(auStackY_dc + 4),8);
    iVar15 = iVar15 + 4;
    iVar20 = iVar20 + 2;
  }
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3 + 2]);
  *(int **)(param_9 + 0x34) = piVar2;
  uVar23 = FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        pcVar7,iVar13,uVar9,uVar10,uVar4,puVar11);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xf);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x10);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11);
  *(undefined4 *)(param_9 + 0x48) = 0;
  piVar2 = local_a0;
  piVar21 = (int *)(param_9 + 0x5a8);
  *(undefined4 *)(param_9 + 0x4c) = 0;
  iVar13 = 0;
  do {
    local_a0[0] = DAT_8033a090;
    local_a0[1] = DAT_8033a094;
    local_a0[2] = DAT_8033a098;
    local_a0[3] = DAT_8033a09c;
    iVar1 = iVar13;
    uVar9 = DAT_8033a098;
    uVar10 = DAT_8033a094;
    iVar15 = DAT_8033a090;
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_b0,s__s_02d_8033a0ef,s_Lnk_lGuide_8033a0e4,iVar13,
                          DAT_8033a098,DAT_8033a094,DAT_8033a090,puVar11,uVar3);
    iVar16 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80571250,*(int *)(param_9 + 0x34),acStack_b0,iVar1,uVar9,uVar10
                                ,iVar15,puVar11);
    uVar23 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          piVar21,iVar16,*piVar2,iVar1,uVar9,uVar10,iVar15,puVar11);
    iVar13 = iVar13 + 1;
    piVar21 = piVar21 + 0xe;
    piVar2 = piVar2 + 1;
  } while (iVar13 < 4);
  piVar21 = local_c0;
  iVar13 = param_9 + 0x688;
  piVar2 = (int *)0x0;
  do {
    local_c0[0] = DAT_8033a0a0;
    local_c0[1] = DAT_8033a0a4;
    local_c0[2] = DAT_8033a0a8;
    piVar8 = piVar2;
    uVar9 = DAT_8033a0a4;
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_d0,s__s_02d_8033a0ef,s_Lnk_lTag_8033a0f6,piVar2,DAT_8033a0a4,
                          uVar10,iVar15,puVar11,uVar3);
    uVar4 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x34),acStack_d0,piVar8,uVar9,uVar10
                               ,iVar15,puVar11);
    uVar24 = FUN_801e61b4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          iVar13,*piVar21,uVar4,piVar8,uVar9,uVar10,iVar15,puVar11);
    piVar2 = (int *)((int)piVar2 + 1);
    iVar13 = iVar13 + 0x74;
    piVar21 = piVar21 + 1;
    uVar23 = extraout_f1_02;
  } while ((int)piVar2 < 3);
  uVar23 = FUN_801e5c20(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar24 >> 0x20),(int)uVar24,uVar4,piVar8,uVar9,uVar10,
                        iVar15,puVar11);
  uVar23 = FUN_801e6484(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x688);
  uVar23 = FUN_801e6438(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x6fc);
  uVar23 = FUN_801e6438(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x770);
  uVar3 = FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Icn_gTag_8033a0ff,piVar8,uVar9,uVar10,iVar15,
                       puVar11);
  *(undefined4 *)(param_9 + 0x7e4) = uVar3;
  uVar3 = FUN_801bfa94(0x49);
  puVar5 = (undefined4 *)FUN_801ed134(0x68);
  uVar23 = extraout_f1_03;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar5,uVar3,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x7e8) = puVar5;
  iVar13 = FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                        ,*(int *)(param_9 + 0x34),s_Lnk_lBtnA00_8033a108,piVar8,uVar9,uVar10,iVar15,
                        puVar11);
  FUN_801e6264(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x7ec),0xd,iVar13,piVar8,uVar9,uVar10,iVar15,puVar11);
  uVar23 = FUN_801e6354(param_9 + 0x7ec,2);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5dc);
  *(int **)(param_9 + 0x860) = piVar2;
  FUN_800fe848((int)piVar2,&DAT_8033a114,(char *)0x0);
  uVar23 = FUN_800ff574(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar3 = 1;
  uVar23 = FUN_800fed0c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x860),0,1,piVar8,uVar9,uVar10,iVar15,puVar11);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5dc);
  *(int **)(param_9 + 0x864) = piVar2;
  uVar23 = FUN_801f0e3c((undefined4 *)(param_9 + 0x868),piVar2);
  FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x864),1,uVar3,piVar8,uVar9,uVar10,iVar15,puVar11);
  FUN_801f100c((int *)(param_9 + 0x868),-0x7fcc5eec);
  FUN_801f10b8(param_9 + 0x868,0);
  *(undefined4 *)(param_9 + 0x8b8) = 0;
  FUN_80130d10(param_9);
  return;
}



// ===== 80130154 FUN_80130154 =====

void FUN_80130154(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  (**(code **)(param_1[10] + 0x10))();
  iVar5 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80130254:
    do {
      iVar3 = FUN_8018923c((int)param_1,iVar5);
      if (iVar3 == 0) {
        iVar5 = iVar5 + param_1[1];
      }
      iVar5 = iVar5 + -1;
      piVar4 = (int *)FUN_801894d8(param_1,iVar5);
    } while (*(short *)(*piVar4 + 0xcd) == 0);
    goto LAB_8013039c;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_8035416c;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) goto LAB_80130254;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_8013039c;
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354170;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) goto LAB_8013039c;
  }
  do {
    iVar3 = FUN_80189214((int)param_1,iVar5);
    if (iVar3 == 0) {
      iVar5 = iVar5 - (param_1[1] + -1);
    }
    else {
      iVar5 = iVar5 + 1;
    }
    piVar4 = (int *)FUN_801894d8(param_1,iVar5);
  } while (*(short *)(*piVar4 + 0xcd) == 0);
LAB_8013039c:
  param_1[0x22e] = iVar5;
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  bVar1 = false;
  iVar5 = param_1[0x12];
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_8035417c;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035414c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354180;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      bVar1 = true;
      param_1[0x12] = param_1[0x12] + -1;
    }
  }
  else {
    bVar1 = true;
    param_1[0x12] = param_1[0x12] + 1;
  }
  if (param_1[0x12] < 0) {
    param_1[0x12] = 0;
  }
  else if (param_1[0x15] <= param_1[0x12]) {
    param_1[0x12] = param_1[0x15] + -1;
  }
  if (bVar1) {
    if (iVar5 == param_1[0x12]) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,1);
    }
  }
  return;
}



// ===== 801305bc FUN_801305bc =====

void FUN_801305bc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_801306a4:
    do {
      iVar2 = FUN_80189150((int)param_1,iVar5);
      if (iVar2 == 0) {
        iVar2 = param_1[1] * (param_1[2] + -1);
      }
      else {
        iVar2 = -param_1[1];
      }
      iVar5 = iVar5 + iVar2;
      piVar3 = (int *)FUN_801894d8(param_1,iVar5);
    } while (*(short *)(*piVar3 + 0xcd) == 0);
    goto LAB_80130800;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_801306a4;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80130800;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80130800;
  }
  do {
    bVar4 = FUN_80189168(param_1,iVar5);
    if (bVar4) {
      iVar2 = param_1[1];
    }
    else {
      iVar2 = -((iVar5 / param_1[1]) * param_1[1]);
    }
    iVar5 = iVar5 + iVar2;
    piVar3 = (int *)FUN_801894d8(param_1,iVar5);
  } while (*(short *)(*piVar3 + 0xcd) == 0);
LAB_80130800:
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  return;
}



// ===== 80130830 FUN_80130830 =====

void FUN_80130830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 extraout_r4_03;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  iVar3 = 0;
  iVar4 = param_9;
  do {
    if (*(int **)(iVar4 + 0x2c) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(iVar4 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 3);
  if (*(int **)(param_9 + 0x860) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x860),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4_00;
  }
  iVar3 = param_9 + 0x688;
  iVar4 = 0;
  do {
    param_1 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x74;
    param_10 = extraout_r4_01;
  } while (iVar4 < 3);
  uVar6 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x7ec,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  puVar5 = (undefined4 *)(param_9 + 0x5a8);
  iVar4 = 0;
  uVar2 = extraout_r4_02;
  do {
    uVar6 = FUN_8020f030(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar2,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0xe;
    uVar2 = extraout_r4_03;
  } while (iVar4 < 4);
  if (*(int *)(param_9 + 0x864) != 0) {
    FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x868),1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar1 = FUN_801f1144(param_9 + 0x868);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x868),-0x7fcc5eec);
      FUN_801f10b8(param_9 + 0x868,0);
    }
  }
  return;
}



// ===== 80130930 FUN_80130930 =====

void FUN_80130930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = param_9 + 0x1a2;
  iVar2 = 0;
  do {
    FUN_801e63a4(piVar1);
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x1d;
  } while (iVar2 < 3);
  uVar3 = FUN_801e63a4(param_9 + 0x1fb);
  FUN_80131030(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  piVar1 = (int *)FUN_801894d8(param_9,param_9[0x22e]);
  FUN_800f8f10(piVar1,(int *)param_9[0x219],1);
  piVar1 = param_9 + 0x16a;
  iVar2 = 0;
  do {
    FUN_8020f078(piVar1);
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0xe;
  } while (iVar2 < 4);
  return;
}



// ===== 801309d0 FUN_801309d0 =====

void FUN_801309d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar1;
  undefined4 extraout_r4_03;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fe9bc(*(int **)(param_9 + 0x2c));
    param_10 = extraout_r4;
  }
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x864));
  uVar1 = extraout_r4_00;
  if (*(int **)(param_9 + 0x860) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x860));
    uVar1 = extraout_r4_01;
  }
  if (*(int **)(param_9 + 0x34) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x34));
    uVar1 = extraout_r4_02;
  }
  if ((*(byte *)(*(int *)(*(int *)(param_9 + 0x2c) + 0x10) + 0xbb) & 1) != 0) {
    puVar3 = (undefined4 *)(param_9 + 0x5a8);
    iVar2 = 0;
    do {
      uVar4 = FUN_8020f08c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0xe;
      uVar1 = extraout_r4_03;
    } while (iVar2 < 4);
    FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x7ec,
                 extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80130a88 FUN_80130a88 =====

void FUN_80130a88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = 0;
  iVar2 = param_9;
  do {
    param_1 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(undefined4 *)(iVar2 + 0x2c),param_10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 3);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x864),param_10,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  FUN_800fef2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x860),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 80130b08 FUN_80130b08 =====

void FUN_80130b08(int param_1,int param_2)

{
  *(int *)(param_1 + 0x38) = param_2;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x54) = 10;
    return;
  }
  if (param_2 < 1) {
    if (param_2 < 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = 6;
    return;
  }
  if (param_2 < 3) {
    *(undefined4 *)(param_1 + 0x54) = 9;
    return;
  }
  return;
}



// ===== 80130b54 FUN_80130b54 =====

undefined4 FUN_80130b54(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// ===== 80130b5c FUN_80130b5c =====

void FUN_80130b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_80130bd4(param_9,param_10,iVar2);
    if (iVar1 != 0) {
      FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}



// ===== 80130bd4 FUN_80130bd4 =====

void FUN_80130bd4(int param_1,int param_2,int param_3)

{
  undefined *local_18 [6];
  
  local_18[0] = PTR_s_bg_in_8033a0ac;
  local_18[1] = PTR_s_bg_idle_8033a0b0;
  local_18[2] = PTR_s_bg_out_8033a0b4;
  FUN_800fe848(*(int *)(param_1 + param_3 * 4 + 0x2c),local_18[param_2],(char *)0x0);
  return;
}



// ===== 80130c2c FUN_80130c2c =====

uint FUN_80130c2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80130bd4(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}



// ===== 80130c6c FUN_80130c6c =====

void FUN_80130c6c(int param_1)

{
  int iVar1;
  
  FUN_80141274(0xf);
  FUN_80141274(0x10);
  FUN_80141274(0x11);
  iVar1 = 0;
  do {
    FUN_801e656c();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar1 = *(int *)(param_1 + 0x7e8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
  }
  FUN_801e656c();
  *(undefined4 *)(param_1 + 0x864) = 0;
  return;
}



// ===== 80130d10 FUN_80130d10 =====

void FUN_80130d10(int param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pwVar1 = FUN_801412f8(0xf,uVar2,(int *)0x0);
    FUN_80130d8c(param_1,(uint)pwVar1,uVar2);
    FUN_80130da8(param_1,(uint)pwVar1,uVar2);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0xa5);
  return;
}



// ===== 80130d8c FUN_80130d8c =====

void FUN_80130d8c(int param_1,uint param_2,int param_3)

{
  FUN_80004338(**(int **)(param_1 + param_3 * 4 + 0x80) + 0xcd,param_2,8);
  return;
}



// ===== 80130da8 FUN_80130da8 =====

void FUN_80130da8(int param_1,uint param_2,int param_3)

{
  FUN_80004338(**(int **)(param_1 + param_3 * 4 + 0x314) + 0xcd,param_2,8);
  return;
}



// ===== 80130dc4 FUN_80130dc4 =====

void FUN_80130dc4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80130ea4(param_1,param_2);
  if (((int *)param_1[param_1[0x12] + 0x16] == (int *)0x0) ||
     (iVar2 = *(int *)param_1[param_1[0x12] + 0x16], iVar2 == 0)) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    FUN_80004338(iVar2 + 0xcd,uVar1,8);
    param_1[0x12] = param_1[0x12] + 1;
    FUN_8010a75c(-0x7fb46260,2);
    FUN_801f100c(param_1 + 0x21a,-0x7fcc5ee7);
    FUN_801f10b8((int)(param_1 + 0x21a),0);
  }
  return;
}



// ===== 80130e74 FUN_80130e74 =====

void FUN_80130e74(int param_1)

{
  if (*(int *)(param_1 + 0x54) <= *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x54) + -1;
    return;
  }
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  }
  return;
}



// ===== 80130ea4 FUN_80130ea4 =====

int FUN_80130ea4(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801894d8(param_1,*(int *)(param_2 + 0x3ec));
  return *piVar1 + 0xcd;
}



// ===== 80130ed0 FUN_80130ed0 =====

void FUN_80130ed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  char acStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (-1 < *(int *)(param_9 + 0x48)) {
    iVar2 = *(int *)(param_9 + 0x30);
    uVar3 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_1c + 4),s_Txt_bName__02d_8033a0d5,*(int *)(param_9 + 0x48),
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    piVar1 = (int *)thunk_FUN_801032a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,&DAT_80571250,iVar2,acStackY_1c + 4,param_12,param_13,
                                       param_14,param_15,param_16);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      FUN_802e4518(*piVar1,-0x7fa8f7f0);
      FUN_8010a75c(-0x7fb46260,3);
    }
    *(int *)(param_9 + 0x48) = *(int *)(param_9 + 0x48) + -1;
  }
  return;
}



// ===== 80130f70 FUN_80130f70 =====

void FUN_80130f70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



// ===== 80130f78 FUN_80130f78 =====

void FUN_80130f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStackY_2c [4];
  undefined4 uVar5;
  undefined2 uVar6;
  char acStack_20 [16];
  
  iVar3 = 0;
  *(undefined4 *)(param_9 + 0x50) = param_10;
  uVar5 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0x54); iVar2 = iVar2 + 1) {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_20,s_Txt_bName__02d_8033a0d5,iVar2,param_12,param_13,param_14,
                         param_15,param_16,uVar5);
    uVar6 = (undefined2)uVar5;
    piVar1 = (int *)thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,&DAT_80571250,*(int *)(param_9 + 0x30),acStack_20,param_12,
                                       param_13,param_14,param_15,param_16);
    param_12 = *(int *)(param_9 + 0x50);
    uVar5 = CONCAT22(*(undefined2 *)(param_12 + iVar3),uVar6);
    param_1 = FUN_80004338(*piVar1 + 0xcd,(uint)(auStackY_2c + 4),8);
    iVar3 = iVar3 + 2;
  }
  return;
}



// ===== 80131030 FUN_80131030 =====

void FUN_80131030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  char acStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  uVar3 = FUN_80130e74(param_9);
  uVar2 = *(undefined4 *)(param_9 + 0x48);
  uVar3 = FUN_8025b994(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(acStackY_1c + 4),s__s_02d_8033a0ef,s_Txt_bName__8033a120,uVar2,in_r7,
                       in_r8,in_r9,in_r10,in_stack_ffffffe8);
  piVar1 = (int *)thunk_FUN_801032a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                     &DAT_80571250,*(int *)(param_9 + 0x30),acStackY_1c + 4,uVar2,
                                     in_r7,in_r8,in_r9,in_r10);
  FUN_800f8f10(piVar1,*(int **)(param_9 + 0x860),1);
  return;
}



// ===== 80131098 FUN_80131098 =====

undefined4 FUN_80131098(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x54); iVar4 = iVar4 + 1) {
    if (*(short *)(**(int **)(iVar3 + 0x58) + 0xcd) == 0) {
      *(undefined2 *)(**(int **)(iVar3 + 0x58) + 0xcd) = 0x3000;
    }
    iVar3 = iVar3 + 4;
  }
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x54); iVar3 = iVar3 + 1) {
    iVar4 = **(int **)(param_1 + (*(int *)(param_1 + 0x54) - iVar3) * 4 + 0x54);
    sVar2 = *(short *)(iVar4 + 0xcd);
    if (sVar2 == 0x3000) {
      *(undefined2 *)(iVar4 + 0xcd) = 0;
    }
    else if (sVar2 != 0) break;
  }
  if (*(short *)(**(int **)(param_1 + 0x58) + 0xcd) == 0) {
    return 0;
  }
  iVar4 = 0;
  iVar3 = param_1;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x54); iVar5 = iVar5 + 1) {
    puVar1 = (undefined4 *)(iVar3 + 0x58);
    iVar3 = iVar3 + 4;
    *(undefined2 *)(*(int *)(param_1 + 0x50) + iVar4) = *(undefined2 *)(*(int *)*puVar1 + 0xcd);
    iVar4 = iVar4 + 2;
  }
  return 1;
}



// ===== 80131180 FUN_80131180 =====

int FUN_80131180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  
  if (param_9 != 0) {
    FUN_80119bac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x900),-1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8012fc00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,-1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 801311f0 FUN_801311f0 =====

int FUN_801311f0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80131230 FUN_80131230 =====

int FUN_80131230(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80131270 FUN_80131270 =====

int FUN_80131270(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801312b0 FUN_801312b0 =====

undefined4
FUN_801312b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r4;
  undefined *puVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  *(int *)(param_9 + 0x44) = param_10;
  uVar13 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,param_10,0x804c0000,param_12,param_13,param_14,param_15
                        ,param_16);
  uVar13 = FUN_80161b1c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar6 = DAT_80571398;
  puVar2 = PTR_s_Lnk_lCompo_8033a19c;
  puVar9 = PTR_s_Lnk_lRuck_8033a198;
  puVar1 = PTR_s_Lnk_lRuck_8033a194;
  puVar12 = PTR_DAT_8033a190;
  *(int *)(DAT_80571398 + 0x100) = param_10;
  puVar8 = puVar9;
  puVar11 = puVar1;
  FUN_80119d6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x48),iVar6,puVar9,puVar1,puVar12,param_14,param_15,param_16
              );
  uVar13 = FUN_8011a004(param_9 + 0x48,0);
  piVar3 = FUN_800f92e8(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x630);
  *(int **)(param_9 + 0x450) = piVar3;
  uVar13 = FUN_800fef2c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,
                        puVar8,puVar11,puVar12,param_14,param_15,param_16);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar1,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x450);
  if (piVar3 != (int *)0x0) {
    FUN_8013665c(piVar3);
  }
  *(int **)(param_9 + 0x454) = piVar3;
  (**(code **)(piVar3[10] + 0x14))(piVar3);
  uVar13 = FUN_80136eec(*(int *)(param_9 + 0x454),uVar4);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar2,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x380);
  if (piVar3 != (int *)0x0) {
    FUN_80137110(piVar3);
  }
  *(int **)(param_9 + 0x458) = piVar3;
  uVar5 = FUN_80131744(param_9);
  *(undefined4 *)(param_9 + 0x8e0) = uVar5;
  *(undefined4 *)(*(int *)(param_9 + 0x458) + 0x37c) = uVar5;
  (**(code **)(*(int *)(*(int *)(param_9 + 0x458) + 0x28) + 0x14))();
  uVar13 = FUN_80137884(*(int *)(param_9 + 0x458),uVar4);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar9,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x118);
  uVar13 = extraout_f1;
  if (piVar3 != (int *)0x0) {
    FUN_80137be0(piVar3);
  }
  *(int **)(param_9 + 0x45c) = piVar3;
  FUN_80132058(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar5 = *(undefined4 *)(param_9 + 0x8f0);
  iVar6 = *(int *)(param_9 + 0x45c);
  *(undefined4 *)(iVar6 + 0x10c) = *(undefined4 *)(param_9 + 0x8ec);
  *(undefined4 *)(iVar6 + 0x110) = uVar5;
  (**(code **)(*(int *)(*(int *)(param_9 + 0x45c) + 0x28) + 0x14))();
  FUN_801384fc(*(int *)(param_9 + 0x45c),uVar4);
  uVar13 = FUN_80138374(*(int *)(param_9 + 0x45c));
  uVar13 = FUN_80221ad4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x464),extraout_r4,puVar9,puVar11,puVar12,param_14,
                        param_15,param_16);
  pcVar10 = s_Lnk_lGold_8033a288;
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGold_8033a288,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_80221b58(param_9 + 0x464,uVar4);
  uVar13 = FUN_80190d20(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x47c,1,pcVar10,puVar11,puVar12,param_14,param_15,param_16);
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lTitle_8033a292,puVar11,puVar12,param_14,
                       param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x47c),uVar4);
  uVar13 = FUN_801914a8(param_9 + 0x47c,*(undefined4 *)(&DAT_8033a130 + param_10 * 4),
                        *(undefined4 *)(&DAT_8033a154 + param_10 * 4));
  uVar13 = FUN_8014afec(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x64c,*(int *)(param_9 + 0x450),2,puVar11,puVar12,param_14,
                        param_15,param_16);
  if (*(int *)(param_9 + 0x8f0) < 1) {
    iVar6 = **(int **)(*(int *)(param_9 + 0x454) + 0x2c);
    if (iVar6 != 0) {
      uVar13 = FUN_8014b810(param_9 + 0x64c,(uint)*(ushort *)(iVar6 + 0xbc));
    }
  }
  else if (*(int **)(param_9 + 0x8ec) != (int *)0x0) {
    uVar13 = FUN_8014b810(param_9 + 0x64c,**(int **)(param_9 + 0x8ec));
  }
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide00_8033a29d,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x7c8),iVar6,0,puVar11,puVar12,param_14,param_15,param_16)
  ;
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide01_8033a2aa,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x800),iVar6,1,puVar11,puVar12,param_14,param_15,param_16)
  ;
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide02_8033a2b7,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x838),iVar6,10,puVar11,puVar12,param_14,param_15,param_16
                       );
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide03_8033a2c4,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x870),iVar6,0x14,puVar11,puVar12,param_14,param_15,
                        param_16);
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide04_8033a2d1,puVar11,puVar12,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x8a8),iVar6,7,puVar11,puVar12,param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x454) + 0x20) = *(undefined4 *)(param_9 + 0x458);
  *(undefined4 *)(*(int *)(param_9 + 0x458) + 0x18) = *(undefined4 *)(param_9 + 0x454);
  *(undefined4 *)(DAT_80571398 + 0xfc) = 0;
  iVar6 = DAT_80571398;
  *(undefined4 *)(DAT_80571398 + 0x104) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x108) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x10c) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x110) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x114) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x118) = 0x2e8;
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_803639a4;
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x60);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363980;
    FUN_800f82d0(puVar7 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_8036395c;
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  FUN_8010a75c(-0x7fb46260,5);
  return 1;
}



// ===== 801316f8 FUN_801316f8 =====

int FUN_801316f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80131738 FUN_80131738 =====

int FUN_80131738(int param_1)

{
  return *(int *)(param_1 + 0x8e0) << 1;
}



// ===== 80131744 FUN_80131744 =====

undefined4 FUN_80131744(int param_1)

{
  undefined4 uVar1;
  
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
    uVar1 = FUN_8014d9a4(0x2015);
    return uVar1;
  case 1:
    uVar1 = FUN_8014d9a4(0x2017);
    return uVar1;
  case 2:
    uVar1 = FUN_8014d9a4(0x201b);
    return uVar1;
  case 3:
    uVar1 = FUN_8014d9a4(0x2011);
    return uVar1;
  case 4:
    uVar1 = FUN_8014d9a4(0x2019);
    return uVar1;
  case 5:
    uVar1 = FUN_8014d9a4(0x2024);
    return uVar1;
  case 6:
    uVar1 = FUN_8014d9a4(0x2028);
    return uVar1;
  case 7:
    uVar1 = FUN_8014d9a4(0x2028);
    return uVar1;
  case 8:
    uVar1 = FUN_8014d9a4(0x2026);
    return uVar1;
  default:
    return 0;
  }
}



// ===== 801317b8 FUN_801317b8 =====

int FUN_801317b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_48 [6];
  
  piVar6 = local_48;
  iVar8 = 1;
  iVar7 = 0;
  iVar9 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x458);
    *piVar6 = 0;
    iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar9);
    if ((*(short *)(iVar1 + 0xbc) != 0x2e8) && (iVar8 != 0)) {
      iVar4 = 0;
      for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 0x454) + 0xc); iVar3 = iVar3 + 1) {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
        if (((*(short *)(iVar2 + 0xbc) != 0x2e8) &&
            (iVar5 = FUN_801621e4(iVar2,iVar1,0xffffffff), iVar5 != 0)) &&
           (*(short *)(iVar1 + 0xbc) == 0x2e8)) {
          FUN_80161ac4(iVar1);
          *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
          *(undefined1 *)(iVar1 + 0xbe) = 0;
          *(undefined1 *)(iVar1 + 0xbf) = 0;
          *piVar6 = iVar2;
          break;
        }
        iVar4 = iVar4 + 4;
      }
      if (*piVar6 == 0) {
        iVar4 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 0x454) + 0xc); iVar3 = iVar3 + 1) {
          iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
          iVar2 = FUN_801621e4(iVar5,iVar1,0xffffffff);
          if ((iVar2 != 0) && (*(short *)(iVar1 + 0xbc) == 0x2e8)) {
            FUN_80161ac4(iVar1);
            *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
            *(undefined1 *)(iVar1 + 0xbe) = 0;
            *(undefined1 *)(iVar1 + 0xbf) = 0;
            *piVar6 = iVar5;
            break;
          }
          iVar4 = iVar4 + 4;
        }
        if (*piVar6 == 0) {
          iVar8 = 0;
        }
      }
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 4;
  } while (iVar7 < 6);
  if ((param_2 != 0) && (iVar8 != 0)) {
    iVar8 = 0;
    iVar9 = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x454) + 0xc);
    if (0 < iVar7) {
      do {
        if (*(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar9) + 0xbc) == 0x2e8
           ) {
          iVar8 = 1;
          break;
        }
        iVar9 = iVar9 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  piVar6 = local_48;
  iVar7 = 0;
  iVar9 = 0;
  do {
    if (*piVar6 != 0) {
      FUN_801621e4(*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar9),*piVar6,1);
    }
    iVar7 = iVar7 + 1;
    iVar9 = iVar9 + 4;
    piVar6 = piVar6 + 1;
  } while (iVar7 < 6);
  return iVar8;
}



// ===== 801319c8 FUN_801319c8 =====

undefined4
FUN_801319c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 uVar3;
  undefined4 extraout_r4_06;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_800f857c((int *)(param_9 + 4),1);
  iVar4 = *(int *)(param_9 + 0x45c);
  iVar2 = 0;
  if (*(int *)(iVar4 + 0x110) == 0) {
    iVar2 = 0;
  }
  else if (-1 < *(int *)(iVar4 + 0x114)) {
    iVar2 = *(int *)(iVar4 + 0x10c) + *(int *)(iVar4 + 0x114) * 0x24;
  }
  if (iVar2 != 0) {
    FUN_80137ab4(*(int *)(param_9 + 0x458),iVar2);
  }
  uVar6 = FUN_80132de4(param_9);
  FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x450),extraout_r4,iVar4,param_12,param_13,param_14,param_15,
               param_16);
  uVar6 = (**(code **)(*(int *)(*(int *)(param_9 + 0x454) + 0x28) + 0x18))();
  FUN_80138440(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x45c),extraout_r4_00,iVar4,param_12,param_13,param_14,param_15,
               param_16);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x458) + 0x28) + 0x18))();
  FUN_80131fa8(param_9);
  uVar6 = FUN_80132d0c(param_9);
  uVar6 = FUN_80190ff8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x47c
                       ,extraout_r4_01,iVar4,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80221b28(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x464),extraout_r4_02,iVar4,param_12,param_13,
                       param_14,param_15,param_16);
  uVar6 = FUN_8014b36c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x64c
                       ,extraout_r4_03,iVar4,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80119f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x48),extraout_r4_04,iVar4,param_12,param_13,
                       param_14,param_15,param_16);
  puVar5 = (undefined4 *)(param_9 + 0x7c8);
  iVar2 = 0;
  uVar3 = extraout_r4_05;
  do {
    uVar6 = FUN_8020f030(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar3,
                         iVar4,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 0xe;
    uVar3 = extraout_r4_06;
  } while (iVar2 < 5);
  FUN_80103018();
  FUN_80132c64(param_9);
  return uVar1;
}



// ===== 80131b00 FUN_80131b00 =====

int FUN_80131b00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0x454),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0x458),param_3);
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x454) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0x454),param_2);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x458) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0x458),0);
    iVar1 = FUN_8019774c(*(int *)(param_1 + 0x458),iVar2);
    if (*(int *)(param_1 + 0x8e0) << 1 <= iVar1) {
      iVar2 = 0;
    }
  }
  iVar1 = FUN_80131bec(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 80131bec FUN_80131bec =====

undefined4 FUN_80131bec(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  sbyte sVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = 1;
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 8) {
    uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
    if (uVar5 == 0x2e8) {
      bVar1 = true;
    }
    else {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
      if (((((1 << sVar3 & 0x60000U) == 0) &&
           (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0)) &&
          (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0)) &&
         (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      uVar4 = 0;
    }
  }
  else if (iVar2 < 8) {
    if (iVar2 < 6) {
      if (-1 < iVar2) {
        uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
        if (uVar5 == 0x2e8) {
          bVar1 = true;
        }
        else {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
          if ((((1 << sVar3 & 0x60000U) == 0) &&
              (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0)) &&
             ((sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0 &&
              (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        if (!bVar1) {
          uVar4 = 0;
        }
      }
    }
    else {
      uVar5 = (uint)*(ushort *)(param_2 + 0xbc);
      if (uVar5 == 0x2e8) {
        bVar1 = true;
      }
      else {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5);
        if (((((1 << sVar3 & 0x1fU) == 0) &&
             (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x1ffe0U) == 0)) &&
            (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x60000U) == 0)) &&
           (((sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x180000U) == 0 &&
             (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x400000U) == 0)) &&
            (sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar5), (1 << sVar3 & 0x200000U) == 0)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



// ===== 80131fa8 FUN_80131fa8 =====

void FUN_80131fa8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x454) + 0xc);
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
    iVar1 = FUN_80131bec(param_1,iVar5);
    if (iVar1 == 0) {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4) + 0xa8) =
           *(int *)(param_1 + 0x454) + 0x1a4;
      FUN_80161d30(iVar5,1);
    }
    else {
      *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4) + 0xa8) =
           *(int *)(param_1 + 0x454) + 0x3c;
      FUN_80161d30(iVar5,0);
    }
    iVar4 = iVar4 + 4;
  }
  return;
}



// ===== 80132058 FUN_80132058 =====

void FUN_80132058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  uVar14 = 0;
  iVar12 = *(int *)(param_9 + 0x44);
  local_68[0] = DAT_8033a1a0;
  local_68[1] = DAT_8033a1a4;
  local_68[2] = DAT_8033a1a8;
  local_68[3] = DAT_8033a1ac;
  local_58 = DAT_8033a1b0;
  local_54 = DAT_8033a1b4;
  local_50 = DAT_8033a1b8;
  if (iVar12 == 7) {
    iVar15 = 2;
    uVar14 = (uint)DAT_804990b5;
    goto LAB_80132130;
  }
  if (iVar12 < 7) {
    if (5 < iVar12) {
      iVar15 = 1;
      uVar14 = (uint)DAT_804990b4;
      goto LAB_80132130;
    }
    if (-1 < iVar12) {
      iVar15 = 0;
      uVar14 = (uint)DAT_804990b2;
      goto LAB_80132130;
    }
  }
  else if (iVar12 < 9) {
    iVar15 = 3;
    uVar14 = (uint)DAT_804990b3;
    goto LAB_80132130;
  }
  iVar15 = 4;
LAB_80132130:
  uVar3 = FUN_80165898(&DAT_804ac83c,iVar15);
  iVar9 = 0;
  if (iVar12 < 6) {
    iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
  }
  else {
    for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      iVar10 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar5);
      iVar9 = iVar9 + iVar10;
    }
  }
  *(int *)(param_9 + 0x8e8) = iVar9;
  *(undefined4 *)(param_9 + 0x8e4) = 0;
  if (0 < iVar9) {
    puVar4 = (undefined4 *)FUN_801b3a7c(0);
    iVar9 = FUN_801b39d8(puVar4,iVar9 * 0x24);
    *(int *)(param_9 + 0x8e4) = iVar9;
  }
  uVar13 = *(uint *)(param_9 + 0x8e4);
  iVar9 = 0;
  if (iVar12 < 6) {
    iVar5 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
    uVar6 = FUN_801658e0(-0x7fb537c4,iVar15,local_68[iVar12]);
    param_1 = FUN_80004338(uVar13,uVar6,iVar5 * 0x24);
    iVar10 = 0;
    for (uVar11 = 0; (int)uVar11 < iVar5; uVar11 = uVar11 + 1) {
      bVar1 = false;
      iVar8 = *(int *)(uVar13 + 4) + 0x1ce;
      if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar13 + 4)] - 1);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
      if (((uVar2 != 0) ||
          (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,local_68[iVar12],uVar11), uVar2 != 0)) &&
         (*(int *)(uVar6 + iVar10) != 0x2e8)) {
        iVar9 = iVar9 + 1;
      }
      iVar10 = iVar10 + 0x24;
      uVar13 = uVar13 + 0x24;
    }
  }
  else {
    for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      iVar10 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar5);
      uVar6 = FUN_801658e0(-0x7fb537c4,iVar15,iVar5);
      param_1 = FUN_80004338(uVar13,uVar6,iVar10 * 0x24);
      iVar8 = 0;
      for (uVar11 = 0; (int)uVar11 < iVar10; uVar11 = uVar11 + 1) {
        bVar1 = false;
        iVar7 = *(int *)(uVar13 + 4) + 0x1ce;
        if ((0x1cd < iVar7) && (iVar7 < 0x1f8)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar13 + 4)] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        if (((uVar2 != 0) || (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,iVar5,uVar11), uVar2 != 0)) &&
           (*(int *)(uVar6 + iVar8) != 0x2e8)) {
          iVar9 = iVar9 + 1;
        }
        iVar8 = iVar8 + 0x24;
        uVar13 = uVar13 + 0x24;
      }
    }
  }
  *(int *)(param_9 + 0x8f0) = iVar9;
  *(undefined4 *)(param_9 + 0x8ec) = 0;
  if (0 < iVar9) {
    puVar4 = (undefined4 *)FUN_801b3a7c(0);
    iVar9 = FUN_801b39d8(puVar4,iVar9 * 0x24);
    *(int *)(param_9 + 0x8ec) = iVar9;
  }
  uVar6 = *(uint *)(param_9 + 0x8e4);
  uVar13 = *(uint *)(param_9 + 0x8ec);
  if (iVar12 < 6) {
    iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
    iVar5 = FUN_801658e0(-0x7fb537c4,iVar15,local_68[iVar12]);
    iVar10 = 0;
    for (uVar3 = 0; (int)uVar3 < iVar9; uVar3 = uVar3 + 1) {
      bVar1 = false;
      iVar8 = *(int *)(uVar6 + 4) + 0x1ce;
      if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar11 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar6 + 4)] - 1);
        uVar11 = uVar11 >> 5;
      }
      else {
        uVar11 = 0;
      }
      if (((uVar11 != 0) ||
          (uVar11 = FUN_800839a4(-0x7fb6d800,iVar15,local_68[iVar12],uVar3), uVar11 != 0)) &&
         (*(int *)(iVar5 + iVar10) != 0x2e8)) {
        param_1 = FUN_80004338(uVar13,uVar6,0x24);
        uVar13 = uVar13 + 0x24;
      }
      iVar10 = iVar10 + 0x24;
      uVar6 = uVar6 + 0x24;
    }
  }
  else {
    for (iVar12 = 0; iVar12 < (int)uVar3; iVar12 = iVar12 + 1) {
      iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar12);
      iVar5 = FUN_801658e0(-0x7fb537c4,iVar15,iVar12);
      iVar10 = 0;
      for (uVar11 = 0; (int)uVar11 < iVar9; uVar11 = uVar11 + 1) {
        bVar1 = false;
        iVar8 = *(int *)(uVar6 + 4) + 0x1ce;
        if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar6 + 4)] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        if (((uVar2 != 0) || (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,iVar12,uVar11), uVar2 != 0))
           && (*(int *)(iVar5 + iVar10) != 0x2e8)) {
          param_1 = FUN_80004338(uVar13,uVar6,0x24);
          uVar13 = uVar13 + 0x24;
        }
        iVar10 = iVar10 + 0x24;
        uVar6 = uVar6 + 0x24;
      }
    }
  }
  *(uint *)(param_9 + 0x8f4) = uVar14;
  FUN_80132608(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 80132608 FUN_80132608 =====

void FUN_80132608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int **ppiVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  byte bVar7;
  ushort uVar6;
  undefined4 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined4 *puStackY_1ec;
  int *in_stack_fffffe18;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc [25];
  int aiStack_178 [78];
  
  uVar19 = *(uint *)(param_9 + 0x8f0);
  piVar3 = (int *)FUN_80132f28(uVar19 * 0x30 + 0x10);
  piVar4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar4 = FUN_80255464(piVar3,&LAB_80132f98,FUN_80132fb4,0x30,uVar19);
  }
  uVar10 = 0xc;
  uVar11 = 0x19;
  uVar21 = FUN_80255624((int)aiStack_178,&LAB_80132944,FUN_801329a4,0xc,0x19);
  iVar20 = 0xc;
  puVar2 = &DAT_8033a1b8;
  ppiVar1 = &local_1e0;
  do {
    ppiVar9 = ppiVar1;
    puVar8 = puVar2;
    piVar3 = (int *)puVar8[2];
    ppiVar9[1] = (int *)puVar8[1];
    ppiVar9[2] = piVar3;
    iVar20 = iVar20 + -1;
    puVar2 = puVar8 + 2;
    ppiVar1 = ppiVar9 + 2;
  } while (iVar20 != 0);
  iVar18 = 0;
  ppiVar9[3] = (int *)puVar8[3];
  iVar20 = 0;
  piVar3 = piVar4;
  do {
    if ((int)uVar19 <= iVar18) {
      piVar3 = aiStack_178;
      iVar20 = 0;
      iVar18 = 0;
      do {
        for (piVar16 = (int *)piVar3[1]; piVar16 != piVar3 + 1; piVar16 = (int *)*piVar16) {
          if (piVar16 == (int *)0x0) {
            FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_LinkList_h_80363aac,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80363a88,
                         uVar10,uVar11,in_r8,in_r9,in_r10,in_stack_fffffe18);
          }
          uVar21 = FUN_80132ff4((uint)(piVar16 + -10),*(int *)(param_9 + 0x8ec) + iVar18);
          iVar18 = iVar18 + 0x24;
        }
        iVar20 = iVar20 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar20 < 0x19);
      piVar3 = aiStack_178;
      iVar20 = 0;
      do {
        FUN_802deaf8(piVar3);
        iVar20 = iVar20 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar20 < 0x19);
      FUN_80255794((int)piVar4,FUN_80132fb4,FUN_80132f60,0);
      FUN_8025571c((int)aiStack_178,FUN_801329a4,0xc,0x19);
      return;
    }
    uVar12 = *(int *)(param_9 + 0x8ec) + iVar20;
    iVar13 = *(int *)(iVar20 + *(int *)(param_9 + 0x8ec));
    iVar17 = *(int *)(uVar12 + 8);
    uVar5 = FUN_800cd6b4(iVar13,1);
    uVar21 = FUN_80132ff4((uint)piVar3,uVar12);
    bVar7 = FUN_800cd6e4(iVar13);
    puVar2 = local_1dc[bVar7];
    piVar14 = aiStack_178 + (int)puVar2 * 3;
    piVar16 = aiStack_178 + (int)puVar2 * 3 + 1;
    for (piVar15 = (int *)aiStack_178[(int)puVar2 * 3 + 1]; piVar15 != piVar16;
        piVar15 = (int *)*piVar15) {
      if (piVar15 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363aac,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      iVar13 = FUN_80133054((int)(piVar15 + -10));
      if (iVar17 < iVar13) {
        if (piVar3 == (int *)0x0) {
          uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80363a7c,0x233,
                                s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,
                                in_r9,in_r10,in_stack_fffffe18);
        }
        local_1e0 = piVar15;
        FUN_802deba4(piVar14,(int *)&local_1e0,piVar3 + 10);
        break;
      }
      if (piVar15 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363aac,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      iVar13 = FUN_80133054((int)(piVar15 + -10));
      if (iVar17 == iVar13) {
        if (piVar15 == (int *)0x0) {
          uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80363aac,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,
                                in_r9,in_r10,in_stack_fffffe18);
        }
        uVar6 = FUN_8013305c(piVar15 + -10);
        if (uVar5 < uVar6) {
          if (piVar3 == (int *)0x0) {
            uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80363a7c,0x233,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,
                                  in_r9,in_r10,in_stack_fffffe18);
          }
          local_1e4 = piVar15;
          FUN_802deba4(piVar14,(int *)&local_1e4,piVar3 + 10);
          break;
        }
      }
    }
    if (piVar15 == piVar16) {
      if (piVar3 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363a7c,0x233,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      FUN_802deba4(piVar14,(int *)(local_1dc + -3),piVar3 + 10);
      in_stack_fffffe18 = piVar16;
    }
    iVar20 = iVar20 + 0x24;
    piVar3 = piVar3 + 0xc;
    iVar18 = iVar18 + 1;
  } while( true );
}



// ===== 80132964 FUN_80132964 =====

int FUN_80132964(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801329a4 FUN_801329a4 =====

int * FUN_801329a4(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801329fc FUN_801329fc =====

void FUN_801329fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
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
  undefined4 extraout_r4_07;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_8057436c;
  uVar4 = FUN_80059c9c((double)FLOAT_80574368,dVar5);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x450) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x450));
    uVar1 = extraout_r4_00;
  }
  uVar4 = FUN_8019124c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x47c,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_01;
  if (*(int **)(param_9 + 0x454) != (int *)0x0) {
    uVar4 = FUN_80136fc8(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x454),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_02;
  }
  if (*(int **)(param_9 + 0x458) != (int *)0x0) {
    uVar4 = FUN_80137910(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x458),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  if (*(int *)(param_9 + 0x45c) != 0) {
    uVar4 = FUN_801383e0(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x45c),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_04;
  }
  uVar4 = FUN_8014b42c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x64c,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80221b50(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x464,
                       extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar3 = (undefined4 *)(param_9 + 0x7c8);
  iVar2 = 0;
  uVar1 = extraout_r4_06;
  do {
    uVar4 = FUN_8020f08c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,uVar1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xe;
    uVar1 = extraout_r4_07;
  } while (iVar2 < 5);
  FUN_80119c70(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x48),
               extraout_r4_07,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80132ac0 FUN_80132ac0 =====

void FUN_80132ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0x450) != 0) {
    uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
    uVar3 = extraout_r4;
    if (*(int *)(param_9 + 0x454) != 0) {
      uVar4 = FUN_801370a8(*(int *)(param_9 + 0x454));
      iVar1 = *(int *)(param_9 + 0x454);
      uVar3 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_01;
      }
      *(undefined4 *)(param_9 + 0x454) = 0;
    }
    if (*(int *)(param_9 + 0x45c) != 0) {
      uVar4 = FUN_801384c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x45c),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x45c);
      uVar3 = extraout_r4_02;
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_03;
      }
      *(undefined4 *)(param_9 + 0x45c) = 0;
    }
    if (*(int *)(param_9 + 0x458) != 0) {
      uVar4 = FUN_80137b54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x458),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x458);
      if (iVar1 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x458) = 0;
    }
    if (*(int *)(param_9 + 0x450) != 0) {
      *(undefined4 *)(param_9 + 0x450) = 0;
    }
    uVar4 = thunk_FUN_801ebec0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = thunk_FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9 + 0x64c,extraout_r4_04,param_11,param_12,param_13,param_14,
                               param_15,param_16);
    FUN_80221b20(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x464,
                 extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = 0;
    do {
      uVar4 = FUN_8020f160();
      iVar1 = iVar1 + 1;
    } while (iVar1 < 5);
    iVar1 = *(int *)(param_9 + 0x8e4);
    uVar3 = extraout_r4_06;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_801b3a7c(0);
      uVar4 = FUN_801b3a38(puVar2,iVar1);
      *(undefined4 *)(param_9 + 0x8e4) = 0;
      uVar3 = extraout_r4_07;
    }
    iVar1 = *(int *)(param_9 + 0x8ec);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_801b3a7c(0);
      uVar4 = FUN_801b3a38(puVar2,iVar1);
      *(undefined4 *)(param_9 + 0x8ec) = 0;
      uVar3 = extraout_r4_08;
    }
    FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x48),uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                );
    FUN_80103074(-0x7fa8edb0);
    FUN_80100404((int *)&DAT_804b9d30);
  }
  return;
}



// ===== 80132c64 FUN_80132c64 =====

void FUN_80132c64(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x454) + 0x28) + 0x20))();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x458) + 0x28) + 0x20))();
  FUN_80137974(*(int *)(param_1 + 0x458));
  FUN_80138484(*(int *)(param_1 + 0x45c));
  FUN_801911f4((undefined4 *)(param_1 + 0x47c));
  FUN_80221b3c((undefined4 *)(param_1 + 0x464));
  FUN_8014b350(param_1 + 0x64c);
  FUN_8011a00c((int *)(param_1 + 0x48));
  puVar2 = (undefined4 *)(param_1 + 0x7c8);
  iVar1 = 0;
  do {
    FUN_8020f078(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xe;
  } while (iVar1 < 5);
  return;
}



// ===== 80132d0c FUN_80132d0c =====

void FUN_80132d0c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_80132d54(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x434));
    FUN_80119ffc(param_1 + 0x48,uVar2);
  }
  return;
}



// ===== 80132d54 FUN_80132d54 =====

undefined4 FUN_80132d54(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x430);
  uVar1 = 0;
  if (iVar2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x45c);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      uVar1 = *(undefined4 *)(param_1 + 0x454);
    }
  }
  else if (iVar2 < 3) {
    uVar1 = *(undefined4 *)(param_1 + 0x458);
  }
  return uVar1;
}



// ===== 80132da0 FUN_80132da0 =====

undefined4 FUN_80132da0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x430);
  uVar1 = 0;
  if (iVar2 != 1) {
    if (iVar2 < 1) {
      if (-1 < iVar2) {
        uVar1 = *(undefined4 *)(param_1 + 0x454);
      }
    }
    else if (iVar2 < 3) {
      uVar1 = *(undefined4 *)(param_1 + 0x458);
    }
  }
  return uVar1;
}



// ===== 80132de4 FUN_80132de4 =====

void FUN_80132de4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0xfc);
  if (iVar3 == 0) {
    FUN_80137a40(*(int *)(param_1 + 0x458),0);
  }
  else {
    iVar2 = 0;
    iVar4 = 2;
    do {
      uVar1 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2) + 0xbc)
      ;
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0xc) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      uVar1 = (uint)*(ushort *)
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2 + 4) + 0xbc);
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0x10) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      uVar1 = (uint)*(ushort *)
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2 + 8) + 0xbc);
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0x14) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_80137a40(*(int *)(param_1 + 0x458),0);
  }
  return;
}



// ===== 80132ef0 FUN_80132ef0 =====

void FUN_80132ef0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80132f28 FUN_80132f28 =====

void FUN_80132f28(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 80132f60 FUN_80132f60 =====

void FUN_80132f60(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80132fb4 FUN_80132fb4 =====

int FUN_80132fb4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80132ef0(param_1);
  }
  return param_1;
}



// ===== 80132ff4 FUN_80132ff4 =====

void FUN_80132ff4(uint param_1,uint param_2)

{
  undefined1 auStack_38 [48];
  
  FUN_80004338((uint)auStack_38,param_2,0x24);
  FUN_80004338(param_2,param_1,0x24);
  FUN_80004338(param_1,(uint)auStack_38,0x24);
  return;
}



// ===== 80133054 FUN_80133054 =====

undefined4 FUN_80133054(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 8013305c FUN_8013305c =====

undefined2 FUN_8013305c(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_800cd6b4(*param_1,1);
  return uVar1;
}



// ===== 80133088 FUN_80133088 =====

void FUN_80133088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_bg_in_8033a2de,(char *)0x0);
  *(int *)(param_9 + 0x20) = iVar1;
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar4 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x14);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (0 < *(int *)(iVar1 + 0x8f0)) {
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x440) = *(undefined4 *)(iVar1 + 0x430);
    *(undefined4 *)(iVar1 + 0x444) = *(undefined4 *)(iVar1 + 0x434);
    FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_re_in_8033a2e4,(char *)0x0);
    uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = FUN_8013842c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(*(int *)(param_9 + 0x1c) + 0x45c),1,uVar2,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8013705c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(param_9 + 0x1c) + 0x454),0,uVar2,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x15);
  }
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x7c8,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x838,10);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (0 < *(int *)(iVar1 + 0x8f0)) {
    FUN_80119fb0(iVar1 + 0x48,*(int *)(iVar1 + 0x434),1);
    *(undefined4 *)(iVar1 + 0x430) = 1;
    iVar1 = *(int *)(param_9 + 0x1c);
    FUN_80119fb0(iVar1 + 0x48,0,*(int *)(iVar1 + 0x430));
    *(undefined4 *)(iVar1 + 0x434) = 0;
  }
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_80132d54(iVar3);
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar3 + 0x48);
  return;
}



// ===== 801331e8 FUN_801331e8 =====

undefined4
FUN_801331e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x20));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),1);
  }
  return 1;
}



// ===== 80133240 FUN_80133240 =====

void FUN_80133240(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363938;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363860;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036383c;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803637f4;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363914;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803638f0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363818;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803638cc;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80363884;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803638a8;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  iVar2 = 1;
  if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x8f0)) {
    iVar2 = 6;
  }
  FUN_800f8348((undefined4 *)(param_1 + 0x20),iVar2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



// ===== 80133520 FUN_80133520 =====

undefined4 FUN_80133520(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x438) = 0;
  iVar1 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar1 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),2);
  }
  return 1;
}



// ===== 80133584 FUN_80133584 =====

void FUN_80133584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_bg_out_8033a2ea,(char *)0x0);
  *(int *)(param_9 + 0x20) = iVar1;
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x454);
  iVar3 = 0;
  local_28 = 0x2e8;
  local_26 = 1;
  local_25 = 1;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0xc); iVar2 = iVar2 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar3,(uint)&local_28,4);
    iVar3 = iVar3 + 4;
  }
  iVar4 = 0;
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0xc); iVar2 = iVar2 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar4,*(int *)(*(int *)(iVar1 + 0x2c) + iVar3) + 0xbc,4);
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 4;
  }
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x458);
  do {
    FUN_80082354((ushort *)(*(int *)(*(int *)(iVar1 + 0x2c) + iVar3) + 0xbc));
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 6);
  return;
}



// ===== 801336a8 FUN_801336a8 =====

bool FUN_801336a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x20));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1 == 0;
}



// ===== 801336fc FUN_801336fc =====

void FUN_801336fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar3 + 0x450),s_cm_in_8033a2f1,(char *)0x0);
  *(int *)(param_9 + 0x24) = iVar1;
  uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8013705c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x454),1,uVar2,iVar3,in_r7,in_r8
               ,in_r9,in_r10);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x14);
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,0,*(int *)(iVar1 + 0x430));
  *(undefined4 *)(iVar1 + 0x434) = 0;
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,*(int *)(iVar1 + 0x434),0);
  *(undefined4 *)(iVar1 + 0x430) = 0;
  FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,1);
  return;
}



// ===== 801337cc FUN_801337cc =====

undefined4
FUN_801337cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x24));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,0);
  }
  return 1;
}



// ===== 80133834 FUN_80133834 =====

void FUN_80133834(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar3 + 0x450),s_cm_out_8033a2f7,(char *)0x0);
  *(int *)(param_9 + 0x24) = iVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x450),1,uVar2,iVar3,in_r7,in_r8,
                       in_r9,in_r10);
  FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,1);
  return;
}



// ===== 801338a8 FUN_801338a8 =====

undefined4
FUN_801338a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x24));
  if (uVar1 != 0) {
    uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_8013705c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x454),0,param_11,param_12,
                 param_13,param_14,param_15,param_16);
    FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,0);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),5);
  }
  return 1;
}



// ===== 80133924 FUN_80133924 =====

void FUN_80133924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar3 + 0x450),s_re_in_8033a2e4,(char *)0x0);
  *(int *)(param_9 + 0x24) = iVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x450),1,uVar2,iVar3,in_r7,in_r8,
                       in_r9,in_r10);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8013842c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x45c),1,uVar2,iVar3,in_r7,in_r8
               ,in_r9,in_r10);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x15);
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,0,*(int *)(iVar1 + 0x430));
  *(undefined4 *)(iVar1 + 0x434) = 0;
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x48,*(int *)(iVar1 + 0x434),1);
  *(undefined4 *)(iVar1 + 0x430) = 1;
  FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,1);
  return;
}



// ===== 80133a04 FUN_80133a04 =====

undefined4
FUN_80133a04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x24));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,0);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),6);
  }
  return 1;
}



// ===== 80133a6c FUN_80133a6c =====

void FUN_80133a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar3 + 0x450),s_re_out_8033a2fe,(char *)0x0);
  *(int *)(param_9 + 0x24) = iVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x450),1,uVar2,iVar3,in_r7,in_r8,
                       in_r9,in_r10);
  FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,1);
  return;
}



// ===== 80133ae0 FUN_80133ae0 =====

undefined4
FUN_80133ae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x24));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,0);
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
    FUN_8013842c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x45c),0,param_11,param_12,
                 param_13,param_14,param_15,param_16);
  }
  return 1;
}



// ===== 80133b5c FUN_80133b5c =====

undefined4 FUN_80133b5c(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined2 local_34;
  undefined1 local_32 [2];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_29;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = &local_34;
  if (puVar1 < &local_20) {
    uVar2 = (uint)(&local_1d + -(int)puVar1) >> 2;
    do {
      *puVar1 = 0x2e8;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 1;
      puVar1 = puVar1 + 2;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0x2e8;
  local_1e = 1;
  local_1d = 1;
  local_1c = 0x2e8;
  local_1a = 1;
  local_19 = 1;
  local_38 = 0x2e8;
  local_36 = 1;
  local_35 = 1;
  local_34 = 0x2e8;
  local_32[0] = 1;
  local_32[1] = 1;
  local_30 = 0x2e8;
  local_2e = 1;
  local_2d = 1;
  local_2c = 0x2e8;
  local_2a = 1;
  local_29 = 1;
  local_28 = 0x2e8;
  local_26 = 1;
  local_25 = 1;
  local_24 = 0x2e8;
  local_22 = 1;
  local_21 = 1;
  local_18 = 0xffffffff;
  FUN_80198ea8((uint)&local_38);
  return 0;
}



// ===== 80133c5c FUN_80133c5c =====

undefined4 FUN_80133c5c(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r23;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  ushort local_6c;
  undefined1 local_6a [22];
  ushort local_54;
  undefined1 local_52;
  byte local_51;
  undefined2 local_50;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  int local_44;
  int local_40;
  int local_3c;
  
  uVar9 = 0;
  iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44);
  local_88[0] = DAT_8033a220;
  local_88[1] = DAT_8033a224;
  local_88[2] = DAT_8033a228;
  local_88[3] = DAT_8033a22c;
  local_78 = DAT_8033a230;
  local_74 = DAT_8033a234;
  local_70 = DAT_8033a238;
  if (iVar11 == 7) {
    iVar10 = 2;
    uVar9 = (uint)DAT_804990b5;
    goto LAB_80133d38;
  }
  if (iVar11 < 7) {
    if (5 < iVar11) {
      iVar10 = 1;
      uVar9 = (uint)DAT_804990b4;
      goto LAB_80133d38;
    }
    if (-1 < iVar11) {
      iVar10 = 0;
      uVar9 = (uint)DAT_804990b2;
      goto LAB_80133d38;
    }
  }
  else if (iVar11 < 9) {
    iVar10 = 3;
    uVar9 = (uint)DAT_804990b3;
    goto LAB_80133d38;
  }
  iVar10 = 4;
LAB_80133d38:
  uVar1 = FUN_80165898(&DAT_804ac83c,iVar10);
  puVar2 = &local_6c;
  do {
    *puVar2 = 0x2e8;
    *(undefined1 *)(puVar2 + 1) = 1;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    puVar2 = puVar2 + 2;
  } while (puVar2 < &local_54);
  iVar4 = 0;
  local_54 = 0x2e8;
  bVar8 = 10;
  bVar7 = 0;
  iVar6 = 0;
  local_52 = 1;
  iVar5 = 0;
  local_51 = 1;
  local_50 = 0x2e8;
  local_4e = 1;
  local_4d = 1;
  local_4c = 0;
  local_48 = 0;
  local_47 = 0;
  local_46 = 0;
  local_44 = -1;
  local_40 = -1;
  local_3c = -1;
  do {
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) + iVar4);
    FUN_80004338((uint)(local_6a + iVar4 + -2),iVar3 + 0xbc,4);
    if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      if (*(byte *)(iVar3 + 0xbf) < bVar8) {
        bVar8 = *(byte *)(iVar3 + 0xbf);
      }
      if (bVar7 < *(byte *)(iVar3 + 0xbf)) {
        bVar7 = *(byte *)(iVar3 + 0xbf);
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar5 < 6);
  if (iVar11 < 6) {
    iVar4 = FUN_80165a20(&DAT_804ac83c,iVar10,local_88[iVar11]);
    unaff_r23 = (undefined4 *)FUN_801658e0(-0x7fb537c4,iVar10,local_88[iVar11]);
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      iVar6 = FUN_801341d4(param_1,(int)unaff_r23,&local_6c);
      if (iVar6 != 0) {
        local_40 = local_88[iVar11];
        local_44 = iVar10;
        local_3c = iVar5;
        break;
      }
      unaff_r23 = unaff_r23 + 9;
    }
    if (iVar6 == 0) {
      unaff_r23 = (undefined4 *)0x0;
    }
  }
  else {
    for (iVar11 = 0; iVar11 < (int)uVar1; iVar11 = iVar11 + 1) {
      iVar4 = FUN_80165a20(&DAT_804ac83c,iVar10,iVar11);
      unaff_r23 = (undefined4 *)FUN_801658e0(-0x7fb537c4,iVar10,iVar11);
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        iVar6 = FUN_801341d4(param_1,(int)unaff_r23,&local_6c);
        if (iVar6 != 0) {
          local_44 = iVar10;
          local_40 = iVar11;
          local_3c = iVar5;
          break;
        }
        unaff_r23 = unaff_r23 + 9;
      }
      if (iVar6 != 0) break;
      unaff_r23 = (undefined4 *)0x0;
    }
  }
  if (unaff_r23 == (undefined4 *)0x0) {
    FUN_8013419c(param_1,(int)&local_6c);
  }
  else {
    FUN_80134004(param_1,unaff_r23,(int)&local_6c,uVar9);
    local_51 = bVar8;
  }
  if (iVar10 == 0) {
    local_50 = 0x150;
  }
  iVar11 = 0;
  iVar10 = 0;
  do {
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) + iVar10);
    *(undefined4 *)(iVar6 + 0x54) = 0;
    FUN_80161ac4(iVar6);
    *(undefined2 *)(iVar6 + 0xbc) = 0x2e8;
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 4;
    *(undefined1 *)(iVar6 + 0xbe) = 0;
    *(undefined1 *)(iVar6 + 0xbf) = 0;
  } while (iVar11 < 6);
  FUN_80198ea8((uint)&local_6c);
  return 0;
}



// ===== 80134004 FUN_80134004 =====

void FUN_80134004(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  iVar3 = param_2[2];
  uVar6 = *param_2;
  iVar2 = iVar3 - param_4;
  *(undefined1 *)(param_3 + 0x1a) = 1;
  *(short *)(param_3 + 0x18) = (short)uVar6;
  *(undefined1 *)(param_3 + 0x1b) = 1;
  *(undefined2 *)(param_3 + 0x1c) = 0x2e8;
  *(undefined1 *)(param_3 + 0x1e) = 1;
  *(undefined1 *)(param_3 + 0x1f) = 1;
  *(char *)(param_3 + 0x24) = (char)iVar3;
  if (iVar2 < 0x15) {
    if (iVar2 < 0x10) {
      if (iVar2 < 0xb) {
        if (iVar2 < 6) {
          if (iVar2 < 1) {
            *(undefined4 *)(param_3 + 0x20) = 100;
          }
          else {
            *(undefined4 *)(param_3 + 0x20) = 0x32;
          }
        }
        else {
          *(undefined4 *)(param_3 + 0x20) = 0x28;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x20) = 0x1e;
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x20) = 0x14;
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  bVar1 = false;
  iVar3 = param_2[1] + 0x1ce;
  if ((0x1cd < iVar3) && (iVar3 < 0x1f8)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = countLeadingZeros((byte)(&DAT_80499134)[param_2[1]] - 1);
    uVar4 = uVar4 >> 5;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -0x32;
  }
  if (*(int *)(param_3 + 0x20) < 0) {
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  iVar3 = param_2[1];
  bVar1 = false;
  *(char *)(param_3 + 0x25) = (char)iVar2;
  iVar2 = iVar3 + 0x1ce;
  if ((0x1cd < iVar2) && (iVar2 < 0x1f8)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = countLeadingZeros((byte)(&DAT_80499134)[iVar3] - 1);
    uVar5 = (undefined1)(uVar4 >> 5);
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(param_3 + 0x26) = uVar5;
  if (*(int *)(param_3 + 0x20) == 0) {
    FUN_8010a75c(-0x7fb46260,0x1b);
    return;
  }
  FUN_8010a75c(-0x7fb46260,0xd);
  return;
}



// ===== 8013419c FUN_8013419c =====

void FUN_8013419c(undefined4 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0x18) = 0x2e8;
  *(undefined1 *)(param_2 + 0x1a) = 1;
  *(undefined1 *)(param_2 + 0x1b) = 1;
  *(undefined2 *)(param_2 + 0x1c) = 0x2e8;
  *(undefined1 *)(param_2 + 0x1e) = 1;
  *(undefined1 *)(param_2 + 0x1f) = 1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  FUN_8010a75c(-0x7fb46260,0x1c);
  return;
}



// ===== 801341d4 FUN_801341d4 =====

void FUN_801341d4(undefined4 param_1,int param_2,ushort *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  
  iVar6 = 0;
  piVar5 = local_28;
  iVar7 = 0;
  local_28[0] = DAT_8033a240;
  local_28[1] = DAT_8033a244;
  local_28[2] = DAT_8033a248;
  local_28[3] = DAT_8033a24c;
  local_18 = DAT_8033a250;
  local_14 = DAT_8033a254;
  do {
    bVar1 = false;
    iVar4 = 0;
    iVar3 = param_2;
    do {
      if ((uint)*param_3 == *(uint *)(iVar3 + 0xc)) {
        piVar2 = local_28;
        bVar1 = true;
        iVar8 = iVar6;
        if (0 < iVar6) {
          do {
            if (iVar4 == *piVar2) {
              bVar1 = false;
              break;
            }
            piVar2 = piVar2 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (bVar1) {
          *piVar5 = iVar4;
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + 1;
          break;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < 6);
    if (!bVar1) {
      return;
    }
    iVar7 = iVar7 + 1;
    param_3 = param_3 + 2;
    if (5 < iVar7) {
      return;
    }
  } while( true );
}



// ===== 801342b4 FUN_801342b4 =====

void FUN_801342b4(int param_1)

{
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x7c8,0);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,10);
  return;
}



// ===== 801342fc FUN_801342fc =====

undefined4
FUN_801342fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar3 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  uVar9 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x48);
  iVar4 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  iVar3 = (*(int *)(*(int *)(param_9 + 0x1c) + 0x434) + *(int *)(iVar4 + 0x10)) * 4;
  iVar8 = *(int *)(*(int *)(iVar4 + 0x2c) + iVar3);
  iVar5 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_80354174;
  }
  else {
    uVar6 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = DAT_80354190;
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354178;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354194;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = DAT_80354184;
          }
          else {
            uVar6 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = uVar6 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = uVar6 & *DAT_803541a8;
          }
          else {
            uVar6 = 0;
          }
          if (uVar6 == 0) {
            if (DAT_803541bc == 0) {
              uVar6 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar6 = DAT_80354154;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar6 = DAT_80354188;
            }
            else {
              uVar6 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar6 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar6 = uVar6 & *DAT_80354198;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar6 = uVar6 & *DAT_803541a8;
            }
            else {
              uVar6 = 0;
            }
            if (uVar6 == 0) {
              if (DAT_803541bc == 0) {
                uVar6 = 0;
              }
              else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
                uVar6 = DAT_8035414c;
              }
              else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
                uVar6 = DAT_80354180;
              }
              else {
                uVar6 = 0;
              }
              if (DAT_803541bc == 0) {
                uVar6 = 0;
              }
              else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
                uVar6 = uVar6 & *DAT_80354198;
              }
              else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
                uVar6 = uVar6 & *DAT_803541a8;
              }
              else {
                uVar6 = 0;
              }
              if (uVar6 != 0) {
                (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x454) +
                                     0x28) + 0x24))();
                FUN_8010a75c(-0x7fb46260,0xb);
              }
            }
            else {
              iVar5 = *(int *)(param_9 + 0x1c);
              if (*(int *)(iVar5 + 0x8f0) < 1) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_80119fb0(iVar5 + 0x48,*(int *)(iVar5 + 0x434),1);
                *(undefined4 *)(iVar5 + 0x430) = 1;
                iVar5 = *(int *)(param_9 + 0x1c);
                FUN_80119fb0(iVar5 + 0x48,0,*(int *)(iVar5 + 0x430));
                *(undefined4 *)(iVar5 + 0x434) = 0;
                FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),4);
                FUN_8010a75c(-0x7fb46260,6);
              }
            }
          }
          else {
            bVar2 = false;
            iVar5 = 0;
            iVar7 = 6;
            do {
              if (*(short *)(*(int *)(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x458) + 0x2c) +
                                     iVar5) + 0xbc) != 0x2e8) {
                iVar5 = FUN_801317b8(*(int *)(param_9 + 0x1c),1);
                if (iVar5 != 0) {
                  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),9);
                  bVar2 = true;
                }
                break;
              }
              iVar5 = iVar5 + 4;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            if (!bVar2) {
              FUN_8010a75c(-0x7fb46260,4);
            }
          }
          goto LAB_80134a38;
        }
      }
      iVar5 = FUN_801317b8(*(int *)(param_9 + 0x1c),0);
      if (iVar5 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),8);
        FUN_8010a75c(-0x7fb46260,3);
      }
      goto LAB_80134a38;
    }
  }
  *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar8;
  FUN_8011a2ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48,(short *)(iVar8 + 0xbc));
  iVar7 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar8);
  if (iVar7 == 0) {
    FUN_8011a4a8(*(int *)(param_9 + 0x1c) + 0x48);
  }
  *(undefined1 *)(iVar5 + 0xbe) = 1;
  cVar1 = *(char *)(iVar8 + 0xbe);
  *(char *)(iVar8 + 0xbe) = cVar1 + -1;
  if (cVar1 == '\x01') {
    FUN_80161ac4(iVar8);
    *(undefined2 *)(iVar8 + 0xbc) = 0x2e8;
    *(undefined1 *)(iVar8 + 0xbe) = 0;
    *(undefined1 *)(iVar8 + 0xbf) = 0;
  }
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
  FUN_8010a75c(-0x7fb46260,2);
LAB_80134a38:
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_8035417c;
  }
  else {
    uVar6 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    if ((iVar8 == 0) || (*(short *)(iVar8 + 0xbc) == 0x2e8)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
      FUN_8010a75c(-0x7fb46260,6);
    }
  }
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar3) + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
               (ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar3) + 0xbc));
  return 1;
}



// ===== 80134b78 FUN_80134b78 =====

void FUN_80134b78(int param_1)

{
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x7c8,0xe);
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0xc);
  return;
}



// ===== 80134bc0 FUN_80134bc0 =====

undefined4
FUN_80134bc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar7 = *(int *)(param_9 + 0x1c);
  iVar2 = FUN_80132d54(iVar7);
  uVar10 = (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar7 + 0x48);
  iVar7 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
  iVar9 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar2 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar2 = *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0x434);
  iVar3 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  iVar2 = (iVar6 + iVar2) * 4;
  iVar6 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar2);
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354174;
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
  if (uVar4 == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354190;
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
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354178;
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
      if (uVar4 == 0) {
        if (DAT_803541bc == 0) {
          uVar4 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar4 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = DAT_80354194;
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
        if (uVar4 == 0) {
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
          if (uVar4 == 0) {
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
              if ((iVar6 == 0) || (*(short *)(iVar6 + 0xbc) == 0x2e8)) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
                FUN_8010a75c(-0x7fb46260,6);
              }
            }
          }
          else {
            FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_80135398;
        }
      }
      FUN_801621e4(iVar9,iVar7,0xffffffff);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x48);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80135398;
    }
  }
  iVar8 = 0;
  bVar1 = true;
  iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
  if ((iVar5 != 0) && (iVar5 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar6), iVar5 == 0)) {
    bVar1 = false;
  }
  iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
  if ((iVar5 != 0) && (iVar5 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar7), iVar5 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      iVar5 = FUN_80161f9c(iVar9,iVar6);
      if (iVar5 != 0) {
        FUN_801623dc(iVar6,iVar9,1);
        iVar8 = 1;
      }
    }
    else if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      iVar5 = FUN_80161f9c(iVar7,iVar6);
      if (iVar5 != 0) {
        iVar8 = FUN_80162024(iVar6,iVar7);
      }
    }
    else {
      bVar1 = false;
      if ((*(short *)(iVar7 + 0xbc) == *(short *)(iVar6 + 0xbc)) &&
         (*(char *)(iVar7 + 0xbf) == *(char *)(iVar6 + 0xbf))) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
        if (iVar5 == 0) {
          iVar8 = 1;
          FUN_801621e4(iVar6,iVar7,0xffffffff);
          if (*(short *)(iVar7 + 0xbc) != 0x2e8) {
            FUN_801621e4(iVar9,iVar7,0xffffffff);
          }
        }
      }
      else if (((*(short *)(iVar9 + 0xbc) == 0x2e8) && (*(byte *)(iVar6 + 0xbe) < 2)) &&
              (iVar5 = FUN_80161f9c(iVar6,iVar7), iVar5 != 0)) {
        FUN_80162024(iVar6,iVar7);
        FUN_80162024(iVar7,iVar9);
        iVar8 = 1;
      }
    }
  }
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  if (iVar8 == 0) {
    FUN_801621e4(iVar9,iVar7,0xffffffff);
    uVar10 = FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    uVar10 = FUN_8010a75c(-0x7fb46260,10);
    iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
    if (iVar5 != 0) {
      iVar5 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
      *(uint *)(DAT_80571398 + iVar5 * 4 + 0x104) = (uint)*(ushort *)(iVar9 + 0xbc);
    }
    iVar9 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
    if (iVar9 != 0) {
      iVar9 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
      *(uint *)(DAT_80571398 + iVar9 * 4 + 0x104) = (uint)*(ushort *)(iVar6 + 0xbc);
    }
  }
  FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
LAB_80135398:
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar2) + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
               (ushort *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar2) + 0xbc));
  (**(code **)(*(int *)(iVar7 + 0xcc) + 0xc))(iVar7);
  return 1;
}



// ===== 801353f8 FUN_801353f8 =====

void FUN_801353f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0xd);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_80132d54(iVar2);
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar2 + 0x48);
  return;
}



// ===== 80135450 FUN_80135450 =====

undefined4 FUN_80135450(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar3 = FUN_80132d54(iVar5);
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar5 + 0x48);
  piVar4 = (int *)0x0;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x45c);
  if (*(int *)(iVar3 + 0x110) == 0) {
    piVar4 = (int *)0x0;
  }
  else if (-1 < *(int *)(iVar3 + 0x114)) {
    piVar4 = (int *)(*(int *)(iVar3 + 0x10c) + *(int *)(iVar3 + 0x114) * 0x24);
  }
  iVar3 = 0x2e8;
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_8035417c;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    if (iVar3 == 0x2e8) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,6);
      FUN_8014b81c(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x64c);
    }
  }
  FUN_8014b838(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x64c,iVar3);
  local_18 = (ushort)iVar3;
  local_16 = 1;
  local_15 = 1;
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),&local_18);
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354194;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354184;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541a8;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = DAT_80354154;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = DAT_80354188;
            }
            else {
              uVar2 = 0;
            }
            if (DAT_803541bc == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar2 = uVar2 & *DAT_80354198;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = uVar2 & *DAT_803541a8;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              return 1;
            }
            FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),7);
            FUN_8010a75c(-0x7fb46260,6);
            return 1;
          }
          bVar1 = false;
          iVar3 = 0;
          iVar5 = 6;
          do {
            if (*(short *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) +
                                   iVar3) + 0xbc) != 0x2e8) {
              iVar3 = FUN_801317b8(*(int *)(param_1 + 0x1c),1);
              if (iVar3 != 0) {
                FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),9);
                bVar1 = true;
              }
              break;
            }
            iVar3 = iVar3 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          if (bVar1) {
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      iVar3 = FUN_801317b8(*(int *)(param_1 + 0x1c),0);
      if (iVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
        return 1;
      }
      FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),8);
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  iVar3 = FUN_80135b44(param_1);
  if (iVar3 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    FUN_8010a75c(-0x7fb46260,2);
  }
  return 1;
}



// ===== 80135b44 FUN_80135b44 =====

int FUN_80135b44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_528 [6];
  undefined4 auStack_510 [52];
  undefined4 auStack_440 [52];
  undefined4 auStack_370 [52];
  undefined4 auStack_2a0 [52];
  undefined4 auStack_1d0 [52];
  undefined4 auStack_100 [53];
  
  iVar1 = FUN_80131738(*(int *)(param_1 + 0x1c));
  iVar8 = 0;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x45c);
  if (*(int *)(iVar3 + 0x110) == 0) {
    iVar8 = 0;
  }
  else if (-1 < *(int *)(iVar3 + 0x114)) {
    iVar8 = *(int *)(iVar3 + 0x10c) + *(int *)(iVar3 + 0x114) * 0x24;
  }
  uVar4 = (uint)(*(int *)(iVar8 + 0xc) != 0x2e8);
  if (*(int *)(iVar8 + 0x10) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x14) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x18) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x1c) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x20) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (iVar1 < (int)uVar4) {
    iVar1 = 0;
  }
  else {
    FUN_8016172c(auStack_510);
    FUN_8016172c(auStack_440);
    FUN_8016172c(auStack_370);
    FUN_8016172c(auStack_2a0);
    FUN_8016172c(auStack_1d0);
    FUN_8016172c(auStack_100);
    piVar9 = local_528;
    puVar6 = auStack_510;
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      uVar4 = *(uint *)(iVar8 + 0xc);
      *piVar9 = 0;
      if (uVar4 != 0x2e8) {
        iVar5 = 0;
        for (iVar10 = 0; iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
            iVar10 < *(int *)(iVar7 + 0xc); iVar10 = iVar10 + 1) {
          iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + iVar5);
          if (uVar4 == *(ushort *)(iVar7 + 0xbc)) {
            if (*(short *)(puVar6 + 0x2f) == 0x2e8) {
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
            else if (*(byte *)((int)puVar6 + 0xbf) < *(byte *)(iVar7 + 0xbf)) {
              FUN_801621e4(*piVar9,(int)puVar6,0xffffffff);
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
          }
          iVar5 = iVar5 + 4;
        }
        iVar10 = 0;
        iVar5 = 0;
        do {
          iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                   0x2c) + iVar5);
          if (uVar4 == *(ushort *)(iVar7 + 0xbc)) {
            if (*(short *)(puVar6 + 0x2f) == 0x2e8) {
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
            else if (*(byte *)((int)puVar6 + 0xbf) < *(byte *)(iVar7 + 0xbf)) {
              FUN_801621e4(*piVar9,(int)puVar6,0xffffffff);
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
          }
          iVar10 = iVar10 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar10 < 6);
      }
      piVar9 = piVar9 + 1;
      iVar8 = iVar8 + 4;
      puVar6 = puVar6 + 0x34;
    }
    iVar1 = FUN_801317b8(*(int *)(param_1 + 0x1c),0);
    if (iVar1 != 0) {
      iVar3 = 0;
      iVar8 = 0;
      do {
        iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                  0x2c) + iVar8);
        if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
          iVar5 = 0;
          for (iVar7 = 0; iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
              iVar7 < *(int *)(iVar2 + 0xc); iVar7 = iVar7 + 1) {
            iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar5);
            if (((*(short *)(iVar2 + 0xbc) != 0x2e8) &&
                (iVar2 = FUN_801621e4(iVar2,iVar10,0xffffffff), iVar2 != 0)) &&
               (*(short *)(iVar10 + 0xbc) == 0x2e8)) {
              FUN_80161ac4(iVar10);
              *(undefined2 *)(iVar10 + 0xbc) = 0x2e8;
              *(undefined1 *)(iVar10 + 0xbe) = 0;
              *(undefined1 *)(iVar10 + 0xbf) = 0;
              break;
            }
            iVar5 = iVar5 + 4;
          }
          if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
            iVar5 = 0;
            for (iVar7 = 0; iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
                iVar7 < *(int *)(iVar2 + 0xc); iVar7 = iVar7 + 1) {
              iVar2 = FUN_801621e4(*(int *)(*(int *)(iVar2 + 0x2c) + iVar5),iVar10,0xffffffff);
              if ((iVar2 != 0) && (*(short *)(iVar10 + 0xbc) == 0x2e8)) {
                FUN_80161ac4(iVar10);
                *(undefined2 *)(iVar10 + 0xbc) = 0x2e8;
                *(undefined1 *)(iVar10 + 0xbe) = 0;
                *(undefined1 *)(iVar10 + 0xbf) = 0;
                break;
              }
              iVar5 = iVar5 + 4;
            }
          }
        }
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar3 < 6);
      puVar6 = auStack_510;
      iVar8 = 0;
      iVar3 = 0;
      do {
        iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                  0x2c) + iVar3);
        *(uint *)(DAT_80571398 + iVar3 + 0x104) = (uint)*(ushort *)(puVar6 + 0x2f);
        FUN_801621e4(iVar10,(int)puVar6,0xffffffff);
        FUN_80161ac4((int)puVar6);
        *(undefined2 *)(puVar6 + 0x2f) = 0x2e8;
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 4;
        *(undefined1 *)((int)puVar6 + 0xbe) = 0;
        *(undefined1 *)((int)puVar6 + 0xbf) = 0;
        puVar6 = puVar6 + 0x34;
      } while (iVar8 < 6);
    }
    FUN_801617b8((int)auStack_100,-1);
    FUN_801617b8((int)auStack_1d0,-1);
    FUN_801617b8((int)auStack_2a0,-1);
    FUN_801617b8((int)auStack_370,-1);
    FUN_801617b8((int)auStack_440,-1);
    FUN_801617b8((int)auStack_510,-1);
  }
  return iVar1;
}



// ===== 80135fbc FUN_80135fbc =====

void FUN_80135fbc(int param_1)

{
  int iVar1;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x7c8,0xe);
  iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
                       *(int *)(*(int *)(param_1 + 0x20) + 0x5c));
  if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0x11);
  }
  else {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0xd);
  }
  return;
}



// ===== 80136034 FUN_80136034 =====

undefined4
FUN_80136034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar4 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x10);
  iVar7 = *(int *)(iVar4 + 0x434);
  iVar1 = FUN_80132d54(iVar4);
  uVar8 = (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar4 + 0x48);
  iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
  iVar6 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar4 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x434) + *(int *)(iVar4 + 0x10);
  iVar4 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  if (iVar5 != iVar7 + iVar3) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354194;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_80354148;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_8035417c;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541a8;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 != 0) {
            if ((iVar6 == 0) || (*(short *)(iVar6 + 0xbc) == 0x2e8)) {
              FUN_8010a75c(-0x7fb46260,4);
            }
            else {
              FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
              FUN_8010a75c(-0x7fb46260,6);
            }
          }
          goto LAB_80136624;
        }
      }
      FUN_801621e4(iVar6,iVar1,0xffffffff);
      FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x48);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80136624;
    }
  }
  iVar3 = FUN_80131b00(*(int *)(param_9 + 0x1c),iVar1,iVar6);
  if (iVar3 == 0) {
    FUN_801621e4(iVar6,iVar1,0xffffffff);
  }
  else if (*(short *)(iVar3 + 0xbc) == 0x2e8) {
    FUN_80162024(iVar3,iVar1);
  }
  else {
    FUN_801621e4(iVar3,iVar1,0xffffffff);
  }
  FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  if (iVar3 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
    if (iVar1 != 0) {
      iVar1 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
      *(uint *)(DAT_80571398 + iVar1 * 4 + 0x104) = (uint)*(ushort *)(iVar6 + 0xbc);
    }
    iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar3);
    if (iVar1 != 0) {
      iVar1 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar3);
      *(uint *)(DAT_80571398 + iVar1 * 4 + 0x104) = (uint)*(ushort *)(iVar3 + 0xbc);
    }
    FUN_8010a75c(-0x7fb46260,10);
  }
LAB_80136624:
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar5 * 4) + 0xbc));
  return 1;
}



// ===== 8013665c FUN_8013665c =====

int * FUN_8013665c(int *param_1)

{
  FUN_801970c0(param_1,6,5,0x3c);
  param_1[10] = (int)&DAT_80363a30;
  FUN_80161490(param_1 + 0xf);
  FUN_80161490(param_1 + 0x69);
  FUN_80190604(param_1 + 0xc4);
  FUN_801e6108(param_1 + 0xf6);
  param_1[0xe] = 0;
  param_1[0xc3] = 0;
  return param_1;
}



// ===== 801366d0 FUN_801366d0 =====

int FUN_801366d0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8013672c FUN_8013672c =====

int FUN_8013672c(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80363a30;
    FUN_801370a8(param_1);
    FUN_801e6158(param_1 + 0x3d8,-1);
    if (param_1 != -0x310) {
      FUN_8025571c(param_1 + 800,FUN_801366d0,0x58,2);
    }
    if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x308) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x1a4));
      if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x1a4),0);
      }
    }
    if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1a0) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x3c));
      if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x3c),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8013681c FUN_8013681c =====

void FUN_8013681c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar1 = FUN_801bfb7c(10);
  uVar7 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0xe] = (int)piVar2;
  uVar12 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar7,param_12,param_13,param_14,param_15,param_16);
  FUN_801906f8(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc4,
               param_9[0xe],(param_9[3] / param_9[1] - param_9[2]) + 1,param_12,param_13,param_14,
               param_15,param_16);
  uVar1 = param_9[3];
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar1 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar1);
  }
  param_9[0xd] = (int)piVar2;
  param_9[0x113] = param_9[3];
  FUN_801614cc(param_9 + 0xf);
  FUN_801614cc(param_9 + 0x69);
  puVar3 = &DAT_8033a258;
  local_38 = DAT_8033a258;
  local_34 = DAT_8033a25c;
  local_30 = DAT_8033a260;
  local_2c = DAT_8033a264;
  iVar8 = DAT_8033a25c;
  uVar7 = DAT_8033a258;
  uVar12 = FUN_80161708((int)(param_9 + 0x69),&local_38);
  iVar5 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xe],s_Lnk_lSort_8033a305,iVar8,uVar7,puVar3,param_15,param_16);
  uVar12 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0xf6,0xc,iVar5,iVar8,uVar7,puVar3,param_15,param_16);
  iVar11 = 0;
  param_9[0x112] = 0;
  iVar10 = 0;
  iVar9 = 0;
  for (iVar5 = 0; iVar5 < param_9[3]; iVar5 = iVar5 + 1) {
    iVar8 = param_9[0xb];
    uVar6 = 4;
    *(int *)(iVar8 + iVar9) = param_9[0xd] + iVar10;
    piVar2 = *(int **)(param_9[0xb] + iVar9);
    uVar12 = FUN_80004338((uint)(piVar2 + 0x2f),(int)&DAT_80499240 + iVar11,4);
    FUN_80161c98(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,extraout_r4,
                 uVar6,iVar8,uVar7,puVar3,param_15,param_16);
    uVar12 = FUN_80161a60((int)piVar2);
    piVar2[0x2a] = (int)(param_9 + 0xf);
    iVar10 = iVar10 + 0xd0;
    iVar9 = iVar9 + 4;
    iVar11 = iVar11 + 4;
  }
  iVar9 = 0;
  for (iVar5 = 0; iVar5 < *param_9; iVar5 = iVar5 + 1) {
    uVar6 = FUN_801033bc(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xe],iVar5,iVar8,uVar7,puVar3,param_15,param_16);
    uVar12 = FUN_801894c8((int)param_9,iVar5,uVar6);
    piVar2 = (int *)(param_9[0xb] + iVar9);
    iVar9 = iVar9 + 4;
    *(undefined4 *)(*piVar2 + 0x54) = uVar6;
  }
  FUN_80197454(param_9);
  return;
}



// ===== 80136a20 FUN_80136a20 =====

void FUN_80136a20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80136b18:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80136c34;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80136b18;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80136c34;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80136c34;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 == 0) {
    *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
    *(undefined4 *)(param_2 + 0x3f8) = *(undefined4 *)(param_2 + 1000);
    FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),2);
    iVar3 = 0;
    *(undefined4 *)(param_2 + 1000) = 2;
  }
  else {
    iVar3 = iVar3 + 1;
  }
LAB_80136c34:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 80136c64 FUN_80136c64 =====

void FUN_80136c64(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80136d4c:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80190b30((int)(param_1 + 0xc4),1);
        FUN_80197454(param_1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0xc4),0);
    }
    goto LAB_80136ebc;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80136d4c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80136ebc;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80136ebc;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0xc4),1);
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80190b84((int)(param_1 + 0xc4),1);
      FUN_80197454(param_1);
    }
  }
LAB_80136ebc:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80136eec FUN_80136eec =====

void FUN_80136eec(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30c) = param_2;
  return;
}



// ===== 80136ef4 FUN_80136ef4 =====

void FUN_80136ef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_8007ae84(param_9 + 0xf);
  uVar1 = extraout_r4;
  if ((int *)param_9[0xe] != (int *)0x0) {
    uVar2 = FUN_800fec80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)param_9[0xe],extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_00;
  }
  uVar2 = FUN_8019087c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 0xc4),uVar1,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_801973e0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4_01,
               param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = FUN_801e6354((int)(param_9 + 0xf6),0xb);
    uVar1 = extraout_r4_03;
  }
  else {
    uVar2 = FUN_801e6354((int)(param_9 + 0xf6),5);
    uVar1 = extraout_r4_02;
  }
  FUN_801e6364(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf6),
               uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80136f78 FUN_80136f78 =====

void FUN_80136f78(int *param_1)

{
  FUN_800f8f10((int *)param_1[0xc3],(int *)param_1[0xe],1);
  FUN_8019736c(param_1);
  FUN_80190938(param_1 + 0xc4);
  FUN_801e63a4(param_1 + 0xf6);
  return;
}



// ===== 80136fc8 FUN_80136fc8 =====

void FUN_80136fc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  FUN_8007ae84(param_9 + 0xf);
  FUN_8007ae84(param_9 + 0x69);
  if ((*(byte *)(*(int *)(param_9[0xe] + 0x10) + 0xbb) & 1) != 0) {
    FUN_801972e0(param_9);
    if ((int *)param_9[0xe] != (int *)0x0) {
      FUN_800fe9bc((int *)param_9[0xe]);
    }
    FUN_80161594();
    FUN_80161594();
    uVar1 = FUN_801976e0(param_9);
    uVar1 = FUN_80197674(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf6)
                 ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80190984((int)(param_9 + 0xc4));
  }
  return;
}



// ===== 8013705c FUN_8013705c =====

void FUN_8013705c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int *)(param_9 + 0x38) == 0) {
    return;
  }
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80137070 FUN_80137070 =====

void FUN_80137070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_801e63e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x3d8);
  FUN_80197794(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 801370a8 FUN_801370a8 =====

void FUN_801370a8(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FUN_801909d8();
  FUN_801e656c();
  return;
}



// ===== 80137110 FUN_80137110 =====

int * FUN_80137110(int *param_1)

{
  FUN_801970c0(param_1,1,6,6);
  param_1[10] = (int)&DAT_80363a08;
  FUN_80161490(param_1 + 0x10);
  FUN_80163efc(param_1 + 0x6c);
  FUN_80161490(param_1 + 0x70);
  FUN_801f0da4((int)(param_1 + 0xcb));
  param_1[0xf] = 0;
  param_1[0x6a] = 0;
  return param_1;
}



// ===== 80137184 FUN_80137184 =====

int FUN_80137184(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined *param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_80363a08;
    FUN_80137b54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80363a08,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801f0de8(param_9 + 0x32c,-1);
    if ((undefined4 *)(param_9 + 0x1c0) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x324) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x1c0));
      if ((undefined4 *)(param_9 + 0x1c0) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x1c0),0);
      }
    }
    FUN_80163f08(param_9 + 0x1b0,-1);
    if ((undefined4 *)(param_9 + 0x40) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x1a4) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x40));
      if ((undefined4 *)(param_9 + 0x40) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x40),0);
      }
    }
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}



// ===== 80137260 FUN_80137260 =====

void FUN_80137260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  int iStackY_6c;
  uint uVar15;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char acStack_48 [52];
  
  FUN_801614cc(param_9 + 0x10);
  FUN_801614cc(param_9 + 0x70);
  puVar11 = &DAT_8033a268;
  local_58 = DAT_8033a268;
  local_54 = DAT_8033a26c;
  local_50 = DAT_8033a270;
  local_4c = DAT_8033a274;
  uVar14 = FUN_80161708((int)(param_9 + 0x70),&local_58);
  uVar5 = DAT_8033a280;
  uVar9 = DAT_8033a27c;
  uVar13 = DAT_8033a278;
  uVar15 = DAT_8033a278;
  piVar2 = FUN_800f92e8(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(acStack_48 + param_9[0xdf] * 4 + -0x20));
  param_9[0xf] = (int)piVar2;
  uVar14 = FUN_800fef2c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar5,uVar9,uVar13,puVar11,in_r9,in_r10);
  FUN_80163f48(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x6c,
               param_9[0xf],&DAT_80571250,uVar9,uVar13,puVar11,in_r9,in_r10);
  uVar14 = FUN_801f0e3c(param_9 + 0xcb,param_9[0xf]);
  uVar12 = param_9[3];
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar12 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar12);
    uVar13 = uVar12;
  }
  param_9[0xd] = (int)piVar2;
  iVar6 = 0;
  iVar7 = 0;
  param_9[0xe] = param_9[3];
  for (iVar10 = 0; iVar10 < param_9[3]; iVar10 = iVar10 + 1) {
    iVar1 = param_9[0xd] + iVar6;
    iVar6 = iVar6 + 0xd0;
    *(int *)(param_9[0xb] + iVar7) = iVar1;
    iVar7 = iVar7 + 4;
  }
  iVar6 = 0;
  if (0 < param_9[3]) {
    for (; iVar6 < param_9[3]; iVar6 = iVar6 + 1) {
      pcVar8 = s_Icn_i_8033a30f;
      iVar7 = iVar6;
      uVar14 = FUN_8025b994(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)acStack_48,s__s_02d_8033a315,s_Icn_i_8033a30f,iVar6,uVar13,puVar11,
                            in_r9,in_r10,uVar15);
      uVar14 = FUN_80228554(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &DAT_8033a31c,acStack_48,pcVar8,iVar7,uVar13,puVar11,in_r9,in_r10,uVar15
                           );
      piVar2 = thunk_FUN_80103258(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  &DAT_80571250,param_9[0xf],acStack_48,iVar7,uVar13,puVar11,in_r9,
                                  in_r10);
      uVar14 = FUN_801894c8((int)param_9,iVar6,piVar2);
    }
  }
  FUN_80197454(param_9);
  iVar6 = 0;
  for (iVar7 = 0; uVar13 = param_9[3], iVar7 < (int)uVar13; iVar7 = iVar7 + 1) {
    piVar2 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(int **)(*piVar2 + 0xa8) = param_9 + 0x10;
  }
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar13);
  }
  param_9[0x6f] = (int)piVar2;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < param_9[3]; iVar6 = iVar6 + 1) {
    iVar10 = param_9[0x6f];
    *(int **)(iVar10 + iVar7 + 0xa8) = param_9 + 0x70;
    uVar5 = FUN_801894d8(param_9,iVar6);
    *(undefined4 *)(iVar10 + iVar7 + 0x54) = uVar5;
    iVar7 = iVar7 + 0xd0;
  }
  param_9[0xca] = 0;
  param_9[0x6b] = 0;
  return;
}



// ===== 801374fc FUN_801374fc =====

void FUN_801374fc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 1000);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_2 + 1000)) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) != 0) goto LAB_80137634;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80137634;
  }
  *(int *)(param_2 + 0x3f8) = *(int *)(param_2 + 1000);
  *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
  FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
  *(undefined4 *)(param_2 + 1000) = 0;
  if (iVar2 < 5) {
    iVar2 = iVar2 * 6 + 5;
  }
  else {
    iVar2 = 0x1d;
  }
LAB_80137634:
  FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar2;
  return;
}



// ===== 80137660 FUN_80137660 =====

void FUN_80137660(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80137748:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_80137840;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80137748;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80137840;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80137840;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_80137840:
  if (param_1[0xdf] * 2 <= iVar4) {
    iVar4 = param_1[0xdf] * 2 + -1;
  }
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 80137884 FUN_80137884 =====

void FUN_80137884(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  return;
}



// ===== 8013788c FUN_8013788c =====

void FUN_8013788c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  FUN_8007ae84((undefined4 *)(param_9 + 0x40));
  uVar1 = FUN_8007ae84((undefined4 *)(param_9 + 0x1c0));
  FUN_801f0fa0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x32c),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801378d0 FUN_801378d0 =====

void FUN_801378d0(int *param_1)

{
  FUN_800f8f10((int *)param_1[0x6a],(int *)param_1[0xf],1);
  FUN_8019736c(param_1);
  return;
}



// ===== 80137910 FUN_80137910 =====

void FUN_80137910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  FUN_8007ae84(param_9 + 0x10);
  FUN_8007ae84(param_9 + 0x70);
  FUN_801379d4((int)param_9);
  uVar1 = FUN_801972e0(param_9);
  FUN_80163f60(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x6c,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80161594();
  FUN_800f974c();
  FUN_80161594();
  return;
}



// ===== 80137974 FUN_80137974 =====

void FUN_80137974(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1bc);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_80161e18(puVar2);
    puVar2 = puVar2 + 0x34;
  }
  return;
}



// ===== 801379d4 FUN_801379d4 =====

void FUN_801379d4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1bc);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(iVar2 + 0xcc) + 0xc))(iVar2);
    iVar2 = iVar2 + 0xd0;
  }
  return;
}



// ===== 80137a40 FUN_80137a40 =====

void FUN_80137a40(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801f100c((int *)(param_1 + 0x32c),-0x7fcc5cd2);
    FUN_801f10b8(param_1 + 0x32c,0);
  }
  else {
    FUN_801f100c((int *)(param_1 + 0x32c),-0x7fcc5cd7);
    FUN_801f10b8(param_1 + 0x32c,0);
  }
  return;
}



// ===== 80137ab4 FUN_80137ab4 =====

void FUN_80137ab4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x328) != param_2) {
    iVar1 = 0;
    *(int *)(DAT_80571398 + 0xfc) = param_2;
    puVar2 = *(undefined4 **)(param_1 + 0x1bc);
    iVar3 = param_2;
    do {
      FUN_80161ac4((int)puVar2);
      *(undefined2 *)(puVar2 + 0x2f) = 0x2e8;
      *(undefined1 *)((int)puVar2 + 0xbe) = 0;
      *(undefined1 *)((int)puVar2 + 0xbf) = 0;
      if (*(int *)(iVar3 + 0xc) != 0x2e8) {
        *(short *)(puVar2 + 0x2f) = (short)*(int *)(iVar3 + 0xc);
        FUN_80161a60((int)puVar2);
        FUN_80161e18(puVar2);
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x34;
      iVar3 = iVar3 + 4;
    } while (iVar1 < 6);
    *(int *)(param_1 + 0x328) = param_2;
  }
  return;
}



// ===== 80137b54 FUN_80137b54 =====

void FUN_80137b54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  code *pcVar1;
  
  pcVar1 = (code *)param_11;
  if (*(int *)(param_9 + 0x34) != 0) {
    param_12 = 0;
    pcVar1 = FUN_80122258;
    param_1 = FUN_80255794(*(int *)(param_9 + 0x34),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x34) = 0;
    param_10 = extraout_r4;
  }
  if (*(int *)(param_9 + 0x1bc) != 0) {
    param_12 = 0;
    pcVar1 = FUN_80122258;
    param_1 = FUN_80255794(*(int *)(param_9 + 0x1bc),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x1bc) = 0;
    param_10 = extraout_r4_00;
  }
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x1b0),param_10,(char *)pcVar1,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 80137be0 FUN_80137be0 =====

int * FUN_80137be0(int *param_1)

{
  FUN_801892cc(param_1,1,5,5);
  param_1[10] = (int)&DAT_803639f0;
  FUN_80163efc(param_1 + 0xe);
  FUN_80190604(param_1 + 0x11);
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return param_1;
}



// ===== 80137c44 FUN_80137c44 =====

int FUN_80137c44(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 != -0x44) {
      FUN_8025571c(param_1 + 0x54,FUN_801366d0,0x58,2);
    }
    FUN_80163f08(param_1 + 0x38,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 80137ccc FUN_80137ccc =====

void FUN_80137ccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x634);
  param_9[0xc] = (int)piVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80163f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe,
                       param_9[0xc],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  iVar3 = 0;
  if (0 < *param_9) {
    for (; iVar3 < *param_9; iVar3 = iVar3 + 1) {
      param_12 = iVar3;
      uVar4 = FUN_8025b994(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(acStackY_2c + 4),s__s_02d_8033a315,s_Icn_iList_8033a333,iVar3,
                           param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      uVar2 = thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,param_9[0xc],acStackY_2c + 4,param_12,param_13,
                                 param_14,param_15,param_16);
      uVar4 = FUN_801894c8((int)param_9,iVar3,uVar2);
    }
  }
  FUN_801906f8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x11,
               param_9[0xc],param_9[0x44] + -4,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = 0;
  param_9[0x45] = -1;
  return;
}



// ===== 80137dbc FUN_80137dbc =====

void FUN_80137dbc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  uVar1 = *(uint *)(param_1 + 0x34);
  if (iVar3 != *(int *)(param_2 + 0x3ec)) goto LAB_80138044;
  uVar4 = uVar1;
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_8035416c;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_80137ec8;
    }
    if ((DAT_803541cc & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354170;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_80137fe0;
      }
    }
    else {
LAB_80137fe0:
      if (5 < *(int *)(param_1 + 0x110)) {
        uVar2 = *(int *)(param_1 + 0x110) - 5;
        uVar4 = uVar1 + *(int *)(param_1 + 8);
        if ((int)uVar2 <= (int)uVar4) {
          uVar4 = uVar2 & ~((int)~(uVar1 - uVar2 | uVar2 - uVar1) >> 0x1f);
        }
        if ((int)(uVar4 - uVar1) < 1) {
          FUN_80190bd8(param_1 + 0x44);
        }
        else {
          FUN_80190b84(param_1 + 0x44,uVar4 - uVar1);
        }
        FUN_8010a75c(-0x7fb46260,1);
      }
    }
  }
  else {
LAB_80137ec8:
    if (5 < *(int *)(param_1 + 0x110)) {
      uVar4 = uVar1 - *(int *)(param_1 + 8);
      if ((int)uVar4 < 0) {
        uVar4 = *(int *)(param_1 + 0x110) - 5U & ~((int)(-uVar1 | uVar1) >> 0x1f);
      }
      if ((int)(uVar1 - uVar4) < 1) {
        FUN_80190be4((int *)(param_1 + 0x44));
      }
      else {
        FUN_80190b30(param_1 + 0x44,uVar1 - uVar4);
      }
      FUN_8010a75c(-0x7fb46260,1);
    }
  }
  *(uint *)(param_1 + 0x34) = uVar4;
LAB_80138044:
  FUN_80138374(param_1);
  return;
}



// ===== 80138068 FUN_80138068 =====

void FUN_80138068(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  iVar4 = param_1[0xd];
  if ((DAT_803541cc & 1) != 0) {
LAB_80138158:
    iVar2 = FUN_80189150((int)param_1,iVar5);
    if (iVar2 == 0) {
      if (param_1[0xd] + -1 < 0) {
        FUN_80190be4(param_1 + 0x11);
        iVar5 = param_1[0x44];
        if (iVar5 < 5) {
          param_1[0xd] = iVar5 + -1;
        }
        else {
          param_1[0xd] = iVar5 + -5;
        }
        iVar5 = param_1[2] + -1;
      }
      else {
        param_1[0xd] = param_1[0xd] + -1;
        FUN_80190b30((int)(param_1 + 0x11),1);
      }
    }
    else {
      iVar5 = iVar5 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0x11),0);
    }
    goto LAB_80138300;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80138158;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80138300;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80138300;
  }
  bVar3 = FUN_80189168(param_1,iVar5);
  if (bVar3) {
    iVar5 = iVar5 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0x11),1);
  }
  else if (param_1[0xd] + 5 < param_1[0x44]) {
    param_1[0xd] = param_1[0xd] + 1;
    FUN_80190b84((int)(param_1 + 0x11),1);
  }
  else {
    FUN_80190bd8((int)(param_1 + 0x11));
    iVar5 = 0;
    param_1[0xd] = 0;
  }
LAB_80138300:
  if (param_1[0x44] <= iVar5) {
    iVar5 = *(int *)(param_2 + 0x3ec);
    param_1[0xd] = 0;
  }
  if (param_1[0xd] != iVar4) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  param_1[0x45] = param_1[0xd] + iVar5;
  return;
}



// ===== 80138374 FUN_80138374 =====

void FUN_80138374(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = 0;
  iVar2 = 0;
  iVar4 = 5;
  do {
    if (*(int *)(param_1 + 0x34) + iVar3 < *(int *)(param_1 + 0x110)) {
      *(int *)(DAT_80571398 + iVar2 + 0xe8) =
           *(int *)(param_1 + 0x34) * 0x24 + iVar1 + *(int *)(param_1 + 0x10c);
    }
    else {
      *(undefined4 *)(DAT_80571398 + iVar2 + 0xe8) = 0;
    }
    iVar1 = iVar1 + 0x24;
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 801383e0 FUN_801383e0 =====

void FUN_801383e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  if ((*(byte *)(*(int *)(*(int *)(param_9 + 0x30) + 0x10) + 0xbb) & 1) != 0) {
    FUN_80190984(param_9 + 0x44);
  }
  return;
}



// ===== 8013842c FUN_8013842c =====

void FUN_8013842c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int *)(param_9 + 0x30) == 0) {
    return;
  }
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80138440 FUN_80138440 =====

void FUN_80138440(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  
  if (*(int **)(param_9 + 0x30) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4;
  }
  FUN_8019087c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80138484 FUN_80138484 =====

void FUN_80138484(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x2c),*(int **)(param_1 + 0x30),1);
  FUN_80190938((int *)(param_1 + 0x44));
  return;
}



// ===== 801384c4 FUN_801384c4 =====

void FUN_801384c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_801909d8();
  return;
}



// ===== 801384fc FUN_801384fc =====

void FUN_801384fc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// ===== 80138504 FUN_80138504 =====

int FUN_80138504(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    pcVar2 = (char *)0x38;
    uVar3 = 5;
    uVar4 = FUN_8025571c(param_9 + 0x7c8,FUN_8020ef0c,0x38,5);
    if (param_9 != -0x64c) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x69c,FUN_80163f08,0xc,0xe);
    }
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x47c,-1);
    FUN_80221a68(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x464,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x48),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 801385b8 FUN_801385b8 =====

int FUN_801385b8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801385f8 FUN_801385f8 =====

int FUN_801385f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138638 FUN_80138638 =====

int FUN_80138638(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138678 FUN_80138678 =====

int FUN_80138678(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801386b8 FUN_801386b8 =====

int FUN_801386b8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801386f8 FUN_801386f8 =====

int FUN_801386f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138738 FUN_80138738 =====

int FUN_80138738(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138778 FUN_80138778 =====

int FUN_80138778(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801387b8 FUN_801387b8 =====

int FUN_801387b8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801387f8 FUN_801387f8 =====

int FUN_801387f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138838 FUN_80138838 =====

int FUN_80138838(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80138878 FUN_80138878 =====

int FUN_80138878(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801388b8 FUN_801388b8 =====

int FUN_801388b8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801388f8 FUN_801388f8 =====

int FUN_801388f8(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80363b48;
  FUN_80119b14((undefined4 *)(param_1 + 0x44));
  FUN_801892cc((int *)(param_1 + 0x44c),1,3,3);
  *(undefined **)(param_1 + 0x474) = &DAT_80363b68;
  FUN_80163efc((undefined4 *)(param_1 + 0x47c));
  FUN_80255624(param_1 + 0x488,FUN_80139acc,FUN_80139b08,0x54,3);
  FUN_800f82d0((undefined4 *)(param_1 + 0x584));
  FUN_80190c4c(param_1 + 0x5c4);
  *(undefined4 *)(param_1 + 0x79c) = 0;
  return param_1;
}



// ===== 801389b8 FUN_801389b8 =====

int FUN_801389b8(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_80163f08(param_1 + 0x30,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 80138a20 FUN_80138a20 =====

undefined4
FUN_80138a20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar9 = (**(code **)(*(int *)(param_9 + 0x474) + 0x14))(param_9 + 0x44c);
  FUN_80141170(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
  pcVar1 = (char *)thunk_FUN_80037178(0x656);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,(int)pcVar1);
  *(int *)(param_9 + 0x79c) = iVar3;
  uVar9 = FUN_801e5b50(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x656,0,0
                       ,param_13,param_14,param_15,param_16);
  do {
    uVar4 = FUN_801e5d18();
  } while (uVar4 != 0);
  piVar8 = (int *)(param_9 + 0x488);
  iVar3 = 0;
  do {
    uVar5 = FUN_801894d8((int *)(param_9 + 0x44c),iVar3);
    pcVar6 = pcVar1;
    iVar7 = iVar3;
    FUN_80139b74(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,
                 *(uint *)(param_9 + 0x79c),pcVar1,iVar3,param_13,param_14,param_15,param_16);
    uVar9 = FUN_80139e0c((int)piVar8,uVar5);
    uVar9 = FUN_80139e1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,
                         extraout_r4_00,pcVar6,iVar7,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 1;
    piVar8 = piVar8 + 0x15;
  } while (iVar3 < 3);
  piVar8 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x658);
  *(int **)(param_9 + 0x794) = piVar8;
  uVar9 = FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,1,pcVar6
                       ,iVar7,param_13,param_14,param_15,param_16);
  uVar5 = 0;
  FUN_800fe848(*(int *)(param_9 + 0x794),&DAT_8033a340,(char *)0x0);
  uVar9 = FUN_800ff574(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar9 = FUN_80190d20(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4
                       ,2,uVar5,iVar7,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801399b0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,extraout_r4_01,uVar5,iVar7,param_13,param_14,param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x5c4),uVar5);
  if (DAT_80571138 == 0) {
    FUN_801914a8(param_9 + 0x5c4,0,0);
  }
  else {
    FUN_801914a8(param_9 + 0x5c4,1,0);
  }
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b24;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b00;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363ab8;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363adc;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  FUN_800f8348((undefined4 *)(param_9 + 0x584),0);
  *(undefined4 *)(param_9 + 0x7a0) = 4;
  return 1;
}



// ===== 80138c7c FUN_80138c7c =====

int FUN_80138c7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar3 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x584),1);
  FUN_801399c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,uVar3
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),uVar3,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar3 = extraout_r4;
  uVar2 = FUN_80139e14(param_9 + *(int *)(param_9 + 0x430) * 0x54 + 0x488);
  *(undefined4 *)(param_9 + 0x798) = uVar2;
  puVar5 = (undefined4 *)(param_9 + 0x488);
  iVar4 = 0;
  do {
    uVar6 = FUN_80139e1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar3,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x15;
    uVar3 = extraout_r4_00;
  } while (iVar4 < 3);
  uVar6 = FUN_80190ff8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4
                       ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(int **)(param_9 + 0x794) != (int *)0x0) {
    FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x794),extraout_r4_01,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  if (iVar1 == 0) {
    FUN_801bfdf0(DAT_80571398,*(undefined4 *)(param_9 + 0x7a0));
    FUN_801bfdf8(DAT_80571398,10);
  }
  return iVar1;
}



// ===== 80138d6c FUN_80138d6c =====

void FUN_80138d6c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_801399f8();
  FUN_8011a00c((int *)(param_1 + 0x44));
  FUN_801911f4((undefined4 *)(param_1 + 0x5c4));
  puVar2 = (undefined4 *)(param_1 + 0x488);
  iVar1 = 0;
  do {
    FUN_80139e74(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x15;
  } while (iVar1 < 3);
  FUN_800f8f10(*(int **)(param_1 + 0x798),*(int **)(param_1 + 0x794),1);
  return;
}



// ===== 80138dec FUN_80138dec =====

void FUN_80138dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x79c);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    param_1 = FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 0x79c) = 0;
  }
  FUN_80141274(0xd);
  uVar3 = thunk_FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_801399fc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 80138e6c FUN_80138e6c =====

void FUN_80138e6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar1;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_9 + 0x7a0) == 4) {
    uVar4 = 0xffffff;
    uVar2 = 0;
    uVar3 = 0xff;
    uVar7 = FUN_80044e78(0,0,0,0xff,0xffffff);
    uVar1 = extraout_r4;
  }
  else {
    uVar4 = 0xffffff;
    uVar2 = 0xff;
    uVar3 = 0xff;
    uVar7 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar1 = extraout_r4_00;
  }
  uVar7 = FUN_80139a04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,uVar1,uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
  iVar6 = param_9 + 0x488;
  iVar5 = 0;
  uVar1 = extraout_r4_01;
  do {
    uVar7 = FUN_80139e04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,uVar1,
                         uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x54;
    uVar1 = extraout_r4_02;
  } while (iVar5 < 3);
  FUN_8019124c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4,
               extraout_r4_02,uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
  FUN_800fe9bc(*(int **)(param_9 + 0x794));
  return;
}



// ===== 80138f24 FUN_80138f24 =====

void FUN_80138f24(int param_1,int param_2)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x584),param_2);
  return;
}



// ===== 80138f30 FUN_80138f30 =====

void FUN_80138f30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  undefined8 uVar6;
  
  uVar2 = 1;
  iVar4 = *(int *)(param_9 + 0x1c);
  uVar6 = FUN_80139a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x44c
                       ,0);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x44),0,uVar2,iVar4,in_r7,in_r8,in_r9,in_r10);
  if (DAT_80571138 == 0) {
    uVar5 = (uint)DAT_8049e0d4;
  }
  else {
    uVar5 = 0;
    if ((DAT_8049dfa4 & 1) == 0) {
      uVar5 = 0;
    }
    else if ((DAT_8049dfa4 & 2) == 0) {
      uVar5 = 1;
    }
    else if ((DAT_8049dfa4 & 4) == 0) {
      uVar5 = 2;
    }
  }
  uVar2 = FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x44c),uVar5);
  FUN_80119ffc(*(int *)(param_9 + 0x1c) + 0x44,uVar2);
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x42c);
  uVar6 = FUN_80119fb0(iVar1 + 0x44,uVar5,iVar3);
  *(uint *)(iVar1 + 0x430) = uVar5;
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x44),1,iVar3,iVar4,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8013904c FUN_8013904c =====

undefined4
FUN_8013904c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80139a8c(*(int *)(param_9 + 0x1c) + 0x44c,0);
  if (uVar1 != 0) {
    uVar2 = FUN_80138f24(param_9,1);
    FUN_80139a50(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44c,0);
  }
  return 1;
}



// ===== 801390b0 FUN_801390b0 =====

undefined4 FUN_801390b0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x434) = 0;
  iVar3 = *(int *)(param_1 + 0x1c);
  (**(code **)(*(int *)(iVar3 + 0x474) + 0x10))(iVar3 + 0x44c,iVar3 + 0x44);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x430);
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
        if (uVar1 == 0) goto LAB_80139428;
      }
      FUN_80138f24(param_1,3);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x7a0) = 2;
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80139428;
    }
  }
  if ((DAT_80571138 == 0) && ((DAT_8049dfa4 & 1 << *(int *)(*(int *)(param_1 + 0x1c) + 0x430)) == 0)
     ) {
    FUN_8010a75c(-0x7fb46260,4);
    return 1;
  }
  FUN_80138f24(param_1,2);
  FUN_8010a75c(-0x7fb46260,2);
LAB_80139428:
  uVar2 = FUN_801894d8((int *)(*(int *)(param_1 + 0x1c) + 0x44c),iVar3);
  FUN_80119ffc(*(int *)(param_1 + 0x1c) + 0x44,uVar2);
  return 1;
}



// ===== 80139464 FUN_80139464 =====

void FUN_80139464(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_80571138 == 0) {
    iVar1 = 0x2a;
  }
  else if ((DAT_8049dfa4 & 1 << *(int *)(*(int *)(param_1 + 0x1c) + 0x430)) == 0) {
    iVar1 = 0x28;
  }
  else {
    iVar1 = 0x29;
    iVar4 = 1;
  }
  pwVar2 = FUN_801412f8(0xd,iVar1 + 0x32,(int *)0x0);
  puVar3 = FUN_80052e18();
  *(undefined **)(*(int *)(param_1 + 0x1c) + 0x5c0) = puVar3;
  FUN_801f8638((int)puVar3,(int)pwVar2,-1);
  FUN_801f891c(puVar3);
  FUN_801f897c(puVar3,1);
  FUN_801f8a7c(puVar3,iVar4);
  return;
}



// ===== 80139538 FUN_80139538 =====

undefined4 FUN_80139538(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x5c0);
  iVar1 = FUN_801f88d0(iVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_801f87c8(iVar2);
    if (iVar1 == 1) {
      FUN_80138f24(param_1,1);
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      FUN_80138f24(param_1,3);
      if (DAT_80571138 == 0) {
        FUN_8003c20c();
        DAT_80571124 = 0;
        FUN_80035b6c(0);
      }
    }
    else {
      FUN_80138f24(param_1,1);
    }
    FUN_80052dc0();
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c0) = 0;
  }
  return 1;
}



// ===== 80139614 FUN_80139614 =====

bool FUN_80139614(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x7a0) == 4) {
    uVar2 = FUN_80044e78(0,0,0,0xff,0xffffff);
  }
  else {
    uVar2 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
  }
  uVar1 = FUN_80139a8c(*(int *)(param_9 + 0x1c) + 0x44c,1);
  if (uVar1 != 0) {
    FUN_80139a50(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44c,1);
    DAT_805711a4 = *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x430);
  }
  return uVar1 == 0;
}



// ===== 801396cc FUN_801396cc =====

void FUN_801396cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x655);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80103564(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x2c),
                       *(byte *)(*(int *)(*(int *)(param_9 + 0x2c) + 0x10) + 0xbb) >> 2 & 1,param_11
                       ,param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary00_8033a345,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,0,piVar1);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary01_8033a352,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,1,piVar1);
  piVar1 = FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lDiary02_8033a35f,param_12,param_13,param_14,
                        param_15,param_16);
  uVar2 = FUN_801894c8(param_9,2,piVar1);
  FUN_80163f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x30)
               ,*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,param_13,param_14,param_15,param_16)
  ;
  return;
}



// ===== 801397a0 FUN_801397a0 =====

void FUN_801397a0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80139888:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_80139980;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80139888;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80139980;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80139980;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_80139980:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 801399b0 FUN_801399b0 =====

void FUN_801399b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
               *(int *)(param_9 + 0x2c),s_Lnk_lTitle_8033a36c,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801399c8 FUN_801399c8 =====

undefined4
FUN_801399c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}



// ===== 801399f8 FUN_801399f8 =====

void FUN_801399f8(void)

{
  return;
}



// ===== 801399fc FUN_801399fc =====

void FUN_801399fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80139a04 FUN_80139a04 =====

void FUN_80139a04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80139a0c FUN_80139a0c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80139a0c(int param_1,int param_2)

{
  undefined4 local_8 [2];
  
  local_8[0] = DAT_80574380;
  local_8[1] = _DAT_80574384;
  FUN_800fe848(*(int *)(param_1 + 0x2c),(char *)local_8[param_2],(char *)0x0);
  return;
}



// ===== 80139a50 FUN_80139a50 =====

void FUN_80139a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = FUN_80139a0c(param_9,param_10);
  if (iVar1 != 0) {
    FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 80139a8c FUN_80139a8c =====

uint FUN_80139a8c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80139a0c(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}



// ===== 80139acc FUN_80139acc =====

int FUN_80139acc(int param_1)

{
  FUN_80163efc((undefined4 *)(param_1 + 4));
  FUN_800f82d0((undefined4 *)(param_1 + 0x14));
  return param_1;
}



// ===== 80139b08 FUN_80139b08 =====

int FUN_80139b08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 4),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_800f8388((undefined4 *)(param_9 + 0x14));
    FUN_80163f08(param_9 + 4,-1);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}



// ===== 80139b74 FUN_80139b74 =====

void FUN_80139b74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,uint param_10,char *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = param_12;
  piVar1 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        param_11,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar1;
  piVar1[0x35] = 0;
  uVar6 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 1,
                       *param_9,&DAT_80571250,iVar5,param_13,param_14,param_15,param_16);
  param_9[3] = 1;
  uVar4 = 1;
  uVar6 = FUN_800fed0c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,0,1,
                       iVar5,param_13,param_14,param_15,param_16);
  FUN_80103564(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
               -(*(byte *)(*(int *)(*param_9 + 0x10) + 0xbb) & 4) >> 0x1f,uVar4,iVar5,param_13,
               param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363bc8;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363ba4;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b80;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  if ((DAT_8049dfa4 & 1 << param_12) == 0) {
    uVar6 = FUN_800f8348(param_9 + 5,1);
    uVar3 = extraout_r4_00;
  }
  else {
    uVar6 = FUN_800f8348(param_9 + 5,0);
    uVar3 = extraout_r4;
  }
  param_9[0x14] = param_12;
  FUN_80139d00(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,uVar4,
               iVar5,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80139d00 FUN_80139d00 =====

void FUN_80139d00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80139d0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
               *(int *)(*param_9 + 0x10),param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80139d0c FUN_80139d0c =====

void FUN_80139d0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = (char *)0x8;
  FUN_800f8734(*(int *)(param_9 + 0x50),acStackY_2c + 4,8);
  uVar3 = FUN_802e4518(param_10,(int)(acStackY_2c + 4));
  for (puVar2 = *(undefined4 **)(param_10 + 0x14); puVar2 != (undefined4 *)(param_10 + 0x14);
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == (undefined4 *)0x0) {
      pcVar1 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
      uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -1 == (undefined4 *)0x0) {
      pcVar1 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
      uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    uVar3 = FUN_80139d0c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (int)(puVar2 + -1),pcVar1,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80139dc0 FUN_80139dc0 =====

void FUN_80139dc0(int *param_1,int param_2)

{
  undefined4 local_8 [2];
  
  local_8[0] = DAT_80574398;
  local_8[1] = DAT_8057439c;
  FUN_800fe848(*param_1,(char *)local_8[param_2],(char *)0x0);
  return;
}



// ===== 80139e04 FUN_80139e04 =====

void FUN_80139e04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 4),
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80139e0c FUN_80139e0c =====

void FUN_80139e0c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// ===== 80139e14 FUN_80139e14 =====

undefined4 FUN_80139e14(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// ===== 80139e1c FUN_80139e1c =====

void FUN_80139e1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800f8f10((int *)param_9[4],(int *)*param_9,1);
  }
  FUN_800f857c(param_9 + 5,1);
  return;
}



// ===== 80139e74 FUN_80139e74 =====

void FUN_80139e74(undefined4 *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  FUN_800f8f10((int *)param_1[4],(int *)*param_1,1);
  return;
}



// ===== 80139e90 FUN_80139e90 =====

void FUN_80139e90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80139dc0(*(int **)(param_9 + 0x1c),1);
  FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80139ec0 FUN_80139ec0 =====

undefined4
FUN_80139ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80139dc0(*(int **)(param_9 + 0x1c),1);
  uVar3 = extraout_f1;
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x14),2);
  }
  return 1;
}



// ===== 80139f2c FUN_80139f2c =====

void FUN_80139f2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80139dc0(*(int **)(param_9 + 0x1c),0);
  FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80139f5c FUN_80139f5c =====

undefined4
FUN_80139f5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80139dc0(*(int **)(param_9 + 0x1c),0);
  uVar3 = extraout_f1;
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x14),2);
  }
  return 1;
}



// ===== 80139fd0 FUN_80139fd0 =====

int FUN_80139fd0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a010 FUN_8013a010 =====

int FUN_8013a010(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a050 FUN_8013a050 =====

int FUN_8013a050(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a090 FUN_8013a090 =====

int FUN_8013a090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    FUN_80190c9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4,-1)
    ;
    pcVar2 = (char *)0x54;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0x488,FUN_80139b08,0x54,3);
    if (param_9 != -0x44c) {
      FUN_80163f08(param_9 + 0x47c,-1);
      FUN_80189440(param_9 + 0x44c,0);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8013a138 FUN_8013a138 =====

int FUN_8013a138(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a178 FUN_8013a178 =====

int FUN_8013a178(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a1b8 FUN_8013a1b8 =====

int FUN_8013a1b8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a1f8 FUN_8013a1f8 =====

int FUN_8013a1f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a238 FUN_8013a238 =====

undefined4
FUN_8013a238(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x198),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x198,1);
  iVar7 = 0;
  iVar8 = 0;
  do {
    piVar1 = (int *)FUN_8018925c(0x188);
    if (piVar1 != (int *)0x0) {
      FUN_8013b118(piVar1,iVar7);
    }
    *(int **)(param_9 + iVar8 + 0x44) = piVar1;
    uVar9 = (**(code **)(piVar1[10] + 0x14))(piVar1);
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 4;
  } while (iVar7 < 4);
  FUN_80141170(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x14);
  uVar4 = (uint)DAT_80492821;
  *(uint *)(param_9 + 0x5f0) = uVar4;
  FUN_8013baa0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x54),uVar4);
  iVar7 = 0;
  iVar8 = 0;
  do {
    FUN_8013afd4(param_9 + iVar8 + 0x68,iVar7);
    uVar9 = (**(code **)(*(int *)(param_9 + iVar8 + 0x90) + 0x14))();
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 0x8c;
  } while (iVar7 < 2);
  piVar1 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x651);
  *(int **)(param_9 + 0x180) = piVar1;
  uVar9 = FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x180),&DAT_8033a3f8,(char *)0x0);
  FUN_800ff574(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_8013ba90(*(int **)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44),
                       (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
  *(undefined4 *)(param_9 + 0x5ec) = uVar2;
  iVar7 = *(int *)(param_9 + 0x580);
  iVar8 = ((uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff) - 1;
  uVar9 = FUN_80119fb0(param_9 + 0x198,iVar8,iVar7);
  *(int *)(param_9 + 0x584) = iVar8;
  piVar1 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x652);
  *(int **)(param_9 + 0x184) = piVar1;
  FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,iVar7,param_12
               ,param_13,param_14,param_15,param_16);
  puVar3 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar3);
  }
  *(undefined4 **)(param_9 + 0x5a0) = puVar3;
  uVar9 = FUN_801f0e3c(puVar3,*(undefined4 *)(param_9 + 0x184));
  FUN_80163f48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x5a4),*(int *)(param_9 + 0x184),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  uVar2 = FUN_801bfa94(0x49);
  puVar3 = (undefined4 *)FUN_801ed134(0x68);
  uVar9 = extraout_f1;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar3,uVar2,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x188) = puVar3;
  uVar2 = FUN_801032a4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x184),s_Icn_gBtn00_8033a3fd,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x18c) = uVar2;
  uVar9 = extraout_f1_00;
  uVar4 = thunk_FUN_80037178(0x653);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar1 = (int *)FUN_801b39d8(puVar3,uVar4);
  uVar2 = 1;
  uVar5 = 0;
  uVar6 = 0xffffffff;
  uVar9 = FUN_80050da4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x653,1,
                       0,0xffffffff,param_14,param_15,param_16);
  thunk_FUN_80045be0((int)piVar1);
  *(int **)(param_9 + 400) = piVar1;
  FUN_801ebd60(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0xffffffff,uVar2
               ,uVar5,uVar6,param_14,param_15,param_16);
  uVar4 = thunk_FUN_80037178(0x654);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar1 = (int *)FUN_801b39d8(puVar3,uVar4);
  uVar2 = 1;
  uVar5 = 0;
  uVar6 = 0xffffffff;
  uVar9 = FUN_80050da4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x654,1,
                       0,0xffffffff,param_14,param_15,param_16);
  thunk_FUN_80045be0((int)piVar1);
  *(int **)(param_9 + 0x194) = piVar1;
  FUN_801ebd60(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0xffffffff,uVar2
               ,uVar5,uVar6,param_14,param_15,param_16);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363ca4;
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363c80;
    FUN_800f82d0(puVar3 + 8);
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363c5c;
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  FUN_800f8348((undefined4 *)(param_9 + 0x5b0),0);
  return 1;
}



// ===== 8013a5dc FUN_8013a5dc =====

int FUN_8013a5dc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8013a61c FUN_8013a61c =====

void FUN_8013a61c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_8013a760(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x584));
    FUN_80119ffc(param_1 + 0x198,uVar2);
  }
  uVar5 = *(uint *)(param_1 + 0x5f0);
  iVar6 = *(int *)(param_1 + 0x584);
  if (*(int *)(param_1 + 0x580) == 0) {
    iVar3 = FUN_800a7528(uVar5,iVar6 + 1);
    iVar6 = FUN_800a74e4(uVar5,iVar6 + 1);
    uVar5 = 0;
    if (iVar3 == 0xc) {
      iVar6 = FUN_8014da9c(0xc,0xd);
      if (iVar6 == 0) {
        iVar6 = FUN_8014da9c(0xd,0xd);
        if (iVar6 != 0) {
          uVar5 = 1;
        }
      }
      else {
        FUN_8014da9c(0xd,0xd);
        uVar5 = 1;
      }
    }
    else {
      if (0 < iVar3) {
        uVar5 = FUN_8014da9c(iVar3,0xd);
      }
      if (-1 < iVar6) {
        uVar4 = FUN_8014db4c(iVar6,4);
        uVar5 = uVar5 | uVar4;
      }
    }
    if (uVar5 == 0) {
      *(undefined4 *)(DAT_80571398 + 0x11c) = 0xffffffff;
    }
    else {
      *(int *)(DAT_80571398 + 0x11c) = *(int *)(param_1 + 0x5f0) * 0x1e + *(int *)(param_1 + 0x584);
    }
  }
  return;
}



// ===== 8013a760 FUN_8013a760 =====

int FUN_8013a760(int param_1)

{
  if (*(int *)(param_1 + 0x580) == 0) {
    return *(int *)(param_1 + *(int *)(param_1 + 0x5f0) * 4 + 0x44);
  }
  return param_1;
}



// ===== 8013a780 FUN_8013a780 =====

undefined4
FUN_8013a780(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar3;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_80103018();
  uVar1 = FUN_800f857c((int *)(param_9 + 0x5b0),1);
  uVar6 = FUN_8013a61c(param_9);
  iVar4 = 0;
  iVar5 = 0;
  uVar3 = extraout_r4;
  do {
    iVar2 = *(int *)(param_9 + iVar5 + 0x44);
    if (iVar2 != 0) {
      uVar6 = FUN_8013b6ec(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3
                           ,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = extraout_r4_00;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 4);
  iVar4 = 0;
  iVar5 = 0;
  do {
    uVar6 = FUN_8013afe4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + iVar5 + 0x68,uVar3,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x8c;
    uVar3 = extraout_r4_01;
  } while (iVar4 < 2);
  if ((*(uint *)(param_9 + 0x5f0) == (uint)DAT_80492821) &&
     (*(int **)(param_9 + 0x180) != (int *)0x0)) {
    uVar6 = FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x180),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar3 = extraout_r4_02;
  }
  if (*(int *)(param_9 + 0x184) != 0) {
    uVar6 = FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 **)(param_9 + 0x5a0),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar3 = extraout_r4_03;
  }
  uVar6 = FUN_8013bccc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x54,
                       uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x198),extraout_r4_04,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8013a88c(param_9);
  return uVar1;
}



// ===== 8013a88c FUN_8013a88c =====

void FUN_8013a88c(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_800f8f10(*(int **)(param_1 + 0x5ec),*(int **)(param_1 + 0x180),1);
  iVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x44) != 0) {
      FUN_8013b6f8();
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 4);
  iVar2 = 0;
  do {
    FUN_8013aff0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  FUN_8011a00c((int *)(param_1 + 0x198));
  return;
}



// ===== 8013a924 FUN_8013a924 =====

void FUN_8013a924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 extraout_r4_03;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  undefined4 local_18 [3];
  
  dVar6 = (double)FLOAT_805743ac;
  uVar5 = FUN_80059c9c((double)FLOAT_805743a8,dVar6);
  iVar3 = 0;
  iVar4 = 0;
  uVar2 = extraout_r4;
  do {
    piVar1 = *(int **)(param_9 + iVar4 + 0x44);
    if (piVar1 != (int *)0x0) {
      uVar5 = FUN_8013b6fc(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,uVar2,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 4);
  iVar3 = 0;
  iVar4 = 0;
  do {
    uVar5 = FUN_8013aff4(param_9 + iVar4 + 0x68);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x8c;
  } while (iVar3 < 2);
  uVar2 = extraout_r4_01;
  if ((*(uint *)(param_9 + 0x5f0) == (uint)DAT_80492821) &&
     (*(int **)(param_9 + 0x180) != (int *)0x0)) {
    uVar5 = FUN_800fe9bc(*(int **)(param_9 + 0x180));
    uVar2 = extraout_r4_02;
  }
  FUN_80163f60(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x5a4),
               uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  local_18[0] = DAT_805743a0;
  local_18[1] = DAT_805743a4;
  FUN_801ed110(*(int *)(param_9 + 0x188),local_18[*(int *)(DAT_805711cc + 0xfc) == 2]);
  FUN_801ec6bc(*(int **)(param_9 + 0x188),*(int **)(param_9 + 0x18c));
  uVar5 = FUN_8013bd60((undefined4 *)(param_9 + 0x54));
  FUN_80119c70(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x198),
               extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8013aa44 FUN_8013aa44 =====

void FUN_8013aa44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  undefined4 extraout_r4_02;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_800f8388((undefined4 *)(param_9 + 0x5b0));
  iVar4 = 0;
  uVar3 = extraout_r4;
  iVar5 = param_9;
  do {
    if (*(int *)(iVar5 + 0x44) != 0) {
      uVar6 = FUN_8013b2c0();
      iVar1 = *(int *)(iVar5 + 0x44);
      uVar3 = extraout_r4_00;
      if (iVar1 != 0) {
        uVar6 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar3 = extraout_r4_01;
      }
      *(undefined4 *)(iVar5 + 0x44) = 0;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 4);
  if (*(int *)(param_9 + 0x5a0) != 0) {
    uVar6 = FUN_801f0ff4(*(int *)(param_9 + 0x5a0));
    uVar3 = 1;
    FUN_801f0de8(*(int *)(param_9 + 0x5a0),1);
    *(undefined4 *)(param_9 + 0x5a0) = 0;
  }
  iVar5 = *(int *)(param_9 + 0x188);
  if (iVar5 != 0) {
    uVar6 = (**(code **)(*(int *)(iVar5 + 100) + 8))(iVar5,1);
    *(undefined4 *)(param_9 + 0x188) = 0;
    uVar3 = extraout_r4_02;
  }
  FUN_80164328(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x5a4),uVar3,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar4 = param_9 + 0x68;
  iVar5 = 0;
  do {
    FUN_8013b078(iVar4);
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x8c;
  } while (iVar5 < 2);
  uVar6 = FUN_8013bb2c(param_9 + 0x54);
  iVar5 = *(int *)(param_9 + 400);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    uVar6 = FUN_801b3a38(puVar2,iVar5);
    *(undefined4 *)(param_9 + 400) = 0;
  }
  iVar5 = *(int *)(param_9 + 0x194);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    uVar6 = FUN_801b3a38(puVar2,iVar5);
    *(undefined4 *)(param_9 + 0x194) = 0;
  }
  FUN_80141274(0x14);
  FUN_801ebec0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 8013abc4 FUN_8013abc4 =====

int FUN_8013abc4(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801f0de8(param_1 + 0x48,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8013ac2c FUN_8013ac2c =====

void FUN_8013ac2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x5f0) + -1;
  if (iVar1 < 0) {
    iVar1 = 3;
  }
  *(int *)(param_9 + 0x5f8) = iVar1;
  uVar2 = FUN_8013bc14(param_9 + 0x54,iVar1);
  FUN_8013ba88(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f8) * 4 + 0x44),1,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  FUN_8013b9b0(*(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44));
  FUN_8013b968(*(int *)(param_9 + *(int *)(param_9 + 0x5f8) * 4 + 0x44));
  FUN_8013b0dc(param_9 + 0x68,-0x7fcc5bf8);
  FUN_8011a004(param_9 + 0x198,1);
  return;
}



// ===== 8013acd0 FUN_8013acd0 =====

void FUN_8013acd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ba88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44),0,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x5f0) = *(undefined4 *)(param_9 + 0x5f8);
  *(undefined4 *)(param_9 + 0x5f8) = 4;
  return;
}



// ===== 8013ad20 FUN_8013ad20 =====

void FUN_8013ad20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_9 + 0x5f0) + 1;
  if (3 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_9 + 0x5f4) = iVar1;
  uVar2 = FUN_8013bc70(param_9 + 0x54,iVar1);
  FUN_8013ba88(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f4) * 4 + 0x44),1,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  FUN_8013ba40(*(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44));
  FUN_8013b9f8(*(int *)(param_9 + *(int *)(param_9 + 0x5f4) * 4 + 0x44));
  FUN_8013b0dc(param_9 + 0xf4,-0x7fcc5bf8);
  FUN_8011a004(param_9 + 0x198,1);
  return;
}



// ===== 8013adc8 FUN_8013adc8 =====

void FUN_8013adc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ba88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44),0,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x5f0) = *(undefined4 *)(param_9 + 0x5f4);
  *(undefined4 *)(param_9 + 0x5f4) = 4;
  return;
}



// ===== 8013ae18 FUN_8013ae18 =====

uint FUN_8013ae18(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = 0;
  iVar6 = param_1;
  bVar2 = true;
  do {
    bVar1 = false;
    if ((bVar2) && (iVar4 = FUN_8013ba98(*(int *)(iVar6 + 0x44)), iVar4 != 0)) {
      bVar1 = true;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
    bVar2 = bVar1;
  } while (iVar5 < 4);
  uVar7 = 0;
  if ((bVar1) && (iVar6 = FUN_8013bd74(param_1 + 0x54), iVar6 != 0)) {
    uVar7 = 1;
  }
  uVar3 = countLeadingZeros(uVar7);
  return uVar3 >> 5;
}



// ===== 8013aebc FUN_8013aebc =====

int * FUN_8013aebc(int *param_1)

{
  FUN_801892cc(param_1,1,1,1);
  param_1[10] = (int)&DAT_80363ce8;
  FUN_801f0da4((int)(param_1 + 0xc));
  param_1[0x20] = 0;
  return param_1;
}



// ===== 8013af14 FUN_8013af14 =====

void FUN_8013af14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar5;
  int local_18 [3];
  
  local_18[0] = DAT_805743b0;
  local_18[1] = DAT_805743b4;
  uVar2 = DAT_805743b4;
  iVar4 = DAT_805743b0;
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_18[*(int *)(param_9 + 0x80)]);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,iVar4,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x30),*(undefined4 *)(param_9 + 0x2c));
  uVar2 = FUN_801bfa94(0x49);
  puVar3 = (undefined4 *)FUN_801ed134(0x68);
  uVar5 = extraout_f1;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar3,uVar2,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x84) = puVar3;
  uVar2 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_gBtn_8033a40e,iVar4,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x88) = uVar2;
  return;
}



// ===== 8013afd4 FUN_8013afd4 =====

void FUN_8013afd4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



