// ===== 801bbce8 FUN_801bbce8 =====

void FUN_801bbce8(int *param_1)

{
  FUN_800f8f10((int *)param_1[0x69],(int *)param_1[0x68],1);
  FUN_8019736c(param_1);
  return;
}



// ===== 801bbd28 FUN_801bbd28 =====

void FUN_801bbd28(int *param_1)

{
  FUN_8007ae84(param_1 + 0xe);
  FUN_801972e0(param_1);
  if ((int *)param_1[0x68] != (int *)0x0) {
    FUN_800fe9bc((int *)param_1[0x68]);
  }
  FUN_80161594();
  return;
}



// ===== 801bbd7c FUN_801bbd7c =====

int FUN_801bbd7c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbdbc FUN_801bbdbc =====

int FUN_801bbdbc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbdfc FUN_801bbdfc =====

int FUN_801bbdfc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbe3c FUN_801bbe3c =====

int FUN_801bbe3c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbe7c FUN_801bbe7c =====

int FUN_801bbe7c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbebc FUN_801bbebc =====

int FUN_801bbebc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bbefc FUN_801bbefc =====

undefined4 * FUN_801bbefc(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80372ccc;
  FUN_800f82d0(param_1 + 0xb);
  return param_1;
}



// ===== 801bbf40 FUN_801bbf40 =====

void FUN_801bbf40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar5;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar5,s_Lnk_lList_8033b850,param_12,param_13,param_14,param_15
                        ,param_16);
  iVar5 = FUN_801c0998(DAT_80571398,-1);
  piVar2 = (int *)FUN_8018925c(0x6e0);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,1,5,iVar5);
    piVar2[10] = (int)&DAT_80372cf8;
    FUN_80163efc(piVar2 + 0x10);
    FUN_80190604(piVar2 + 0x13);
    FUN_801f0da4((int)(piVar2 + 0x45));
    FUN_80161490(piVar2 + 0x5a);
    FUN_80255624((int)(piVar2 + 0xb4),FUN_801bc1d4,FUN_801bc208,0x68,10);
    piVar2[0xc] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  uVar3 = FUN_801c08e0(DAT_80571398,8);
  *(undefined4 *)(DAT_80571398 + 200) = uVar3;
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_80372c3c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372ca8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c84;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c60;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c18;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}



// ===== 801bc178 FUN_801bc178 =====

int FUN_801bc178(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801bc1d4 FUN_801bc1d4 =====

int FUN_801bc1d4(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 801bc208 FUN_801bc208 =====

int FUN_801bc208(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801bc26c FUN_801bc26c =====

void FUN_801bc26c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    piVar2 = *(int **)(param_9 + 0x28);
    *(undefined4 *)(param_9 + 0x24) = 0;
    if (piVar2 != (int *)0x0) {
      FUN_801bd1b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,piVar2,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x28);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x28) = 0;
    }
    FUN_800f8388((undefined4 *)(param_9 + 0x2c));
  }
  return;
}



// ===== 801bc2ec FUN_801bc2ec =====

int FUN_801bc2ec(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2d0,FUN_801bc208,0x68,10);
    if ((undefined4 *)(param_1 + 0x168) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x2cc) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x168));
      if ((undefined4 *)(param_1 + 0x168) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x168),0);
      }
    }
    FUN_801f0de8(param_1 + 0x114,-1);
    if (param_1 != -0x4c) {
      FUN_8025571c(param_1 + 0x5c,FUN_801bc178,0x58,2);
    }
    FUN_80163f08(param_1 + 0x40,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801bc3c4 FUN_801bc3c4 =====

void FUN_801bc3c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,*(int *)(param_9 + 0x1c),param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801bdd18(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801bc400 FUN_801bc400 =====

int FUN_801bc400(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44c;
}



// ===== 801bc40c FUN_801bc40c =====

int FUN_801bc40c(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801bc418 FUN_801bc418 =====

void FUN_801bc418(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801bc40c(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801bc40c(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801bc47c thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801bc480 FUN_801bc480 =====

void FUN_801bc480(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801bc4a4 FUN_801bc4a4 =====

void FUN_801bc4a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_801bc40c(param_9);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801bc40c(param_9);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  iVar1 = FUN_801c09d4(DAT_80571398,0);
  uVar2 = FUN_8014b838(*(int *)(param_9 + 0x1c) + 0x44c,iVar1);
  FUN_801bdc30(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28));
  return;
}



// ===== 801bc538 FUN_801bc538 =====

undefined4
FUN_801bc538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  sbyte sVar4;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  if (*(int **)(param_9 + 0x28) != (int *)0x0) {
    FUN_801bd740(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801bc418(param_9);
  iVar2 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_801c09d4(DAT_80571398,*(int *)(*(int *)(param_9 + 0x1c) + 0x430));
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
      if ((iVar2 == 0x2e8) ||
         (sVar4 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar4 & 0x400000U) != 0)) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_8014b81c(*(int *)(param_9 + 0x1c) + 0x44c);
        FUN_8010a75c(-0x7fb46260,6);
      }
    }
    FUN_8014b838(*(int *)(param_9 + 0x1c) + 0x44c,iVar2);
    local_18 = (ushort)iVar2;
    local_16 = 1;
    local_15 = 1;
    FUN_801c1334(*(int *)(DAT_80571398 + 0x38),&local_18);
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801bc714 FUN_801bc714 =====

void FUN_801bc714(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_in_8033b85a,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801bc400(*(int *)(param_9 + 0x1c));
  FUN_8014b810(iVar1,0x2e8);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}



// ===== 801bc7ac FUN_801bc7ac =====

undefined4
FUN_801bc7ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_in_8033b85a,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801bc40c(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801bc83c FUN_801bc83c =====

undefined4 FUN_801bc83c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_801bc40c(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  FUN_801bc40c(*(int *)(param_1 + 0x1c));
  iVar1 = FUN_801bc40c(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar1);
  FUN_801bc40c(*(int *)(param_1 + 0x1c));
  FUN_801bc418(*(int *)(param_1 + 0x1c));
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
      uVar3 = DAT_80354160;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354194;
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
        uVar3 = DAT_80354150;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354184;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541b4;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
        return 1;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354188;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541b4;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        return 1;
      }
      FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
  return 1;
}



// ===== 801bcbc0 FUN_801bcbc0 =====

void FUN_801bcbc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_out_8033b860,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801bc40c(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801bcc1c FUN_801bcc1c =====

undefined4
FUN_801bcc1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_out_8033b860,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801bccb0 FUN_801bccb0 =====

undefined4 FUN_801bccb0(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801bcce0 FUN_801bcce0 =====

void FUN_801bcce0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b867,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_hi_out_8033b860,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801bcd4c FUN_801bcd4c =====

undefined4
FUN_801bcd4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b867,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_hi_out_8033b860,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801bc480(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801bcdec FUN_801bcdec =====

void FUN_801bcdec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_9;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,uVar4 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    param_12 = 0xd0;
    piVar3 = FUN_80255464(piVar2,FUN_8016172c,FUN_801617b8,0xd0,uVar4);
    param_13 = uVar4;
  }
  param_9[0x59] = (uint)piVar3;
  FUN_801614cc(param_9 + 0x5a);
  uVar5 = FUN_8007ae84(param_9 + 0x5a);
  param_9[0xf] = 0xffffffff;
  param_9[0xe] = 0;
  uVar4 = FUN_800f939c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f4,
                       -0x7fe4314c,(int)param_9,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = uVar4;
  return;
}



// ===== 801bceb4 FUN_801bceb4 =====

void FUN_801bceb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  char acStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xd]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 0x45,param_9[0xb]);
  FUN_801f100c(param_9 + 0x45,-0x7fcc4792);
  uVar12 = FUN_801f10b8((int)(param_9 + 0x45),0);
  uVar12 = FUN_80163f48(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x10,param_9[0xb],&DAT_80571250,param_12,param_13,param_14,
                        param_15,param_16);
  iVar8 = 0;
  for (iVar9 = 0; iVar9 < *param_9; iVar9 = iVar9 + 1) {
    uVar2 = FUN_801033bc(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],iVar9,param_12,param_13,param_14,param_15,
                         param_16);
    uVar12 = FUN_801894c8((int)param_9,iVar9,uVar2);
    *(undefined4 *)(param_9[0x59] + iVar8 + 0x54) = uVar2;
    iVar3 = param_9[0x59] + iVar8;
    iVar8 = iVar8 + 0xd0;
    *(int **)(iVar3 + 0xa8) = param_9 + 0x5a;
  }
  piVar11 = param_9 + 0xb4;
  piVar10 = local_48;
  iVar8 = 0;
  local_48[0] = DAT_8033b828;
  local_48[1] = DAT_8033b82c;
  local_48[2] = DAT_8033b830;
  local_48[3] = DAT_8033b834;
  local_38 = DAT_8033b838;
  local_34 = DAT_8033b83c;
  local_30 = DAT_8033b840;
  local_2c = DAT_8033b844;
  local_28 = DAT_8033b848;
  local_24 = DAT_8033b84c;
  uVar2 = DAT_8033b83c;
  uVar4 = DAT_8033b838;
  uVar5 = DAT_8033b834;
  uVar6 = DAT_8033b830;
  uVar7 = DAT_8033b82c;
  piVar1 = param_9;
  do {
    uVar12 = FUN_8025b994(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s_Lnk_lTag_02d_8033b876,iVar8,uVar2,uVar4,uVar5,
                          uVar6,uVar7,in_stack_ffffffa8);
    iVar9 = thunk_FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,param_9[0xb],acStackY_5c + 4,uVar2,uVar4,uVar5,uVar6,
                               uVar7);
    piVar1[0xb4] = iVar9;
    piVar1[0xcc] = 0;
    uVar12 = extraout_f1;
    iVar9 = FUN_801c0998(DAT_80571398,iVar8 + -1);
    piVar1[0xcd] = iVar9;
    iVar9 = *piVar10;
    piVar1[0xcc] = 0;
    iVar9 = FUN_800f939c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar9,
                         -0x7fe42f74,(int)piVar11,uVar2,uVar4,uVar5,uVar6,uVar7);
    iVar8 = iVar8 + 1;
    piVar1[0xca] = iVar9;
    piVar1 = piVar1 + 0x1a;
    piVar11 = piVar11 + 0x1a;
    piVar10 = piVar10 + 1;
    uVar12 = extraout_f1_00;
  } while (iVar8 < 10);
  FUN_801906f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x13
               ,param_9[0xb],param_9[0xcd] + -4,uVar2,uVar4,uVar5,uVar6,uVar7);
  param_9[0xe] = 1;
  return;
}



// ===== 801bd08c FUN_801bd08c =====

void FUN_801bd08c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x16],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  param_9[1] = piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 2,param_9[1]);
  FUN_800f8f10((int *)*param_9,(int *)param_9[1],1);
  param_9[0x17] = 0;
  param_9[0x18] = 1;
  return;
}



// ===== 801bd1b8 FUN_801bd1b8 =====

void FUN_801bd1b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  piVar2 = param_9 + 0xb6;
  iVar4 = 0;
  do {
    FUN_801f0ff4((int)piVar2);
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar4 < 10);
  if (param_9[0x59] != 0) {
    iVar3 = 0;
    for (iVar4 = 0; iVar4 < *param_9; iVar4 = iVar4 + 1) {
      iVar1 = param_9[0x59];
      *(undefined4 *)(iVar1 + iVar3 + 0x54) = 0;
      FUN_80161ac4(iVar1 + iVar3);
      iVar3 = iVar3 + 0xd0;
    }
    FUN_80255794(param_9[0x59],FUN_801617b8,FUN_80122258,0);
    param_9[0x59] = 0;
  }
  return;
}



// ===== 801bd284 FUN_801bd284 =====

void FUN_801bd284(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + *(int *)(param_10 + 1000) * 0x68 + 0x32c);
  uVar3 = (**(code **)(*(int *)(param_9 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_9 + *(int *)(param_10 + 1000) * 0x68 + 0x32c)) {
    return;
  }
  if ((DAT_803541cc & 8) != 0) {
LAB_801bd3a0:
    FUN_801bd85c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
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
    if (uVar1 != 0) goto LAB_801bd3a0;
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
  FUN_801bd9e8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



// ===== 801bd494 FUN_801bd494 =====

void FUN_801bd494(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_2 + 1000);
  iVar4 = *(int *)(param_2 + 0x3ec);
  iVar2 = FUN_801c0998(DAT_80571398,iVar5 + -1);
  iVar6 = param_1 + iVar5 * 0x68;
  iVar3 = *(int *)(iVar6 + 0x32c);
  if ((DAT_803541cc & 1) != 0) {
LAB_801bd590:
    if (iVar4 < 1) {
      if (0 < iVar3) {
        iVar3 = iVar3 + -1;
        FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
        FUN_80190b30(param_1 + 0x4c,1);
        FUN_8010a75c(-0x7fb46260,1);
      }
    }
    else {
      iVar4 = iVar4 - *(int *)(param_1 + 4);
      FUN_80190bfc(param_1 + 0x4c,0);
    }
    goto LAB_801bd704;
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
    if (uVar1 != 0) goto LAB_801bd590;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801bd704;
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
    if (uVar1 == 0) goto LAB_801bd704;
  }
  if (iVar4 < 4) {
    iVar4 = iVar4 + *(int *)(param_1 + 4);
    FUN_80190bfc(param_1 + 0x4c,1);
  }
  else if (iVar3 + 5 < iVar2) {
    iVar3 = iVar3 + 1;
    FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
    FUN_80190b84(param_1 + 0x4c,1);
    FUN_8010a75c(-0x7fb46260,1);
  }
LAB_801bd704:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  *(int *)(iVar6 + 0x32c) = iVar3;
  FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
  return;
}



// ===== 801bd740 FUN_801bd740 =====

void FUN_801bd740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x45,1,param_11,param_12,param_13,param_14,param_15,param_16);
  piVar2 = param_9 + 0xb6;
  iVar1 = 0;
  do {
    uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  FUN_8019087c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0x13),
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801bdb74(param_9);
  return;
}



// ===== 801bd7b8 FUN_801bd7b8 =====

void FUN_801bd7b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_800f8f10((int *)param_1[0xc],(int *)param_1[0xb],1);
  iVar1 = 0;
  piVar2 = param_1;
  do {
    FUN_800f8f10((int *)piVar2[0xb4],(int *)piVar2[0xb5],1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  FUN_80190938(param_1 + 0x13);
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
    FUN_80161e18((undefined4 *)(param_1[0x59] + iVar3));
    iVar3 = iVar3 + 0xd0;
  }
  return;
}



// ===== 801bd85c FUN_801bd85c =====

void FUN_801bd85c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = false;
  iVar3 = *(int *)(param_10 + 1000);
  piVar4 = (int *)(param_9 + iVar3 * 0x68 + 0x2d8);
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4);
  FUN_801f100c(piVar4,-0x7fcc477d);
  FUN_801f10b8((int)piVar4,0);
  iVar3 = iVar3 + 9;
  iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
  iVar3 = iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10;
  if (*(int *)(param_9 + 0x3c) == 9) {
    if (iVar3 != 9) {
      bVar1 = true;
    }
  }
  else if (iVar3 == 9) {
    bVar1 = true;
  }
  FUN_80119fb0(param_10,*(int *)(param_10 + 0x3ec),iVar3);
  iVar2 = iVar3 * 0x68;
  *(int *)(param_10 + 1000) = iVar3;
  *(undefined4 *)(param_9 + iVar2 + 0x32c) = 0;
  FUN_801c09c8(DAT_80571398,0,iVar3 + -1);
  FUN_80119fb0(param_10,0,*(int *)(param_10 + 1000));
  piVar4 = (int *)(param_9 + iVar2 + 0x2d8);
  *(undefined4 *)(param_10 + 0x3ec) = 0;
  FUN_801f100c(piVar4,-0x7fcc4778);
  FUN_801f10d8((int)piVar4);
  FUN_80190b28((undefined4 *)(param_9 + 0x4c),*(int *)(param_9 + iVar2 + 0x334) + -4);
  FUN_80190bd8(param_9 + 0x4c);
  *(int *)(param_9 + 0x3c) = iVar3;
  if (iVar3 == 9) {
    if (bVar1) {
      FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4771);
      FUN_801f10b8(param_9 + 0x114,0);
    }
  }
  else if (bVar1) {
    FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4792);
    FUN_801f10b8(param_9 + 0x114,0);
  }
  return;
}



// ===== 801bd9e8 FUN_801bd9e8 =====

void FUN_801bd9e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = false;
  iVar3 = *(int *)(param_10 + 1000);
  piVar4 = (int *)(param_9 + iVar3 * 0x68 + 0x2d8);
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4);
  FUN_801f100c(piVar4,-0x7fcc477d);
  FUN_801f10b8((int)piVar4,0);
  iVar3 = iVar3 + 0xb;
  iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
  iVar3 = iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10;
  if (*(int *)(param_9 + 0x3c) == 9) {
    if (iVar3 != 9) {
      bVar1 = true;
    }
  }
  else if (iVar3 == 9) {
    bVar1 = true;
  }
  FUN_80119fb0(param_10,*(int *)(param_10 + 0x3ec),iVar3);
  iVar2 = iVar3 * 0x68;
  *(int *)(param_10 + 1000) = iVar3;
  *(undefined4 *)(param_9 + iVar2 + 0x32c) = 0;
  FUN_801c09c8(DAT_80571398,0,iVar3 + -1);
  FUN_80119fb0(param_10,0,*(int *)(param_10 + 1000));
  piVar4 = (int *)(param_9 + iVar2 + 0x2d8);
  *(undefined4 *)(param_10 + 0x3ec) = 0;
  FUN_801f100c(piVar4,-0x7fcc4778);
  FUN_801f10d8((int)piVar4);
  FUN_80190b28((undefined4 *)(param_9 + 0x4c),*(int *)(param_9 + iVar2 + 0x334) + -4);
  FUN_80190bd8(param_9 + 0x4c);
  *(int *)(param_9 + 0x3c) = iVar3;
  if (iVar3 == 9) {
    if (bVar1) {
      FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4771);
      FUN_801f10b8(param_9 + 0x114,0);
    }
  }
  else if (bVar1) {
    FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4792);
    FUN_801f10b8(param_9 + 0x114,0);
  }
  return;
}



// ===== 801bdb74 FUN_801bdb74 =====

void FUN_801bdb74(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    uVar1 = FUN_801c09d4(DAT_80571398,iVar4);
    iVar2 = param_1[0x59] + iVar3;
    if (uVar1 != *(ushort *)(iVar2 + 0xbc)) {
      FUN_80161ac4(iVar2);
      *(undefined2 *)(iVar2 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar2 + 0xbe) = 0;
      *(undefined1 *)(iVar2 + 0xbf) = 0;
      *(short *)(param_1[0x59] + iVar3 + 0xbc) = (short)uVar1;
      *(undefined1 *)(param_1[0x59] + iVar3 + 0xbf) = 1;
      *(undefined1 *)(param_1[0x59] + iVar3 + 0xbe) = 1;
      FUN_80161a60(param_1[0x59] + iVar3);
    }
    iVar3 = iVar3 + 0xd0;
  }
  return;
}



// ===== 801bdc30 FUN_801bdc30 =====

void FUN_801bdc30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x2d8));
  FUN_801f100c((int *)(param_9 + 0x2d8),-0x7fcc4778);
  FUN_801f10b8(param_9 + 0x2d8,0);
  FUN_80190b28((undefined4 *)(param_9 + 0x4c),*(int *)(param_9 + 0x334) + -4);
  FUN_80190bf4(param_9 + 0x4c,0);
  *(undefined4 *)(param_9 + 0x32c) = 0;
  return;
}



// ===== 801bdca4 FUN_801bdca4 =====

void FUN_801bdca4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_9 + 0x2d8);
  iVar1 = 0;
  do {
    FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2);
    FUN_801f100c(piVar2,-0x7fcc477d);
    param_1 = FUN_801f10b8((int)piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  return;
}



// ===== 801bdd18 FUN_801bdd18 =====

void FUN_801bdd18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_8007ae84(param_9 + 0x5a);
  FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  piVar2 = param_9 + 0xb6;
  iVar1 = 0;
  do {
    FUN_801f10a4(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  FUN_80190984((int)(param_9 + 0x13));
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < *param_9; iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(param_9[0x59] + iVar3 + 0xcc) + 0xc))();
    iVar3 = iVar3 + 0xd0;
  }
  FUN_80161594();
  return;
}



// ===== 801bddc8 FUN_801bddc8 =====

int FUN_801bddc8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bde08 FUN_801bde08 =====

int FUN_801bde08(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bde48 FUN_801bde48 =====

int FUN_801bde48(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bde88 FUN_801bde88 =====

int FUN_801bde88(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bdec8 FUN_801bdec8 =====

int FUN_801bdec8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bdf08 FUN_801bdf08 =====

int FUN_801bdf08(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bdf48 FUN_801bdf48 =====

undefined4 * FUN_801bdf48(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80372dc4;
  FUN_800f82d0(param_1 + 0xb);
  return param_1;
}



// ===== 801bdf8c FUN_801bdf8c =====

void FUN_801bdf8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar4;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar4,s_Lnk_lList_8033ba00,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x154);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,0x53,1,0x53);
    piVar2[10] = (int)&DAT_80372df0;
    FUN_80163efc(piVar2 + 0xf);
    FUN_801f0da4((int)(piVar2 + 0x12));
    FUN_80255624((int)(piVar2 + 0x29),FUN_801f0da4,FUN_801f0de8,0x50,2);
    piVar2[0xc] = (int)piVar1;
    piVar2[0x27] = 0;
    piVar2[0x28] = 0;
    piVar2[0x53] = 0;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_80372d34;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372da0;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372d7c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372d58;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372d10;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}



// ===== 801be1a0 FUN_801be1a0 =====

void FUN_801be1a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    iVar1 = *(int *)(param_9 + 0x28);
    *(undefined4 *)(param_9 + 0x24) = 0;
    if (iVar1 != 0) {
      FUN_801beec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar1,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x28);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x28) = 0;
    }
    FUN_800f8388((undefined4 *)(param_9 + 0x2c));
  }
  return;
}



// ===== 801be220 FUN_801be220 =====

int FUN_801be220(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0xa4,FUN_801f0de8,0x50,2);
    FUN_801f0de8(param_1 + 0x48,-1);
    FUN_80163f08(param_1 + 0x3c,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801be2ac FUN_801be2ac =====

void FUN_801be2ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,*(int *)(param_9 + 0x1c),param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801bf734(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801be2e8 FUN_801be2e8 =====

int FUN_801be2e8(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44c;
}



// ===== 801be2f4 FUN_801be2f4 =====

int FUN_801be2f4(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801be300 FUN_801be300 =====

void FUN_801be300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801be2f4(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801be2f4(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801be364 thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801be368 FUN_801be368 =====

void FUN_801be368(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801be38c FUN_801be38c =====

void FUN_801be38c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801be2f4(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801be2f4(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x430);
  FUN_8014b494(*(int *)(param_1 + 0x1c) + 0x44c,0xd);
  return;
}



// ===== 801be41c FUN_801be41c =====

bool FUN_801be41c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80571398;
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(iVar2 + 0x430);
  if (((*(int *)(param_9 + 0x28) != 0) &&
      (FUN_801bf570(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    *(int *)(param_9 + 0x28),iVar1,iVar2,param_12,param_13,param_14,param_15,
                    param_16), -1 < iRam80571144)) && (iRam80571144 < 0x46)) {
    if (*(int *)(*(int *)(param_9 + 0x28) + 0x98) == 0) {
      FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd0,0x18);
    }
    else {
      FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xbd0,0x17);
    }
  }
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_801be300(param_9);
  }
  return iVar1 != 0;
}



// ===== 801be4dc FUN_801be4dc =====

void FUN_801be4dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_sk_in_8033ba0a,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801be2e8(*(int *)(param_9 + 0x1c));
  FUN_8014b494(iVar1,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_801bf64c(*(int *)(*(int *)(param_9 + 0x1c) + 0x28),0);
  iVar1 = iRam80571144;
  if ((iRam80571144 < 0) || (0x45 < iRam80571144)) {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x18);
  }
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  *(int *)(DAT_80571398 + 0x1a0) = iVar1;
  return;
}



// ===== 801be5c4 FUN_801be5c4 =====

undefined4
FUN_801be5c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_sk_in_8033ba0a,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801be2f4(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801be654 FUN_801be654 =====

undefined4 FUN_801be654(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_801be2f4(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  iVar1 = FUN_801be2f4(*(int *)(param_1 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar1);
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
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
        return 1;
      }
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
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        return 1;
      }
      FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
  return 1;
}



// ===== 801be9c8 FUN_801be9c8 =====

void FUN_801be9c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_sk_out_8033ba10,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801be2f4(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801bea24 FUN_801bea24 =====

undefined4
FUN_801bea24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_sk_out_8033ba10,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801beab8 FUN_801beab8 =====

undefined4 FUN_801beab8(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801beae8 FUN_801beae8 =====

void FUN_801beae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033ba17,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_sk_out_8033ba10,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801beb54 FUN_801beb54 =====

undefined4
FUN_801beb54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033ba17,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_sk_out_8033ba10,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801be368(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801bebf4 FUN_801bebf4 =====

void FUN_801bebf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  int local_18 [2];
  
  uVar2 = FUN_801bfb7c(0x19);
  uVar6 = 0;
  piVar3 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x9c) = piVar3;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar6,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0xa4),*(undefined4 *)(param_9 + 0x9c));
  FUN_801f100c((int *)(param_9 + 0xa4),-0x7fcc45e2);
  uVar7 = FUN_801f10d8(param_9 + 0xa4);
  iVar1 = iRam80571144;
  if ((-1 < iRam80571144) && (iRam80571144 < 0x46)) {
    uVar2 = FUN_801bfb7c(0x1a);
    uVar6 = 0;
    piVar3 = FUN_800f9458(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    *(int **)(param_9 + 0xa0) = piVar3;
    FUN_800fef2c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar6,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c((undefined4 *)(param_9 + 0xf4),*(undefined4 *)(param_9 + 0xa0));
    FUN_801f100c((int *)(param_9 + 0xf4),-0x7fcc45db);
    uVar7 = FUN_801f10d8(param_9 + 0xa4);
    iVar4 = FUN_800c8794(-0x7fb63b00,iVar1);
    if ((iVar4 < 0) || (0xaa < iVar4)) {
      *(undefined4 *)(param_9 + 0x14c) = 0;
    }
    else {
      local_18[0] = iVar4;
      iVar4 = FUN_801496d4(local_18);
      uVar6 = FUN_801bfaa8(iVar4);
      puVar5 = (undefined4 *)FUN_801ed134(0x68);
      uVar7 = extraout_f1;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_801ec1f4(puVar5,uVar6,0xffffffff);
      }
      *(undefined4 **)(param_9 + 0x14c) = puVar5;
    }
  }
  *(int *)(DAT_80571398 + 0x1a0) = iVar1;
  *(undefined4 *)(param_9 + 0x98) = 0;
  uVar6 = FUN_800f939c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f2,
                       -0x7fe4129c,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x34) = uVar6;
  *(undefined4 *)(param_9 + 0x38) = 0;
  return;
}



// ===== 801bed64 FUN_801bed64 =====

void FUN_801bed64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined4 uStackY_2c;
  char acStack_20 [16];
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x34),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x48),*(undefined4 *)(param_9 + 0x2c));
  FUN_801f100c((int *)(param_9 + 0x48),-0x7fcc45d6);
  uVar7 = FUN_801f10b8(param_9 + 0x48,0);
  uVar7 = FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x3c),*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,
                       param_13,param_14,param_15,param_16);
  uVar2 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_mFace_8033ba32,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x150) = uVar2;
  pcVar6 = acStack_20 + -8;
  iVar4 = 0;
  iVar5 = param_9;
  uVar7 = extraout_f1;
  do {
    uVar2 = DAT_80575c50;
    uVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(param_9 + 0x2c),*(char **)pcVar6,param_12,param_13,param_14,
                         param_15,param_16);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar5 + 0x144) = uVar3;
    pcVar6 = pcVar6 + 4;
    iVar5 = iVar5 + 4;
    uVar7 = extraout_f1_00;
  } while (iVar4 < 2);
  iVar5 = 0;
  if (0 < *(int *)(param_9 + 0xc)) {
    for (; iVar5 < *(int *)(param_9 + 0xc); iVar5 = iVar5 + 1) {
      iVar4 = iVar5;
      uVar7 = FUN_8025b994(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)acStack_20,s__s_02d_8033ba47,s_Icn_iList__8033ba3c,iVar5,param_13,
                           param_14,param_15,param_16,uVar2);
      uVar3 = thunk_FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,*(int *)(param_9 + 0x2c),acStack_20,iVar4,param_13,
                                 param_14,param_15,param_16);
      uVar7 = FUN_801894c8(param_9,iVar5,uVar3);
    }
  }
  *(undefined4 *)(param_9 + 0x38) = 1;
  return;
}



// ===== 801beec8 FUN_801beec8 =====

void FUN_801beec8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  if (*(int *)(param_9 + 0x9c) != 0) {
    *(undefined4 *)(param_9 + 0x9c) = 0;
  }
  if (*(int *)(param_9 + 0xa0) != 0) {
    *(undefined4 *)(param_9 + 0xa0) = 0;
  }
  iVar1 = *(int *)(param_9 + 0x14c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_9 + 0x14c) = 0;
  }
  return;
}



// ===== 801bef4c FUN_801bef4c =====

void FUN_801bef4c(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uStack_b9;
  char local_b8 [83];
  undefined1 uStack_65;
  char local_64 [88];
  
  puVar6 = &uStack_65;
  puVar5 = (undefined1 *)0x8033b8af;
  iVar7 = 0x29;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar6 = &uStack_b9;
  puVar5 = (undefined1 *)0x8033b903;
  iVar7 = 0x29;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined4 *)(param_2 + 0x3f0) = 1;
  iVar7 = *(int *)(param_2 + 0x3ec);
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035417c;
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
  if (uVar3 != 0) {
    if (uRam80571144 < 0x46) {
      uVar3 = *(int *)(param_1 + 0x98) + 1;
      iVar4 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 & 1 ^ -iVar4) + iVar4;
      *(int *)(param_1 + 0x98) = iVar4;
      uVar3 = ~-(uint)(iVar7 - 0x32U < 0x7fffffce) & 0x32;
      FUN_801bf64c(param_1,iVar4);
      FUN_8010a75c(-0x7fb46260,6);
      FUN_80119fb0(param_2,uVar3,*(int *)(param_2 + 1000));
      *(uint *)(param_2 + 0x3ec) = uVar3;
      return;
    }
    FUN_8010a75c(-0x7fb46260,4);
  }
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))(param_1,param_2);
  if ((DAT_803541cc & 8) != 0) {
LAB_801bf1e4:
    iVar7 = (int)local_64[iVar7];
    if (iVar7 < 0) {
      return;
    }
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
    return;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_8035416c;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541b4;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_801bf1e4;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354170;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541b4;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      return;
    }
  }
  iVar7 = (int)local_b8[iVar7];
  if (-1 < iVar7) {
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
  }
  return;
}



// ===== 801bf308 FUN_801bf308 =====

void FUN_801bf308(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uStack_b9;
  char local_b8 [83];
  undefined1 uStack_65;
  char local_64 [92];
  
  iVar7 = 0x29;
  puVar2 = (undefined1 *)0x8033b957;
  puVar3 = &uStack_65;
  do {
    puVar6 = puVar3;
    puVar5 = puVar2;
    uVar1 = puVar5[2];
    puVar6[1] = puVar5[1];
    puVar6[2] = uVar1;
    iVar7 = iVar7 + -1;
    puVar2 = puVar5 + 2;
    puVar3 = puVar6 + 2;
  } while (iVar7 != 0);
  puVar6[3] = puVar5[3];
  iVar7 = 0x29;
  puVar2 = (undefined1 *)0x8033b9ab;
  puVar3 = &uStack_b9;
  do {
    puVar6 = puVar3;
    puVar5 = puVar2;
    uVar1 = puVar5[2];
    puVar6[1] = puVar5[1];
    puVar6[2] = uVar1;
    iVar7 = iVar7 + -1;
    puVar2 = puVar5 + 2;
    puVar3 = puVar6 + 2;
  } while (iVar7 != 0);
  puVar6[3] = puVar5[3];
  if ((DAT_803541cc & 1) != 0) {
LAB_801bf450:
    iVar7 = (int)local_64[*(int *)(param_2 + 0x3ec)];
    if (iVar7 < 0) {
      return;
    }
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354164;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541b4;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) goto LAB_801bf450;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354168;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541b4;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  iVar7 = (int)local_b8[*(int *)(param_2 + 0x3ec)];
  if (-1 < iVar7) {
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
  }
  return;
}



// ===== 801bf570 FUN_801bf570 =====

void FUN_801bf570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x48),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  puVar2 = (undefined4 *)(param_9 + 0xa4);
  iVar1 = 0;
  do {
    if (*(int *)(param_9 + 0x9c) != 0) {
      uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,1,
                           param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x14;
    param_9 = param_9 + 4;
  } while (iVar1 < 2);
  return;
}



// ===== 801bf5e8 FUN_801bf5e8 =====

void FUN_801bf5e8(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  iVar1 = 0;
  do {
    FUN_800f8f10(*(int **)(param_1 + 0x144),*(int **)(param_1 + 0x9c),1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 2);
  return;
}



// ===== 801bf64c FUN_801bf64c =====

void FUN_801bf64c(int param_1,int param_2)

{
  int *piVar1;
  int local_18 [3];
  
  local_18[0] = DAT_80575c68;
  local_18[1] = DAT_80575c6c;
  FUN_801f100c((int *)(param_1 + 0x48),local_18[param_2]);
  FUN_801f10b8(param_1 + 0x48,0);
  if (*(int *)(param_1 + param_2 * 4 + 0x9c) != 0) {
    piVar1 = (int *)(param_1 + param_2 * 0x50 + 0xa4);
    FUN_801f100c(piVar1,-0x7fcc45e2);
    FUN_801f10d8((int)piVar1);
  }
  if (*(int *)(param_1 + (1 - param_2) * 4 + 0x9c) != 0) {
    piVar1 = (int *)(param_1 + (1 - param_2) * 0x50 + 0xa4);
    FUN_801f100c(piVar1,-0x7fcc45db);
    FUN_801f10d8((int)piVar1);
  }
  *(int *)(param_1 + 0x98) = param_2;
  return;
}



// ===== 801bf734 FUN_801bf734 =====

void FUN_801bf734(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar1 = 0;
  iVar2 = param_9;
  do {
    if (*(int **)(iVar2 + 0x9c) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(iVar2 + 0x9c));
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 2);
  if (*(int *)(param_9 + 0x14c) != 0) {
    FUN_801ed110(*(int *)(param_9 + 0x14c),0);
    FUN_801ec6bc(*(int **)(param_9 + 0x14c),*(int **)(param_9 + 0x150));
  }
  return;
}



// ===== 801bf7bc FUN_801bf7bc =====

int FUN_801bf7bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf7fc FUN_801bf7fc =====

int FUN_801bf7fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf83c FUN_801bf83c =====

int FUN_801bf83c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf87c FUN_801bf87c =====

int FUN_801bf87c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf8bc FUN_801bf8bc =====

int FUN_801bf8bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf8fc FUN_801bf8fc =====

int FUN_801bf8fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801bf93c FUN_801bf93c =====

void FUN_801bf93c(void)

{
  return;
}



// ===== 801bf940 FUN_801bf940 =====

void FUN_801bf940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  undefined4 uStack_9c;
  int local_98 [34];
  
  puVar4 = &uStack_9c;
  pcVar6 = s__s_02d_8033ba47 + 5;
  iVar7 = 0x11;
  do {
    pcVar1 = pcVar6 + 4;
    pcVar6 = pcVar6 + 8;
    uVar2 = *(undefined4 *)pcVar6;
    puVar4[1] = *(undefined4 *)pcVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = local_98[param_9];
  uVar3 = thunk_FUN_80037178(iVar7);
  puVar4 = (undefined4 *)FUN_801b3a7c(2);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar3);
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,iVar7,1,0,
               0xffffffff,in_r8,in_r9,in_r10);
  (&DAT_804dc4f8)[param_9 * 2] = piVar5;
  *(uint *)(&DAT_804dc4fc + param_9 * 8) = uVar3;
  return;
}



// ===== 801bfa04 FUN_801bfa04 =====

void FUN_801bfa04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(2);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,param_10,1,0,
               0xffffffff,in_r8,in_r9,in_r10);
  thunk_FUN_80045be0((int)piVar3);
  *(int **)(&DAT_804dc608 + param_9 * 8) = piVar3;
  *(int *)(&DAT_804dc60c + param_9 * 8) = param_10;
  return;
}



// ===== 801bfa94 FUN_801bfa94 =====

undefined4 FUN_801bfa94(int param_1)

{
  return *(undefined4 *)(&DAT_804dc608 + param_1 * 8);
}



// ===== 801bfaa8 FUN_801bfaa8 =====

void FUN_801bfaa8(int param_1)

{
  if (param_1 == -1) {
    FUN_801bfa94(0x47);
    return;
  }
  FUN_801bfa94(param_1 + -0x66f);
  return;
}



// ===== 801bfac0 FUN_801bfac0 =====

void FUN_801bfac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  do {
    param_1 = FUN_801bf940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x22);
  uVar1 = FUN_801bfb7c(7);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  uVar1 = FUN_801bfb7c(8);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  uVar1 = FUN_801bfb7c(0x1b);
  FUN_800510bc(uVar1,(undefined4 *)0x0);
  iVar2 = 0;
  do {
    param_1 = FUN_801bfa04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           iVar2 + 0x66f);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x48);
  iVar2 = 0;
  piVar3 = &DAT_8033bad8;
  do {
    param_1 = FUN_801bfa04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           iVar2 + 0x48,*piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 0xd);
  return;
}



// ===== 801bfb78 thunk_FUN_801bfb7c =====

undefined4 thunk_FUN_801bfb7c(int param_1)

{
  return (&DAT_804dc4f8)[param_1 * 2];
}



// ===== 801bfb7c FUN_801bfb7c =====

undefined4 FUN_801bfb7c(int param_1)

{
  return (&DAT_804dc4f8)[param_1 * 2];
}



// ===== 801bfb90 FUN_801bfb90 =====

void FUN_801bfb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  if (param_10 == 0) {
    *(undefined4 *)(param_9 + 0x38) = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    puVar2 = (undefined2 *)FUN_801b39d8(puVar1,0x210);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_801c0fa8(puVar2);
    }
    *(undefined2 **)(param_9 + 0x38) = puVar2;
    param_1 = FUN_801c1080(puVar2);
  }
  *(undefined4 *)(param_9 + 0x40) = 4;
  *(undefined4 *)(param_9 + 0x44) = 10;
  *(undefined4 *)(param_9 + 0x19c) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1a0) = 0;
  FUN_801bffac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_801c09f4(param_9);
  return;
}



// ===== 801bfc30 FUN_801bfc30 =====

void FUN_801bfc30(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801bfc68 FUN_801bfc68 =====

void FUN_801bfc68(uint *param_1)

{
  DAT_805710e8 = *param_1;
  FUN_8004e22c((-DAT_805710e8 | DAT_805710e8) >> 0x1f);
  DAT_805710ec = param_1[1];
  FUN_8003d790((byte)((byte)(-DAT_805710ec >> 0x18) | (byte)(DAT_805710ec >> 0x18)) >> 7);
  DAT_803d278c = (float)param_1[5];
  DAT_803d2788 = (float)param_1[4];
  DAT_803d2784 = (float)param_1[3];
  DAT_803d2780 = (float)param_1[2];
  FUN_8003d7fc((double)DAT_803d2780,(double)DAT_803d2784,(double)DAT_803d2788,(double)DAT_803d278c);
  DAT_803d279c = (float)param_1[9];
  DAT_803d2798 = (float)param_1[8];
  DAT_803d2794 = (float)param_1[7];
  DAT_803d2790 = (float)param_1[6];
  FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c);
  DAT_803d27a0 = param_1[10];
  DAT_803d27a4 = param_1[0xb];
  DAT_803d27a8 = param_1[0xc];
  DAT_803d27ac = param_1[0xd];
  FUN_8004a4fc((float *)&DAT_803d27a0);
  return;
}



// ===== 801bfd64 FUN_801bfd64 =====

void FUN_801bfd64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 uint param_5,uint param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  FUN_80004338((uint)(param_1 + 2),param_4,0x10);
  FUN_80004338((uint)(param_1 + 6),param_5,0x10);
  FUN_80004338((uint)(param_1 + 10),param_6,0x10);
  return;
}



// ===== 801bfde0 FUN_801bfde0 =====

undefined4 FUN_801bfde0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// ===== 801bfde8 FUN_801bfde8 =====

undefined4 FUN_801bfde8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// ===== 801bfdf0 FUN_801bfdf0 =====

void FUN_801bfdf0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



// ===== 801bfdf8 FUN_801bfdf8 =====

void FUN_801bfdf8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// ===== 801bfe00 FUN_801bfe00 =====

void FUN_801bfe00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_804dc4f8;
  iVar2 = 0;
  do {
    puVar1 = (undefined4 *)FUN_801b3a7c(2);
    FUN_801b3a38(puVar1,*piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar2 < 0x22);
  return;
}



// ===== 801bfe58 FUN_801bfe58 =====

void FUN_801bfe58(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  FUN_801c088c(param_1);
  return;
}



// ===== 801bfeb4 FUN_801bfeb4 =====

void FUN_801bfeb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int *piStackY_2c;
  undefined4 in_stack_ffffffd8;
  int *local_24 [2];
  
  piVar2 = (int *)param_10[1];
  iVar1 = param_11[3];
  do {
    if (piVar2 == param_10 + 1) {
LAB_801bff54:
      if (piVar2 == param_10 + 1) {
        if (param_11 == (int *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80372ed0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80372eac,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        FUN_802deba4(param_10,(int *)(local_24 + -1),param_11);
      }
      return;
    }
    if (piVar2 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80372f00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80372edc
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (piVar2[3] < iVar1) {
      if (param_11 == (int *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80372ed0,0x233,
                               s_NW4R_Pointer_must_not_be_NULL__p_80372eac,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      local_24[0] = piVar2;
      FUN_802deba4(param_10,(int *)local_24,param_11);
      goto LAB_801bff54;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}



// ===== 801bffac FUN_801bffac =====

void FUN_801bffac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int iStackY_bc;
  undefined4 in_stack_ffffff48;
  int local_b4 [5];
  int aiStack_a0 [3];
  int aiStack_94 [3];
  int aiStack_88 [3];
  int aiStack_7c [3];
  int aiStack_70 [3];
  int aiStack_64 [3];
  int aiStack_58 [6];
  
  *(undefined4 *)(param_9 + 0x4c) = 0;
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar4 = FUN_801b39d8(puVar3,0x45c0);
  *(int *)(param_9 + 0x48) = iVar4;
  *(undefined4 *)(param_9 + 0xc0) = 0;
  *(undefined4 *)(param_9 + 0xc4) = 0xffffffff;
  uVar8 = 0xc;
  uVar9 = 9;
  uVar15 = FUN_80255624((int)(local_b4 + -1),&LAB_801c07c8,FUN_801c07e8,0xc,9);
  puVar3 = (undefined4 *)FUN_801b3a7c(1);
  piVar5 = (int *)FUN_801b39d8(puVar3,0x7450);
  piVar6 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar8 = 0x14;
    uVar9 = 0x5d0;
    piVar6 = FUN_80255464(piVar5,&LAB_801c07a8,FUN_801c0840,0x14,0x5d0);
  }
  iVar12 = 0;
  *(undefined4 *)(param_9 + 0x50) = 0;
  *(undefined4 *)(param_9 + 0x54) = 0;
  iVar4 = 0;
  iVar13 = 0;
  *(undefined4 *)(param_9 + 0x58) = 0;
  iVar10 = 0;
  *(undefined4 *)(param_9 + 0x5c) = 0;
  *(undefined4 *)(param_9 + 0x60) = 0;
  *(undefined4 *)(param_9 + 100) = 0;
  *(undefined4 *)(param_9 + 0x68) = 0;
  *(undefined4 *)(param_9 + 0x6c) = 0;
  *(undefined4 *)(param_9 + 0x70) = 0;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            local_b4 + -1,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x50) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x50) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x55);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x55;
  iVar10 = 0x2a8;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            local_b4 + 2,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x54) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x54) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x73);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x73;
  iVar10 = 0x398;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_a0,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x58) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x58) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x86);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x86;
  iVar10 = 0x430;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_94,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x5c) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x5c) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x151);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x151;
  iVar10 = 0xa88;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_88,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x60) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x60) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x169);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x169;
  iVar10 = 0xb48;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_7c,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 100) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 100) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x1ce);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x1f8;
  iVar10 = 0xfc0;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_70,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x68) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x68) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x287);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x287;
  iVar10 = 0x1438;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_64,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x6c) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x6c) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x2de);
  iVar13 = 0;
  iVar12 = 0;
  iVar10 = 0;
  iVar4 = 0;
  do {
    puVar11 = (undefined4 *)(*(int *)(param_9 + 0x48) + iVar13 * 0xc);
    *(undefined4 **)(param_9 + iVar4 + 0x74) = puVar11;
    puVar3 = *(undefined4 **)((int)local_b4 + iVar10);
    while( true ) {
      uVar2 = countLeadingZeros((int)local_b4 + (iVar10 - (int)puVar3));
      uVar2 = countLeadingZeros(uVar2 >> 5);
      if (uVar2 >> 5 == 0) break;
      if (puVar3 == (undefined4 *)0x0) {
        uVar15 = FUN_802e41c0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80372f00,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80372edc,uVar8,uVar9,in_r8,in_r9,
                              in_r10,in_stack_ffffff48);
        uVar15 = FUN_802e41c0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80372ea0,0x193,
                              s_NW4R_Pointer_must_not_be_NULL__p_80372e7c,uVar8,uVar9,in_r8,in_r9,
                              in_r10,in_stack_ffffff48);
      }
      iVar13 = iVar13 + 1;
      puVar11[2] = puVar3[4];
      puVar11[1] = puVar3[3];
      *puVar11 = puVar3[2];
      puVar11 = puVar11 + 3;
      puVar3 = (undefined4 *)*puVar3;
    }
    *(undefined4 *)(param_9 + iVar4 + 0x9c) = *(undefined4 *)((int)local_b4 + iVar10 + -4);
    uVar15 = FUN_802deaf8((int *)((int)local_b4 + iVar10 + -4));
    iVar12 = iVar12 + 1;
    iVar4 = iVar4 + 4;
    iVar10 = iVar10 + 0xc;
  } while (iVar12 < 9);
  FUN_80255794((int)piVar6,FUN_801c0840,FUN_801c0770,0);
  FUN_8025571c((int)(local_b4 + -1),FUN_801c07e8,0xc,9);
  return;
}



// ===== 801c0770 FUN_801c0770 =====

void FUN_801c0770(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(1);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801c07e8 FUN_801c07e8 =====

int * FUN_801c07e8(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801c0840 FUN_801c0840 =====

int FUN_801c0840(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(1);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 801c088c FUN_801c088c =====

void FUN_801c088c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



// ===== 801c08e0 FUN_801c08e0 =====

undefined4 FUN_801c08e0(int param_1,int param_2)

{
  if (param_2 == 8) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x50);
}



// ===== 801c0900 FUN_801c0900 =====

uint FUN_801c0900(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    iVar2 = *(int *)(param_1 + 0x94);
    uVar4 = iVar2 + *(int *)(param_1 + 0xbc) * 0xc;
  }
  else {
    iVar3 = param_1 + param_3 * 4;
    iVar2 = *(int *)(iVar3 + 0x74);
    uVar4 = iVar2 + *(int *)(iVar3 + 0x9c) * 0xc;
  }
  uVar5 = 0;
  if ((-1 < param_2) && (uVar1 = iVar2 + param_2 * 0xc, uVar1 < uVar4)) {
    uVar5 = uVar1;
  }
  return uVar5;
}



// ===== 801c095c FUN_801c095c =====

undefined4 FUN_801c095c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2e8;
  uVar1 = FUN_801c0900(param_1,param_2,param_3);
  if (uVar1 != 0) {
    uVar2 = *(undefined4 *)(uVar1 + 8);
  }
  return uVar2;
}



// ===== 801c0998 FUN_801c0998 =====

undefined4 FUN_801c0998(int param_1,int param_2)

{
  if (param_2 < 0) {
    return *(undefined4 *)(param_1 + 0xbc);
  }
  if (param_2 == 8) {
    return 8;
  }
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x9c);
}



// ===== 801c09c8 FUN_801c09c8 =====

void FUN_801c09c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  *(undefined4 *)(param_1 + 0xc4) = param_3;
  return;
}



// ===== 801c09d4 FUN_801c09d4 =====

undefined4 FUN_801c09d4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc4) < 8) {
    uVar1 = FUN_801c095c(param_1,*(int *)(param_1 + 0xc0) + param_2,*(int *)(param_1 + 0xc4));
    return uVar1;
  }
  return 0x2e8;
}



// ===== 801c09f4 FUN_801c09f4 =====

void FUN_801c09f4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_801c0edc(param_1,0,0);
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  uVar1 = FUN_801c0edc(param_1,1,0);
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  uVar1 = FUN_801c0edc(param_1,2,0);
  *(undefined4 *)(param_1 + 0x128) = uVar1;
  iVar2 = FUN_8014d9a4(10);
  uVar1 = FUN_801c0edc(param_1,3,iVar2);
  *(undefined4 *)(param_1 + 300) = uVar1;
  iVar2 = FUN_8014d9a4(0xb);
  uVar1 = FUN_801c0edc(param_1,5,iVar2);
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  uVar1 = FUN_801c0edc(param_1,4,(uint)(DAT_80499430 == 0x3c));
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  iVar2 = FUN_8014d9a4(0xd);
  uVar1 = FUN_801c0edc(param_1,6,iVar2);
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  iVar2 = FUN_8014d9a4(0xe);
  uVar1 = FUN_801c0edc(param_1,7,iVar2);
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  iVar2 = FUN_8014d9a4(0xf);
  uVar1 = FUN_801c0edc(param_1,8,iVar2);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  iVar2 = FUN_8014d9a4(0x10);
  uVar1 = FUN_801c0edc(param_1,9,iVar2);
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  iVar2 = FUN_8014d9a4(0x2013);
  uVar1 = FUN_801c0edc(param_1,10,iVar2);
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  uVar1 = FUN_801c0edc(param_1,0xb,(uint)DAT_80492831);
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  iVar2 = FUN_8014d9a4(0x2028);
  uVar1 = FUN_801c0edc(param_1,0xc,iVar2);
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  iVar2 = FUN_8014d9a4(0x23);
  uVar1 = FUN_801c0edc(param_1,0xd,iVar2);
  *(undefined4 *)(param_1 + 0x154) = uVar1;
  uVar1 = FUN_801c0edc(param_1,0xe,(uint)DAT_80492832);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  iVar2 = FUN_8014d9a4(0x2026);
  uVar1 = FUN_801c0edc(param_1,0xf,iVar2);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  iVar2 = FUN_8014d9a4(0x22);
  uVar1 = FUN_801c0edc(param_1,0x10,iVar2);
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  uVar1 = FUN_801c0edc(param_1,0x11,(uint)DAT_80492830);
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  iVar2 = FUN_8014d9a4(0x2024);
  uVar1 = FUN_801c0edc(param_1,0x12,iVar2);
  *(undefined4 *)(param_1 + 0x168) = uVar1;
  if (DAT_80499524 == 0x1e) {
    iVar2 = 1;
  }
  else if (DAT_80499524 < 0x1e) {
    if (DAT_80499524 == 0) {
      iVar2 = 0;
    }
  }
  else if (DAT_80499524 == 0x3c) {
    iVar2 = 2;
  }
  uVar1 = FUN_801c0edc(param_1,0x13,iVar2);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  iVar2 = FUN_8014d9a4(0x2011);
  uVar1 = FUN_801c0edc(param_1,0x14,iVar2);
  *(undefined4 *)(param_1 + 0x170) = uVar1;
  iVar2 = FUN_8014d9a4(0x2015);
  uVar1 = FUN_801c0edc(param_1,0x15,iVar2);
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  iVar2 = FUN_8014d9a4(0x2017);
  uVar1 = FUN_801c0edc(param_1,0x16,iVar2);
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  iVar2 = FUN_8014d9a4(0x2019);
  uVar1 = FUN_801c0edc(param_1,0x17,iVar2);
  *(undefined4 *)(param_1 + 0x17c) = uVar1;
  iVar2 = FUN_8014d9a4(0x201b);
  uVar1 = FUN_801c0edc(param_1,0x18,iVar2);
  *(undefined4 *)(param_1 + 0x180) = uVar1;
  uVar1 = FUN_801c0edc(param_1,0x19,(uint)(DAT_80492834 != '\0'));
  *(undefined4 *)(param_1 + 0x184) = uVar1;
  iVar2 = FUN_8014d9a4(0x1d);
  uVar1 = FUN_801c0edc(param_1,0x1a,iVar2);
  *(undefined4 *)(param_1 + 0x188) = uVar1;
  iVar2 = FUN_8014d9a4(0x1e);
  uVar1 = FUN_801c0edc(param_1,0x1b,iVar2);
  *(undefined4 *)(param_1 + 0x18c) = uVar1;
  iVar2 = FUN_8014d9a4(0x401f);
  uVar1 = FUN_801c0edc(param_1,0x1c,iVar2);
  *(undefined4 *)(param_1 + 400) = uVar1;
  return;
}



// ===== 801c0da0 FUN_801c0da0 =====

int FUN_801c0da0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_801c0edc(param_1,iVar2,0);
    if (iVar1 == param_2) {
      return (int)(char)(&DAT_8033bc14)[iVar2];
    }
    if (param_2 < iVar1) break;
    iVar2 = iVar2 + 1;
    if (0x1c < iVar2) {
      return 0;
    }
  }
  return 0;
}



// ===== 801c0e2c FUN_801c0e2c =====

undefined4 FUN_801c0e2c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_48 [4];
  undefined4 local_38;
  int local_34 [4];
  undefined4 local_24;
  
  piVar2 = local_34;
  iVar1 = 0;
  local_34[0] = DAT_8033bc34;
  local_34[1] = DAT_8033bc38;
  local_34[2] = DAT_8033bc3c;
  local_34[3] = DAT_8033bc40;
  local_24 = DAT_8033bc44;
  local_48[0] = DAT_8033bc48;
  local_48[1] = DAT_8033bc4c;
  local_48[2] = DAT_8033bc50;
  local_48[3] = DAT_8033bc54;
  local_38 = DAT_8033bc58;
  iVar3 = 5;
  do {
    if (*(int *)(param_1 + 0x194) + param_2 == *piVar2) {
      return local_48[iVar1];
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0xffffffff;
}



// ===== 801c0edc FUN_801c0edc =====

undefined4 FUN_801c0edc(undefined4 param_1,int param_2,int param_3)

{
  return *(undefined4 *)((&PTR_DAT_80372e08)[param_2] + param_3 * 4);
}



// ===== 801c0ef8 FUN_801c0ef8 =====

void FUN_801c0ef8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_80571398 == 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar1,0x1c4);
    if (iVar2 != 0) {
      param_1 = FUN_801bf93c();
    }
    DAT_80571398 = iVar2;
    FUN_801bfb90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_9);
  }
  return;
}



// ===== 801c0f64 FUN_801c0f64 =====

void FUN_801c0f64(void)

{
  undefined4 *puVar1;
  
  if (DAT_80571398 != 0) {
    FUN_801bfe58(DAT_80571398);
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,DAT_80571398);
    DAT_80571398 = 0;
  }
  return;
}



// ===== 801c0fa8 FUN_801c0fa8 =====

undefined2 * FUN_801c0fa8(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = param_1 + 2;
  *param_1 = 0x2e8;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 3) = 1;
  if (puVar1 < param_1 + 0xe) {
    uVar3 = (uint)((int)param_1 + (0x1f - (int)puVar1)) >> 2;
    do {
      *puVar1 = 0x2e8;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 1;
      puVar1 = puVar1 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_801a783c();
  FUN_801a783c();
  param_1[0x106] = 0x2e8;
  *(undefined1 *)(param_1 + 0x107) = 1;
  *(undefined1 *)((int)param_1 + 0x20f) = 1;
  thunk_FUN_801a7844((undefined4 *)(param_1 + 0xe));
  iVar2 = 0;
  do {
    FUN_801c141c((int)param_1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_801a7844((undefined4 *)(param_1 + 0x8a));
  FUN_801a7844((undefined4 *)(param_1 + 200));
  return param_1;
}



// ===== 801c1080 FUN_801c1080 =====

void FUN_801c1080(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_804863d8;
  FUN_8006bc8c(DAT_804863d8,3,param_1 + 10);
  FUN_8006bc2c(iVar1,0,param_1 + 2);
  FUN_8006bc8c(iVar1,0,param_1 + 4);
  FUN_8006bc8c(iVar1,1,param_1 + 6);
  FUN_8006bc8c(iVar1,2,param_1 + 8);
  FUN_8006bd4c(iVar1,param_1);
  FUN_80004338((uint)(param_1 + 0xc),0x80499214,4);
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  thunk_FUN_801a7950();
  FUN_801a7844((undefined4 *)(param_1 + 0x8a));
  FUN_801a7844((undefined4 *)(param_1 + 200));
  param_1[0x106] = 0x2e8;
  *(undefined1 *)(param_1 + 0x107) = 1;
  *(undefined1 *)((int)param_1 + 0x20f) = 1;
  return;
}



// ===== 801c1198 FUN_801c1198 =====

void FUN_801c1198(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0) {
    return;
  }
  FUN_801a790c(param_3);
  return;
}



// ===== 801c11ac FUN_801c11ac =====

int FUN_801c11ac(int param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  sbyte sVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = false;
  iVar5 = 0;
  bVar1 = false;
  uVar4 = (uint)*param_2;
  if ((0x1f7 < uVar4) && (uVar4 < 0x287)) {
    bVar1 = true;
  }
  if ((!bVar1) && (0x24 < uVar4)) {
    bVar1 = false;
    if ((0x160 < uVar4) && (uVar4 < 0x169)) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_801c122c;
  }
  bVar2 = true;
LAB_801c122c:
  if (bVar2) {
    iVar5 = param_1 + 4;
  }
  else {
    bVar1 = false;
    if ((0x286 < uVar4) && (uVar4 < 0x29e)) {
      bVar1 = true;
    }
    if ((bVar1) || (uVar4 - 0x295 < 3)) {
      iVar5 = param_1 + 8;
    }
    else {
      bVar1 = false;
      if ((0x29d < uVar4) && (uVar4 < 0x2ab)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = param_1 + 0xc;
      }
      else {
        bVar1 = false;
        if ((0x2aa < uVar4) && (uVar4 < 0x2bf)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar5 = param_1 + 0x10;
        }
        else {
          bVar1 = false;
          if ((0x2be < uVar4) && (uVar4 < 0x2de)) {
            bVar1 = true;
          }
          if (bVar1) {
            iVar5 = param_1 + 0x14;
          }
          else {
            sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
            if ((1 << sVar3 & 0x180000U) != 0) {
              iVar5 = 0;
            }
          }
        }
      }
    }
  }
  return iVar5;
}



// ===== 801c1334 FUN_801c1334 =====

void FUN_801c1334(int param_1,ushort *param_2)

{
  int iVar1;
  
  FUN_80004338(param_1 + 0x20c,(uint)param_2,4);
  FUN_801c1198(param_1,(int)param_2,(undefined4 *)(param_1 + 0x114));
  FUN_80004338(param_1 + 0x98,param_1 + 0x1c,0x7c);
  iVar1 = FUN_801c11ac(param_1,param_2);
  if (iVar1 != 0) {
    FUN_801a78c8();
  }
  FUN_801c1198(param_1,iVar1,(undefined4 *)(param_1 + 400));
  return;
}



// ===== 801c13d4 FUN_801c13d4 =====

void FUN_801c13d4(int param_1)

{
  *(undefined2 *)(param_1 + 0x20c) = 0x2e8;
  FUN_801a7844((undefined4 *)(param_1 + 0x98));
  FUN_801a7844((undefined4 *)(param_1 + 0x114));
  FUN_801a7844((undefined4 *)(param_1 + 400));
  return;
}



// ===== 801c141c FUN_801c141c =====

void FUN_801c141c(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + param_2 * 4) = 0x2e8;
  iVar1 = param_1 + param_2 * 4;
  *(undefined1 *)(iVar1 + 3) = 1;
  *(undefined1 *)(iVar1 + 2) = 0;
  return;
}



// ===== 801c1440 FUN_801c1440 =====

void FUN_801c1440(int param_1,ushort *param_2,int param_3)

{
  sbyte sVar1;
  
  sVar1 = FUN_8015f2b0(-0x7fb60e50,(uint)*param_2);
  if (((1 << sVar1 & 0x180000U) == 0) &&
     (sVar1 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(param_1 + param_3 * 4)),
     (1 << sVar1 & 0x180000U) == 0)) {
    FUN_801a78c8();
  }
  FUN_80004338(param_1 + param_3 * 4,(uint)param_2,4);
  return;
}



// ===== 801c151c FUN_801c151c =====

undefined4 FUN_801c151c(void)

{
  int iVar1;
  
  iVar1 = DAT_804dc900 * 4;
  if (DAT_804dc900 < 0x10) {
    DAT_804dc900 = DAT_804dc900 + 1;
    return *(undefined4 *)(&DAT_804dc8bc + iVar1);
  }
  DAT_804dc900 = 0;
  return *(undefined4 *)(&DAT_804dc8bc + iVar1);
}



// ===== 801c1554 FUN_801c1554 =====

void FUN_801c1554(undefined4 param_1)

{
  *(undefined4 *)(&DAT_804dc8bc + DAT_804dc904 * 4) = param_1;
  DAT_804dc904 = DAT_804dc904 + 1;
  if (DAT_804dc904 < 0x11) {
    return;
  }
  DAT_804dc904 = 0;
  return;
}



// ===== 801c1588 FUN_801c1588 =====

void FUN_801c1588(void)

{
  DAT_804dc904 = 0;
  DAT_804dc900 = 0;
  return;
}



// ===== 801c15a0 FUN_801c15a0 =====

undefined4 * FUN_801c15a0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_80575cd8;
  *param_1 = &DAT_803731b8;
  param_1[0x39] = 0;
  param_1[0x3a] = fVar1;
  param_1[0x3f] = 0xffffffff;
  return param_1;
}



// ===== 801c15f4 FUN_801c15f4 =====

/* WARNING: Removing unreachable block (ram,0x801c174c) */
/* WARNING: Removing unreachable block (ram,0x801c16f4) */
/* WARNING: Removing unreachable block (ram,0x801c16f0) */
/* WARNING: Removing unreachable block (ram,0x801c16ec) */
/* WARNING: Removing unreachable block (ram,0x801c16e8) */
/* WARNING: Removing unreachable block (ram,0x801c1688) */
/* WARNING: Removing unreachable block (ram,0x801c1684) */
/* WARNING: Removing unreachable block (ram,0x801c1680) */
/* WARNING: Removing unreachable block (ram,0x801c167c) */
/* WARNING: Removing unreachable block (ram,0x801c1604) */

void FUN_801c15f4(int param_1,float *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int local_48 [2];
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  dVar3 = (double)FLOAT_80575cdc;
  *(float *)(param_1 + 0xe8) = FLOAT_80575cd8;
  *(undefined4 *)(param_1 + 0xec) = *param_3;
  *(undefined4 *)(param_1 + 0xf0) = param_3[1];
  *(undefined4 *)(param_1 + 0xf4) = param_3[2];
  FUN_802343c8(dVar3,(float *)(param_1 + 0xec),(float *)(param_1 + 0xec));
  *(undefined4 *)(param_1 + 0xf8) = 300;
  local_48[1] = 0x47;
  local_48[0] = 8;
  dVar3 = FUN_8014a130(local_48,1);
  dVar3 = (double)(float)(dVar3 / (double)FLOAT_80575ce0);
  local_34 = *param_2;
  fStack_30 = param_2[1];
  local_2c = param_2[2];
  uStack_24 = FUN_80149604(local_48 + 1);
  uStack_24 = uStack_24 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_8006f570((double)FLOAT_80575ce4,
               (double)(float)(dVar3 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                      DOUBLE_80575ce8)),param_1,1,&local_34,
               (int *)0x0,0,0x808085);
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000000;
  local_40 = *param_2;
  fStack_3c = param_2[1];
  local_38 = param_2[2];
  piVar1 = FUN_800d7768(0x26,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int **)(param_1 + 0xe4) = piVar1;
  FUN_8010a75c(-0x7fb46260,0x245d);
  uVar2 = FUN_8010a75c(-0x7fb46260,0x245e);
  *(undefined4 *)(param_1 + 0xfc) = uVar2;
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_8006ff58(param_1);
  }
  return;
}



// ===== 801c1770 FUN_801c1770 =====

void FUN_801c1770(int param_1)

{
  if (-1 < *(int *)(param_1 + 0xfc)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xe4));
    *(undefined4 *)(param_1 + 0xe4) = 0;
    FUN_800d783c(0x42,(undefined4 *)(param_1 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_80070068(param_1);
    FUN_801c1554(param_1);
  }
  return;
}



// ===== 801c1810 FUN_801c1810 =====

void FUN_801c1810(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar2 = FLOAT_80575cf0;
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    fVar1 = *(float *)(param_1 + 0xe8) + FLOAT_80575cf0;
    bVar4 = fVar1 < FLOAT_80575cf4;
    *(float *)(param_1 + 0xe8) = fVar1;
    if (bVar4) {
      dVar6 = (double)(fVar1 + fVar2);
      dVar5 = (double)FLOAT_80575ce4;
      *(float *)(param_1 + 0xe8) = fVar1 + fVar2;
      *(float *)(param_1 + 0x20) = (float)(dVar5 * dVar6);
      FUN_80157f78(dVar6,*(int **)(param_1 + 0xe4));
    }
    local_1c = *(float *)(param_1 + 8);
    local_18 = *(undefined4 *)(param_1 + 0xc);
    local_14 = *(undefined4 *)(param_1 + 0x10);
    FUN_80234380(&local_1c,(float *)(param_1 + 0xec),&local_1c);
    *(float *)(param_1 + 8) = local_1c;
    *(undefined4 *)(param_1 + 0xc) = local_18;
    *(undefined4 *)(param_1 + 0x10) = local_14;
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_8015811c(*(int **)(param_1 + 0xe4),&local_28);
    if (-1 < *(int *)(param_1 + 0xfc)) {
      FUN_80120914((int *)&DAT_804b9e80,*(int *)(param_1 + 0xfc),&local_1c);
    }
    FUN_8006f778();
    iVar3 = *(int *)(param_1 + 0xf8) + -1;
    *(int *)(param_1 + 0xf8) = iVar3;
    if (iVar3 < 0) {
      FUN_801c1770(param_1);
    }
  }
  return;
}



// ===== 801c192c FUN_801c192c =====

undefined4 FUN_801c192c(void)

{
  int iVar1;
  
  iVar1 = DAT_804dc98c * 4;
  if (DAT_804dc98c < 0x20) {
    DAT_804dc98c = DAT_804dc98c + 1;
    return *(undefined4 *)(&DAT_804dc908 + iVar1);
  }
  DAT_804dc98c = 0;
  return *(undefined4 *)(&DAT_804dc908 + iVar1);
}



// ===== 801c1964 FUN_801c1964 =====

void FUN_801c1964(undefined4 param_1)

{
  *(undefined4 *)(&DAT_804dc908 + DAT_804dc990 * 4) = param_1;
  DAT_804dc990 = DAT_804dc990 + 1;
  if (DAT_804dc990 < 0x21) {
    return;
  }
  DAT_804dc990 = 0;
  return;
}



// ===== 801c1998 FUN_801c1998 =====

void FUN_801c1998(void)

{
  DAT_805713a0 = 0;
  DAT_804dc990 = 0;
  DAT_804dc98c = 0;
  return;
}



// ===== 801c19b4 FUN_801c19b4 =====

undefined4 * FUN_801c19b4(undefined4 *param_1)

{
  FUN_8006f1b4(param_1);
  *param_1 = &DAT_80373190;
  param_1[0x39] = 0;
  param_1[0x3e] = 0xffffffff;
  return param_1;
}



// ===== 801c1a00 FUN_801c1a00 =====

int FUN_801c1a00(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801c1ab8 FUN_801c1ab8 =====

/* WARNING: Removing unreachable block (ram,0x801c1c0c) */
/* WARNING: Removing unreachable block (ram,0x801c1bc0) */
/* WARNING: Removing unreachable block (ram,0x801c1bbc) */
/* WARNING: Removing unreachable block (ram,0x801c1bb8) */
/* WARNING: Removing unreachable block (ram,0x801c1bb4) */
/* WARNING: Removing unreachable block (ram,0x801c1b54) */
/* WARNING: Removing unreachable block (ram,0x801c1b50) */
/* WARNING: Removing unreachable block (ram,0x801c1b4c) */
/* WARNING: Removing unreachable block (ram,0x801c1b48) */
/* WARNING: Removing unreachable block (ram,0x801c1ac8) */

void FUN_801c1ab8(int *param_1,float *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  int local_48 [2];
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  (**(code **)(*param_1 + 0xc))();
  DAT_805713a0 = DAT_805713a0 + 1;
  param_1[0x3a] = *param_3;
  param_1[0x3b] = param_3[1];
  param_1[0x3c] = param_3[2];
  param_1[0x3d] = 0xb4;
  local_48[1] = 0x47;
  local_48[0] = 8;
  dVar3 = FUN_8014a130(local_48,2);
  dVar3 = (double)(float)(dVar3 / (double)FLOAT_80575ce0);
  local_34 = *param_2;
  fStack_30 = param_2[1];
  local_2c = param_2[2];
  uStack_24 = FUN_80149604(local_48 + 1);
  uStack_24 = uStack_24 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_8006f570((double)FLOAT_80575cf8,
               (double)(float)(dVar3 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                      DOUBLE_80575ce8)),(int)param_1,1,&local_34,
               (int *)0x0,0,0x408085);
  param_1[0x19] = param_1[0x19] & 0xdfffffff;
  local_40 = *param_2;
  fStack_3c = param_2[1];
  local_38 = param_2[2];
  piVar1 = FUN_800d7768(0x8f,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x39] = (int)piVar1;
  iVar2 = FUN_8010a75c(-0x7fb46260,0x2460);
  param_1[0x3e] = iVar2;
  if (param_1[0x12] == 0) {
    FUN_8006ff58((int)param_1);
  }
  return;
}



// ===== 801c1c30 FUN_801c1c30 =====

void FUN_801c1c30(int param_1)

{
  if (-1 < *(int *)(param_1 + 0xf8)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xe4));
    *(undefined4 *)(param_1 + 0xe4) = 0;
    FUN_800d783c(0x6a,(undefined4 *)(param_1 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_80070068(param_1);
    DAT_805713a0 = DAT_805713a0 + -1;
    FUN_801c1964(param_1);
  }
  return;
}



// ===== 801c1cdc FUN_801c1cdc =====

void FUN_801c1cdc(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    local_4c = DAT_804890ec;
    local_48 = DAT_804890f0;
    local_44 = DAT_804890f4;
    FUN_802343c8((double)FLOAT_80575ce0,&local_4c,&local_4c);
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_80234380(&local_1c,&local_4c,&local_1c);
    local_28 = *(float *)(param_1 + 8);
    local_24 = *(undefined4 *)(param_1 + 0xc);
    local_20 = *(undefined4 *)(param_1 + 0x10);
    local_34 = local_1c;
    local_30 = local_18;
    local_2c = local_14;
    FUN_802343a4(&local_34,&local_28,&local_34);
    bVar1 = false;
    if (((FLOAT_80575cfc == local_34) && (FLOAT_80575cfc == local_30)) &&
       (FLOAT_80575cfc == local_2c)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_34,&local_34);
    }
    FUN_802343c8((double)FLOAT_80575cd8,&local_34,&local_34);
    FUN_80234380((float *)(param_1 + 0xe8),&local_34,(float *)(param_1 + 0xe8));
    FUN_802343c8((double)FLOAT_80575d00,(float *)(param_1 + 0xe8),(float *)(param_1 + 0xe8));
    FUN_80234380(&local_28,(float *)(param_1 + 0xe8),&local_28);
    *(float *)(param_1 + 8) = local_28;
    *(undefined4 *)(param_1 + 0xc) = local_24;
    *(undefined4 *)(param_1 + 0x10) = local_20;
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    FUN_8015811c(*(int **)(param_1 + 0xe4),&local_58);
    if (-1 < *(int *)(param_1 + 0xf8)) {
      FUN_80120914((int *)&DAT_804b9e80,*(int *)(param_1 + 0xf8),&local_28);
    }
    FUN_8006f778();
    iVar3 = *(int *)(param_1 + 0xf4) + -1;
    *(int *)(param_1 + 0xf4) = iVar3;
    if (iVar3 < 0) {
      FUN_801c1c30(param_1);
    }
    else {
      puVar6 = DAT_8046ad24;
      do {
        do {
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
          puVar5 = (undefined4 *)*puVar6;
          iVar3 = puVar6[2];
          puVar6 = puVar5;
        } while ((iVar3 == param_1) || ((*(uint *)(iVar3 + 0x30) & 2) == 0));
        local_40 = *(float *)(iVar3 + 8);
        local_3c = *(undefined4 *)(iVar3 + 0xc);
        local_38 = *(undefined4 *)(iVar3 + 0x10);
        FUN_802343a4(&local_40,(float *)(param_1 + 8),&local_40);
        dVar7 = FUN_80234428(&local_40);
        fVar2 = *(float *)(iVar3 + 0x20) + *(float *)(param_1 + 0x20);
      } while ((double)(fVar2 * fVar2) < dVar7);
      FUN_801c1c30(param_1);
    }
  }
  return;
}



// ===== 801c1f68 FUN_801c1f68 =====

void FUN_801c1f68(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xf] = 0;
  return;
}



// ===== 801c1f7c FUN_801c1f7c =====

void FUN_801c1f7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_1[1] = param_3;
  param_1[0xe] = param_2;
  uVar1 = *param_4;
  param_1[8] = uVar1;
  uVar2 = param_4[1];
  param_1[9] = uVar2;
  uVar3 = param_4[2];
  param_1[10] = uVar3;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  uVar1 = *param_5;
  param_1[2] = uVar1;
  uVar2 = param_5[1];
  param_1[3] = uVar2;
  uVar3 = param_5[2];
  param_1[4] = uVar3;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_801c2048(param_1);
  return;
}



// ===== 801c1fdc FUN_801c1fdc =====

void FUN_801c1fdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// ===== 801c1fe8 FUN_801c1fe8 =====

void FUN_801c1fe8(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  return;
}



// ===== 801c2004 FUN_801c2004 =====

void FUN_801c2004(undefined4 *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    FUN_80157f30((int *)*param_1);
    *param_1 = 0;
  }
  return;
}



// ===== 801c2048 FUN_801c2048 =====

/* WARNING: Removing unreachable block (ram,0x801c212c) */
/* WARNING: Removing unreachable block (ram,0x801c2128) */
/* WARNING: Removing unreachable block (ram,0x801c2124) */
/* WARNING: Removing unreachable block (ram,0x801c2120) */
/* WARNING: Removing unreachable block (ram,0x801c20ec) */
/* WARNING: Removing unreachable block (ram,0x801c20e8) */
/* WARNING: Removing unreachable block (ram,0x801c20e4) */
/* WARNING: Removing unreachable block (ram,0x801c20e0) */
/* WARNING: Removing unreachable block (ram,0x801c20b4) */
/* WARNING: Removing unreachable block (ram,0x801c20b0) */
/* WARNING: Removing unreachable block (ram,0x801c20ac) */
/* WARNING: Removing unreachable block (ram,0x801c20a8) */

void FUN_801c2048(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  param_1[0xf] = 0;
  FUN_801c2004(param_1);
  param_1[5] = param_1[2];
  param_1[6] = param_1[3];
  param_1[7] = param_1[4];
  param_1[0xb] = param_1[8];
  param_1[0xc] = param_1[9];
  param_1[0xd] = param_1[10];
  if (param_1[0xe] == 1) {
    local_20 = param_1[0xb];
    uStack_1c = param_1[0xc];
    local_18 = param_1[0xd];
    piVar1 = FUN_800d7768(0xb4,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
    *param_1 = piVar1;
  }
  else {
    local_2c = param_1[0xb];
    uStack_28 = param_1[0xc];
    local_24 = param_1[0xd];
    piVar1 = FUN_800d7768(0xb3,&local_2c,&DAT_804b15c0,(float *)&DAT_804890c8);
    *param_1 = piVar1;
  }
  if ((int *)*param_1 != (int *)0x0) {
    local_38 = param_1[0xb];
    uStack_34 = param_1[0xc];
    local_30 = param_1[0xd];
    FUN_8015811c((int *)*param_1,&local_38);
  }
  return;
}



// ===== 801c2148 FUN_801c2148 =====

/* WARNING: Removing unreachable block (ram,0x801c2210) */
/* WARNING: Removing unreachable block (ram,0x801c220c) */
/* WARNING: Removing unreachable block (ram,0x801c2208) */
/* WARNING: Removing unreachable block (ram,0x801c2204) */

void FUN_801c2148(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[1] != 0) {
    iVar3 = param_1[0xf];
    if (iVar3 == 1) {
      iVar3 = param_1[0x10];
      param_1[0x10] = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_801c2048(param_1);
      }
    }
    else if (((iVar3 < 1) && (-1 < iVar3)) && (*param_1 != 0)) {
      local_3c = DAT_804890ec;
      local_38 = DAT_804890f0;
      local_34 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ce0,&local_3c,&local_3c);
      pfVar4 = (float *)(**(code **)(*(int *)param_1[1] + 0x28))();
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
      FUN_80234380(&local_18,&local_3c,&local_18);
      local_24 = (float)param_1[0xb];
      local_20 = param_1[0xc];
      local_1c = param_1[0xd];
      local_30 = local_18;
      local_2c = local_14;
      local_28 = local_10;
      FUN_802343a4(&local_30,&local_24,&local_30);
      dVar5 = FUN_80234428(&local_30);
      if ((double)FLOAT_80575d04 <= dVar5) {
        bVar2 = false;
        bVar1 = false;
        if ((FLOAT_80575cfc == local_30) && (FLOAT_80575cfc == local_2c)) {
          bVar1 = true;
        }
        if ((bVar1) && (FLOAT_80575cfc == local_28)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4(&local_30,&local_30);
        }
        FUN_802343c8((double)FLOAT_80575d08,&local_30,&local_30);
        FUN_80234380((float *)(param_1 + 5),&local_30,(float *)(param_1 + 5));
        FUN_802343c8((double)FLOAT_80575d00,(float *)(param_1 + 5),(float *)(param_1 + 5));
        FUN_80234380(&local_24,(float *)(param_1 + 5),&local_24);
        param_1[0xb] = (int)local_24;
        param_1[0xc] = local_20;
        param_1[0xd] = local_1c;
        local_48 = local_24;
        local_44 = local_20;
        local_40 = local_1c;
        FUN_8015811c((int *)*param_1,&local_48);
      }
      else {
        if (param_1[0xe] == 1) {
          DAT_8049908c = 10000;
        }
        FUN_801c2004(param_1);
        param_1[0x10] = 0x3c;
        param_1[0xf] = param_1[0xf] + 1;
      }
    }
  }
  return;
}



// ===== 801c2390 FUN_801c2390 =====

void FUN_801c2390(double param_1,double param_2,int *param_3,int param_4,undefined4 *param_5,
                 int *param_6,int param_7,undefined4 param_8)

{
  (**(code **)(*param_3 + 0xc))();
  FUN_8006f570(param_1,param_2,(int)param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801c2418 FUN_801c2418 =====

/* WARNING: Removing unreachable block (ram,0x801c2558) */
/* WARNING: Removing unreachable block (ram,0x801c2428) */

undefined4 FUN_801c2418(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  float local_38;
  float local_34;
  float local_30;
  
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  FUN_802343a4(&local_38,(float *)(param_1 + 8),&local_38);
  dVar6 = (double)(*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20));
  dVar5 = FUN_80234428(&local_38);
  if (dVar5 <= dVar6) {
    bVar3 = false;
    local_34 = FLOAT_80575cfc;
    if ((FLOAT_80575cfc == local_38) && (FLOAT_80575cfc == local_30)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_38,&local_38);
    }
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
    dVar5 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    fVar1 = (float)dVar5 - *(float *)(param_1 + 0xe4);
    if (fVar1 <= FLOAT_80575d0c) {
      if (fVar1 <= FLOAT_80575d14) {
        fVar1 = FLOAT_80575d10 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575d10;
    }
    if (FLOAT_80575d18 * *(float *)(param_1 + 0xe8) <= ABS(fVar1)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 801c257c FUN_801c257c =====

void FUN_801c257c(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_8006ff58(param_1);
    return;
  }
  return;
}



// ===== 801c2590 FUN_801c2590 =====

void FUN_801c2590(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  FUN_80070068(param_1);
  return;
}



// ===== 801c25b0 FUN_801c25b0 =====

void FUN_801c25b0(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575cfc;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  return;
}



// ===== 801c25cc FUN_801c25cc =====

void FUN_801c25cc(double param_1,int *param_2)

{
  float fVar1;
  
  if (*param_2 != 0) {
    fVar1 = (float)param_2[3];
    param_2[3] = (int)(float)((double)fVar1 + param_1);
    if ((float)param_2[2] <= (float)((double)fVar1 + param_1)) {
      FUN_8010a75c(-0x7fb46260,param_2[1]);
      param_2[3] = (int)FLOAT_80575cfc;
    }
  }
  return;
}



// ===== 801c2634 FUN_801c2634 =====

undefined4 * FUN_801c2634(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_801e6f24(param_1);
  *param_1 = &DAT_80373208;
  FUN_801c35e4(param_1 + 0x33f,param_1);
  fVar5 = FLOAT_80575cfc;
  fVar4 = FLOAT_80575cd8;
  puVar8 = param_1 + 0x377;
  puVar7 = param_1 + 0x386;
  param_1[0x34c] = 0;
  param_1[0x34d] = 1;
  param_1[0x34e] = fVar4;
  param_1[0x34f] = fVar5;
  param_1[0x350] = 0;
  param_1[0x351] = 0;
  param_1[0x375] = fVar5;
  param_1[0x374] = fVar5;
  param_1[0x373] = fVar5;
  fVar4 = FLOAT_80575cfc;
  if (puVar8 < puVar7) {
    uVar9 = (int)puVar7 - (int)(param_1 + 0x377);
    uVar10 = uVar9 + 0x13;
    iVar6 = (int)uVar10 / 0x14 + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x377 <= puVar7) {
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
        uVar9 = (uint)((int)param_1 + (0xe17 - (int)puVar8)) / 0xa0;
        if (puVar8 < param_1 + 0x35e) {
          do {
            puVar8[3] = fVar4;
            puVar8[2] = fVar4;
            puVar8[1] = fVar4;
            puVar8[8] = fVar4;
            puVar8[7] = fVar4;
            puVar8[6] = fVar4;
            puVar8[0xd] = fVar4;
            puVar8[0xc] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[0x12] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x10] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1c] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x1a] = fVar4;
            puVar8[0x21] = fVar4;
            puVar8[0x20] = fVar4;
            puVar8[0x1f] = fVar4;
            puVar8[0x26] = fVar4;
            puVar8[0x25] = fVar4;
            puVar8[0x24] = fVar4;
            puVar8 = puVar8 + 0x28;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575cfc;
    uVar9 = (uint)((int)param_1 + (0xe2b - (int)puVar8)) / 0x14;
    if (puVar8 < param_1 + 0x386) {
      do {
        puVar8[3] = fVar4;
        puVar8[2] = fVar4;
        puVar8[1] = fVar4;
        puVar8 = puVar8 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  FUN_8006f1b4(param_1 + 0x386);
  param_1[0x386] = &DAT_80350198;
  param_1[0x3bf] = 0;
  param_1[0x3c0] = 0xffffffff;
  FUN_801c25b0(param_1 + 0x3c1);
  param_1[0x3c5] = FLOAT_80575cfc;
  FUN_8000443c((int)(param_1 + 0x352),0,0x80);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3600((int)(param_1 + 0x33f),DAT_804db660);
  return param_1;
}



// ===== 801c28c4 FUN_801c28c4 =====

undefined4 * FUN_801c28c4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 + 0x386 != (undefined4 *)0x0) {
      FUN_8006f3ec((int)(param_1 + 0x386),0);
    }
    FUN_801e7008(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 801c298c FUN_801c298c =====

undefined4 FUN_801c298c(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  double dVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  local_10 = pfVar2[2];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  dVar4 = FUN_80234428(&local_18);
  if (dVar4 < (double)FLOAT_80575d1c) {
    dVar4 = FUN_80234428(&local_18);
    if (dVar4 < (double)FLOAT_80575d20) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}



// ===== 801c2a64 FUN_801c2a64 =====

void FUN_801c2a64(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801c2dac(param_1);
  }
  else {
    FUN_801c2e10();
  }
  *(uint *)(param_1 + 0x9c) = param_2 << 0x1f | *(uint *)(param_1 + 0x9c) & 0x7fffffff;
  return;
}



// ===== 801c2ab8 FUN_801c2ab8 =====

void FUN_801c2ab8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (DAT_804863d8 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
  }
  return;
}



// ===== 801c2b18 FUN_801c2b18 =====

void FUN_801c2b18(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_18 [3];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd0c) + 8))(*(int **)(param_1 + 0xd0c),param_1);
  if (iVar1 != 0) {
    local_18[0] = *(int *)(param_1 + 0x150);
    iVar1 = FUN_80149b0c(local_18);
    if (param_4 < 0x65) {
      iVar1 = 100;
    }
    iVar2 = FUN_80080350(param_1,param_5);
    uVar3 = FUN_80040b64();
    if ((uint)(iVar1 + iVar2) < uVar3 % 100) {
      if (DAT_80571356 == '\0') {
        DAT_80571358 = &DAT_80371e30;
        iRam8057135c = FUN_801c38ac(&DAT_80571358);
        DAT_80571358 = &DAT_803730d0;
        DAT_80571356 = '\x01';
      }
      FUN_801c3608(param_1 + 0xcfc,iRam8057135c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xefc) + -1;
      *(int *)(param_1 + 0xefc) = iVar1;
      if (iVar1 < 1) {
        uVar3 = FUN_80040b64();
        *(uint *)(param_1 + 0xefc) = uVar3 & 0xf;
        if (*(int *)(param_1 + 0x1bc) != 0x47) {
          FUN_801c35dc(param_1,0x24c7);
        }
      }
    }
  }
  return;
}



// ===== 801c2c50 FUN_801c2c50 =====

uint FUN_801c2c50(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_8007f238(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  uVar2 = (**(code **)(*param_9 + 0xcc))(param_9);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}



// ===== 801c2c98 FUN_801c2c98 =====

void FUN_801c2c98(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  FUN_8000443c((int)(piVar1 + 0x352),0,0x80);
  piVar1[0x350] = (int)uVar6;
  piVar1[0x351] = param_3;
  piVar5 = piVar1;
  for (iVar4 = 0; iVar4 < piVar1[0x350]; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
    piVar3 = FUN_800d7768(0x84,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    piVar5[0x352] = (int)piVar3;
    piVar5 = piVar5 + 1;
  }
  FUN_80255a58();
  return;
}



// ===== 801c2d40 FUN_801c2d40 =====

void FUN_801c2d40(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0xd40) = 0;
  *(undefined4 *)(param_1 + 0xd44) = 0;
  do {
    if (*(int **)(param_1 + 0xd48) != (int *)0x0) {
      FUN_80157f30(*(int **)(param_1 + 0xd48));
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0xd48) = 0;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x20);
  return;
}



// ===== 801c2dac FUN_801c2dac =====

void FUN_801c2dac(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int **)(param_1 + 0xd48) != (int *)0x0) {
      FUN_80157f30(*(int **)(param_1 + 0xd48));
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0xd48) = 0;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x20);
  return;
}



// ===== 801c2e10 FUN_801c2e10 =====

void FUN_801c2e10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_80255a0c();
  piVar5 = piVar1;
  for (iVar4 = 0; iVar4 < piVar1[0x350]; iVar4 = iVar4 + 1) {
    if (piVar5[0x352] == 0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      piVar3 = FUN_800d7768(0x84,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      piVar5[0x352] = (int)piVar3;
    }
    piVar5 = piVar5 + 1;
  }
  FUN_80255a58();
  return;
}



// ===== 801c2ea4 FUN_801c2ea4 =====

void FUN_801c2ea4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((0 < *(int *)(param_1 + 0xd40)) && (*(int *)(param_1 + 0xd44) != 0)) {
    iVar3 = 0;
    iVar4 = param_1;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xd40); iVar2 = iVar2 + 1) {
      if ((*(int *)(iVar4 + 0xd48) != 0) &&
         (iVar1 = FUN_80031be0(*(int *)(param_1 + 0x70),
                               *(char **)(*(int *)(param_1 + 0xd44) + iVar3)), iVar1 != 0)) {
        iVar1 = *(int *)(iVar1 + 0x50);
        local_20 = *(undefined4 *)(iVar1 + 0x2c);
        local_24 = *(undefined4 *)(iVar1 + 0x1c);
        local_28 = *(undefined4 *)(iVar1 + 0xc);
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8015811c(*(int **)(iVar4 + 0xd48),&local_28);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
    }
  }
  return;
}



// ===== 801c2f90 FUN_801c2f90 =====

void FUN_801c2f90(int param_1,uint param_2)

{
  if (DAT_80571130 == 0) {
    FUN_801c36ec((undefined4 *)(param_1 + 0xcfc),param_2);
  }
  FUN_8007e6d4(param_1,param_2);
  return;
}



// ===== 801c2fe4 FUN_801c2fe4 =====

void FUN_801c2fe4(int *param_1)

{
  FUN_801c374c(param_1 + 0x33f);
  FUN_801c25cc((double)(float)param_1[0x43],param_1 + 0x3c1);
  FUN_8007e314(param_1);
  FUN_801c2ea4((int)param_1);
  if (0 < param_1[0x3c0]) {
    FUN_8010a75c(-0x7fb46260,param_1[0x3c0]);
    param_1[0x3c0] = -1;
  }
  return;
}



// ===== 801c3050 FUN_801c3050 =====

void FUN_801c3050(int *param_1)

{
  (**(code **)(*param_1 + 0x1c0))();
  param_1[0x34f] = (int)((float)param_1[0x34f] + (float)param_1[0x34e]);
  return;
}



// ===== 801c3098 FUN_801c3098 =====

/* WARNING: Removing unreachable block (ram,0x801c31e0) */
/* WARNING: Removing unreachable block (ram,0x801c30a8) */

void FUN_801c3098(int *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 0x20c))();
  if (param_2 == iVar3) {
    param_1[0x3c1] = 1;
    iVar3 = (**(code **)(*param_1 + 0x220))(param_1);
    fVar1 = FLOAT_80575d24;
    param_1[0x3c2] = iVar3;
    param_1[0x3c3] = (int)fVar1;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x1f0))(param_1);
    if (param_2 == iVar3) {
      param_1[0x3c1] = 1;
      iVar3 = (**(code **)(*param_1 + 0x220))(param_1);
      param_1[0x3c2] = iVar3;
      if (param_1[0x6f] == 0x47) {
        param_1[0x3c3] = (int)FLOAT_80575d28;
      }
      else {
        param_1[0x3c3] = (int)FLOAT_80575d2c;
      }
    }
    else {
      param_1[0x3c1] = 0;
    }
  }
  FUN_80064c6c(param_1,param_2,param_3,param_4);
  fVar2 = FLOAT_80575cfc;
  fVar1 = (float)param_1[0x34e];
  if ((fVar1 < FLOAT_80575cfc) && (FLOAT_80575cfc <= (float)param_1[0x43])) {
    *(float *)(param_1[0x1c] + 0x54) =
         *(float *)(*(int *)(param_1[0x1c] + 0x48) + 0x18) - FLOAT_80575cd8;
    *(float *)(param_1[0x1c] + 0x60) = fVar2;
  }
  param_1[0x43] = (int)fVar1;
  *(float *)(param_1[0x1c] + 0x58) = fVar1;
  return;
}



// ===== 801c3208 FUN_801c3208 =====

void FUN_801c3208(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x48);
  param_2[1] = *(float *)(param_1 + 0x58);
  param_2[2] = *(float *)(param_1 + 0x68);
  FUN_802343e4(param_2,param_2);
  return;
}



// ===== 801c3228 FUN_801c3228 =====

void FUN_801c3228(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x40);
  param_2[1] = *(float *)(param_1 + 0x50);
  param_2[2] = *(float *)(param_1 + 0x60);
  FUN_802343e4(param_2,param_2);
  return;
}



// ===== 801c3248 FUN_801c3248 =====

double FUN_801c3248(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float afStack_48 [3];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_80234380(pfVar2,param_3,afStack_48);
  FUN_802343a4(param_2,afStack_48,&local_24);
  FUN_802343e4(&local_24,&local_24);
  FUN_801c3208((int)param_1,&local_30);
  FUN_801c3228((int)param_1,&local_3c);
  if (FLOAT_80575cfc <= local_34 * local_1c + local_3c * local_24 + local_38 * local_20) {
    fVar1 = FLOAT_80575d34;
  }
  else {
    fVar1 = FLOAT_80575d30;
  }
  return (double)(((local_28 * local_1c + local_30 * local_24 + local_2c * local_20) -
                  FLOAT_80575cd8) * fVar1);
}



// ===== 801c3338 FUN_801c3338 =====

double FUN_801c3338(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float afStack_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_80234380(param_2,param_4,afStack_38);
  FUN_802343a4(param_3,afStack_38,&local_14);
  FUN_802343e4(&local_14,&local_14);
  FUN_801c3208(param_1,&local_20);
  FUN_801c3228(param_1,&local_2c);
  if (FLOAT_80575cfc <= local_24 * local_c + local_2c * local_14 + local_28 * local_10) {
    fVar1 = FLOAT_80575d34;
  }
  else {
    fVar1 = FLOAT_80575d30;
  }
  return (double)(((local_18 * local_c + local_20 * local_14 + local_1c * local_10) - FLOAT_80575cd8
                  ) * fVar1);
}



// ===== 801c3410 FUN_801c3410 =====

/* WARNING: Removing unreachable block (ram,0x801c34bc) */
/* WARNING: Removing unreachable block (ram,0x801c3420) */

uint FUN_801c3410(double param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))();
  FUN_802343a4(param_3,pfVar1,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_801c3208((int)param_2,&local_38);
  dVar3 = (double)(local_30 * local_24 + local_38 * local_2c + local_34 * local_28);
  if ((double)FLOAT_80575cfc <= dVar3) {
    uVar2 = countLeadingZeros((uint)(dVar3 < param_1));
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801c34e4 FUN_801c34e4 =====

void FUN_801c34e4(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x1e8))();
  FUN_80080018((int)param_1,0,1,uVar1,0);
  FUN_8007f7e4(param_1);
  return;
}



// ===== 801c353c FUN_801c353c =====

void FUN_801c353c(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x398] != 0) {
      FUN_80070068((int)(param_1 + 0x386));
    }
  }
  else if (param_1[0x398] == 0) {
    FUN_8006f570((double)FLOAT_80575d38,(double)FLOAT_80575cd8,(int)(param_1 + 0x386),0,
                 &DAT_804890c8,param_1,0,0x2087);
    FUN_80070170((int)(param_1 + 0x386),param_1[0x1c],DAT_80570940,&DAT_804890c8);
    FUN_8006ff58((int)(param_1 + 0x386));
  }
  return;
}



// ===== 801c35dc FUN_801c35dc =====

void FUN_801c35dc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf00) = param_2;
  return;
}



// ===== 801c35e4 FUN_801c35e4 =====

void FUN_801c35e4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return;
}



// ===== 801c3600 FUN_801c3600 =====

void FUN_801c3600(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// ===== 801c3608 FUN_801c3608 =====

void FUN_801c3608(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x14) = (&DAT_804dc998)[param_2];
  return;
}



// ===== 801c362c FUN_801c362c =====

void FUN_801c362c(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(float *)(*param_1 + 0xd3c) = FLOAT_80575cfc;
  piVar1 = (int *)param_1[4];
  piVar2 = (int *)(&DAT_804dc998)[param_2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,*param_1);
  }
  (**(code **)(*piVar2 + 0xc))(piVar2,*param_1);
  param_1[4] = (int)piVar2;
  param_1[5] = 0;
  return;
}



// ===== 801c36bc FUN_801c36bc =====

void FUN_801c36bc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x30) * 4 + 0x18) = param_2;
  iVar1 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 5) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// ===== 801c36ec FUN_801c36ec =====

void FUN_801c36ec(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801c3714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,*param_1,param_2);
  return;
}



// ===== 801c374c FUN_801c374c =====

void FUN_801c374c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,*param_1), iVar2 == 0)
     ) {
    (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4],*param_1);
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    *(float *)(*param_1 + 0xd3c) = FLOAT_80575cfc;
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*param_1);
    }
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],*param_1);
    param_1[4] = param_1[5];
    param_1[5] = 0;
  }
  if (param_1[4] == 0) {
    param_1[1] = param_1[2];
    if (param_1[0xc] == param_1[0xb]) {
      param_1[2] = param_1[3];
    }
    else {
      param_1[2] = param_1[param_1[0xb] + 6];
      if (param_1[0xb] < 4) {
        param_1[0xb] = param_1[0xb] + 1;
      }
      else {
        param_1[0xb] = 0;
      }
    }
    piVar1 = (int *)(&DAT_804dc998)[param_1[2]];
    param_1[4] = (int)piVar1;
    (**(code **)(*piVar1 + 0xc))(piVar1,*param_1);
  }
  return;
}



// ===== 801c38ac FUN_801c38ac =====

int FUN_801c38ac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = &DAT_804dc998;
  iVar2 = 0;
  iVar3 = 0x40;
  do {
    if (*piVar1 == 0) {
      (&DAT_804dc998)[iVar2] = param_1;
      return iVar2;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return -1;
}



// ===== 801c3930 FUN_801c3930 =====

void FUN_801c3930(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x208))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d3c,param_2,uVar1,1,1);
  uVar2 = FUN_80040b64();
  *(uint *)(param_1 + 8) = (uVar2 & 1) * 0x1e;
  return;
}



// ===== 801c39ac FUN_801c39ac =====

undefined4 FUN_801c39ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 1) {
    uVar2 = FUN_80040b64();
    if (uVar2 == (uVar2 / 5) * 5) {
      if (DAT_80571370 == '\0') {
        DAT_804dc480 = &DAT_803721d0;
        DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
        DAT_804dc480 = &DAT_80372f10;
        DAT_804dc49c = FLOAT_80575cfc;
        DAT_804dc498 = FLOAT_80575cfc;
        DAT_804dc494 = FLOAT_80575cfc;
        DAT_804dc4a8 = FLOAT_80575cfc;
        DAT_804dc4a4 = FLOAT_80575cfc;
        DAT_804dc4a0 = FLOAT_80575cfc;
        DAT_80571370 = '\x01';
      }
      FUN_801c3608(param_2 + 0xcfc,DAT_804dc484);
    }
    else {
      if (DAT_80571350 == '\0') {
        DAT_804db668 = &DAT_80371e70;
        DAT_804db66c = FUN_801c38ac(&DAT_804db668);
        DAT_804db668 = &DAT_80373130;
        DAT_80571350 = '\x01';
      }
      FUN_801c3608(param_2 + 0xcfc,DAT_804db66c);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801c3aec FUN_801c3aec =====

void FUN_801c3aec(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1ec))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  if (param_2[0x6f] == 0x47) {
    FUN_801c35dc((int)param_2,0x2455);
  }
  else {
    FUN_801c35dc((int)param_2,0x24b9);
  }
  return;
}



// ===== 801c3bb8 FUN_801c3bb8 =====

void FUN_801c3bb8(int param_1,int *param_2)

{
  param_2[0x34c] = 1;
  FUN_801c2d40((int)param_2);
  FUN_801c34e4(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c3c18 FUN_801c3c18 =====

void FUN_801c3c18(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 8) = (uVar1 & 3) + 4;
  uVar2 = (**(code **)(*param_2 + 0x20c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
  return;
}



// ===== 801c3c94 FUN_801c3c94 =====

/* WARNING: Removing unreachable block (ram,0x801c3f14) */
/* WARNING: Removing unreachable block (ram,0x801c3f0c) */
/* WARNING: Removing unreachable block (ram,0x801c3cac) */
/* WARNING: Removing unreachable block (ram,0x801c3ca4) */

undefined4 FUN_801c3c94(int param_1,int *param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  FUN_802343a4(&local_44,pfVar4,&local_44);
  bVar2 = false;
  if (((FLOAT_80575cfc == local_44) && (FLOAT_80575cfc == local_40)) && (FLOAT_80575cfc == local_3c)
     ) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(&local_44,&local_44);
  }
  local_48 = FLOAT_80575cfc;
  local_4c = FLOAT_80575cfc;
  local_50 = FLOAT_80575cfc;
  local_54 = FLOAT_80575cfc;
  local_58 = FLOAT_80575cfc;
  local_5c = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_50);
  FUN_801c3228((int)param_2,&local_5c);
  dVar9 = (double)(local_48 * local_3c + local_50 * local_44 + local_4c * local_40);
  if (FLOAT_80575cfc <= local_54 * local_3c + local_5c * local_44 + local_58 * local_40) {
    fVar1 = FLOAT_80575d44;
  }
  else {
    fVar1 = FLOAT_80575cd8;
  }
  dVar8 = (double)fVar1;
  dVar7 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  if (dVar9 <= (double)FLOAT_8057094c) {
    if (dVar9 < (double)FLOAT_80575d18) {
      (**(code **)(*param_2 + 0x24))
                ((double)(float)((double)FLOAT_80570948 * -dVar8 + dVar7),param_2);
    }
  }
  else {
    (**(code **)(*param_2 + 0x24))((double)(float)((double)FLOAT_80570948 * dVar8 + dVar7),param_2);
  }
  local_60 = FLOAT_80575cfc;
  local_64 = FLOAT_80575cfc;
  local_68 = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_68);
  FUN_802343c8((double)(FLOAT_80570944 * (float)param_2[0x34e] * (float)param_2[7]),&local_68,
               &local_68);
  param_2[0x5f] = (int)local_68;
  param_2[0x60] = (int)local_64;
  param_2[0x61] = (int)local_60;
  if (param_2[0x44] != 0) {
    iVar3 = *(int *)(param_1 + 8) + -1;
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 < 1) {
      return 0;
    }
    uVar6 = (**(code **)(*param_2 + 0x20c))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575cfc,param_2,uVar6,0,1);
  }
  return 1;
}



// ===== 801c3f5c FUN_801c3f5c =====

void FUN_801c3f5c(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 0xc) = (uVar1 & 3) + 2;
  param_2[0x34d] = 0;
  uVar2 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c3fec FUN_801c3fec =====

/* WARNING: Removing unreachable block (ram,0x801c4240) */
/* WARNING: Removing unreachable block (ram,0x801c4238) */
/* WARNING: Removing unreachable block (ram,0x801c4004) */
/* WARNING: Removing unreachable block (ram,0x801c3ffc) */

undefined4 FUN_801c3fec(int param_1,int *param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_44 = *pfVar5;
  local_40 = pfVar5[1];
  local_3c = pfVar5[2];
  FUN_802343a4(&local_44,pfVar4,&local_44);
  bVar2 = false;
  if (((FLOAT_80575cfc == local_44) && (FLOAT_80575cfc == local_40)) && (FLOAT_80575cfc == local_3c)
     ) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(&local_44,&local_44);
  }
  local_48 = FLOAT_80575cfc;
  local_4c = FLOAT_80575cfc;
  local_50 = FLOAT_80575cfc;
  local_54 = FLOAT_80575cfc;
  local_58 = FLOAT_80575cfc;
  local_5c = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_50);
  FUN_801c3228((int)param_2,&local_5c);
  dVar9 = (double)(local_48 * local_3c + local_50 * local_44 + local_4c * local_40);
  if (FLOAT_80575cfc <= local_54 * local_3c + local_5c * local_44 + local_58 * local_40) {
    fVar1 = FLOAT_80575d44;
  }
  else {
    fVar1 = FLOAT_80575cd8;
  }
  dVar8 = (double)fVar1;
  dVar7 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  if (dVar9 < (double)FLOAT_80570958) {
    (**(code **)(*param_2 + 0x24))((double)(float)((double)FLOAT_80570954 * -dVar8 + dVar7),param_2)
    ;
  }
  local_60 = FLOAT_80575cfc;
  local_64 = FLOAT_80575cfc;
  local_68 = FLOAT_80575cfc;
  FUN_801c3208((int)param_2,&local_68);
  FUN_802343c8((double)(FLOAT_80570950 * (float)param_2[0x34e] * (float)param_2[7]),&local_68,
               &local_68);
  param_2[0x5f] = (int)local_68;
  param_2[0x60] = (int)local_64;
  param_2[0x61] = (int)local_60;
  if (param_2[0x44] != 0) {
    iVar3 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar3;
    if (iVar3 < 1) {
      return 0;
    }
    uVar6 = (**(code **)(*param_2 + 0x1f0))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575cfc,param_2,uVar6,0,1);
  }
  return 1;
}



// ===== 801c4290 FUN_801c4290 =====

void FUN_801c4290(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  FUN_801c353c(param_2,1);
  param_2[0x27] = param_2[0x27] | 0x4000000;
  uVar1 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,1,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c4328 FUN_801c4328 =====

/* WARNING: Removing unreachable block (ram,0x801c4450) */
/* WARNING: Removing unreachable block (ram,0x801c4338) */

bool FUN_801c4328(int param_1,int *param_2)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_2c = *(float *)(param_1 + 0x10);
  local_28 = *(float *)(param_1 + 0x14);
  local_24 = *(undefined4 *)(param_1 + 0x18);
  FUN_802343a4(&local_2c,pfVar1,&local_2c);
  local_28 = FLOAT_80575cfc;
  dVar3 = FUN_80234428(&local_2c);
  dVar2 = (double)FLOAT_80575d48;
  if (dVar2 <= dVar3) {
    dVar4 = FUN_801c3248(param_2,(float *)(param_1 + 0x10),(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575d4c);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    local_30 = FLOAT_80575cfc;
    local_34 = FLOAT_80575cfc;
    local_38 = FLOAT_80575cfc;
    FUN_801c3208((int)param_2,&local_38);
    FUN_802343c8((double)(FLOAT_80570950 * (float)param_2[0x34e] * (float)param_2[7]),&local_38,
                 &local_38);
    param_2[0x5f] = (int)local_38;
    param_2[0x60] = (int)local_34;
    param_2[0x61] = (int)local_30;
  }
  return dVar2 <= dVar3;
}



// ===== 801c4470 FUN_801c4470 =====

void FUN_801c4470(undefined4 param_1,int *param_2)

{
  FUN_801c353c(param_2,0);
  param_2[0x34d] = 1;
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  param_2[0x5f] = DAT_804890c8;
  param_2[0x60] = DAT_804890cc;
  param_2[0x61] = DAT_804890d0;
  return;
}



// ===== 801c44d8 FUN_801c44d8 =====

void FUN_801c44d8(int param_1,int *param_2)

{
  undefined4 uVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  param_2[0x34c] = 1;
  uVar1 = (**(code **)(*param_2 + 0x214))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575cfc,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2463);
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_1c = (float)param_2[0x5f];
  local_18 = param_2[0x60];
  local_14 = param_2[0x61];
  FUN_801c3208((int)param_2,&local_28);
  FUN_802343c8((double)(-FLOAT_80570960 * (float)param_2[0x34e] * (float)param_2[7]),&local_28,
               &local_28);
  FUN_80234380(&local_1c,&local_28,&local_1c);
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = local_18;
  param_2[0x61] = local_14;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c45f0 FUN_801c45f0 =====

uint FUN_801c45f0(int param_1,int *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d50) {
    dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)(dVar2 + (double)*(float *)(param_1 + 0xc)),param_2);
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8010a75c(-0x7fb46260,0x2464);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    local_18 = (float)param_2[0x5f];
    local_14 = param_2[0x60];
    local_10 = param_2[0x61];
    FUN_802343c8((double)(FLOAT_80570964 * (float)param_2[0x34e]),&local_18,&local_18);
    param_2[0x5f] = (int)local_18;
    param_2[0x60] = local_14;
    param_2[0x61] = local_10;
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}



// ===== 801c4718 FUN_801c4718 =====

void FUN_801c4718(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  double dVar5;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  param_2[0x34c] = 1;
  uVar3 = (**(code **)(*param_2 + 0x218))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar3,0,1);
  FUN_8010a75c(-0x7fb46260,0x2459);
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_1c = (float)param_2[0x5f];
  local_18 = param_2[0x60];
  local_14 = param_2[0x61];
  FUN_801c3228((int)param_2,&local_28);
  bVar1 = false;
  if (((FLOAT_80575cfc == local_28) && (FLOAT_80575cfc == local_24)) && (FLOAT_80575cfc == local_20)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_28,&local_28);
  }
  FUN_802343c8((double)(FLOAT_80570960 * (float)param_2[0x34e] * (float)param_2[7]),&local_28,
               &local_28);
  FUN_80234380(&local_1c,&local_28,&local_1c);
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = local_18;
  param_2[0x61] = local_14;
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_34 = *pfVar4;
  local_30 = pfVar4[1];
  local_2c = pfVar4[2];
  local_58 = local_28;
  local_54 = local_24;
  local_50 = local_20;
  FUN_802343c8((double)FLOAT_8057095c,&local_58,&local_58);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_4c = *pfVar4;
  local_48 = pfVar4[1];
  local_44 = pfVar4[2];
  FUN_80234380(&local_4c,&local_58,&local_4c);
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  dVar5 = FUN_801c3248(param_2,&local_34,&local_40);
  fVar2 = FLOAT_80575d4c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 0xc) = (float)dVar5 * fVar2;
  return;
}



// ===== 801c4944 FUN_801c4944 =====

uint FUN_801c4944(int param_1,int *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d50) {
    dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)(dVar2 + (double)*(float *)(param_1 + 0xc)),param_2);
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8010a75c(-0x7fb46260,0x2464);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    local_18 = (float)param_2[0x5f];
    local_14 = param_2[0x60];
    local_10 = param_2[0x61];
    FUN_802343c8((double)(FLOAT_80570964 * (float)param_2[0x34e]),&local_18,&local_18);
    param_2[0x5f] = (int)local_18;
    param_2[0x60] = local_14;
    param_2[0x61] = local_10;
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}



// ===== 801c4a6c FUN_801c4a6c =====

void FUN_801c4a6c(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  double dVar5;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  param_2[0x34c] = 1;
  uVar3 = (**(code **)(*param_2 + 0x21c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar3,0,1);
  FUN_8010a75c(-0x7fb46260,0x2459);
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_1c = (float)param_2[0x5f];
  local_18 = param_2[0x60];
  local_14 = param_2[0x61];
  FUN_801c3228((int)param_2,&local_28);
  bVar1 = false;
  if (((FLOAT_80575cfc == local_28) && (FLOAT_80575cfc == local_24)) && (FLOAT_80575cfc == local_20)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_28,&local_28);
  }
  FUN_802343c8((double)(-FLOAT_80570960 * (float)param_2[0x34e] * (float)param_2[7]),&local_28,
               &local_28);
  FUN_80234380(&local_1c,&local_28,&local_1c);
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = local_18;
  param_2[0x61] = local_14;
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_34 = *pfVar4;
  local_30 = pfVar4[1];
  local_2c = pfVar4[2];
  local_58 = local_28;
  local_54 = local_24;
  local_50 = local_20;
  FUN_802343c8((double)FLOAT_8057095c,&local_58,&local_58);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_4c = *pfVar4;
  local_48 = pfVar4[1];
  local_44 = pfVar4[2];
  FUN_80234380(&local_4c,&local_58,&local_4c);
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  dVar5 = FUN_801c3248(param_2,&local_34,&local_40);
  fVar2 = FLOAT_80575d4c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 0xc) = (float)dVar5 * fVar2;
  return;
}



// ===== 801c4c9c FUN_801c4c9c =====

uint FUN_801c4c9c(int param_1,int *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d50) {
    dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)(dVar2 + (double)*(float *)(param_1 + 0xc)),param_2);
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8010a75c(-0x7fb46260,0x2464);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    local_18 = (float)param_2[0x5f];
    local_14 = param_2[0x60];
    local_10 = param_2[0x61];
    FUN_802343c8((double)(FLOAT_80570964 * (float)param_2[0x34e]),&local_18,&local_18);
    param_2[0x5f] = (int)local_18;
    param_2[0x60] = local_14;
    param_2[0x61] = local_10;
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}



// ===== 801c4dc4 FUN_801c4dc4 =====

void FUN_801c4dc4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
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
  int local_90;
  float local_8c;
  int local_88;
  float local_84;
  int local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  
  bVar1 = false;
  local_68 = FLOAT_80575cfc;
  local_6c = FLOAT_80575cfc;
  local_70 = FLOAT_80575cfc;
  local_30 = FLOAT_80575cfc;
  local_34 = FLOAT_80575cfc;
  local_38 = FLOAT_80575cfc;
  local_78 = 0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_44 = DAT_804890c8;
  local_40 = DAT_804890cc;
  local_3c = DAT_804890d0;
  local_1c = 0;
  local_18 = 0;
  local_74 = FLOAT_80575d54;
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_2c = FLOAT_80575cfc;
  local_4c = FLOAT_80575cfc;
  local_50 = FLOAT_80575cfc;
  local_54 = FLOAT_80575cfc;
  local_58 = FLOAT_80575cfc;
  local_14 = param_2;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_9c = *pfVar4;
  local_98 = pfVar4[1];
  local_94 = pfVar4[2];
  FUN_802343a4(&local_9c,pfVar3,&local_9c);
  local_a0 = FLOAT_80575cfc;
  local_a4 = FLOAT_80575cfc;
  local_a8 = FLOAT_80575cfc;
  local_ac = FLOAT_80575cfc;
  local_b0 = FLOAT_80575cfc;
  local_b4 = FLOAT_80575cfc;
  local_b8 = FLOAT_80575cfc;
  local_bc = FLOAT_80575cfc;
  local_c0 = FLOAT_80575cfc;
  local_c4 = FLOAT_80575cfc;
  local_c8 = FLOAT_80575cfc;
  local_cc = FLOAT_80575cfc;
  local_d0 = FLOAT_80575cfc;
  local_d4 = FLOAT_80575cfc;
  local_d8 = FLOAT_80575cfc;
  if (((FLOAT_80575cfc == local_9c) && (FLOAT_80575cfc == local_98)) && (FLOAT_80575cfc == local_94)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_9c,&local_9c);
  }
  FUN_801c3208((int)param_2,&local_a8);
  FUN_801c3228((int)param_2,&local_b4);
  local_90 = DAT_8033bc70;
  local_8c = DAT_8033bc74;
  local_88 = DAT_8033bc78;
  local_84 = DAT_8033bc7c;
  local_80 = DAT_8033bc80;
  local_7c = DAT_8033bc84;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_cc = *pfVar3;
  local_c8 = pfVar3[1];
  local_c4 = pfVar3[2];
  local_e4 = local_a8;
  local_e0 = local_a4;
  local_dc = local_a0;
  local_c0 = local_cc;
  local_bc = local_c8;
  local_b8 = local_c4;
  FUN_802343c8(-(double)FLOAT_8057095c,&local_e4,&local_e4);
  FUN_80234380(&local_cc,&local_e4,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_f0 = local_cc;
    local_ec = local_c8;
    local_e8 = local_c4;
    FUN_802343a4(&local_f0,pfVar3,&local_f0);
    local_d8 = local_f0;
    local_d4 = local_ec;
    local_d0 = local_e8;
    if (DAT_805713a4 == '\0') {
      DAT_804dcaa8 = &DAT_80373090;
      DAT_804dcaac = FUN_801c38ac(&DAT_804dcaa8);
      DAT_804dcaa8 = &DAT_80373070;
      DAT_805713a4 = '\x01';
    }
    local_90 = DAT_804dcaac;
    dVar9 = FUN_80234428(&local_d8);
    local_8c = (float)dVar9;
  }
  local_cc = local_c0;
  local_c8 = local_bc;
  local_c4 = local_b8;
  local_fc = local_b4;
  local_f8 = local_b0;
  local_f4 = local_ac;
  FUN_802343c8(-(double)FLOAT_8057095c,&local_fc,&local_fc);
  FUN_80234380(&local_cc,&local_fc,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_108 = local_cc;
    local_104 = local_c8;
    local_100 = local_c4;
    FUN_802343a4(&local_108,pfVar3,&local_108);
    local_d8 = local_108;
    local_d4 = local_104;
    local_d0 = local_100;
    if (DAT_805713a5 == '\0') {
      DAT_804dcab8 = &DAT_80373010;
      DAT_804dcabc = FUN_801c38ac(&DAT_804dcab8);
      DAT_804dcab8 = &DAT_80372ff0;
      DAT_805713a5 = '\x01';
    }
    local_88 = DAT_804dcabc;
    dVar9 = FUN_80234428(&local_d8);
    local_84 = (float)dVar9;
  }
  local_cc = local_c0;
  local_c8 = local_bc;
  local_c4 = local_b8;
  local_114 = local_b4;
  local_110 = local_b0;
  local_10c = local_ac;
  FUN_802343c8((double)FLOAT_8057095c,&local_114,&local_114);
  FUN_80234380(&local_cc,&local_114,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_120 = local_cc;
    local_11c = local_c8;
    local_118 = local_c4;
    FUN_802343a4(&local_120,pfVar3,&local_120);
    local_d8 = local_120;
    local_d4 = local_11c;
    local_d0 = local_118;
    if (DAT_805713a6 == '\0') {
      DAT_804dcac8 = &DAT_80373050;
      DAT_804dcacc = FUN_801c38ac(&DAT_804dcac8);
      DAT_804dcac8 = &DAT_80373030;
      DAT_805713a6 = '\x01';
    }
    local_80 = DAT_804dcacc;
    dVar9 = FUN_80234428(&local_d8);
    local_7c = (float)dVar9;
  }
  iVar5 = 0;
  do {
    iVar2 = 2 - iVar5;
    piVar8 = &local_90;
    if (0 < iVar2) {
      do {
        if ((float)piVar8[1] < (float)piVar8[3]) {
          iVar7 = piVar8[2];
          iVar6 = piVar8[3];
          piVar8[2] = *piVar8;
          piVar8[3] = piVar8[1];
          *piVar8 = iVar7;
          piVar8[1] = iVar6;
        }
        piVar8 = piVar8 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if (local_90 == -1) {
    if (DAT_80571362 == '\0') {
      DAT_804dba78 = &DAT_80371d10;
      DAT_804dba7c = FUN_801c38ac(&DAT_804dba78);
      DAT_804dba78 = &DAT_80372f70;
      FUN_8006f1b4(&DAT_804dba80);
      DAT_804dba80 = &DAT_80350198;
      FUN_802551b8(&DAT_804dba78,FUN_801ab518,(undefined4 *)&DAT_804dca98);
      DAT_80571362 = '\x01';
    }
    FUN_801c36bc((int)(param_2 + 0x33f),DAT_804dba7c);
    if (DAT_80571370 == '\0') {
      DAT_804dc480 = &DAT_803721d0;
      DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
      DAT_804dc480 = &DAT_80372f10;
      DAT_804dc49c = FLOAT_80575cfc;
      DAT_804dc498 = FLOAT_80575cfc;
      DAT_804dc494 = FLOAT_80575cfc;
      DAT_804dc4a8 = FLOAT_80575cfc;
      DAT_804dc4a4 = FLOAT_80575cfc;
      DAT_804dc4a0 = FLOAT_80575cfc;
      DAT_80571370 = '\x01';
    }
    FUN_801c36bc((int)(param_2 + 0x33f),DAT_804dc484);
  }
  else {
    FUN_801c36bc((int)(param_2 + 0x33f),local_90);
  }
  return;
}



// ===== 801c54ec FUN_801c54ec =====

void FUN_801c54ec(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  uVar1 = (**(code **)(*param_2 + 0x1c8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2454);
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 3;
  return;
}



// ===== 801c5584 FUN_801c5584 =====

/* WARNING: Removing unreachable block (ram,0x801c5680) */
/* WARNING: Removing unreachable block (ram,0x801c5678) */
/* WARNING: Removing unreachable block (ram,0x801c559c) */
/* WARNING: Removing unreachable block (ram,0x801c5594) */

void FUN_801c5584(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  double in_f30;
  double dVar6;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar7;
  int local_58;
  int local_54 [15];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  local_54[0] = *(int *)((int)uVar7 + 0x150);
  local_58 = 8;
  dVar5 = FUN_8014a130(&local_58,4);
  iVar4 = iVar1 + 8;
  iVar2 = 0;
  dVar6 = (double)(float)(dVar5 / (double)FLOAT_80575ce0);
  puVar3 = (undefined4 *)&DAT_80570968;
  dVar5 = DOUBLE_80575ce8;
  do {
    if (*(int *)(iVar1 + 0x50) == 0) {
      local_54[2] = FUN_801495bc(local_54);
      local_54[2] = local_54[2] ^ 0x80000000;
      local_54[1] = 0x43300000;
      FUN_8006f570((double)FLOAT_80575ce0,
                   (double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,local_54[2])
                                                          - dVar5)),iVar4,0,&DAT_804890c8,(int *)0x0
                   ,0,0x2085);
      FUN_80070170(iVar4,*(int *)((int)uVar7 + 0x70),(char *)*puVar3,&DAT_804890c8);
      if (*(int *)(iVar1 + 0x50) == 0) {
        FUN_8006ff58(iVar4);
      }
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0xe4;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + 0xe4;
  } while (iVar2 < 2);
  FUN_80255a50();
  return;
}



// ===== 801c56a0 FUN_801c56a0 =====

void FUN_801c56a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 8;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_80070068(iVar2);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xe4;
    param_1 = param_1 + 0xe4;
  } while (iVar1 < 2);
  return;
}



// ===== 801c5708 FUN_801c5708 =====

void FUN_801c5708(int param_1,int param_2)

{
  int iVar1;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((*(int *)(param_1 + 0x1d0) != 0) &&
     (iVar1 = FUN_80031be0(*(int *)(param_2 + 0x70),DAT_80570970), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x50);
    local_18 = *(undefined4 *)(iVar1 + 0x2c);
    local_1c = *(undefined4 *)(iVar1 + 0x1c);
    local_20 = *(float *)(iVar1 + 0xc);
    local_2c = DAT_804890ec;
    local_28 = DAT_804890f0;
    local_24 = DAT_804890f4;
    FUN_802343c8((double)FLOAT_80575d58,&local_2c,&local_2c);
    FUN_80234380(&local_20,&local_2c,&local_20);
    local_38 = local_20;
    local_34 = local_1c;
    local_30 = local_18;
    FUN_8015811c(*(int **)(param_1 + 0x1d0),&local_38);
  }
  return;
}



// ===== 801c57cc FUN_801c57cc =====

void FUN_801c57cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  if (*(int *)(iVar1 + 0x1d4) == 2) {
    FUN_8010a75c(-0x7fb46260,0x2461);
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    FUN_800d783c(0x41,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    piVar3 = FUN_800d7768(0x31,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(iVar1 + 0x1d0) = piVar3;
    FUN_801c5708(iVar1,(int)piVar5);
    local_30 = (float)piVar5[0x5f];
    local_2c = (float)piVar5[0x60];
    local_28 = (float)piVar5[0x61];
    local_48 = *(float *)(param_3 + 0x14);
    local_44 = *(undefined4 *)(param_3 + 0x18);
    local_40 = *(undefined4 *)(param_3 + 0x1c);
    FUN_802343c8((double)(*(float *)(param_3 + 0x1c) * local_28 +
                         *(float *)(param_3 + 0x14) * local_30 +
                         *(float *)(param_3 + 0x18) * local_2c),&local_48,&local_48);
    local_3c = local_48;
    local_38 = local_44;
    local_34 = local_40;
    FUN_802343c8((double)FLOAT_80575d5c,&local_3c,&local_3c);
    FUN_80234380(&local_30,&local_3c,&local_30);
    piVar5[0x5f] = (int)local_30;
    piVar5[0x60] = (int)local_2c;
    piVar5[0x61] = (int)local_28;
    uVar4 = (**(code **)(*piVar5 + 0x1ec))(piVar5);
    (**(code **)(*piVar5 + 0x54))((double)FLOAT_80575d40,piVar5,uVar4,0,1);
    FUN_801c56a0(iVar1);
    *(undefined4 *)(iVar1 + 0x1d8) = 0x5a;
    *(undefined4 *)(iVar1 + 0x1d4) = 4;
  }
  FUN_80255a58();
  return;
}



// ===== 801c5998 FUN_801c5998 =====

/* WARNING: Removing unreachable block (ram,0x801c5f30) */
/* WARNING: Removing unreachable block (ram,0x801c59a8) */

undefined4 FUN_801c5998(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  float local_68;
  int local_64;
  int local_60;
  float local_5c;
  int local_58;
  int local_54;
  float local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(param_1 + 0x1d4);
  if (iVar2 == 2) {
    if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d74) {
      if (FLOAT_80575d78 <= *(float *)(param_2[0x1c] + 0x54)) {
        local_50 = (float)param_2[0x5f];
        local_4c = param_2[0x60];
        local_48 = param_2[0x61];
        FUN_802343c8((double)FLOAT_80575d7c,&local_50,&local_50);
        param_2[0x5f] = (int)local_50;
        param_2[0x60] = local_4c;
        param_2[0x61] = local_48;
      }
    }
    else {
      param_2[0x5f] = DAT_804890c8;
      param_2[0x60] = DAT_804890cc;
      param_2[0x61] = DAT_804890d0;
    }
    if (param_2[0x44] != 0) {
      FUN_801c56a0(param_1);
      return 0;
    }
  }
  else if (iVar2 < 2) {
    if (iVar2 == 0) {
      if (param_2[0x44] == 0) {
        dVar7 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        dVar8 = FUN_801c3248(param_2,pfVar4,(float *)&DAT_804dc8b0);
        if (FLOAT_80575d68 < (float)ABS(dVar8)) {
          if (dVar8 <= (double)FLOAT_80575cfc) {
            fVar1 = FLOAT_80575d44;
          }
          else {
            fVar1 = FLOAT_80575cd8;
          }
          dVar8 = (double)FLOAT_80575d68 * (double)fVar1;
        }
        (**(code **)(*param_2 + 0x24))((double)(float)(dVar8 + dVar7),param_2);
      }
      else {
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        uVar5 = FUN_801c3410((double)FLOAT_80575d60,param_2,pfVar4);
        if (uVar5 == 0) {
          return 0;
        }
        param_2[0x34d] = 0;
        pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
        FUN_802343a4(&local_2c,pfVar4,&local_2c);
        FUN_801c3208((int)param_2,(float *)(param_1 + 0x1dc));
        dVar8 = FUN_80234440(&local_2c);
        FUN_802343c8(dVar8,(float *)(param_1 + 0x1dc),(float *)(param_1 + 0x1dc));
        pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        FUN_80234380((float *)(param_1 + 0x1dc),pfVar4,(float *)(param_1 + 0x1dc));
        FUN_801c3208((int)param_2,&local_2c);
        FUN_802343c8((double)(FLOAT_80575d64 * FLOAT_80570950 * (float)param_2[0x34e] *
                             (float)param_2[7]),&local_2c,&local_2c);
        param_2[0x5f] = (int)local_2c;
        param_2[0x60] = (int)local_28;
        param_2[0x61] = (int)local_24;
        uVar6 = (**(code **)(*param_2 + 0x1f0))(param_2);
        (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,1,1);
        (**(code **)(*param_2 + 0x50))((double)FLOAT_80575d64,param_2);
        FUN_801c5584();
        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
      }
    }
    else if (-1 < iVar2) {
      pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *(float *)(param_1 + 0x1dc);
      local_34 = *(undefined4 *)(param_1 + 0x1e0);
      local_30 = *(undefined4 *)(param_1 + 0x1e4);
      FUN_802343a4(&local_38,pfVar4,&local_38);
      dVar8 = FUN_80234440(&local_38);
      if (dVar8 < (double)FLOAT_80575d6c) {
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        uVar5 = FUN_801c3410((double)FLOAT_80575cfc,param_2,pfVar4);
        if (uVar5 == 0) {
          uVar6 = (**(code **)(*param_2 + 0x1c8))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,0,1);
          *(undefined4 *)(param_1 + 0x1d4) = 3;
        }
        else {
          local_44 = (float)param_2[0x5f];
          local_40 = param_2[0x60];
          local_3c = param_2[0x61];
          FUN_802343c8((double)FLOAT_80575d70,&local_44,&local_44);
          param_2[0x5f] = (int)local_44;
          param_2[0x60] = local_40;
          param_2[0x61] = local_3c;
          uVar6 = (**(code **)(*param_2 + 0x1cc))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,0,1);
          (**(code **)(*param_2 + 0x50))((double)FLOAT_80575d64,param_2);
          *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
        }
      }
    }
  }
  else if (iVar2 == 4) {
    FUN_801c5708(param_1,(int)param_2);
    if (param_2[0x44] != 0) {
      uVar6 = (**(code **)(*param_2 + 500))(param_2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,1,1);
    }
    local_68 = (float)param_2[0x5f];
    local_64 = param_2[0x60];
    local_60 = param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d80,&local_68,&local_68);
    param_2[0x5f] = (int)local_68;
    param_2[0x60] = local_64;
    param_2[0x61] = local_60;
    iVar2 = *(int *)(param_1 + 0x1d8) + -1;
    *(int *)(param_1 + 0x1d8) = iVar2;
    if (iVar2 < 1) {
      return 0;
    }
  }
  else if (iVar2 < 4) {
    local_5c = (float)param_2[0x5f];
    local_58 = param_2[0x60];
    local_54 = param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d7c,&local_5c,&local_5c);
    param_2[0x5f] = (int)local_5c;
    param_2[0x60] = local_58;
    param_2[0x61] = local_54;
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 801c5f58 FUN_801c5f58 =====

void FUN_801c5f58(int param_1,int param_2)

{
  FUN_801c56a0(param_1);
  if (*(int **)(param_1 + 0x1d0) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x1d0));
  }
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 1;
  *(undefined4 *)(param_2 + 0x17c) = DAT_804890c8;
  *(undefined4 *)(param_2 + 0x180) = DAT_804890cc;
  *(undefined4 *)(param_2 + 0x184) = DAT_804890d0;
  return;
}



// ===== 801c5fd0 FUN_801c5fd0 =====

void FUN_801c5fd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1c8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



// ===== 801c6044 FUN_801c6044 =====

uint FUN_801c6044(int param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float afStack_1c [4];
  
  if (*(int *)(param_1 + 0xec) < 1) {
    if (FLOAT_80575d50 <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x245f);
      FUN_801c3228((int)param_2,afStack_1c);
      local_4c = DAT_804890ec;
      local_48 = DAT_804890f0;
      local_44 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ce0,&local_4c,&local_4c);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_40 = *pfVar2;
      local_3c = pfVar2[1];
      local_38 = pfVar2[2];
      FUN_80234380(&local_40,&local_4c,&local_40);
      local_28 = local_40;
      local_24 = local_3c;
      local_20 = local_38;
      local_58 = DAT_804890ec;
      local_54 = DAT_804890f0;
      local_50 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575cf8,&local_58,&local_58);
      local_34 = local_58;
      local_30 = local_54;
      local_2c = local_50;
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      FUN_80234380(&DAT_804890ec,afStack_1c,&local_34);
      FUN_802343e4(&local_34,&local_34);
      FUN_802343c8((double)FLOAT_80575cf8,&local_34,&local_34);
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      FUN_802343c8((double)FLOAT_80575d44,afStack_1c,afStack_1c);
      FUN_80234380(&DAT_804890ec,afStack_1c,&local_34);
      FUN_802343e4(&local_34,&local_34);
      FUN_802343c8((double)FLOAT_80575cf8,&local_34,&local_34);
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}



// ===== 801c6254 FUN_801c6254 =====

void FUN_801c6254(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1f8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2457);
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



// ===== 801c62e4 FUN_801c62e4 =====

/* WARNING: Removing unreachable block (ram,0x801c6468) */
/* WARNING: Removing unreachable block (ram,0x801c62f4) */

uint FUN_801c62e4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  double dVar4;
  int local_28;
  int local_24 [3];
  
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 1) {
    if (FLOAT_80575d8c <= *(float *)(param_2[0x1c] + 0x54)) {
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_80070068(param_1 + 8);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) && (FLOAT_80575d50 <= *(float *)(param_2[0x1c] + 0x54))) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    FUN_800d782c(0x86,puVar3,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (*(int *)(param_1 + 0x50) == 0) {
      local_24[0] = param_2[0x54];
      local_28 = 8;
      dVar4 = FUN_8014a130(&local_28,3);
      dVar4 = (double)(float)(dVar4 / (double)FLOAT_80575ce0);
      local_24[2] = FUN_801495bc(local_24);
      local_24[2] = local_24[2] ^ 0x80000000;
      local_24[1] = 0x43300000;
      dVar4 = (double)(float)(dVar4 * (double)(float)((double)CONCAT44(0x43300000,local_24[2]) -
                                                     DOUBLE_80575ce8));
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_8006f570((double)FLOAT_80575d88,dVar4,param_1 + 8,0,puVar3,(int *)0x0,0,0x2045);
      if (*(int *)(param_1 + 0x50) == 0) {
        FUN_8006ff58(param_1 + 8);
      }
    }
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
  }
  uVar2 = countLeadingZeros(param_2[0x44]);
  return uVar2 >> 5;
}



// ===== 801c6488 FUN_801c6488 =====

void FUN_801c6488(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_80070068(param_1 + 8);
  }
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}



// ===== 801c64cc FUN_801c64cc =====

void FUN_801c64cc(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  param_2[0x34d] = 0;
  FUN_801c2dac((int)param_2);
  uVar1 = (**(code **)(*param_2 + 500))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,1,1);
  *(undefined4 *)(param_1 + 8) = 0;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  piVar3 = FUN_800d7768(0x25,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int **)(param_1 + 8) = piVar3;
  FUN_8010a75c(-0x7fb46260,0x2465);
  *(undefined4 *)(param_1 + 0xc) = 0x96;
  return;
}



// ===== 801c65a4 FUN_801c65a4 =====

undefined4 FUN_801c65a4(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 < 1) {
    FUN_80157f30(*(int **)(param_1 + 8));
    uVar3 = 0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    iVar2 = DAT_805710e0 * 0x6d0;
    local_20 = *(float *)(&DAT_803d19fc + iVar2);
    local_1c = *(float *)(&DAT_803d1a00 + iVar2);
    local_18 = *(float *)(&DAT_803d1a04 + iVar2);
    FUN_802343a4(&local_20,pfVar4,&local_20);
    bVar1 = false;
    if (((FLOAT_80575cfc == local_20) && (FLOAT_80575cfc == local_1c)) &&
       (FLOAT_80575cfc == local_18)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_20,&local_20);
    }
    FUN_802343c8((double)FLOAT_80575d90,&local_20,&local_20);
    pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_38 = *pfVar4;
    local_34 = pfVar4[1];
    local_30 = pfVar4[2];
    FUN_80234380(&local_38,&local_20,&local_38);
    local_2c = local_38;
    local_28 = local_34;
    local_24 = local_30;
    FUN_8015811c(*(int **)(param_1 + 8),&local_2c);
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801c6700 FUN_801c6700 =====

void FUN_801c6700(int param_1,int param_2)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_1 + 8));
  }
  FUN_801c2e10();
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}



// ===== 801c6748 FUN_801c6748 =====

void FUN_801c6748(int param_1,int *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  bool bVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80575cfc;
  local_18 = FLOAT_80575cfc;
  local_1c = FLOAT_80575cfc;
  FUN_801c3228((int)param_2,&local_1c);
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
  bVar3 = (float)dVar4 * FLOAT_80575d4c <= FLOAT_80575cfc;
  *(float *)(param_1 + 0xc) = (float)dVar4 * FLOAT_80575d4c;
  if (bVar3) {
    uVar2 = (**(code **)(*param_2 + 0x218))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
    FUN_802343c8((double)(float)param_2[0x34e],&local_1c,&local_1c);
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x21c))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
    FUN_802343c8((double)(FLOAT_80575d44 * (float)param_2[0x34e]),&local_1c,&local_1c);
  }
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = (int)local_18;
  param_2[0x61] = (int)local_14;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c68b4 FUN_801c68b4 =====

/* WARNING: Removing unreachable block (ram,0x801c69a8) */
/* WARNING: Removing unreachable block (ram,0x801c68c4) */

uint FUN_801c68b4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(float *)(param_2[0x1c] + 0x54) <= FLOAT_80575d50) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_2c = *pfVar2;
    local_28 = pfVar2[1];
    local_24 = pfVar2[2];
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_38 = local_2c;
    local_34 = local_28;
    local_30 = local_24;
    FUN_802343a4(&local_38,pfVar2,&local_38);
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar4 = (double)(float)dVar3;
    dVar3 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)((double)FLOAT_80575d4c * (double)(float)(dVar4 - dVar3) + dVar3),
               param_2);
    uVar1 = countLeadingZeros(param_2[0x44]);
    uVar1 = uVar1 >> 5;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801c69e8 FUN_801c69e8 =====

/* WARNING: Removing unreachable block (ram,0x801c6c6c) */
/* WARNING: Removing unreachable block (ram,0x801c69f8) */

void FUN_801c69e8(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  *(undefined4 *)(param_1 + 0xc) = 0x96;
  if (param_2[0x6f] == 0x47) {
    *(float *)(param_1 + 0x2c) = FLOAT_80575d70;
  }
  else {
    *(float *)(param_1 + 0x2c) = FLOAT_80575cd8;
  }
  param_2[0x34d] = 0;
  FUN_801c353c(param_2,1);
  param_2[0x27] = param_2[0x27] | 0x4000000;
  uVar2 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,1,1);
  (**(code **)(*param_2 + 0x50))((double)*(float *)(param_1 + 0x2c),param_2);
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(param_1 + 0x14) = *puVar3;
  *(undefined4 *)(param_1 + 0x18) = puVar3[1];
  *(undefined4 *)(param_1 + 0x1c) = puVar3[2];
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(param_1 + 0x20) = *puVar3;
  *(undefined4 *)(param_1 + 0x24) = puVar3[1];
  *(undefined4 *)(param_1 + 0x28) = puVar3[2];
  dVar8 = FUN_80040a00();
  dVar10 = (double)(float)((double)FLOAT_80575d08 * dVar8 - (double)FLOAT_80575cd8);
  dVar9 = FUN_80262b10((double)(float)((double)FLOAT_80575d0c * dVar10));
  dVar8 = (double)FLOAT_80575d0c;
  fVar1 = FLOAT_80575d94 * (float)dVar9;
  *(float *)(param_1 + 0x18) = FLOAT_80575cfc;
  *(float *)(param_1 + 0x14) = fVar1;
  dVar8 = FUN_80262704((double)(float)(dVar8 * dVar10));
  bVar7 = FLOAT_80575cfc < *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x1c) = FLOAT_80575d94 * (float)dVar8;
  if ((((bVar7) &&
       (pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2), FLOAT_80575cfc < *pfVar4)) ||
      ((*(float *)(param_1 + 0x14) <= FLOAT_80575cfc &&
       (pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2), *pfVar4 <= FLOAT_80575cfc)))) &&
     (((FLOAT_80575cfc < *(float *)(param_1 + 0x1c) &&
       (iVar5 = (**(code **)(*param_2 + 0x28))(param_2), FLOAT_80575cfc < *(float *)(iVar5 + 8))) ||
      ((*(float *)(param_1 + 0x1c) <= FLOAT_80575cfc &&
       (iVar5 = (**(code **)(*param_2 + 0x28))(param_2), *(float *)(iVar5 + 8) <= FLOAT_80575cfc))))
     )) {
    uVar6 = FUN_80040b64();
    if ((uVar6 & 1) == 0) {
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * FLOAT_80575d44;
    }
    else {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * FLOAT_80575d44;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801c6c90 FUN_801c6c90 =====

/* WARNING: Removing unreachable block (ram,0x801c6f70) */
/* WARNING: Removing unreachable block (ram,0x801c6ca0) */

undefined4 FUN_801c6c90(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_48 = *(float *)(param_1 + 0x20);
    local_44 = *(undefined4 *)(param_1 + 0x24);
    local_40 = *(float *)(param_1 + 0x28);
    FUN_802343a4(&local_48,pfVar2,&local_48);
    dVar5 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
    dVar6 = (double)(float)dVar5;
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    dVar6 = (double)((float)(dVar6 - dVar5) * FLOAT_80575d4c);
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar6 + dVar5),param_2);
    local_48 = (float)param_2[0x5f];
    local_44 = param_2[0x60];
    local_40 = (float)param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d7c,&local_48,&local_48);
    param_2[0x5f] = (int)local_48;
    param_2[0x60] = local_44;
    param_2[0x61] = (int)local_40;
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    dVar5 = FUN_801c3248(param_2,(float *)(param_1 + 0x14),(float *)&DAT_804dc8b0);
    dVar6 = (double)(float)(dVar5 * (double)(float)((double)FLOAT_80575d98 *
                                                   (double)*(float *)(param_1 + 0x2c)));
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(dVar5,(double)FLOAT_80575d98,param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar6 + dVar5),param_2);
    local_28 = FLOAT_80575cfc;
    local_2c = FLOAT_80575cfc;
    local_30 = FLOAT_80575cfc;
    FUN_801c3208((int)param_2,&local_30);
    FUN_802343c8((double)(FLOAT_80570950 * *(float *)(param_1 + 0x2c) * (float)param_2[0x34e] *
                         (float)param_2[7]),&local_30,&local_30);
    param_2[0x5f] = (int)local_30;
    param_2[0x60] = (int)local_2c;
    param_2[0x61] = (int)local_28;
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_3c = *(float *)(param_1 + 0x14);
    local_38 = *(undefined4 *)(param_1 + 0x18);
    local_34 = *(undefined4 *)(param_1 + 0x1c);
    FUN_802343a4(&local_3c,pfVar2,&local_3c);
    dVar5 = FUN_80234428(&local_3c);
    if ((dVar5 < (double)FLOAT_80575d9c) ||
       (iVar1 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar1, iVar1 < 1)) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      *(undefined4 *)(param_1 + 0x20) = *puVar3;
      *(undefined4 *)(param_1 + 0x24) = puVar3[1];
      *(undefined4 *)(param_1 + 0x28) = puVar3[2];
      if (param_2[0x6f] == 0x47) {
        uVar4 = (**(code **)(*param_2 + 0x1c8))(param_2);
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x208))(param_2);
      }
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d3c,param_2,uVar4,0,1);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return 1;
}



// ===== 801c6f90 FUN_801c6f90 =====

void FUN_801c6f90(undefined4 param_1,int *param_2)

{
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  FUN_801c353c(param_2,0);
  param_2[0x34d] = 1;
  param_2[0x5f] = DAT_804890c8;
  param_2[0x60] = DAT_804890cc;
  param_2[0x61] = DAT_804890d0;
  return;
}



// ===== 801c7068 FUN_801c7068 =====

undefined4 * FUN_801c7068(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_803735a0;
  param_1[0x4a] = 0x1048;
  param_1[0x48] = 0x2000;
  param_1[0x4b] = 5;
  param_1[0x4c] = 0x137;
  return param_1;
}



// ===== 801c70c4 FUN_801c70c4 =====

int FUN_801c70c4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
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



// ===== 801c7194 FUN_801c7194 =====

void FUN_801c7194(int *param_1)

{
  int iVar1;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar1 = param_1[0x49];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
      param_1[0x49] = 1;
    }
    else if (iVar1 == 1) {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else if (iVar1 == 2) {
      FUN_800da354((int)param_1);
    }
    else if ((iVar1 == 0x13) && (iVar1 = (**(code **)(*param_1 + 0xac))(param_1), iVar1 == 0)) {
      param_1[0x49] = 1;
    }
  }
  return;
}



// ===== 801c7258 FUN_801c7258 =====

/* WARNING: Removing unreachable block (ram,0x801c736c) */
/* WARNING: Removing unreachable block (ram,0x801c72e4) */
/* WARNING: Removing unreachable block (ram,0x801c72e0) */
/* WARNING: Removing unreachable block (ram,0x801c72dc) */
/* WARNING: Removing unreachable block (ram,0x801c72d8) */
/* WARNING: Removing unreachable block (ram,0x801c7298) */
/* WARNING: Removing unreachable block (ram,0x801c7294) */
/* WARNING: Removing unreachable block (ram,0x801c7290) */
/* WARNING: Removing unreachable block (ram,0x801c728c) */
/* WARNING: Removing unreachable block (ram,0x801c7268) */

int * FUN_801c7258(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  float local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_44 = local_38;
    local_40 = uStack_34;
    local_3c = local_30;
    FUN_80234380(&local_44,pfVar1,&local_44);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_50 = local_2c;
    local_4c = uStack_28;
    local_48 = local_24;
    FUN_80234380(&local_50,pfVar1,&local_50);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_44,&local_50);
  }
  return param_1 + 0x20;
}



// ===== 801c738c FUN_801c738c =====

void FUN_801c738c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  
  if (param_1[0x49] == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a754(-0x7fb46260,param_1[0x4a],pfVar2);
      FUN_800dab98(param_1,param_2,param_3,1,0);
      dVar3 = (double)FLOAT_80575da0;
      param_1[0x49] = 3;
      FUN_800da490(dVar3,(int)param_1);
      FUN_800da4b8((double)FLOAT_80575da4,(int)param_1);
      FUN_801c74fc();
      if (param_1 != (int *)0xffffff80) {
        param_1[0x26] = 0;
      }
    }
  }
  return;
}



// ===== 801c7490 FUN_801c7490 =====

undefined4 FUN_801c7490(int param_1)

{
  FUN_800da490((double)FLOAT_80575da0,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf7ffffff;
  return 0;
}



// ===== 801c74fc FUN_801c74fc =====

/* WARNING: Removing unreachable block (ram,0x801c76f8) */
/* WARNING: Removing unreachable block (ram,0x801c76f0) */
/* WARNING: Removing unreachable block (ram,0x801c76e8) */
/* WARNING: Removing unreachable block (ram,0x801c751c) */
/* WARNING: Removing unreachable block (ram,0x801c7514) */
/* WARNING: Removing unreachable block (ram,0x801c750c) */

void FUN_801c74fc(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double in_f31;
  double dVar12;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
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
  piVar5 = (int *)FUN_80255a04();
  local_78 = DAT_804890d4;
  local_74 = DAT_804890d8;
  local_70 = DAT_804890dc;
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))();
  fVar4 = local_70;
  fVar2 = local_78;
  dVar10 = FUN_80262704(dVar9);
  dVar10 = (double)(float)dVar10;
  dVar9 = FUN_80262b10(dVar9);
  uVar3 = local_74;
  uStack_64 = piVar5[0x4b] ^ 0x80000000;
  local_68 = 0x43300000;
  iVar8 = piVar5[0x4b] / 2;
  fVar1 = (float)((double)fVar2 * dVar10 + (double)(float)((double)fVar4 * (double)(float)dVar9));
  dVar12 = (double)((FLOAT_80575dac * FLOAT_80575da8) /
                   (float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_80575db0));
  fVar2 = (float)((double)fVar2 * -(double)(float)dVar9 + (double)(float)((double)fVar4 * dVar10));
  dVar9 = DOUBLE_80575db0;
  local_78 = fVar1;
  local_70 = fVar2;
  for (uVar7 = -iVar8; (int)uVar7 <= iVar8; uVar7 = uVar7 + 1) {
    uStack_64 = uVar7 ^ 0x80000000;
    local_68 = 0x43300000;
    local_80 = uVar3;
    local_84 = fVar1;
    local_7c = fVar2;
    dVar10 = FUN_80262704((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                                         dVar9) * dVar12));
    uStack_5c = uVar7 ^ 0x80000000;
    local_60 = 0x43300000;
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_5c) -
                                                         dVar9) * dVar12));
    local_84 = (float)((double)fVar1 * dVar11 +
                      (double)(float)((double)fVar2 * (double)(float)dVar10));
    local_7c = (float)((double)fVar1 * -(double)(float)dVar10 +
                      (double)(float)((double)fVar2 * dVar11));
    FUN_802343c8((double)FLOAT_80575da8,&local_84,&local_84);
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_90 = *pfVar6;
    local_8c = pfVar6[1];
    local_88 = pfVar6[2];
    FUN_80234380(&local_90,&local_84,&local_90);
    FUN_800da5a8(piVar5,piVar5[0x4c],&local_90,1,1);
  }
  FUN_80255a50();
  return;
}



// ===== 801c7718 FUN_801c7718 =====

undefined4 * FUN_801c7718(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  param_1[0x48] = 0;
  *param_1 = &DAT_803734f4;
  return param_1;
}



// ===== 801c775c FUN_801c775c =====

int FUN_801c775c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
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



// ===== 801c782c FUN_801c782c =====

void FUN_801c782c(int *param_1)

{
  int iVar1;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar1 = param_1[0x49];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
      param_1[0x49] = 1;
    }
    else if (iVar1 == 1) {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else if (iVar1 == 2) {
      FUN_800da354((int)param_1);
    }
  }
  return;
}



// ===== 801c78c4 FUN_801c78c4 =====

void FUN_801c78c4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  double dVar2;
  
  if (*(int *)(param_1 + 0x124) == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,*(uint *)(param_1 + 0x120));
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      dVar2 = (double)FLOAT_80575da0;
      *(undefined4 *)(param_1 + 0x124) = 3;
      FUN_800da490(dVar2,param_1);
      FUN_800da4b8((double)FLOAT_80575da4,param_1);
    }
  }
  return;
}



// ===== 801c79dc FUN_801c79dc =====

undefined4 * FUN_801c79dc(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800d9ce0(param_1);
  fVar1 = FLOAT_80575db8;
  param_1[0x59] = FLOAT_80575db8;
  *param_1 = &DAT_80373430;
  param_1[0x4d] = &DAT_803734e8;
  param_1[0x58] = fVar1;
  param_1[0x57] = fVar1;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0;
  return param_1;
}



// ===== 801c7a48 FUN_801c7a48 =====

int FUN_801c7a48(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801c7a88 FUN_801c7a88 =====

int FUN_801c7a88(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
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



// ===== 801c7b88 FUN_801c7b88 =====

void FUN_801c7b88(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar2 = param_1[0x49];
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
      FUN_801c81f0((int)param_1,1);
    }
    else if (iVar2 == 1) {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    else if (iVar2 == 2) {
      fVar1 = (float)param_1[0x4e] - FLOAT_80575da0;
      if (fVar1 < FLOAT_80575db8) {
        param_1[0x49] = 4;
      }
      param_1[0x4e] = (int)fVar1;
    }
    else if (iVar2 == 4) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (iVar2 == 5) {
      (**(code **)(*param_1 + 0xb4))(param_1);
    }
    else if (iVar2 == 6) {
      (**(code **)(*param_1 + 0xac))(param_1);
    }
    else if (iVar2 == 7) {
      FUN_800da354((int)param_1);
    }
    else if ((iVar2 == 3) && (uVar3 = FUN_801c8358((int)param_1), uVar3 != 0)) {
      param_1[0x49] = 1;
    }
  }
  return;
}



// ===== 801c7cd8 FUN_801c7cd8 =====

undefined4 FUN_801c7cd8(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_68 = FLOAT_80575db8;
  local_6c = FLOAT_80575db8;
  local_70 = FLOAT_80575db8;
  local_30 = FLOAT_80575db8;
  local_34 = FLOAT_80575db8;
  local_38 = FLOAT_80575db8;
  local_78 = 0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_44 = DAT_804890c8;
  local_40 = DAT_804890cc;
  local_3c = DAT_804890d0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  local_74 = FLOAT_80575dc0;
  local_20 = FLOAT_80575db8;
  local_24 = FLOAT_80575db8;
  local_28 = FLOAT_80575db8;
  local_2c = FLOAT_80575db8;
  local_4c = FLOAT_80575db8;
  local_50 = FLOAT_80575db8;
  local_54 = FLOAT_80575db8;
  local_58 = FLOAT_80575db8;
  if (((float *)(param_1 + 0x80) == (float *)0x0) ||
     (iVar1 = FUN_800ca994((double)*(float *)(param_3 + 0x20),(float *)(param_1 + 0x80),&local_78,
                           (float *)(param_3 + 8),(float *)(param_3 + 0x14)), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    *param_2 = local_70;
    param_2[1] = local_6c;
    param_2[2] = local_68;
  }
  return uVar2;
}



// ===== 801c7dd8 FUN_801c7dd8 =====

void FUN_801c7dd8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x124) == 6) {
    FUN_801c82b0(param_1);
    piVar1 = DAT_80571148;
    if ((DAT_80571148 != (int *)0x0) &&
       (iVar2 = (**(code **)(*DAT_80571148 + 0xc))(DAT_80571148), iVar2 == 3)) {
      FUN_801b269c((int)piVar1,*(int *)(param_1 + 300));
    }
  }
  return;
}



// ===== 801c7e54 FUN_801c7e54 =====

/* WARNING: Removing unreachable block (ram,0x801c7efc) */
/* WARNING: Removing unreachable block (ram,0x801c7e64) */

void FUN_801c7e54(int *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  param_1[0x56] = 0;
  iVar2 = param_1[0x1e];
  iVar1 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
  FUN_80035740(iVar2,iVar1,0);
  dVar4 = (double)*(float *)(*(int *)(iVar2 + 0x48) + 0x18);
  dVar3 = FUN_80040a00();
  *(float *)(iVar2 + 0x54) =
       *(float *)(iVar2 + 0x58) *
       (float)(dVar4 / (double)FLOAT_80575dc8) * (float)((double)FLOAT_80575dc8 * dVar3);
  if (param_1 != (int *)0xffffff80) {
    param_1[0x26] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x4c] = *(int *)(iVar1 + 4);
  return;
}



// ===== 801c7f20 FUN_801c7f20 =====

void FUN_801c7f20(int param_1)

{
  float fVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = DAT_804890e0;
  local_24 = DAT_804890e4;
  local_20 = DAT_804890e8;
  FUN_802343c8((double)*(float *)(param_1 + 0x168),&local_28,&local_28);
  fVar1 = FLOAT_80575da0;
  *(float *)(param_1 + 0x15c) = local_28;
  *(undefined4 *)(param_1 + 0x160) = local_24;
  *(undefined4 *)(param_1 + 0x164) = local_20;
  if (fVar1 <= local_28) {
    *(float *)(param_1 + 0x15c) = DAT_804890e0;
    *(undefined4 *)(param_1 + 0x160) = DAT_804890e4;
    *(undefined4 *)(param_1 + 0x164) = DAT_804890e8;
    *(undefined4 *)(param_1 + 0x124) = 2;
  }
  fVar1 = FLOAT_80575da0 / (FLOAT_80575dcc * *(float *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x164);
  *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0x168) + fVar1;
  return;
}



// ===== 801c8008 FUN_801c8008 =====

void FUN_801c8008(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800355ac(*(int *)(param_1 + 0x78),0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
    FUN_80035740(uVar2,iVar1,0);
  }
  return;
}



// ===== 801c8078 FUN_801c8078 =====

void FUN_801c8078(int param_1)

{
  float fVar1;
  float fVar2;
  float local_14;
  
  fVar1 = *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x148);
  if (*(float *)(param_1 + 0x14c) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x14c);
  }
  fVar2 = *(float *)(param_1 + 0x13c) + fVar1;
  if (fVar2 < *(float *)(param_1 + 0x140)) {
    local_14 = *(float *)(param_1 + 8) + fVar1;
  }
  else {
    local_14 = *(float *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x124) = 6;
    fVar2 = *(float *)(param_1 + 0x140);
  }
  *(float *)(param_1 + 0x144) = fVar1;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = local_14;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}



// ===== 801c8114 FUN_801c8114 =====

void FUN_801c8114(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_14;
  
  fVar2 = *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x148);
  if (*(float *)(param_1 + 0x14c) < fVar2) {
    fVar2 = *(float *)(param_1 + 0x14c);
  }
  fVar3 = *(float *)(param_1 + 0x13c) + fVar2;
  fVar1 = *(float *)(param_1 + 0x140);
  if (fVar3 < fVar1) {
    local_14 = *(float *)(param_1 + 8) + fVar2;
  }
  else {
    local_14 = *(float *)(param_1 + 0x130) + fVar1;
    *(undefined4 *)(param_1 + 0x124) = 8;
    if (*(int *)(param_1 + 0x158) != 0) {
      *(undefined4 *)(param_1 + 0x124) = 7;
    }
    fVar3 = FLOAT_80575db8;
    *(undefined4 *)(param_1 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x160) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x164) = DAT_804890d0;
    *(float *)(param_1 + 0x168) = fVar3;
    fVar3 = fVar1;
  }
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x13c) = fVar3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = local_14;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}



// ===== 801c81f0 FUN_801c81f0 =====

void FUN_801c81f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x124) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 1;
  }
  fVar4 = FLOAT_80575dd8;
  fVar3 = FLOAT_80575dd4;
  fVar2 = FLOAT_80575db8;
  fVar1 = FLOAT_80575da0;
  dVar5 = (double)FLOAT_80575da0;
  *(float *)(param_1 + 0x138) = FLOAT_80575dd0;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(float *)(param_1 + 0x140) = fVar3;
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x148) = fVar1;
  *(float *)(param_1 + 0x14c) = fVar4;
  FUN_800da490(dVar5,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf7ffffff;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 8) = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}



// ===== 801c82b0 FUN_801c82b0 =====

void FUN_801c82b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  fVar4 = FLOAT_80575ddc;
  fVar3 = FLOAT_80575dd8;
  fVar2 = FLOAT_80575db8;
  fVar1 = FLOAT_80575da0;
  dVar5 = (double)FLOAT_80575da0;
  *(undefined4 *)(param_1 + 0x124) = 5;
  *(float *)(param_1 + 0x13c) = fVar2;
  *(float *)(param_1 + 0x140) = fVar4;
  *(float *)(param_1 + 0x144) = fVar2;
  *(float *)(param_1 + 0x148) = fVar1;
  *(float *)(param_1 + 0x14c) = fVar3;
  FUN_800da490(dVar5,param_1);
  FUN_800da4b8((double)*(float *)(param_1 + 0x150),param_1);
  return;
}



// ===== 801c8314 FUN_801c8314 =====

void FUN_801c8314(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_801c82b0((int)param_1);
    param_1[0x56] = 1;
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}



// ===== 801c8358 FUN_801c8358 =====

uint FUN_801c8358(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = 0;
  puVar3 = DAT_8046adec;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar4 = puVar3[2];
    puVar3 = puVar2;
    if ((((DAT_805706e8 == *(int *)(iVar4 + 0x7c)) &&
         (-1 < (int)(*(uint *)(iVar4 + 0x74) << 1 | *(uint *)(iVar4 + 0x74) >> 0x1f))) &&
        (*(int *)(iVar4 + 0xf8) == *(int *)(param_1 + 0xf8))) &&
       ((*(int *)(iVar4 + 0x124) == 6 || (*(int *)(iVar4 + 0x124) == 4)))) {
      uVar1 = uVar1 + 1;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x16c) ^ uVar1;
  return ((int)uVar1 >> 1) - (uVar1 & *(uint *)(param_1 + 0x16c)) >> 0x1f;
}



// ===== 801c83e0 FUN_801c83e0 =====

undefined4 *
FUN_801c83e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  undefined8 uVar1;
  
  FUN_801e6f24(param_9);
  *(undefined1 *)(param_9 + 0x33f) = 0;
  *param_9 = &DAT_80373968;
  *(undefined1 *)((int)param_9 + 0xcfd) = 0;
  uVar1 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5e,7);
  uVar1 = FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5d,7);
  uVar1 = FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5c,7);
  FUN_800eb44c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x59,7);
  return param_9;
}



// ===== 801c8468 FUN_801c8468 =====

int FUN_801c8468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  
  iVar4 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar4 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_1b = 0;
    local_30 = FLOAT_80575de4;
    local_2c = FLOAT_80575de8;
    local_28 = FLOAT_80575dec;
    local_24 = FLOAT_80575de0;
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x1e00,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x1e00);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x1e00,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_801c878c(piVar5,param_9);
      iVar6 = (**(code **)(*piVar5 + 0xc4))(piVar5,param_9[0x54],0x9a,0,&local_30,0);
      if (iVar6 != 0) {
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        piVar5[0x52] = piVar5[0x52] | 0x400000;
        piVar5[0x27] = piVar5[0x27] | 0x4000000;
        piVar5[0x6c] = 1;
        (&DAT_8048645c)[piVar5[0x54]] = (&DAT_8048645c)[piVar5[0x54]] | 4;
        piVar5[0x52] = piVar5[0x52] | 0x80000000;
      }
    }
    fVar1 = (float)param_9[0x5b] + FLOAT_80575df0;
    param_9[0x6c] = 1;
    param_9[0x27] = param_9[0x27] | 0x24000000;
    param_9[0x5b] = (int)fVar1;
    fVar1 = FLOAT_80575df4;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    fVar3 = FLOAT_80575dfc;
    fVar2 = FLOAT_80575df8;
    fVar1 = FLOAT_80575de0;
    param_9[0x52] = param_9[0x52] | 0x2000000;
    param_9[0x21] = (int)fVar2;
    param_9[0x22] = (int)fVar1;
    param_9[0x23] = (int)fVar3;
    param_9[1] = (int)fVar2;
    param_9[2] = (int)fVar1;
    param_9[3] = (int)fVar3;
  }
  FUN_8010a6e0(-0x7fb46260);
  return iVar4;
}



// ===== 801c86a8 FUN_801c86a8 =====

void FUN_801c86a8(int *param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)((int)param_1 + 0xcfd) = 1;
  FUN_8007f7e4(param_1);
  uVar1 = (**(code **)(*param_1 + 0x1a0))(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,uVar1,1);
  return;
}



// ===== 801c878c FUN_801c878c =====

undefined4 * FUN_801c878c(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_800af074();
  fVar4 = FLOAT_80575de0;
  puVar8 = param_1 + 0x5c7;
  puVar7 = param_1 + 0x6b3;
  *param_1 = &DAT_803736e0;
  param_1[0x5a4] = 0;
  param_1[0x5c6] = fVar4;
  param_1[0x5c5] = fVar4;
  param_1[0x5c4] = fVar4;
  fVar4 = FLOAT_80575de0;
  if (puVar8 < puVar7) {
    uVar9 = (int)puVar7 - (int)(param_1 + 0x5c7);
    uVar11 = uVar9 + 0xf;
    uVar12 = ((int)uVar11 >> 4) + (uint)((int)uVar11 < 0 && (uVar11 & 0xf) != 0);
    uVar13 = uVar12 + 1;
    if (8 < (int)uVar13) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x5c7 <= puVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar12 & 0x80000000) == 0) && ((uVar13 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar9 = (uint)((int)param_1 + (0x1acb - (int)puVar8)) >> 7;
        if (puVar8 < param_1 + 0x693) {
          do {
            puVar8[3] = fVar4;
            puVar8[2] = fVar4;
            puVar8[1] = fVar4;
            puVar8[7] = fVar4;
            puVar8[6] = fVar4;
            puVar8[5] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[10] = fVar4;
            puVar8[9] = fVar4;
            puVar8[0xf] = fVar4;
            puVar8[0xe] = fVar4;
            puVar8[0xd] = fVar4;
            puVar8[0x13] = fVar4;
            puVar8[0x12] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x1a] = fVar4;
            puVar8[0x19] = fVar4;
            puVar8[0x1f] = fVar4;
            puVar8[0x1e] = fVar4;
            puVar8[0x1d] = fVar4;
            puVar8 = puVar8 + 0x20;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575de0;
    uVar9 = (uint)((int)param_1 + (0x1adb - (int)puVar8)) >> 4;
    if (puVar8 < param_1 + 0x6b3) {
      do {
        puVar8[3] = fVar4;
        puVar8[2] = fVar4;
        puVar8[1] = fVar4;
        puVar8 = puVar8 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar4 = FLOAT_80575de0;
  pfVar10 = (float *)(param_1 + 0x6cc);
  pfVar5 = (float *)(param_1 + 0x723);
  param_1[0x6c4] = 0x28;
  param_1[0x6c3] = &DAT_80373938;
  param_1[0x6c6] = 0x29;
  param_1[0x6c5] = &DAT_80373908;
  param_1[0x6c7] = fVar4;
  param_1[0x6cb] = fVar4;
  param_1[0x6ca] = fVar4;
  param_1[0x6c9] = fVar4;
  fVar4 = FLOAT_80575de0;
  if (pfVar10 < pfVar5) {
    uVar9 = ((int)pfVar5 - (int)pfVar10) + 0xb;
    iVar6 = (int)uVar9 / 0xc + ((int)uVar9 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (pfVar10 <= pfVar5) {
        bVar1 = true;
        if ((((int)pfVar5 - (int)pfVar10 & 0x80000000U) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
        uVar9 = (uint)((int)param_1 + (0x1c8b - (int)pfVar10)) / 0x60;
        if (pfVar10 < param_1 + 0x70b) {
          do {
            pfVar10[2] = fVar4;
            pfVar10[1] = fVar4;
            *pfVar10 = fVar4;
            pfVar10[5] = fVar4;
            pfVar10[4] = fVar4;
            pfVar10[3] = fVar4;
            pfVar10[8] = fVar4;
            pfVar10[7] = fVar4;
            pfVar10[6] = fVar4;
            pfVar10[0xb] = fVar4;
            pfVar10[10] = fVar4;
            pfVar10[9] = fVar4;
            pfVar10[0xe] = fVar4;
            pfVar10[0xd] = fVar4;
            pfVar10[0xc] = fVar4;
            pfVar10[0x11] = fVar4;
            pfVar10[0x10] = fVar4;
            pfVar10[0xf] = fVar4;
            pfVar10[0x14] = fVar4;
            pfVar10[0x13] = fVar4;
            pfVar10[0x12] = fVar4;
            pfVar10[0x17] = fVar4;
            pfVar10[0x16] = fVar4;
            pfVar10[0x15] = fVar4;
            pfVar10 = pfVar10 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575de0;
    uVar9 = (uint)((int)param_1 + (0x1c97 - (int)pfVar10)) / 0xc;
    if (pfVar10 < param_1 + 0x723) {
      do {
        pfVar10[2] = fVar4;
        pfVar10[1] = fVar4;
        *pfVar10 = fVar4;
        pfVar10 = pfVar10 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  param_1[0x723] = 0;
  FUN_8020bea4(param_1 + 0x724);
  param_1[0x776] = 0x2a;
  param_1[0x775] = &DAT_803738d8;
  param_1[0x779] = 0;
  param_1[0x77a] = 0;
  param_1[0x77f] = param_2;
  param_1[0x77b] = 0;
  param_1[0x77c] = 0;
  param_1[0x77d] = 0;
  param_1[0x77e] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5a8] = 0;
  param_1[0x5a9] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5af] = 0;
  param_1[0x5b0] = 0;
  param_1[0x5b1] = 0;
  param_1[0x5b2] = 0;
  param_1[0x5b3] = 0;
  param_1[0x5b4] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b7] = 0;
  param_1[0x5b8] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bf] = 0;
  param_1[0x5c0] = 0;
  param_1[0x5c1] = 0;
  param_1[0x5c2] = 0;
  return param_1;
}



// ===== 801c8ba8 FUN_801c8ba8 =====

int FUN_801c8ba8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801c8be8 FUN_801c8be8 =====

int FUN_801c8be8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8020bec8(param_1 + 0x17c,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801c8c44 FUN_801c8c44 =====

int FUN_801c8c44(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801c8c94 FUN_801c8c94 =====

void FUN_801c8c94(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1b0c));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1b14));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1dd4));
  *(undefined4 *)(param_1 + 0xed0) = 0x28;
  *(undefined4 *)(param_1 + 0xe94) = 0;
  FUN_801c8eb8(param_1,0,8);
  FUN_800b31a0(param_1,0x2a);
  *(undefined1 *)(param_1 + 0x368) = 0;
  return;
}



// ===== 801c8d14 FUN_801c8d14 =====

void FUN_801c8d14(int *param_1)

{
  if ((int *)param_1[0x77f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x77f] + 0x148))();
    param_1[0x3a5] = 0;
  }
  FUN_800b29b0(param_1);
  return;
}



// ===== 801c8d70 FUN_801c8d70 =====

void FUN_801c8d70(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0;
  if (0 < (int)param_2) {
    if (8 < (int)param_2) {
      bVar1 = false;
      if ((-1 < (int)param_2) && ((int)param_2 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar9 = param_2 - 1 >> 3, piVar3 = param_1, 0 < (int)(param_2 - 8))) {
        do {
          *piVar3 = iVar8;
          iVar7 = iVar8 + 3;
          piVar3[1] = iVar8 + 1;
          iVar6 = iVar8 + 4;
          iVar5 = iVar8 + 5;
          iVar4 = iVar8 + 6;
          piVar3[2] = iVar8 + 2;
          iVar2 = iVar8 + 7;
          iVar8 = iVar8 + 8;
          piVar3[3] = iVar7;
          piVar3[4] = iVar6;
          piVar3[5] = iVar5;
          piVar3[6] = iVar4;
          piVar3[7] = iVar2;
          piVar3 = piVar3 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    iVar2 = param_2 - iVar8;
    piVar3 = param_1 + iVar8;
    if (iVar8 < (int)param_2) {
      do {
        *piVar3 = iVar8;
        piVar3 = piVar3 + 1;
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  piVar3 = param_1;
  for (iVar8 = 0; iVar8 < (int)param_2; iVar8 = iVar8 + 1) {
    uVar9 = FUN_80040b64();
    iVar4 = *piVar3;
    iVar2 = uVar9 - (uVar9 / param_2) * param_2;
    *piVar3 = param_1[iVar2];
    piVar3 = piVar3 + 1;
    param_1[iVar2] = iVar4;
  }
  return;
}



// ===== 801c8eb8 FUN_801c8eb8 =====

/* WARNING: Removing unreachable block (ram,0x801c9140) */
/* WARNING: Removing unreachable block (ram,0x801c8ec8) */

void FUN_801c8eb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  int local_80 [30];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559f8();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  local_88 = 0;
  local_98 = FLOAT_80575de0;
  local_94 = FLOAT_80575de0;
  local_90 = FLOAT_80575de0;
  local_8c = FLOAT_80575de0;
  local_84 = 0;
  local_83 = 0;
  iVar2 = FUN_80097da4();
  iVar8 = *(int *)(iVar2 + 0x60);
  local_80[0] = 0;
  local_80[1] = 1;
  local_80[2] = 2;
  local_80[3] = 3;
  local_80[4] = 4;
  puVar4 = (undefined4 *)0xc;
  local_80[5] = 5;
  local_80[6] = 6;
  local_80[7] = 7;
  local_80[8] = 8;
  local_80[9] = 9;
  local_80[10] = 10;
  local_80[0xb] = 0xb;
  local_80[0xc] = 0xc;
  local_80[0xd] = 0xd;
  local_80[0xe] = 0xe;
  local_80[0xf] = 0xf;
  FUN_801c8d70(local_80,0x10);
  iVar2 = (**(code **)(*piVar1 + 0x19c))(piVar1);
  if (iVar2 == 0x71) {
    puVar4 = &local_b8;
    local_b8 = DAT_8033bcb8;
    local_b4 = DAT_8033bcbc;
    local_b0 = DAT_8033bcc0;
    local_ac = DAT_8033bcc4;
  }
  else if (iVar2 < 0x71) {
    if (iVar2 == 0x45) {
      puVar4 = &local_a8;
      local_a8 = DAT_8033bca8;
      local_a4 = DAT_8033bcac;
      local_a0 = DAT_8033bcb0;
      local_9c = DAT_8033bcb4;
    }
  }
  else if (iVar2 == 0x76) {
    puVar4 = &local_c8;
    local_c8 = DAT_8033bcc8;
    local_c4 = DAT_8033bccc;
    local_c0 = DAT_8033bcd0;
    local_bc = DAT_8033bcd4;
  }
  uVar6 = puVar4[(int)uVar10];
  piVar7 = local_80;
  dVar9 = (double)FLOAT_80575e08;
  for (iVar2 = 0; (iVar2 < param_3 && (iVar2 < 0x10)); iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(iVar8 + 0x4b0) + *piVar7 * 0x14;
    local_90 = *(float *)(iVar5 + 0xc);
    local_94 = *(float *)(iVar5 + 8);
    local_98 = *(float *)(iVar5 + 4);
    local_8c = (float)(dVar9 * (double)*(float *)(iVar5 + 0x10));
    piVar3 = FUN_800eb4f0(uVar6,0,&local_98,0);
    if (piVar3 != (int *)0x0) {
      FUN_8007b03c(&DAT_8046ad74,piVar3);
      piVar3[0x57] = DAT_8046ad78;
      piVar3[0x52] = piVar3[0x52] | 0x400000;
      piVar1[piVar1[0x5a4] + 0x5a5] = (int)piVar3;
      piVar1[0x5a4] = piVar1[0x5a4] + 1;
      piVar3[0x3b5] = 0;
      FUN_800b31dc((int)piVar3,0x1d);
    }
    piVar7 = piVar7 + 1;
  }
  FUN_80255a44();
  return;
}



// ===== 801c9160 FUN_801c9160 =====

undefined4 FUN_801c9160(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2[1] == 1) && ((int *)*param_2 != (int *)0x0)) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x19c))();
    iVar3 = -1;
    iVar4 = 1;
    switch(uVar2) {
    case 0x59:
    case 0x72:
    case 0x77:
      iVar1 = *(int *)(param_1 + 0x1dec) + 1;
      *(int *)(param_1 + 0x1dec) = iVar1;
      if (iVar1 == 8) {
        iVar3 = 2;
        *(undefined4 *)(param_1 + 0x1dec) = 0;
        iVar4 = 4;
      }
      break;
    case 0x5c:
    case 0x73:
    case 0x78:
      iVar1 = *(int *)(param_1 + 0x1df0) + 1;
      *(int *)(param_1 + 0x1df0) = iVar1;
      if (iVar1 == 2) {
        iVar3 = 3;
        *(undefined4 *)(param_1 + 0x1df0) = 0;
        iVar4 = 0x10;
      }
      break;
    case 0x5d:
    case 0x74:
    case 0x79:
      iVar1 = *(int *)(param_1 + 0x1df4) + 1;
      *(int *)(param_1 + 0x1df4) = iVar1;
      if (iVar1 == 4) {
        iVar3 = 1;
        *(undefined4 *)(param_1 + 0x1df4) = 0;
        iVar4 = 2;
      }
      break;
    case 0x5e:
    case 0x75:
    case 0x7a:
      iVar1 = *(int *)(param_1 + 0x1df8) + 1;
      *(int *)(param_1 + 0x1df8) = iVar1;
      if (iVar1 == 0x10) {
        iVar3 = 4;
        *(undefined4 *)(param_1 + 0x1df8) = 0;
        iVar4 = 1;
      }
    }
    if (iVar3 != -1) {
      if (iVar3 == 4) {
        FUN_800b31a0(param_1,0x29);
      }
      else {
        FUN_801c8eb8(param_1,iVar3,iVar4);
        FUN_800b31a0(param_1,0x2a);
      }
    }
  }
  return 1;
}



// ===== 801c92b8 FUN_801c92b8 =====

void FUN_801c92b8(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 == 3) {
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = iVar13;
    do {
      piVar12 = *(int **)(iVar2 + 0x1694);
      if (piVar12 != (int *)0x0) {
        if (piVar12[0x369] == 0) {
          iVar4 = -1;
        }
        else {
          iVar4 = *(int *)(piVar12[0x369] + 4);
        }
        if ((iVar4 == 0x1d) &&
           (((iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x5e ||
             (iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x75)) ||
            (iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x7a)))) {
          iVar7 = 0x1e;
          iVar4 = iVar13;
          do {
            iVar9 = *(int *)(iVar4 + 0x1694);
            if (iVar9 != 0) {
              if (*(int *)(iVar9 + 0xda4) == 0) {
                iVar10 = -1;
              }
              else {
                iVar10 = *(int *)(*(int *)(iVar9 + 0xda4) + 4);
              }
              if ((iVar10 == 0x1e) && ((*(byte *)(iVar9 + 0x358) >> 4 & 1) == 0)) {
                FUN_80207538((int)piVar12,(float *)(iVar9 + 0xcf4));
                iVar8 = iVar8 + 1;
                if (iVar8 == 8) {
                  iVar8 = 0;
                  *(byte *)(iVar9 + 0x358) = *(byte *)(iVar9 + 0x358) | 0x10;
                }
                break;
              }
            }
            iVar4 = iVar4 + 4;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar6 < 0x1e);
    iVar2 = 10;
    do {
      iVar6 = *(int *)(iVar13 + 0x1694);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x1694) = 0;
        }
      }
      iVar6 = *(int *)(iVar13 + 0x1698);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x1698) = 0;
        }
      }
      iVar6 = *(int *)(iVar13 + 0x169c);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x169c) = 0;
        }
      }
      iVar13 = iVar13 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else if (iVar2 < 3) {
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 0x14) = 0xb4;
    }
    else if (-1 < iVar2) {
      iVar8 = 0;
      iVar2 = iVar13;
      iVar6 = iVar13;
      do {
        if (*(int *)(iVar2 + 0x1694) != 0) {
          iVar4 = *(int *)(*(int *)(iVar2 + 0x1694) + 0xda4);
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          if (iVar4 == 0x1d) {
            iVar9 = 0;
            iVar10 = 0;
            iVar14 = 0xf;
            iVar4 = iVar13;
            iVar7 = iVar6;
            do {
              iVar11 = *(int *)(iVar4 + 0x1694);
              if (iVar11 != 0) {
                if (*(int *)(iVar11 + 0xda4) == 0) {
                  iVar5 = -1;
                }
                else {
                  iVar5 = *(int *)(*(int *)(iVar11 + 0xda4) + 4);
                }
                if ((iVar5 == 0x1e) && ((*(byte *)(iVar11 + 0x358) >> 4 & 1) == 0)) {
                  *(int *)(iVar7 + 0x170c) = iVar10;
                  iVar9 = iVar9 + 1;
                  *(undefined4 *)(iVar7 + 0x1710) = *(undefined4 *)(iVar11 + 0xcf4);
                  *(undefined4 *)(iVar7 + 0x1714) = *(undefined4 *)(iVar11 + 0xcf8);
                  *(undefined4 *)(iVar7 + 0x1718) = *(undefined4 *)(iVar11 + 0xcfc);
                  iVar7 = iVar7 + 0x10;
                  *(byte *)(iVar11 + 0x358) = *(byte *)(iVar11 + 0x358) | 0x10;
                  if (iVar9 == 2) break;
                }
              }
              iVar11 = *(int *)(iVar4 + 0x1698);
              if (iVar11 != 0) {
                if (*(int *)(iVar11 + 0xda4) == 0) {
                  iVar5 = -1;
                }
                else {
                  iVar5 = *(int *)(*(int *)(iVar11 + 0xda4) + 4);
                }
                if ((iVar5 == 0x1e) && ((*(byte *)(iVar11 + 0x358) >> 4 & 1) == 0)) {
                  *(int *)(iVar7 + 0x170c) = iVar10 + 1;
                  iVar9 = iVar9 + 1;
                  *(undefined4 *)(iVar7 + 0x1710) = *(undefined4 *)(iVar11 + 0xcf4);
                  *(undefined4 *)(iVar7 + 0x1714) = *(undefined4 *)(iVar11 + 0xcf8);
                  *(undefined4 *)(iVar7 + 0x1718) = *(undefined4 *)(iVar11 + 0xcfc);
                  iVar7 = iVar7 + 0x10;
                  *(byte *)(iVar11 + 0x358) = *(byte *)(iVar11 + 0x358) | 0x10;
                  if (iVar9 == 2) break;
                }
              }
              iVar4 = iVar4 + 8;
              iVar10 = iVar10 + 2;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x20;
        iVar2 = iVar2 + 4;
      } while (iVar8 < 0x1e);
    }
  }
  fVar1 = FLOAT_80575de0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(float *)(iVar3 + 8) = fVar1;
  FUN_80255a4c();
  return;
}



// ===== 801c966c FUN_801c966c =====

/* WARNING: Removing unreachable block (ram,0x801c994c) */
/* WARNING: Removing unreachable block (ram,0x801c967c) */

void FUN_801c966c(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  double in_f31;
  double dVar16;
  double in_ps31_1;
  undefined8 uVar17;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar17 = FUN_802559f4();
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  iVar7 = (int)uVar17;
  if (*(int *)(iVar6 + 0x14) < 0) {
    iVar3 = *(int *)(iVar6 + 0x10);
    if (iVar3 == 3) {
      dVar16 = (double)FLOAT_80575de0;
      iVar15 = 0;
      iVar3 = iVar7;
      do {
        piVar11 = *(int **)(iVar3 + 0x1694);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x369] == 0) {
            iVar12 = -1;
          }
          else {
            iVar12 = *(int *)(piVar11[0x369] + 4);
          }
          if ((iVar12 == 0x1d) &&
             (((iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x5e ||
               (iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x75)) ||
              (iVar12 = (**(code **)(*piVar11 + 0x19c))(piVar11), iVar12 == 0x7a)))) {
            local_54 = (float)dVar16;
            local_58 = (float)dVar16;
            local_5c = (float)dVar16;
            FUN_800457b8((double)*(float *)(iVar6 + 8),&local_5c,(float *)(piVar11 + 0x5af),
                         (float *)(piVar11 + 0x33d));
            FUN_80207608((int)piVar11,&local_5c);
          }
        }
        fVar1 = FLOAT_80575e18;
        iVar15 = iVar15 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar15 < 0x1e);
      fVar2 = (float)((double)*(float *)(iVar6 + 8) + DOUBLE_80575e10);
      *(float *)(iVar6 + 8) = fVar2;
      if (fVar1 <= fVar2) {
        FUN_800b31a0(iVar7,8);
      }
    }
    else if (iVar3 < 3) {
      if (iVar3 == 0) {
        FUN_800b31a0(iVar7,8);
      }
      else if (-1 < iVar3) {
        dVar16 = (double)FLOAT_80575de0;
        pfVar14 = (float *)(iVar7 + 0x1710);
        iVar12 = 0;
        iVar3 = iVar7;
        iVar15 = iVar7;
        do {
          iVar10 = *(int *)(iVar15 + 0x1694);
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0xda4) == 0) {
              iVar4 = -1;
            }
            else {
              iVar4 = *(int *)(*(int *)(iVar10 + 0xda4) + 4);
            }
            if (iVar4 == 0x1d) {
              iVar9 = 0;
              pfVar13 = pfVar14;
              iVar4 = iVar3;
              do {
                iVar8 = *(int *)(iVar7 + *(int *)(iVar4 + 0x170c) * 4 + 0x1694);
                if (iVar8 != 0) {
                  if (*(int *)(iVar8 + 0xda4) == 0) {
                    iVar5 = -1;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)(iVar8 + 0xda4) + 4);
                  }
                  if (iVar5 == 0x1e) {
                    local_48 = (float)dVar16;
                    local_4c = (float)dVar16;
                    local_50 = (float)dVar16;
                    FUN_800457b8((double)*(float *)(iVar6 + 8),&local_50,pfVar13,
                                 (float *)(iVar10 + 0xcf4));
                    local_68 = local_50;
                    local_64 = local_4c;
                    local_60 = local_48;
                    FUN_802343a4(&local_68,(float *)(iVar8 + 0xcf4),&local_68);
                    *(float *)(iVar8 + 0x90) = local_68;
                    *(float *)(iVar8 + 0x94) = local_64;
                    *(float *)(iVar8 + 0x98) = local_60;
                    if (0x1d < *(int *)(iVar6 + 0xc)) {
                      FUN_800aef78(iVar8,0x2008);
                    }
                  }
                }
                iVar9 = iVar9 + 1;
                pfVar13 = pfVar13 + 4;
                iVar4 = iVar4 + 0x10;
              } while (iVar9 < 2);
            }
          }
          iVar12 = iVar12 + 1;
          iVar3 = iVar3 + 0x20;
          pfVar14 = pfVar14 + 8;
          iVar15 = iVar15 + 4;
        } while (iVar12 < 0x1e);
        if (0x1d < *(int *)(iVar6 + 0xc)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
        }
        fVar2 = FLOAT_80575e18;
        dVar16 = (double)*(float *)(iVar6 + 8) + DOUBLE_80575e10;
        *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
        fVar1 = (float)dVar16;
        *(float *)(iVar6 + 8) = fVar1;
        if (fVar2 <= fVar1) {
          FUN_800b31a0(iVar7,8);
        }
      }
    }
  }
  else {
    *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + -1;
  }
  FUN_80255a40();
  return;
}



// ===== 801c996c FUN_801c996c =====

void FUN_801c996c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  if ((*(int *)(iVar2 + 0x10) < 4) && (-1 < *(int *)(iVar2 + 0x10))) {
    iVar6 = 0;
    iVar7 = (int)uVar8;
    do {
      piVar5 = *(int **)(iVar7 + 0x1694);
      if (piVar5 != (int *)0x0) {
        iVar3 = piVar5[0x369];
        if (iVar3 == 0) {
          iVar1 = -1;
        }
        else {
          iVar1 = *(int *)(iVar3 + 4);
        }
        if (iVar1 == 0x1d) {
          piVar4 = FUN_800d783c(0x23,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          piVar4 = FUN_800d783c(0x1f,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          piVar4 = FUN_800d783c(0x68,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          FUN_800aef78((int)uVar8,0x2265);
          piVar5[0x3a2] = piVar5[0x3a2] | piVar5[0x3a2] ^ 0x80000000U;
          iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5);
          if (((iVar3 == 0x5e) || (iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar3 == 0x75))
             || (iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar3 == 0x7a)) {
            FUN_802074f4((int)piVar5);
          }
        }
        else {
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          else {
            iVar3 = *(int *)(iVar3 + 4);
          }
          if (iVar3 == 0x1e) {
            piVar5[0x3a2] = piVar5[0x3a2] | piVar5[0x3a2] ^ 0x80000000U;
            *(undefined4 *)(iVar7 + 0x1694) = 0;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar6 < 0x1e);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  }
  FUN_80255a44();
  return;
}



// ===== 801c9b54 FUN_801c9b54 =====

void FUN_801c9b54(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  *(undefined1 *)(param_2 + 0xd80) = 1;
  return;
}



// ===== 801c9c98 FUN_801c9c98 =====

/* WARNING: Removing unreachable block (ram,0x801c9eb8) */
/* WARNING: Removing unreachable block (ram,0x801c9ca8) */

void FUN_801c9c98(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_80255a08();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  iVar3 = *(int *)(iVar4 + 0x178);
  if (iVar3 == 1) {
    iVar3 = FUN_8020c130((int *)(iVar4 + 0x17c));
    if (iVar3 == 0) {
      FUN_8020c504(iVar4 + 0x17c);
      *(uint *)(iVar6 + 0xe88) = *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    }
  }
  else if ((iVar3 < 1) && (-1 < iVar3)) {
    dVar10 = (double)FLOAT_80575de0;
    pfVar9 = (float *)(iVar4 + 0x10);
    iVar8 = 0;
    iVar3 = iVar6;
    do {
      iVar7 = *(int *)(iVar3 + 0x1694);
      if (iVar7 != 0) {
        local_34 = (float)dVar10;
        local_38 = (float)dVar10;
        local_3c = (float)dVar10;
        FUN_800457b8((double)*(float *)(iVar4 + 8),&local_3c,pfVar9,(float *)(iVar6 + 0xcf4));
        local_48 = local_3c;
        local_44 = local_38;
        local_40 = local_34;
        FUN_802343a4(&local_48,(float *)(iVar7 + 0xcf4),&local_48);
        *(float *)(iVar7 + 0x90) = local_48;
        *(float *)(iVar7 + 0x94) = local_44;
        *(float *)(iVar7 + 0x98) = local_40;
        if (0x1d < *(int *)(iVar4 + 0xc)) {
          FUN_800aef78(iVar7,0x2008);
        }
      }
      iVar8 = iVar8 + 1;
      pfVar9 = pfVar9 + 3;
      iVar3 = iVar3 + 4;
    } while (iVar8 < 0x1e);
    if (0x1d < *(int *)(iVar4 + 0xc)) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    fVar2 = FLOAT_80575e18;
    dVar10 = (double)*(float *)(iVar4 + 8) + DOUBLE_80575e10;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    fVar1 = (float)dVar10;
    *(float *)(iVar4 + 8) = fVar1;
    if (fVar2 <= fVar1) {
      piVar5 = FUN_800d783c(0x68,(undefined4 *)(iVar6 + 0xcf4),&DAT_804b15c0,(float *)&DAT_804890c8)
      ;
      if (piVar5 != (int *)0x0) {
        iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar5[8] = iVar3;
        dVar10 = (double)FLOAT_80575e1c;
        piVar5[9] = 0;
        FUN_80157f78(dVar10,piVar5);
      }
      FUN_800aef78(iVar6,0x226a);
      *(undefined4 *)(iVar4 + 0x178) = 1;
      FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8020c0f8(iVar4 + 0x17c);
      *(undefined4 *)(iVar6 + 0xe94) = 1;
      FUN_800b516c(iVar6);
      FUN_800b5248((double)FLOAT_80575e18,iVar6,3,0,0,0,0);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 801c9ed8 FUN_801c9ed8 =====

void FUN_801c9ed8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = 5;
  iVar1 = param_10;
  do {
    iVar2 = *(int *)(iVar1 + 0x1694);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x1694) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x1698);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x1698) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x169c);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x169c) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a0);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a0) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a4);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a4) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a8);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a8) = 0;
    }
    iVar1 = iVar1 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_10 + 0x1b0) = 0;
  *(undefined4 *)(param_10 + 0xed4) = 0;
  *(uint *)(param_10 + 0x9c) = *(uint *)(param_10 + 0x9c) & 0xdbffffff;
  uVar4 = FUN_800b31a0(param_10,0x15);
  FUN_800bca34(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_10);
  FUN_8020bf8c(param_9 + 0x17c);
  return;
}



// ===== 801ca054 FUN_801ca054 =====

undefined4 * FUN_801ca054(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_801e7008(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 801ca108 FUN_801ca108 =====

undefined4 * FUN_801ca108(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 != (undefined4 *)0xffffe4ec) {
      FUN_8020bec8((int)(param_1 + 0x724),-1);
    }
    FUN_800af8a0(param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 801ca1cc FUN_801ca1cc =====

void FUN_801ca1cc(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((-1 < iVar1) && (iVar2 = FUN_8014db4c(iVar1,4), iVar2 == 0)) {
    iVar1 = -1;
  }
  switch(iVar1) {
  case 0:
    *(undefined4 *)(param_1 + 0x2c0) = 1;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x2b8) = 1;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x2d0) = 1;
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x2c8) = 1;
  }
  return;
}



// ===== 801ca2a0 FUN_801ca2a0 =====

void FUN_801ca2a0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  return;
}



// ===== 801ca318 FUN_801ca318 =====

undefined4 * FUN_801ca318(undefined4 *param_1)

{
  FUN_80185e5c(param_1);
  *param_1 = &DAT_80373b68;
  return param_1;
}



// ===== 801ca354 FUN_801ca354 =====

int FUN_801ca354(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80185ea0(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801ca420 FUN_801ca420 =====

uint FUN_801ca420(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800c423c(DAT_804863d8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_800f42f4(param_1);
    }
  }
  return uVar1;
}



// ===== 801ca480 FUN_801ca480 =====

undefined4
FUN_801ca480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 extraout_f1;
  double dVar9;
  
  uVar8 = 1;
  iVar6 = *(int *)(param_9 + 0x4c);
  if (iVar6 == 1) {
    if (DAT_805706d0 == 7) {
      (**(code **)(*DAT_804863d8 + 0x28))();
      iVar6 = FUN_801b0cec();
      FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x4b,iVar6,
                   param_12,param_13,param_14,param_15,param_16);
      piVar7 = (int *)(**(code **)(**(int **)(param_9 + 0x44) + 0x28))();
      piVar4 = DAT_804863d8;
      iVar6 = *piVar7;
      DAT_804863d8[0x21] = iVar6;
      iVar2 = piVar7[1];
      piVar4[0x22] = iVar2;
      iVar3 = piVar7[2];
      piVar4[0x23] = iVar3;
      piVar4[1] = iVar6;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      piVar4 = DAT_804863d8;
      (**(code **)(**(int **)(param_9 + 0x44) + 0x2c))();
      (**(code **)(*piVar4 + 0x24))(piVar4);
      FUN_800c42fc(DAT_804863d8);
      FUN_80182eac(*(int **)(param_9 + 0x44));
      iVar6 = *(int *)(param_9 + 0x44);
      dVar9 = (double)FLOAT_80575e28;
      *(undefined4 *)(iVar6 + 0xac) = 1;
      *(undefined4 *)(iVar6 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(iVar6 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(iVar6 + 0xb8) = DAT_804890dc;
      FUN_800523b0(dVar9,0,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 2;
      fVar5 = FLOAT_80575e34;
      piVar4 = DAT_80571140;
      iVar6 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = DAT_80486da8 & 0xffffffe7;
      bVar1 = DAT_80571140 != (int *)0x0;
      *(float *)(&DAT_803d1aa0 + iVar6) = FLOAT_80575e30;
      *(float *)(&DAT_803d1a98 + iVar6) = fVar5;
      if (bVar1) {
        (**(code **)(*piVar4 + 0x194))(piVar4,0);
      }
    }
  }
  else if (iVar6 < 1) {
    if (-1 < iVar6) {
      FUN_800523b0((double)FLOAT_80575e28,1,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 1;
      FUN_800c4b50(DAT_804863d8);
    }
  }
  else if ((iVar6 < 3) && (DAT_805706d0 == 7)) {
    uVar8 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar8;
}



// ===== 801ca694 FUN_801ca694 =====

undefined4 * FUN_801ca694(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80575e38;
  param_1[0x20] = FLOAT_80575e38;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 801ca6d4 FUN_801ca6d4 =====

void FUN_801ca6d4(int *param_1)

{
  double dVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  (**(code **)(*param_1 + 0xc))();
  dVar4 = DOUBLE_80575e58;
  dVar3 = DOUBLE_80575e50;
  fVar2 = FLOAT_80575e40;
  dVar5 = (double)FLOAT_80575e40;
  dVar1 = (double)FLOAT_80575e3c * DOUBLE_80575e50 - DOUBLE_80575e48;
  param_1[0x21] = (int)FLOAT_80575e3c;
  param_1[0x22] = (int)fVar2;
  param_1[0x1e] = (int)(float)-dVar1;
  param_1[0x1f] = (int)(float)-(dVar5 * dVar3 - dVar4);
  (**(code **)(*param_1 + 0x1c))(param_1);
  param_1[10] = 0;
  param_1[0x1d] = -1;
  *(undefined1 *)(param_1 + 0x23) = 0;
  return;
}



// ===== 801ca768 FUN_801ca768 =====

void FUN_801ca768(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}



// ===== 801ca7c0 FUN_801ca7c0 =====

void FUN_801ca7c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((0x3f < param_10) || (0x3f < param_10)) {
    param_10 = 0;
  }
  uVar4 = FUN_801caac8(param_9);
  if ((param_10 == 0xc) && (param_11 == 1)) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x585,
                         1,0,0xffffffff);
  }
  else if (param_10 < 0xd) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10 + 0x578,1,0,0xffffffff);
  }
  else {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10 + 0x579,1,0,0xffffffff);
  }
  iVar3 = FUN_80045be0(iVar2);
  iVar3 = FUN_8004bf2c(iVar3,0);
  *(int *)(param_9 + 0x74) = iVar3;
  *(int *)(param_9 + 0x18) = iVar3;
  piVar1 = (int *)FUN_800545e4();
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
  return;
}



// ===== 801ca900 FUN_801ca900 =====

/* WARNING: Removing unreachable block (ram,0x801ca938) */

void FUN_801ca900(int param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_80044da4(1);
  bVar1 = *(byte *)(param_1 + 0x8c);
  if (bVar1 == 2) {
    iVar2 = FUN_80059e38();
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    }
    if (0x3c < *(int *)(param_1 + 0x90)) {
      *(undefined1 *)(param_1 + 0x8c) = 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    DAT_804879c4 = FLOAT_80575e38;
    DAT_80488b5c = FLOAT_80575e38;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else if ((DAT_8057118c & 0x10) == 0) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      FUN_801caac8(param_1);
    }
    else {
      iVar2 = FUN_80059e38();
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      }
      *(char *)(param_1 + 0x2c) = (char)(*(int *)(param_1 + 0x90) << 3);
      if (0x1e < *(int *)(param_1 + 0x90)) {
        *(undefined1 *)(param_1 + 0x8c) = 2;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0xff;
      }
      DAT_804879c4 = FLOAT_80575e38;
      DAT_80488b5c = FLOAT_80575e38;
    }
  }
  else if (bVar1 < 4) {
    iVar2 = FUN_80059e38();
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    }
    *(char *)(param_1 + 0x2c) = -1 - (char)(*(int *)(param_1 + 0x90) << 3);
    if (0x1e < *(int *)(param_1 + 0x90)) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      FUN_801caac8(param_1);
    }
  }
  return;
}



// ===== 801caa7c FUN_801caa7c =====

void FUN_801caa7c(int param_1)

{
  if (((DAT_8057118c & 0x10) != 0) && (*(char *)(param_1 + 0x8c) != '\0')) {
    FUN_8005250c(param_1);
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  return;
}



// ===== 801caac8 FUN_801caac8 =====

void FUN_801caac8(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}



// ===== 801cab20 FUN_801cab20 =====

void FUN_801cab20(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (bVar1 != 3) {
    if (2 < bVar1) {
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}



// ===== 801cab4c FUN_801cab4c =====

/* WARNING: Removing unreachable block (ram,0x801cab64) */

void FUN_801cab4c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x8c);
  if (bVar1 == 3) {
    return;
  }
  if (2 < bVar1) {
    return;
  }
  if (bVar1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x8c) = 3;
  return;
}



// ===== 801cab74 FUN_801cab74 =====

void FUN_801cab74(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 801cab80 FUN_801cab80 =====

void FUN_801cab80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       0x38b,1,0,0xffffffff);
  *param_9 = uVar2;
  FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[1] = (uint)DAT_80492824;
  param_9[2] = 0xffffffff;
  return;
}



// ===== 801cabf0 FUN_801cabf0 =====

void FUN_801cabf0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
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
  }
  *param_1 = 0;
  return;
}



// ===== 801cac90 FUN_801cac90 =====

void FUN_801cac90(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_801cace4((int)param_1,(uint)DAT_80492824);
  if ((bVar1) && (DAT_805706e8 != 0x40)) {
    FUN_801cadb0(param_1,DAT_805706e8);
  }
  return;
}



// ===== 801cace4 FUN_801cace4 =====

bool FUN_801cace4(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != param_2;
  if (bVar1) {
    *(int *)(param_1 + 4) = param_2;
  }
  return bVar1;
}



// ===== 801cad04 FUN_801cad04 =====

void FUN_801cad04(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[2] != param_2) {
    FUN_801cadb0(param_1,param_2);
    param_1[2] = param_2;
    iVar1 = FUN_801cb5d0(param_1,param_2,0);
    iVar2 = FUN_801cb5d0(param_1,param_2,1);
    iVar3 = FUN_801cb5d0(param_1,param_2,2);
    FUN_801cbae8(-0x7fb44830,iVar1,iVar2,iVar3);
  }
  return;
}



// ===== 801cadb0 FUN_801cadb0 =====

void FUN_801cadb0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = param_1[2];
  }
  iVar1 = FUN_80077b38();
  FUN_801cae20(param_1,param_2,iVar1);
  FUN_801cb2d4(param_1,param_2,iVar1);
  return;
}



// ===== 801cae20 FUN_801cae20 =====

void FUN_801cae20(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0xf;
  if (param_3 == 1) {
    uVar1 = FUN_801cb0a0(param_1,param_2);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      uVar1 = FUN_801cae9c(param_1,param_2);
    }
  }
  else if (param_3 < 3) {
    uVar2 = thunk_FUN_801cb2c4(param_1,param_2);
    uVar1 = (uint)uVar2;
  }
  FUN_8011f1e0((double)FLOAT_80575e60,-0x7fb46250,uVar1);
  return;
}



// ===== 801cae9c FUN_801cae9c =====

uint FUN_801cae9c(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar5;
  int iVar3;
  uint uVar4;
  uint local_48 [5];
  uint local_34 [8];
  
  uVar5 = FUN_801cb2c4(param_1,param_2);
  uVar4 = (uint)uVar5;
  local_48[4] = DAT_8033bcd8;
  local_34[0] = DAT_8033bcdc;
  local_34[1] = DAT_8033bce0;
  local_34[2] = DAT_8033bce4;
  local_34[3] = DAT_8033bce8;
  local_48[0] = DAT_8033bcf0;
  local_48[1] = DAT_8033bcf4;
  local_48[2] = DAT_8033bcf8;
  local_48[3] = DAT_8033bcfc;
  iVar3 = FUN_800a74e4((uint)DAT_80492821,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
  bVar1 = false;
  if ((iVar3 != -1) && (iVar3 != 1)) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((bVar1) && (iVar3 != 5)) {
    bVar2 = true;
  }
  bVar1 = false;
  if ((bVar2) && (iVar3 != 9)) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((bVar1) && (iVar3 != 0xe)) {
    bVar2 = true;
  }
  if (((!bVar2) || (iVar3 = FUN_8014db4c(iVar3,4), iVar3 == 0)) ||
     (iVar3 = FUN_801cb34c(param_1,(uint)DAT_80492824), iVar3 == 0)) {
    if ((param_2 == 2) || (param_2 == 4)) {
      if (DAT_80492b98 != 0) {
        uVar4 = local_48[DAT_80492b98 + 4];
      }
    }
    else {
      uVar4 = local_48[DAT_80492b98 + 4];
    }
    if (DAT_80492b98 == 0) {
      if (((DAT_80492821 != 0) && (param_2 != 2)) && (param_2 != 4)) {
        uVar4 = local_48[DAT_80492821];
      }
      iVar3 = FUN_801cb34c(param_1,(uint)DAT_80492824);
      if (iVar3 == 0) {
        uVar4 = 0xb;
      }
    }
  }
  else {
    uVar4 = 0xe;
  }
  return uVar4;
}



// ===== 801cb0a0 FUN_801cb0a0 =====

uint FUN_801cb0a0(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar5;
  uint uVar3;
  int iVar4;
  uint local_28 [7];
  
  uVar5 = FUN_801cb2c4(param_1,param_2);
  uVar3 = (uint)uVar5;
  local_28[0] = DAT_8033bd00;
  local_28[1] = DAT_8033bd04;
  local_28[2] = DAT_8033bd08;
  local_28[3] = DAT_8033bd0c;
  local_28[4] = DAT_8033bd10;
  if (param_2 == 0x3f) {
    uVar3 = FUN_801cae9c(param_1,0x3f);
  }
  else if (param_2 == 0x23) {
    iVar4 = FUN_8014d9a4(0x43);
    if (iVar4 != 0) {
      uVar3 = 0x39;
    }
  }
  else {
    iVar4 = FUN_800a74e4((uint)DAT_80492821,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
    bVar1 = false;
    if ((iVar4 != -1) && (iVar4 != 1)) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((bVar1) && (iVar4 != 5)) {
      bVar2 = true;
    }
    bVar1 = false;
    if ((bVar2) && (iVar4 != 9)) {
      bVar1 = true;
    }
    bVar2 = false;
    if ((bVar1) && (iVar4 != 0xe)) {
      bVar2 = true;
    }
    if (((!bVar2) || (iVar4 = FUN_8014db4c(iVar4,4), iVar4 == 0)) ||
       (iVar4 = FUN_801cb34c(param_1,(uint)DAT_80492824), iVar4 == 0)) {
      if (((param_2 == 9) && (DAT_80492b98 == 0)) && (DAT_8049912a != '!')) {
        uVar3 = 0x10;
      }
      if ((param_2 == 0xc) && ((0x11 < DAT_80492824 || (DAT_80492824 < 3)))) {
        uVar3 = 0x49;
      }
      else if (DAT_80492b98 == 0) {
        iVar4 = FUN_801cb34c(param_1,(uint)DAT_80492824);
        if (iVar4 == 0) {
          uVar3 = 0xb;
        }
      }
      else {
        uVar3 = local_28[DAT_80492b98];
      }
    }
    else {
      uVar3 = 0xe;
    }
  }
  return uVar3;
}



// ===== 801cb2c0 thunk_FUN_801cb2c4 =====

undefined2 thunk_FUN_801cb2c4(int *param_1,int param_2)

{
  return *(undefined2 *)(*param_1 + param_2 * 8);
}



// ===== 801cb2c4 FUN_801cb2c4 =====

undefined2 FUN_801cb2c4(int *param_1,int param_2)

{
  return *(undefined2 *)(*param_1 + param_2 * 8);
}



// ===== 801cb2d4 FUN_801cb2d4 =====

void FUN_801cb2d4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_3 == 1) {
    iVar1 = FUN_801cb4ac(param_1,param_2);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      iVar1 = FUN_801cb424(param_1);
    }
  }
  else if (param_3 < 3) {
    iVar1 = FUN_801cb4e0(param_1,param_2);
  }
  FUN_8014d204(-0x7fb44920,iVar1);
  return;
}



// ===== 801cb34c FUN_801cb34c =====

undefined4 FUN_801cb34c(undefined4 param_1,int param_2)

{
  if (param_2 < DAT_8033bd14) {
    return 0;
  }
  if (param_2 < DAT_8033bd18) {
    return 1;
  }
  if (param_2 < DAT_8033bd1c) {
    return 2;
  }
  if (param_2 < DAT_8033bd20) {
    return 3;
  }
  if (param_2 < DAT_8033bd24) {
    return 4;
  }
  return 0;
}



// ===== 801cb3b8 FUN_801cb3b8 =====

undefined4 FUN_801cb3b8(undefined4 param_1,int param_2)

{
  if (param_2 < DAT_8033bd28) {
    return 0;
  }
  if (param_2 < DAT_8033bd2c) {
    return 1;
  }
  if (param_2 < DAT_8033bd30) {
    return 2;
  }
  if (param_2 < DAT_8033bd34) {
    return 3;
  }
  if (param_2 < DAT_8033bd38) {
    return 4;
  }
  return 0;
}



// ===== 801cb424 FUN_801cb424 =====

/* WARNING: Removing unreachable block (ram,0x801cb45c) */

undefined4 FUN_801cb424(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  uVar1 = (uint)DAT_80492824;
  if (DAT_80492821 == 2) {
    uVar2 = FUN_801cb570(param_1,uVar1);
  }
  else if (DAT_80492821 < 2) {
    if (DAT_80492821 == 0) {
      uVar2 = FUN_801cb510(param_1,uVar1);
    }
    else {
      uVar2 = FUN_801cb540(param_1,uVar1);
    }
  }
  else if (DAT_80492821 < 4) {
    uVar2 = FUN_801cb5a0(param_1,uVar1);
  }
  return uVar2;
}



// ===== 801cb4ac FUN_801cb4ac =====

undefined4 FUN_801cb4ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_2 == 0x3f) {
    uVar1 = FUN_801cb424(param_1);
  }
  return uVar1;
}



// ===== 801cb4e0 FUN_801cb4e0 =====

undefined4 FUN_801cb4e0(undefined4 param_1,int param_2)

{
  if (param_2 - 0x19U < 2) {
    return 0xdcf;
  }
  if (param_2 < 0x2e) {
    return 0xffffffff;
  }
  if (param_2 < 0x35) {
    return 0xdd0;
  }
  return 0xffffffff;
}



// ===== 801cb510 FUN_801cb510 =====

undefined4 FUN_801cb510(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_801cb3b8(param_1,param_2);
  return *(undefined4 *)(&DAT_8033bd3c + iVar1 * 4);
}



// ===== 801cb540 FUN_801cb540 =====

undefined4 FUN_801cb540(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_801cb3b8(param_1,param_2);
  return *(undefined4 *)(&DAT_8033bd50 + iVar1 * 4);
}



// ===== 801cb570 FUN_801cb570 =====

undefined4 FUN_801cb570(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_801cb3b8(param_1,param_2);
  return *(undefined4 *)(&DAT_8033bd64 + iVar1 * 4);
}



// ===== 801cb5a0 FUN_801cb5a0 =====

undefined4 FUN_801cb5a0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_801cb3b8(param_1,param_2);
  return *(undefined4 *)(&DAT_8033bd78 + iVar1 * 4);
}



// ===== 801cb5d0 FUN_801cb5d0 =====

int FUN_801cb5d0(int *param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    return (int)*(short *)(*param_1 + param_2 * 8 + 4);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return (int)*(short *)(*param_1 + param_2 * 8 + 2);
    }
  }
  else if (param_3 < 3) {
    return (int)*(short *)(*param_1 + param_2 * 8 + 6);
  }
  return -1;
}



// ===== 801cb638 FUN_801cb638 =====

void FUN_801cb638(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38c,
                       1,0,0xffffffff);
  param_9[0x216] = uVar2;
  uVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[0x217] = uVar3;
  iVar6 = 0;
  puVar7 = param_9;
  do {
    *puVar7 = 0xffffffff;
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        piVar1 = (int *)FUN_80040cd8(*piVar1,0x24,piVar1[3],piVar1 + 6);
      }
      else {
        piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x24);
      }
    }
    else {
      piVar1 = (int *)FUN_80040db8(*piVar1,0x24,piVar1[3],piVar1 + 6);
    }
    if (piVar1 != (int *)0x0) {
      FUN_8011e214(piVar1,(uint *)0x0);
      piVar1[7] = (int)param_9;
      piVar1[8] = (int)puVar7;
      *piVar1 = (int)&DAT_80373c00;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)piVar1);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bec;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bd8;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bc4;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x24,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x24);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x24,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_8011e214(puVar5,(uint *)0x0);
      puVar5[7] = param_9;
      puVar5[8] = puVar7;
      *puVar5 = &DAT_80373bb0;
    }
    FUN_8011e658((int)(puVar7 + 1),(int)puVar5);
    FUN_8011e3d4(puVar7 + 1,piVar1);
    puVar7[0xae] = iVar6;
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 0xb2;
  } while (iVar6 < 3);
  FUN_801cc220(param_9);
  return;
}



// ===== 801cb9d0 FUN_801cb9d0 =====

void FUN_801cb9d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_8011e5d8((int *)(param_1 + 4));
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x2c8;
  } while (iVar1 < 3);
  return;
}



// ===== 801cba1c FUN_801cba1c =====

void FUN_801cba1c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x858) != 0) {
    iVar2 = 0;
    iVar3 = param_1;
    do {
      FUN_8011e3f0((undefined4 *)(iVar3 + 4));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x2c8;
    } while (iVar2 < 3);
    iVar3 = *(int *)(param_1 + 0x858);
    piVar1 = (int *)FUN_800545e4();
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
    *(undefined4 *)(param_1 + 0x858) = 0;
  }
  return;
}



// ===== 801cbae8 FUN_801cbae8 =====

void FUN_801cbae8(int param_1,int param_2,int param_3,int param_4)

{
  FUN_801cbb54(param_1,0,param_2);
  FUN_801cbb54(param_1,1,param_3);
  FUN_801cbb54(param_1,2,param_4);
  return;
}



// ===== 801cbb54 FUN_801cbb54 =====

void FUN_801cbb54(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 < 0) {
    FUN_8011e5a0((undefined4 *)(param_1 + param_2 * 0x2c8 + 4),3);
    return;
  }
  piVar1 = (int *)(param_1 + param_2 * 0x2c8);
  *piVar1 = param_3;
  FUN_8011e5a0(piVar1 + 1,2);
  return;
}



// ===== 801cbb88 FUN_801cbb88 =====

int FUN_801cbb88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  puVar2 = FUN_802f08cc();
  bVar1 = false;
  if ((-1 < param_10) && (param_10 < 3)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_AxManager_h_80373c4c,0x6a,s_tbus_is_out_of_bounds__d___d_<__b_80373c13 + 1,
                 param_10,0,3,in_r9,in_r10,unaff_r30);
  }
  return ((int)puVar2[param_10 * 4 + 0x18] >> 0x1f) +
         ((uint)((uint)puVar2[param_10 * 4 + 0x17] <= (uint)puVar2[param_10 * 4 + 0x18]) -
         ((int)puVar2[param_10 * 4 + 0x17] >> 0x1f));
}



// ===== 801cbc30 FUN_801cbc30 =====

void FUN_801cbc30(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,*(int *)(*(int *)(param_1 + 0x20) + 0x2b8),100);
  return;
}



// ===== 801cbc6c FUN_801cbc6c =====

undefined4
FUN_801cbc6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801cbb88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
  if (iVar1 != 0) {
    FUN_801cc164(*(int *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
    FUN_801cbd84(*(int *)(param_9 + 0x1c),(*(int **)(param_9 + 0x20))[0xae],
                 **(int **)(param_9 + 0x20));
    FUN_8011e5a0((undefined4 *)(*(int *)(param_9 + 0x20) + 4),1);
  }
  return 1;
}



// ===== 801cbce4 FUN_801cbce4 =====

void FUN_801cbce4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f08cc();
  FUN_802f13f4((int)puVar1,*(int *)(*(int *)(param_1 + 0x20) + 0x2b8),100);
  return;
}



// ===== 801cbd20 FUN_801cbd20 =====

undefined4
FUN_801cbd20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801cbb88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
  if (iVar1 != 0) {
    FUN_801cc164(*(int *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
    FUN_8011e5a0((undefined4 *)(*(int *)(param_9 + 0x20) + 4),0);
  }
  return 1;
}



// ===== 801cbd84 FUN_801cbd84 =====

void FUN_801cbd84(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = param_1 + param_2 * 0x2c8;
  *(int *)(param_1 + param_2 * 0x2c8) = param_3;
  pfVar4 = (float *)(*(int *)(param_1 + 0x858) + param_3 * 0x50);
  iVar1 = FUN_801cbe6c(param_1,pfVar4,(int *)(iVar3 + 0x40));
  *(int *)(iVar3 + 700) = iVar1;
  iVar1 = FUN_801cbf9c(param_1,pfVar4 + 10,(int *)(iVar3 + 0x168));
  *(int *)(iVar3 + 0x2c0) = iVar1;
  iVar1 = FUN_801cc080(param_1,pfVar4 + 0xf,(int *)(iVar3 + 0x1ec));
  *(int *)(iVar3 + 0x2c4) = iVar1;
  if (*(int *)(iVar3 + 700) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x40));
  }
  if (*(int *)(iVar3 + 0x2c0) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x168));
  }
  if (*(int *)(iVar3 + 0x2c4) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x1ec));
  }
  return;
}



// ===== 801cbe6c FUN_801cbe6c =====

int FUN_801cbe6c(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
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
  
  if (FLOAT_80575e68 < param_2[4]) {
    local_38 = *param_2;
    local_34 = param_2[1];
    local_30 = param_2[2];
    local_2c = param_2[3];
    local_28 = param_2[4];
    local_24 = param_2[5];
    local_20 = param_2[6];
    local_1c = param_2[7];
    local_18 = param_2[8];
    local_14 = param_2[9];
    FUN_802fa7a8((int)param_3,&local_38);
    uVar2 = FUN_802fa654((int)param_3);
    iVar1 = FUN_8004fb4c(uVar2);
    if (iVar1 != 0) {
      (**(code **)(*param_3 + 0x1c))(param_3,iVar1,uVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 801cbf9c FUN_801cbf9c =====

int FUN_801cbf9c(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (FLOAT_80575e68 < param_2[2]) {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    local_1c = param_2[3];
    local_18 = param_2[4];
    FUN_802fa34c((int)param_3,&local_28);
    uVar2 = FUN_802fa1f8((int)param_3);
    iVar1 = FUN_8004fb4c(uVar2);
    if (iVar1 != 0) {
      (**(code **)(*param_3 + 0x1c))(param_3,iVar1,uVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 801cc080 FUN_801cc080 =====

int FUN_801cc080(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (FLOAT_80575e68 < param_2[4]) {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    local_1c = param_2[3];
    local_18 = param_2[4];
    FUN_802f9f70((int)param_3,&local_28);
    uVar2 = FUN_802f9e1c();
    iVar1 = FUN_8004fb4c(uVar2);
    if (iVar1 != 0) {
      (**(code **)(*param_3 + 0x1c))(param_3,iVar1,uVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 801cc164 FUN_801cc164 =====

void FUN_801cc164(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x2c8;
  if (*(int *)(iVar1 + 700) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x40) + 0x20))(iVar1 + 0x40);
    FUN_8004fb5c(*(int *)(iVar1 + 700));
    *(undefined4 *)(iVar1 + 700) = 0;
  }
  if (*(int *)(iVar1 + 0x2c0) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x168) + 0x20))(iVar1 + 0x168);
    FUN_8004fb5c(*(int *)(iVar1 + 0x2c0));
    *(undefined4 *)(iVar1 + 0x2c0) = 0;
  }
  if (*(int *)(iVar1 + 0x2c4) != 0) {
    (**(code **)(*(int *)(iVar1 + 0x1ec) + 0x20))(iVar1 + 0x1ec);
    FUN_8004fb5c(*(int *)(iVar1 + 0x2c4));
    *(undefined4 *)(iVar1 + 0x2c4) = 0;
  }
  return;
}



// ===== 801cc220 FUN_801cc220 =====

void FUN_801cc220(undefined4 param_1)

{
  FUN_8004fb68(FUN_801cc230,param_1);
  return;
}



// ===== 801cc230 FUN_801cc230 =====

void FUN_801cc230(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_8011e5a0((undefined4 *)(param_1 + 4),4);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x2c8;
  } while (iVar1 < 3);
  return;
}



// ===== 801cc280 FUN_801cc280 =====

void FUN_801cc280(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 700) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x40));
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 0x2c0) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x168));
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 0x2c4) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x1ec));
  }
  return;
}



// ===== 801cc310 FUN_801cc310 =====

undefined4 FUN_801cc310(int param_1)

{
  FUN_8011e5a0((undefined4 *)(*(int *)(param_1 + 0x20) + 4),1);
  return 1;
}



// ===== 801cc348 FUN_801cc348 =====

undefined4 * FUN_801cc348(undefined4 *param_1)

{
  FUN_801e6f24(param_1);
  *param_1 = &DAT_803744b0;
  param_1[0x353] = &DAT_80374670;
  return param_1;
}



// ===== 801cc390 FUN_801cc390 =====

int FUN_801cc390(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801cc3d0 FUN_801cc3d0 =====

undefined4 * FUN_801cc3d0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803744b0;
    DAT_8057118c = DAT_8057118c | 0x2000;
    FUN_801e7008(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 801cc49c FUN_801cc49c =====

void FUN_801cc49c(int param_1,uint param_2)

{
  undefined4 uVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  uVar1 = DAT_803d27ac;
  if (*(int *)(param_1 + 0xec0) != 0) {
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_1c = DAT_803d27ac;
    dVar2 = FUN_80262b10((double)*(float *)(param_1 + 0xec4));
    DAT_803d27a0 = (FLOAT_80575e98 + (float)dVar2) * (FLOAT_80570978 - FLOAT_80575e98) *
                   FLOAT_80575e9c + FLOAT_80575e98;
    DAT_803d27a4 = DAT_803d27a0;
    DAT_803d27a8 = DAT_803d27a0;
    DAT_803d27ac = uVar1;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_80040728((double)*(float *)(param_1 + 0xcdc),*(int *)(param_1 + 0x70));
  FUN_80064b98(param_1,param_2);
  if (*(int *)(param_1 + 0xec0) != 0) {
    DAT_803d27a0 = local_28;
    DAT_803d27a4 = local_24;
    DAT_803d27a8 = local_20;
    DAT_803d27ac = local_1c;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_8007e768();
  return;
}



// ===== 801cc618 FUN_801cc618 =====

void FUN_801cc618(int *param_1)

{
  FUN_801cc64c((int)param_1);
  FUN_801e7280(param_1);
  return;
}



// ===== 801cc64c FUN_801cc64c =====

void FUN_801cc64c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80570980;
  if (*(int *)(param_1 + 0xec0) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xec4) + FLOAT_8057097c;
  *(float *)(param_1 + 0xec4) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0xec0) = 0;
  return;
}



// ===== 801cc684 FUN_801cc684 =====

undefined4
FUN_801cc684(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  iVar2 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar2 = FUN_80040cd8(*piVar4,0x28,piVar4[3],piVar4 + 6);
      }
      else {
        iVar2 = FUN_80094e80((int)(piVar4 + 9),0x20,0x28);
      }
    }
    else {
      iVar2 = FUN_80040db8(*piVar4,0x28,piVar4[3],piVar4 + 6);
    }
    param_9[0xc9] = iVar2;
    FUN_8000443c(iVar2,0,0x28);
    param_9[0xca] = 10;
    fVar1 = FLOAT_80575ea0;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
    uVar5 = param_9[0x52];
    param_9[0x52] = uVar5 | 0x80000000;
    param_9[0x27] = param_9[0x27] | 0x28000000;
    param_9[0xa6] = (int)&PTR_s_BIP01_80373c58;
    param_9[0xa7] = 2;
    param_9[0x5b] = (int)((float)param_9[0x5b] + fVar1);
    fVar1 = FLOAT_80575ea4;
    if ((int)(uVar5 | 0x80000000) < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    fVar1 = FLOAT_80575ea8;
    param_9[0x52] = param_9[0x52] | 0x2000000;
    iVar2 = DAT_8033caa4;
    param_9[0x342] = DAT_8033caa0;
    param_9[0x343] = iVar2;
    param_9[0x344] = DAT_8033caa8;
    param_9[0x345] = (int)fVar1;
    param_9[0x346] = 0;
    param_9[0x33f] = 0xb;
    param_9[0x340] = 0xb;
    param_9[0x341] = 0;
    param_9[0x69] = DAT_804863d8;
    FUN_801cdcb8((int)param_9);
    param_9[0x34b] = 0x83;
    param_9[0x351] = 0;
    param_9[0x34c] = 0;
    param_9[0x34d] = 0x9f;
    param_9[0x38c] = 0;
    param_9[0x352] = 0;
    param_9[0x3b5] = 0x46;
    param_9[0x3b4] = 0x46;
    param_9[0x3b7] = 100;
    param_9[0x3b6] = 100;
    param_9[0x34e] = 0x82;
    param_9[0x350] = 0x81;
    param_9[0x38e] = 0;
    param_9[0x38f] = 0;
    param_9[0x390] = 0;
    param_9[0x391] = 0;
    param_9[0x392] = 0;
    param_9[0x393] = 0;
    param_9[0x394] = 0;
    param_9[0x395] = 0;
    param_9[0x396] = 0;
    param_9[0x397] = 0;
    param_9[0x398] = 0;
    param_9[0x399] = 0;
    param_9[0x39a] = 0;
    param_9[0x39b] = 0;
    param_9[0x39c] = 0;
    param_9[0x39d] = 0;
    param_9[0x39e] = 0;
    param_9[0x39f] = 0;
    param_9[0x3a0] = 0;
    param_9[0x3a1] = 0;
    param_9[0x3b3] = 0;
    FUN_801cfb00((int)param_9);
    uVar3 = 1;
    param_9[0x6e] = 1;
  }
  return uVar3;
}



// ===== 801cc8c8 FUN_801cc8c8 =====

void FUN_801cc8c8(int *param_1)

{
  uint uVar1;
  
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,4,1);
  FUN_801cf8e8((int)param_1);
  DAT_8057118c = DAT_8057118c | 0x2000;
  FUN_801cf7b0((int)param_1,0);
  FUN_801ce724((int)param_1,0);
  FUN_801ce724((int)param_1,3);
  FUN_801ce348((int)param_1,0,8,1);
  FUN_801ce348((int)param_1,1,8,1);
  uVar1 = 2;
  do {
    FUN_801ce368((int)param_1,uVar1,5,1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  param_1[0x345] = (int)FLOAT_80575ea8;
  return;
}



// ===== 801cc9b0 FUN_801cc9b0 =====

void FUN_801cc9b0(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (iVar1 == 0) {
    FUN_800a8e24(param_1);
    FUN_801ccb88((int)param_1);
    iVar1 = FUN_801ccc2c((int)param_1);
    if (iVar1 == 0) {
      FUN_801ccd3c((int)param_1);
    }
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    *param_3 = (float)((double)(float)param_1[0x345] + dVar3);
    FUN_801ccb94((int)param_1);
    uVar2 = 0;
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(param_1[0xc9] + iVar1) + 0xc))();
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < 10);
  }
  return;
}



// ===== 801cca84 FUN_801cca84 =====

void FUN_801cca84(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80575ea8;
  param_1[0x27] = param_1[0x27] | 0x2000000;
  *(float *)(param_2 + 4) = fVar1;
  if (param_1[0x9c] == 4) {
    param_1[0x27] = param_1[0x27] | 0x2000000;
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
    *param_3 = (float)((double)(float)param_1[0x345] + dVar2);
    *(int *)(param_2 + 4) = param_1[0x370];
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  return;
}



// ===== 801ccb44 FUN_801ccb44 =====

void FUN_801ccb44(int *param_1,int param_2,int param_3,int param_4)

{
  FUN_80064c6c(param_1,param_2,param_3,param_4);
  param_1[0x349] = 0;
  return;
}



// ===== 801ccb88 FUN_801ccb88 =====

void FUN_801ccb88(int param_1)

{
  *(float *)(param_1 + 0xd14) = FLOAT_80575ea8;
  return;
}



// ===== 801ccb94 FUN_801ccb94 =====

void FUN_801ccb94(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xed0) + 1;
  *(int *)(param_1 + 0xed0) = iVar1;
  if (*(int *)(param_1 + 0xed4) <= iVar1) {
    *(undefined4 *)(param_1 + 0xed0) = 0;
    FUN_8010a74c(-0x7fb46260,0xfbe);
  }
  iVar1 = FUN_801cfa98(param_1);
  if ((0 < iVar1) &&
     (iVar1 = *(int *)(param_1 + 0xed8) + 1, *(int *)(param_1 + 0xed8) = iVar1,
     *(int *)(param_1 + 0xedc) <= iVar1)) {
    *(undefined4 *)(param_1 + 0xed8) = 0;
    FUN_8010a74c(-0x7fb46260,0xfc7);
  }
  return;
}



// ===== 801ccc2c FUN_801ccc2c =====

undefined4 FUN_801ccc2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80255850((int *)(param_1 + 0xd08));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802558bc(param_1);
    FUN_801cf94c(param_1);
    iVar1 = FUN_801cffb4(param_1);
    if (iVar1 == 0xb) {
      iVar1 = FUN_801d0038(param_1);
      if (iVar1 == 0xb) {
        iVar1 = FUN_801d00a4(param_1);
        if (iVar1 != 0xb) {
          FUN_802558bc(param_1);
          *(int *)(param_1 + 0xd04) = iVar1;
          uVar2 = 0;
        }
      }
      else {
        FUN_802558bc(param_1);
        *(int *)(param_1 + 0xd04) = iVar1;
        uVar2 = 0;
      }
    }
    else {
      FUN_802558bc(param_1);
      *(int *)(param_1 + 0xd04) = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 801ccd3c FUN_801ccd3c =====

void FUN_801ccd3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xd04);
  if (iVar2 == 0xb) {
    *(undefined4 *)(param_1 + 0xcfc) = *(undefined4 *)(param_1 + 0xd00);
    *(undefined4 *)(param_1 + 0xd00) = 0;
    *(undefined4 *)(param_1 + 0xd04) = 0xb;
  }
  else {
    *(undefined4 *)(param_1 + 0xd04) = 0xb;
    *(undefined4 *)(param_1 + 0xcfc) = *(undefined4 *)(param_1 + 0xd00);
    *(int *)(param_1 + 0xd00) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xd00) * 0xc;
  uVar1 = *(undefined4 *)(&DAT_80373dcc + iVar2);
  *(undefined4 *)(param_1 + 0xd08) = *(undefined4 *)(&DAT_80373dc8 + iVar2);
  *(undefined4 *)(param_1 + 0xd0c) = uVar1;
  *(undefined **)(param_1 + 0xd10) = (&PTR_FUN_80373dd0)[*(int *)(param_1 + 0xd00) * 3];
  FUN_802558bc(param_1);
  *(undefined4 *)(param_1 + 0xd18) = 0;
  return;
}



// ===== 801ccde8 FUN_801ccde8 =====

undefined4
FUN_801ccde8(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
            undefined4 param_10,int *param_11)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 extraout_f1;
  
  iVar1 = (**(code **)(*param_9 + 0x70))();
  if ((((iVar1 != 0) || (uVar2 = param_9[0x52], (int)(uVar2 << 5 | uVar2 >> 0x1b) < 0)) ||
      ((int)(uVar2 << 6 | uVar2 >> 0x1a) < 0)) || ((int)(uVar2 << 7 | uVar2 >> 0x19) < 0)) {
    return 2;
  }
  if (param_9[0xa8] != -1) {
    uVar3 = FUN_8007f238(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                         ,param_10,param_11);
    return uVar3;
  }
  uVar2 = 0;
  iVar1 = 0;
  iVar5 = 10;
  do {
    if (uVar2 < 2) {
      if (*(int *)(*(int *)(param_9[0xc9] + iVar1) + 0x2a0) != -1) {
        piVar4 = *(int **)(param_9[0xc9] + uVar2 * 4);
        uVar3 = (**(code **)(*piVar4 + 0x74))(piVar4,param_10,param_11);
        return uVar3;
      }
    }
    else if (*(int *)(*(int *)(param_9[0xc9] + iVar1) + 0x2a0) != -1) {
      piVar4 = *(int **)(param_9[0xc9] + uVar2 * 4);
      uVar3 = (**(code **)(*piVar4 + 0x74))(piVar4,param_10,param_11);
      return uVar3;
    }
    iVar1 = iVar1 + 4;
    uVar2 = uVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 2;
}



// ===== 801ccf28 FUN_801ccf28 =====

undefined4 FUN_801ccf28(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_8007f964();
  if (param_1[0x351] == 0) {
    iVar3 = (**(code **)(*param_1 + 0xcc))(param_1);
    uVar4 = (**(code **)(*param_1 + 0xd0))(param_1);
    if ((float)((double)CONCAT44(0x43300000,iVar3 - *param_2 ^ 0x80000000) - DOUBLE_80575ec0) <
        FLOAT_80575eb8 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80575ec8)) {
      FUN_801cebf8((int)param_1);
      param_1[0x351] = 1;
    }
  }
  fVar1 = FLOAT_80575ea8;
  param_1[0x3b0] = 1;
  param_1[0x3b1] = (int)fVar1;
  return uVar2;
}



// ===== 801cd018 FUN_801cd018 =====

bool FUN_801cd018(int param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575ed0;
  dVar1 = DOUBLE_80575ec8;
  iVar3 = *(int *)(param_1 + 0xd18) + 1;
  *(int *)(param_1 + 0xd18) = iVar3;
  return fVar2 <= (float)((double)CONCAT44(0x43300000,iVar3) - dVar1);
}



// ===== 801cd05c FUN_801cd05c =====

undefined4 FUN_801cd05c(int *param_1,int param_2)

{
  double dVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  fVar2 = FLOAT_80575ed8;
  dVar1 = DOUBLE_80575ec8;
  uVar4 = 1;
  if (param_2 == 0) {
    FUN_801ccb44(param_1,8,1,0);
    param_1[0x346] = 1;
  }
  else if (param_2 == 1) {
    iVar3 = param_1[0x346];
    param_1[0x346] = iVar3 + 1;
    if (fVar2 <= (float)((double)CONCAT44(0x43300000,iVar3 + 1) - dVar1)) {
      iVar3 = FUN_801d0178((int)param_1);
      param_1[0x341] = iVar3;
      uVar4 = 0;
    }
  }
  FUN_801cea60((int)param_1);
  return uVar4;
}



// ===== 801cd10c FUN_801cd10c =====

undefined4 FUN_801cd10c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  longlong local_18;
  
  uVar3 = 1;
  if (param_2 == 0) {
    param_1[0x346] = 0;
    param_1[0x34a] = 0;
    FUN_8010a74c(-0x7fb46260,0xfbe);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,7,1,0);
    FUN_801ce348((int)param_1,0,6,1);
    FUN_801ce348((int)param_1,1,6,1);
    uVar2 = 2;
    do {
      FUN_801ce368((int)param_1,uVar2,3,1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
    FUN_801ce388(param_1,2);
    FUN_8010a74c(-0x7fb46260,0xfc1);
    param_1[0x3b2] = 0;
  }
  else if (param_2 == 1) {
    local_18 = (longlong)(int)*(float *)(param_1[0x1c] + 0x54);
    if ((0x18 < (int)*(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3b2] & 1U) == 0)) {
      param_1[0x3b2] = param_1[0x3b2] | 1;
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
      local_28 = *puVar1;
      local_24 = puVar1[1];
      local_20 = puVar1[2];
      FUN_801cf5a4((double)(FLOAT_80575ea0 * (float)param_1[0x36e]),param_1,&local_28);
    }
    if (param_1[0x44] != 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 801cd290 FUN_801cd290 =====

undefined4 FUN_801cd290(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0) {
    uVar1 = FUN_80040b64();
    uVar1 = (uint)(uVar1 % 0x14 < 10);
    FUN_801ce348(param_1,uVar1,2,0);
    FUN_801ce348(param_1,uVar1 + 1 & 1,2,0x140000);
    *(undefined4 *)(param_1 + 0xd28) = 0;
    *(undefined4 *)(param_1 + 0xd18) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar2 = FUN_801cd018(param_1), bVar2)))) {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 801cd370 FUN_801cd370 =====

undefined4 FUN_801cd370(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0) {
    uVar1 = FUN_80040b64();
    uVar1 = (uint)(uVar1 % 0x14 < 10);
    FUN_801ce348(param_1,uVar1,3,0);
    FUN_801ce348(param_1,uVar1 + 1 & 1,3,0x140000);
    *(undefined4 *)(param_1 + 0xd28) = 0;
    *(undefined4 *)(param_1 + 0xd18) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar2 = FUN_801cd018(param_1), bVar2)))) {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 801cd450 FUN_801cd450 =====

undefined4 FUN_801cd450(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 0) {
    FUN_801ce348(param_1,1,3,0);
    *(undefined4 *)(param_1 + 0xd18) = 0;
    *(undefined4 *)(param_1 + 0xd28) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar1 = FUN_801cd018(param_1), bVar1)))) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801cd4d4 FUN_801cd4d4 =====

undefined4 FUN_801cd4d4(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 0) {
    FUN_801ce348(param_1,0,3,0);
    *(undefined4 *)(param_1 + 0xd18) = 0;
    *(undefined4 *)(param_1 + 0xd28) = 0;
  }
  else if ((param_2 == 1) &&
          ((*(int *)(param_1 + 0xd28) == 1 || (bVar1 = FUN_801cd018(param_1), bVar1)))) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801cd558 FUN_801cd558 =====

undefined4 FUN_801cd558(int *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  fVar2 = FLOAT_80575ed8;
  dVar3 = DOUBLE_80575ec8;
  uVar6 = 1;
  if (param_2 == 0) {
    param_1[0x346] = 0;
    param_1[0x34a] = 0;
    FUN_801ccb44(param_1,1,1,0);
  }
  else if (param_2 == 1) {
    iVar4 = param_1[0x34a];
    if (iVar4 == 0) {
      if (param_1[0x44] != 0) {
        param_1[0x34a] = 1;
        FUN_801ccb44(param_1,2,1,0);
        FUN_801ce388(param_1,0);
        fVar2 = FLOAT_80575ea8;
        param_1[0x3a2] = (int)FLOAT_80575ea8;
        param_1[0x3a3] = (int)fVar2;
      }
    }
    else if (iVar4 == 1) {
      FUN_801ce5f4(param_1,0);
      FUN_801cedbc(param_1);
      if (param_1[0x349] == 2) {
        param_1[0x34a] = 2;
        FUN_801ccb44(param_1,3,1,0);
        FUN_801ce724((int)param_1,0);
      }
    }
    else if (iVar4 == 2) {
      if (param_1[0x44] != 0) {
        FUN_801ccb44(param_1,8,1,0);
        param_1[0x34a] = 3;
      }
    }
    else if (iVar4 == 3) {
      uVar5 = FUN_80040b64();
      uVar5 = (uint)(uVar5 % 0x14 < 10);
      bVar1 = true;
      iVar4 = FUN_801cfa64((int)param_1,uVar5);
      if (iVar4 == 0) {
        uVar5 = 0;
        iVar4 = FUN_801cfa64((int)param_1,0);
        if (iVar4 == 0) {
          bVar1 = false;
        }
      }
      if (bVar1) {
        FUN_801ce348((int)param_1,uVar5,5,0);
        param_1[0x34a] = 4;
      }
      else {
        param_1[0x34a] = 5;
      }
    }
    else if (iVar4 == 4) {
      iVar4 = param_1[0x346];
      param_1[0x346] = iVar4 + 1;
      if (fVar2 <= (float)((double)CONCAT44(0x43300000,iVar4 + 1) - dVar3)) {
        param_1[0x34a] = 5;
      }
    }
    else if (iVar4 == 5) {
      uVar6 = 0;
    }
  }
  else if (param_2 == 2) {
    FUN_801ce724((int)param_1,0);
    FUN_801cec94((int)param_1);
  }
  if (param_1[0x34a] < 2) {
    FUN_801cea60((int)param_1);
  }
  return uVar6;
}



// ===== 801cd7cc FUN_801cd7cc =====

undefined4 FUN_801cd7cc(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 1;
  iVar2 = FUN_801cfa98(param_1);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xd18) = 0;
    FUN_801ce348(param_1,0,2,0x100);
    FUN_801ce348(param_1,1,2,0x140100);
    uVar4 = 2;
    do {
      uVar3 = FUN_80040b64();
      FUN_801ce368(param_1,uVar4,4,(uVar3 % 6) * 0x80000 | 1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    uVar4 = FUN_80040b64();
    if ((uVar4 % 100 < 0x19) || (0x4b < uVar4 % 100)) {
      *(float *)(param_1 + 0xd1c) = FLOAT_80575eb0;
    }
    else {
      *(float *)(param_1 + 0xd1c) = FLOAT_80575edc;
    }
    *(float *)(param_1 + 0xd20) = FLOAT_80575ea8;
  }
  else if (param_2 == 1) {
    uVar4 = FUN_801cfa98(param_1);
    fVar1 = FLOAT_80575e9c *
            (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80575ec0) *
            FLOAT_80575ee0 + FLOAT_80575e9c;
    if (FLOAT_80575ea8 <= *(float *)(param_1 + 0xd1c)) {
      *(float *)(param_1 + 0xd14) =
           (FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8;
    }
    else {
      *(float *)(param_1 + 0xd14) =
           -((FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8);
    }
    fVar1 = *(float *)(param_1 + 0xd20) + *(float *)(param_1 + 0xd14);
    *(float *)(param_1 + 0xd20) = fVar1;
    if (ABS(*(float *)(param_1 + 0xd1c)) <= ABS(fVar1)) {
      FUN_801ce348(param_1,0,1,1);
      FUN_801ce348(param_1,1,1,1);
      uVar4 = 2;
      do {
        uVar3 = FUN_80040b64();
        FUN_801ce368(param_1,uVar4,1,(uVar3 % 6) * 0x80000 | 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 10);
      uVar5 = 0;
    }
  }
  return uVar5;
}



// ===== 801cda34 FUN_801cda34 =====

undefined4 FUN_801cda34(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 local_18;
  
  uVar4 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,6,0,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0x349] = 0;
    param_1[0x3a4] = (int)fVar1;
    FUN_801cf7b0((int)param_1,0);
    FUN_801ce348((int)param_1,0,0xb,1);
    FUN_801ce348((int)param_1,1,0xb,1);
    uVar3 = 2;
    do {
      FUN_801ce368((int)param_1,uVar3,9,1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
    param_1[0x34a] = 0;
  }
  else if (param_2 == 1) {
    FUN_801ce5f4(param_1,3);
    if (param_1[0x34a] == 0) {
      if (param_1[0x382] < (int)*(float *)(param_1[0x1c] + 0x54)) {
        local_18 = (double)CONCAT44(0x43300000,param_1[0x381] ^ 0x80000000);
        *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
        FUN_801ce388(param_1,3);
      }
      fVar1 = (float)param_1[0x3a4] + FLOAT_80575e98;
      fVar2 = FLOAT_80575ea0 * (float)param_1[0x37b];
      param_1[0x3a4] = (int)fVar1;
      if (fVar2 <= fVar1) {
        param_1[0x34a] = 1;
        FUN_801ce724((int)param_1,3);
      }
    }
    else if (param_1[0x44] != 0) {
      if (param_1[0x351] != 0) {
        FUN_801cf7b0((int)param_1,1);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}



// ===== 801cdbe4 FUN_801cdbe4 =====

undefined4 FUN_801cdbe4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_801ccb44(param_1,8,1,0);
    param_1[0x346] = 1;
    FUN_801ce348((int)param_1,0,0xd,0);
    FUN_801ce348((int)param_1,1,0xd,0);
    uVar2 = 2;
    do {
      uVar1 = FUN_80040b64();
      FUN_801ce368((int)param_1,uVar2,8,(uVar1 % 6) * 0x80000 | 1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
  }
  else {
    FUN_801cea60((int)param_1);
  }
  return 1;
}



// ===== 801cdcb8 FUN_801cdcb8 =====

/* WARNING: Removing unreachable block (ram,0x801cde00) */
/* WARNING: Removing unreachable block (ram,0x801cddf8) */
/* WARNING: Removing unreachable block (ram,0x801cddf0) */
/* WARNING: Removing unreachable block (ram,0x801cdde8) */
/* WARNING: Removing unreachable block (ram,0x801cdde0) */
/* WARNING: Removing unreachable block (ram,0x801cddd8) */
/* WARNING: Removing unreachable block (ram,0x801cdce8) */
/* WARNING: Removing unreachable block (ram,0x801cdce0) */
/* WARNING: Removing unreachable block (ram,0x801cdcd8) */
/* WARNING: Removing unreachable block (ram,0x801cdcd0) */
/* WARNING: Removing unreachable block (ram,0x801cdcc8) */
/* WARNING: Removing unreachable block (ram,0x801cdcc0) */

void FUN_801cdcb8(int param_1)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar20 = FLOAT_80575f1c;
  fVar19 = FLOAT_80575f18;
  fVar18 = FLOAT_80575f14;
  fVar17 = FLOAT_80575f10;
  fVar16 = FLOAT_80575f0c;
  fVar15 = FLOAT_80575f08;
  fVar14 = FLOAT_80575f04;
  fVar13 = FLOAT_80575f00;
  fVar12 = FLOAT_80575efc;
  fVar11 = FLOAT_80575ef8;
  fVar10 = FLOAT_80575ef4;
  fVar9 = FLOAT_80575ef0;
  fVar8 = FLOAT_80575eec;
  fVar7 = FLOAT_80575ee4;
  fVar6 = FLOAT_80575ed8;
  fVar5 = FLOAT_80575eb8;
  fVar4 = FLOAT_80575ea8;
  fVar3 = FLOAT_80575ea0;
  fVar2 = FLOAT_80575e98;
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) - DOUBLE_80575ec8;
  *(float *)(param_1 + 0xd50) = FLOAT_80575e98;
  *(float *)(param_1 + 0xd54) = fVar8;
  *(float *)(param_1 + 0xd58) = fVar4;
  *(float *)(param_1 + 0xd5c) = fVar9;
  *(float *)(param_1 + 0xd60) = fVar6;
  *(float *)(param_1 + 0xd64) = fVar9;
  *(float *)(param_1 + 0xd68) = fVar5;
  *(float *)(param_1 + 0xd6c) = fVar2;
  *(float *)(param_1 + 0xd70) = fVar2;
  *(float *)(param_1 + 0xd74) = (float)dVar1;
  *(float *)(param_1 + 0xdc0) = fVar10;
  *(float *)(param_1 + 0xdc4) = fVar11;
  *(float *)(param_1 + 0xdc8) = fVar2;
  *(float *)(param_1 + 0xdcc) = fVar7;
  *(float *)(param_1 + 0xde0) = fVar12;
  *(float *)(param_1 + 0xde4) = fVar3;
  *(float *)(param_1 + 0xde8) = fVar13;
  *(float *)(param_1 + 0xdec) = fVar9;
  *(float *)(param_1 + 0xdf0) = fVar4;
  *(float *)(param_1 + 0xdf4) = fVar14;
  *(float *)(param_1 + 0xdf8) = fVar15;
  *(float *)(param_1 + 0xdfc) = fVar16;
  *(float *)(param_1 + 0xe00) = fVar17;
  *(undefined4 *)(param_1 + 0xe04) = 0x32;
  *(undefined4 *)(param_1 + 0xe08) = 0x50;
  *(float *)(param_1 + 0xe0c) = fVar18;
  *(undefined4 *)(param_1 + 0xe10) = 6;
  *(float *)(param_1 + 0xe18) = fVar19;
  *(float *)(param_1 + 0xe14) = fVar3;
  *(float *)(param_1 + 0xe1c) = fVar20;
  return;
}



// ===== 801cde10 FUN_801cde10 =====

void FUN_801cde10(int param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  
  dVar12 = DOUBLE_80575ec8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e2)) - DOUBLE_80575ec8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e0)) - DOUBLE_80575ec8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e8)) - DOUBLE_80575ec8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e4)) - DOUBLE_80575ec8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e9)) - DOUBLE_80575ec8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e5)) - DOUBLE_80575ec8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1ea)) - DOUBLE_80575ec8;
  dVar9 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e6)) - DOUBLE_80575ec8;
  fVar11 = FLOAT_80575f20 * *(float *)(param_1 + 0xdbc);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e7)) - DOUBLE_80575ec8;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) -
                        DOUBLE_80575ec8) * fVar11);
  *(short *)(param_1 + 0x1de) = (short)uVar1;
  *(short *)(param_1 + 0x1e0) = (short)(int)((float)dVar3 * fVar11);
  *(short *)(param_1 + 0x1e2) = (short)(int)((float)dVar2 * fVar11);
  *(char *)(param_1 + 0x1e4) = (char)(int)((float)dVar5 * fVar11);
  *(char *)(param_1 + 0x1e8) = (char)(int)((float)dVar4 * fVar11);
  *(char *)(param_1 + 0x1e5) = (char)(int)((float)dVar7 * fVar11);
  *(char *)(param_1 + 0x1e9) = (char)(int)((float)dVar6 * fVar11);
  *(char *)(param_1 + 0x1e6) = (char)(int)((float)dVar9 * fVar11);
  *(char *)(param_1 + 0x1ea) = (char)(int)((float)dVar8 * fVar11);
  *(char *)(param_1 + 0x1e7) = (char)(int)((float)dVar10 * fVar11);
  *(float *)(param_1 + 0xdc8) = FLOAT_80575f28;
  *(float *)(param_1 + 0xd54) = FLOAT_80575f24;
  *(float *)(param_1 + 0xd5c) = *(float *)(param_1 + 0xd5c) / fVar11;
  *(float *)(param_1 + 0xd60) = *(float *)(param_1 + 0xd60) / fVar11;
  *(float *)(param_1 + 0xd74) = (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - dVar12);
  *(char *)(param_1 + 0x1eb) =
       (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1eb)) - dVar12) *
                  fVar11);
  return;
}



// ===== 801ce000 FUN_801ce000 =====

void FUN_801ce000(int param_1,int param_2)

{
  double dVar1;
  int local_18;
  int local_14 [3];
  
  local_14[0] = param_2;
  dVar1 = FUN_8014a130(local_14,0);
  *(float *)(param_1 + 0xd78) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,2);
  *(float *)(param_1 + 0xd7c) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,4);
  *(float *)(param_1 + 0xd80) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,5);
  *(float *)(param_1 + 0xd84) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,10);
  *(float *)(param_1 + 0xdbc) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,0xb);
  *(float *)(param_1 + 0xdd0) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,0xc);
  *(float *)(param_1 + 0xdd4) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,0xd);
  *(float *)(param_1 + 0xdd8) = (float)dVar1;
  dVar1 = FUN_8014a130(local_14,0xe);
  *(float *)(param_1 + 0xddc) = (float)dVar1;
  local_18 = param_2 + 1;
  dVar1 = FUN_8014a130(&local_18,0);
  *(float *)(param_1 + 0xd88) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,1);
  *(float *)(param_1 + 0xd8c) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,2);
  *(float *)(param_1 + 0xd90) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,3);
  *(float *)(param_1 + 0xd94) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,4);
  *(float *)(param_1 + 0xd98) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,5);
  *(float *)(param_1 + 0xd9c) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,6);
  *(float *)(param_1 + 0xda0) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,7);
  *(float *)(param_1 + 0xda4) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,10);
  *(float *)(param_1 + 0xda8) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,0xb);
  *(float *)(param_1 + 0xdac) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,0xc);
  *(float *)(param_1 + 0xdb0) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,0xd);
  *(float *)(param_1 + 0xdb4) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_18,0xe);
  *(float *)(param_1 + 0xdb8) = (float)dVar1;
  return;
}



// ===== 801ce1a0 FUN_801ce1a0 =====

void FUN_801ce1a0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x324) + iVar2) + 0x1a0))();
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 10);
  return;
}



// ===== 801ce20c FUN_801ce20c =====

void FUN_801ce20c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x324) + iVar2) + 0x1a4))();
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 10);
  return;
}



// ===== 801ce278 FUN_801ce278 =====

void FUN_801ce278(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    (**(code **)(*piVar1 + 0x1a8))(piVar1,param_2);
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (uVar2 < 10);
  return;
}



// ===== 801ce2f4 FUN_801ce2f4 =====

void FUN_801ce2f4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12)

{
  if ((param_11 == 5) && (param_12 == 1)) {
    *(undefined4 *)(param_9 + 0xd28) = 5;
    FUN_801cec94(param_9);
    return;
  }
  if ((param_11 == 4) && (param_12 == 1)) {
    FUN_801cefcc((double)(FLOAT_80575ea0 * *(float *)(param_9 + 0xdb0)),param_2,param_3,param_4,
                 param_5,param_6,param_7,param_8);
    return;
  }
  if (param_11 - 2U < 2) {
    *(undefined4 *)(param_9 + 0xd28) = 1;
    return;
  }
  return;
}



// ===== 801ce348 FUN_801ce348 =====

void FUN_801ce348(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x324) + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_801d161c(piVar1,param_1,param_3,param_4);
  return;
}



// ===== 801ce368 FUN_801ce368 =====

void FUN_801ce368(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x324) + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_801d2a98(piVar1,param_1,param_3,param_4);
  return;
}



// ===== 801ce388 FUN_801ce388 =====

void FUN_801ce388(int *param_1,int param_2)

{
  bool bVar3;
  int *piVar1;
  undefined4 *puVar2;
  int iVar4;
  double dVar5;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_2 == 2) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_44 = *puVar2;
    local_40 = puVar2[1];
    local_3c = puVar2[2];
    FUN_800d783c(0xfa,&local_44,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      if (param_1[0x34c] == 0) {
        local_18 = FLOAT_80575ea8;
        local_1c = FLOAT_80575ea8;
        local_20 = FLOAT_80575ea8;
        bVar3 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_20);
        if (bVar3) {
          piVar1 = FUN_800d7768(param_1[0x34b],&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_1[0x34c] = (int)piVar1;
          if (piVar1 != (int *)0x0) {
            dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            local_58 = (float)dVar5;
            local_2c = FLOAT_80575ea8;
            local_24 = FLOAT_80575ea8;
            local_5c = FLOAT_80575ea8;
            local_54 = FLOAT_80575ea8;
            local_28 = local_58;
            FUN_801582b4((int *)param_1[0x34c],&local_5c);
            iVar4 = param_1[0x34c];
            *(undefined4 *)(iVar4 + 0x20) = 0xfc9;
            *(undefined4 *)(iVar4 + 0x24) = 0;
          }
        }
      }
    }
    else if (-1 < param_2) {
      local_30 = FLOAT_80575ea8;
      local_34 = FLOAT_80575ea8;
      local_38 = FLOAT_80575ea8;
      if (DAT_8035653c == 0) {
        piVar1 = FUN_800d783c(0xf4,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        piVar1 = FUN_800d7768(0xf4,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80157f70((int)piVar1,0x4b);
        piVar1[8] = 0xfc9;
        piVar1[9] = 0;
      }
    }
  }
  else if ((param_2 < 4) && (param_1[0x3b3] == 0)) {
    local_50 = FLOAT_80575f2c;
    local_4c = FLOAT_80575f30;
    local_48 = FLOAT_80575ea8;
    local_68 = FLOAT_80575f2c;
    local_64 = FLOAT_80575f30;
    local_60 = FLOAT_80575ea8;
    iVar4 = FUN_800d7758(0x31,&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
    param_1[0x3b3] = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x20) = 0xdc6;
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
  }
  return;
}



// ===== 801ce5f4 FUN_801ce5f4 =====

void FUN_801ce5f4(int *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  double dVar3;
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
  
  if (param_2 == 3) {
    if (((int *)param_1[0x3b3] != (int *)0x0) &&
       (uVar1 = FUN_80320fe4((int *)param_1[0x3b3]), uVar1 == 0)) {
      FUN_80157e6c((int *)param_1[0x3b3]);
      param_1[0x3b3] = 0;
    }
  }
  else if (((param_2 < 3) && (param_2 == 0)) && ((int *)param_1[0x34c] != (int *)0x0)) {
    uVar1 = FUN_80320fe4((int *)param_1[0x34c]);
    if (uVar1 == 0) {
      FUN_80157e6c((int *)param_1[0x34c]);
      param_1[0x34c] = 0;
    }
    else {
      local_c = FLOAT_80575ea8;
      local_10 = FLOAT_80575ea8;
      local_14 = FLOAT_80575ea8;
      bVar2 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_14);
      if (bVar2) {
        local_2c = local_14;
        local_28 = local_10;
        local_24 = local_c;
        FUN_8015811c((int *)param_1[0x34c],&local_2c);
        dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        local_34 = (float)dVar3;
        local_20 = FLOAT_80575ea8;
        local_18 = FLOAT_80575ea8;
        local_38 = FLOAT_80575ea8;
        local_30 = FLOAT_80575ea8;
        local_1c = local_34;
        FUN_801582b4((int *)param_1[0x34c],&local_38);
      }
    }
  }
  return;
}



// ===== 801ce724 FUN_801ce724 =====

void FUN_801ce724(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 3) {
    if ((*(int **)(param_1 + 0xecc) != (int *)0x0) &&
       (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xecc)), uVar1 != 0)) {
      FUN_80157f30(*(int **)(param_1 + 0xecc));
      *(undefined4 *)(param_1 + 0xecc) = 0;
    }
  }
  else if ((((param_2 < 3) && (param_2 == 0)) && (*(int **)(param_1 + 0xd30) != (int *)0x0)) &&
          (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xd30)), uVar1 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xd30));
    iVar2 = *(int *)(*(int *)(param_1 + 0xd30) + 0x10);
    if (-1 < iVar2) {
      FUN_801206f4(-0x7fb46180,iVar2);
    }
    *(undefined4 *)(param_1 + 0xd30) = 0;
  }
  return;
}



// ===== 801ce7d8 FUN_801ce7d8 =====

void FUN_801ce7d8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  
  if ((uint)param_9[0x9c] < 4) {
    FUN_801e72c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    FUN_800a8e24(param_9);
    FUN_801ccb88((int)param_9);
    iVar1 = FUN_801ccc2c((int)param_9);
    if (iVar1 == 0) {
      FUN_801ccd3c((int)param_9);
    }
    uVar2 = 0;
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(param_9[0xc9] + iVar1) + 0xc))();
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < 10);
    param_9[0x341] = 0;
  }
  return;
}



// ===== 801ce880 FUN_801ce880 =====

void FUN_801ce880(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_801ce1a0(param_1);
  FUN_801ce20c(param_1);
  DAT_8057118c = DAT_8057118c & 0xffffdfff;
  FUN_801cf87c(param_1);
  DAT_803d27a0 = *(undefined4 *)(param_1 + 0xd68);
  DAT_803d27a4 = DAT_803d27a0;
  DAT_803d27a8 = DAT_803d27a0;
  FUN_8004a4fc((float *)&DAT_803d27a0);
  FUN_801cf7b0(param_1,1);
  FUN_801ce348(param_1,0,1,0);
  FUN_801ce348(param_1,1,1,0);
  uVar2 = 2;
  do {
    uVar1 = FUN_80040b64();
    FUN_801ce368(param_1,uVar2,1,(uVar1 % 6) * 0x80000);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  FUN_801ce278(param_1,0);
  return;
}



// ===== 801ce9d8 FUN_801ce9d8 =====

void FUN_801ce9d8(int param_1)

{
  FUN_801cf8e8(param_1);
  FUN_801cf7b0(param_1,0);
  return;
}



// ===== 801cea10 FUN_801cea10 =====

void FUN_801cea10(int *param_1)

{
  float fVar1;
  
  FUN_801ce388(param_1,1);
  fVar1 = FLOAT_80575ee0;
  param_1[0x341] = 10;
  param_1[7] = (int)fVar1;
  param_1[8] = (int)fVar1;
  param_1[9] = (int)fVar1;
  FUN_801ccd3c((int)param_1);
  return;
}



// ===== 801cea60 FUN_801cea60 =====

/* WARNING: Removing unreachable block (ram,0x801cebd0) */
/* WARNING: Removing unreachable block (ram,0x801cebc8) */
/* WARNING: Removing unreachable block (ram,0x801cea78) */
/* WARNING: Removing unreachable block (ram,0x801cea70) */

void FUN_801cea60(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  
  bVar4 = false;
  uVar2 = FUN_801cfa98(param_1);
  if (uVar2 != 0) {
    dVar6 = (double)*(float *)(param_1 + 0x2dc);
    fVar1 = FLOAT_80575e9c *
            (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80575ec0) *
            FLOAT_80575ee0 + FLOAT_80575e9c;
    if ((FLOAT_80575eac * *(float *)(param_1 + 0xd64)) / FLOAT_80575ee8 <= (float)ABS(dVar6)) {
      if (dVar6 <= (double)FLOAT_80575ea8) {
        *(float *)(param_1 + 0xd14) =
             -((FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8);
      }
      else {
        *(float *)(param_1 + 0xd14) =
             (FLOAT_80575eac * fVar1 * *(float *)(param_1 + 0xd54)) / FLOAT_80575ee8;
      }
      bVar4 = true;
    }
    if (bVar4) {
      dVar5 = (double)FLOAT_80575ea8;
      uVar2 = 2;
      do {
        bVar4 = dVar5 < dVar6;
        uVar3 = FUN_80040b64();
        FUN_801ce368(param_1,uVar2,4,(uVar3 % 6) * 0x80000 | (uint)(byte)(bVar4 << 2) << 6 | 1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
    }
    else {
      uVar2 = 2;
      do {
        FUN_801ce368(param_1,uVar2,1,0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 10);
    }
  }
  return;
}



// ===== 801cebf8 FUN_801cebf8 =====

void FUN_801cebf8(int param_1)

{
  FUN_801cf87c(param_1);
  FUN_801cf7b0(param_1,1);
  FUN_801cde10(param_1);
  FUN_801ce1a0(param_1);
  FUN_801ce20c(param_1);
  return;
}



// ===== 801cec48 FUN_801cec48 =====

void FUN_801cec48(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd34);
  if ((&DAT_8035616c)[iVar1] == 0) {
    FUN_800d783c(iVar1,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    return;
  }
  FUN_800d7768(iVar1,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
  return;
}



// ===== 801cec94 FUN_801cec94 =====

void FUN_801cec94(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + 0xe38);
    if (piVar2 != (int *)0x0) {
      uVar1 = FUN_80320fe4(piVar2);
      if (uVar1 != 0) {
        FUN_80157f30(piVar2);
      }
      *(undefined4 *)(param_1 + 0xe38) = 0;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x14);
  return;
}



// ===== 801ced14 FUN_801ced14 =====

void FUN_801ced14(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = 0;
  iVar3 = 0x14;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0xe38) == 0) {
      local_1c = FLOAT_80575ea8;
      local_18 = FLOAT_80575ef0;
      local_14 = FLOAT_80575ea8;
      local_28 = FLOAT_80575ea8;
      local_24 = FLOAT_80575ef0;
      local_20 = FLOAT_80575ea8;
      FUN_801581cc(param_2,&local_28);
      *(int **)(param_1 + iVar2 * 4 + 0xe38) = param_2;
      return;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 801cedbc FUN_801cedbc =====

/* WARNING: Removing unreachable block (ram,0x801cefb0) */
/* WARNING: Removing unreachable block (ram,0x801cefa8) */
/* WARNING: Removing unreachable block (ram,0x801cedd4) */
/* WARNING: Removing unreachable block (ram,0x801cedcc) */

void FUN_801cedbc(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  
  fVar1 = (float)param_1[0x3a2] + FLOAT_80575e98;
  fVar2 = FLOAT_80575ea0 * (float)param_1[0x372];
  param_1[0x3a2] = (int)fVar1;
  if (fVar2 <= fVar1) {
    param_1[0x3a2] = (int)FLOAT_80575ea8;
    local_38 = DAT_804890d4;
    local_34 = DAT_804890d8;
    local_30 = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))();
    fVar2 = local_30;
    fVar1 = local_38;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_38 = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    local_30 = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    FUN_802343c8((double)(float)param_1[0x371],&local_38,&local_38);
    piVar3 = (int *)FUN_801cec48((int)param_1,&local_38);
    FUN_801ced14((int)param_1,piVar3);
  }
  fVar1 = (float)param_1[0x3a3] + FLOAT_80575e98;
  fVar2 = FLOAT_80575ea0 * (float)param_1[0x373];
  param_1[0x3a3] = (int)fVar1;
  if (fVar2 <= fVar1) {
    param_1[0x3a3] = (int)FLOAT_80575ea8;
    local_44 = DAT_804890d4;
    local_40 = DAT_804890d8;
    local_3c = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_3c;
    fVar1 = local_44;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_48 = FLOAT_80575ea8;
    local_4c = FLOAT_80575ea8;
    local_44 = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    local_50 = FLOAT_80575ea8;
    local_3c = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    bVar4 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_50);
    if (bVar4) {
      FUN_801cf344(param_1,&local_50,&local_44);
    }
  }
  return;
}



// ===== 801cefcc FUN_801cefcc =====

/* WARNING: Removing unreachable block (ram,0x801cf160) */
/* WARNING: Removing unreachable block (ram,0x801cf158) */
/* WARNING: Removing unreachable block (ram,0x801cf150) */
/* WARNING: Removing unreachable block (ram,0x801cf148) */
/* WARNING: Removing unreachable block (ram,0x801cf140) */
/* WARNING: Removing unreachable block (ram,0x801ceffc) */
/* WARNING: Removing unreachable block (ram,0x801ceff4) */
/* WARNING: Removing unreachable block (ram,0x801cefec) */
/* WARNING: Removing unreachable block (ram,0x801cefe4) */
/* WARNING: Removing unreachable block (ram,0x801cefdc) */

void FUN_801cefcc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double extraout_f1;
  double dVar9;
  double in_f27;
  double dVar10;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  piVar1 = (int *)FUN_80255a04();
  puVar4 = (undefined4 *)0x804c0000;
  dVar10 = extraout_f1;
  dVar9 = (double)FUN_8010a74c(-0x7fb46260,0xfc6);
  dVar13 = (double)FLOAT_80575e9c;
  dVar14 = (double)FLOAT_80575f38;
  dVar12 = (double)FLOAT_80575ea8;
  iVar7 = 0;
  piVar8 = piVar1;
  do {
    piVar5 = (int *)piVar8[0x38e];
    if ((piVar5 != (int *)0x0) && (uVar2 = FUN_80320fe4(piVar5), uVar2 != 0)) {
      local_74 = (float)dVar12;
      local_78 = (float)dVar12;
      local_7c = (float)dVar12;
      FUN_80158364(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,&local_7c,
                   puVar4,in_r6,in_r7,in_r8,in_r9,in_r10);
      FUN_801cf180(dVar10,piVar1,&local_7c);
      iVar6 = 0;
      do {
        local_88 = local_7c;
        local_84 = local_78;
        local_80 = local_74;
        dVar9 = FUN_80040a00();
        dVar11 = (double)(float)(dVar14 * (double)(float)(dVar9 - dVar13));
        dVar9 = FUN_80040a00();
        local_88 = (float)((double)local_88 + dVar11);
        param_2 = (double)(float)(dVar14 * (double)(float)(dVar9 - dVar13));
        local_80 = (float)((double)local_80 + param_2);
        iVar3 = piVar1[0x34e];
        if ((&DAT_8035616c)[iVar3] == 0) {
          dVar9 = (double)FLOAT_80575e98;
          puVar4 = &DAT_804b15c0;
          in_r6 = &DAT_804890c8;
          piVar5 = FUN_800d783c(iVar3,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        else {
          dVar9 = (double)FLOAT_80575e98;
          puVar4 = &DAT_804b15c0;
          in_r6 = &DAT_804890c8;
          piVar5 = FUN_800d7768(iVar3,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        if (piVar5 != (int *)0x0) {
          dVar9 = (double)FUN_80157f70((int)piVar5,0x3c);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar7 < 0x14);
  FUN_80255a50();
  return;
}



// ===== 801cf180 FUN_801cf180 =====

/* WARNING: Removing unreachable block (ram,0x801cf320) */
/* WARNING: Removing unreachable block (ram,0x801cf318) */
/* WARNING: Removing unreachable block (ram,0x801cf198) */
/* WARNING: Removing unreachable block (ram,0x801cf190) */

void FUN_801cf180(double param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 uVar8;
  double dVar9;
  undefined8 local_38;
  
  dVar9 = (double)(float)param_2[0x361];
  uVar6 = (**(code **)(*param_2 + 0x128))();
  local_38 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
  dVar9 = (double)((float)(local_38 - DOUBLE_80575ec0) * (float)((double)FLOAT_80575f20 * dVar9));
  puVar7 = FUN_8017748c((double)FLOAT_80575ea8,-1,1);
  if (puVar7 != (undefined *)0x0) {
    *(undefined4 *)(puVar7 + 0x124) = 0x2208005;
    fVar5 = FLOAT_80575ea8;
    uVar2 = *param_3;
    *(undefined4 *)(puVar7 + 0x100) = uVar2;
    uVar3 = param_3[1];
    *(undefined4 *)(puVar7 + 0x104) = uVar3;
    uVar4 = param_3[2];
    *(undefined4 *)(puVar7 + 0x108) = uVar4;
    *(undefined4 *)(puVar7 + 8) = uVar2;
    *(undefined4 *)(puVar7 + 0xc) = uVar3;
    *(undefined4 *)(puVar7 + 0x10) = uVar4;
    *(int *)(puVar7 + 0x14c) = param_2[0x34e];
    bVar1 = puVar7[0x1a4];
    *(undefined4 *)(puVar7 + 0x160) = 0x6a;
    *(undefined4 *)(puVar7 + 0x150) = 0xfc0;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xa0;
    *(float *)(puVar7 + 0x128) = fVar5;
    *(float *)(puVar7 + 300) = fVar5;
    *(int *)(puVar7 + 0x134) = param_2[0x36a];
    *(int *)(puVar7 + 0x148) = (int)param_1;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xb0;
    FUN_80177d54((int)puVar7,(int *)0x0);
    *(uint *)(puVar7 + 100) = *(uint *)(puVar7 + 100) | 0x20000000;
    *(float *)(puVar7 + 0x130) = (float)dVar9;
    *(float *)(puVar7 + 0x24) = (float)dVar9;
    uVar8 = (**(code **)(*param_2 + 0x100))(param_2);
    puVar7[0x28] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x108))(param_2);
    puVar7[0x29] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x110))(param_2);
    puVar7[0x2a] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x118))(param_2);
    puVar7[0x2b] = uVar8;
    *(float *)(puVar7 + 0x174) = FLOAT_80575ea8;
  }
  return;
}



// ===== 801cf344 FUN_801cf344 =====

/* WARNING: Removing unreachable block (ram,0x801cf57c) */
/* WARNING: Removing unreachable block (ram,0x801cf354) */

void FUN_801cf344(int *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 uVar9;
  double dVar10;
  double dVar11;
  float local_38;
  float local_34;
  float local_30;
  undefined8 local_28;
  
  dVar11 = (double)(float)param_1[0x360];
  uVar7 = (**(code **)(*param_1 + 0x128))();
  local_28 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
  dVar11 = (double)((float)(local_28 - DOUBLE_80575ec0) * (float)((double)FLOAT_80575f20 * dVar11));
  puVar8 = FUN_8017748c((double)FLOAT_80575ea8,-1,1);
  fVar1 = FLOAT_80575f24;
  if (puVar8 != (undefined *)0x0) {
    *(undefined4 *)(puVar8 + 0x124) = 0x208085;
    fVar6 = FLOAT_80575f3c;
    fVar5 = FLOAT_80570984;
    uVar2 = *param_2;
    *(undefined4 *)(puVar8 + 0x100) = uVar2;
    local_30 = FLOAT_80575ea8;
    uVar3 = param_2[1];
    *(undefined4 *)(puVar8 + 0x104) = uVar3;
    uVar4 = param_2[2];
    *(undefined4 *)(puVar8 + 0x108) = uVar4;
    *(undefined4 *)(puVar8 + 8) = uVar2;
    *(undefined4 *)(puVar8 + 0xc) = uVar3;
    *(undefined4 *)(puVar8 + 0x10) = uVar4;
    *(undefined4 *)(puVar8 + 0x160) = 0x6a;
    puVar8[0x1a4] = puVar8[0x1a4] | 0xe0;
    *(float *)(puVar8 + 0x128) = fVar1;
    *(float *)(puVar8 + 300) = fVar5;
    *(float *)(puVar8 + 0x134) = fVar6;
    local_34 = local_30;
    local_38 = local_30;
    FUN_802343e4(param_3,&local_38);
    dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if ((float)dVar10 <= FLOAT_80575eac) {
      dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      if (FLOAT_80575eb4 < (float)dVar10) {
        dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        fVar1 = (float)dVar10;
      }
      else {
        dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        fVar1 = FLOAT_80575eb0 + (float)dVar10;
      }
    }
    else {
      dVar10 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      fVar1 = (float)dVar10 - FLOAT_80575eb0;
    }
    local_28 = (double)(longlong)(int)(FLOAT_80575f40 * fVar1);
    *(short *)(puVar8 + 0x142) = (short)(int)(FLOAT_80575f40 * fVar1);
    *(undefined4 *)(puVar8 + 0x148) = 100;
    puVar8[0x1a4] = puVar8[0x1a4] | 0x10;
    FUN_80177d54((int)puVar8,(int *)0x0);
    *(uint *)(puVar8 + 100) = *(uint *)(puVar8 + 100) | 0x20000000;
    *(float *)(puVar8 + 0x130) = (float)dVar11;
    *(float *)(puVar8 + 0x24) = (float)dVar11;
    uVar9 = (**(code **)(*param_1 + 0x100))(param_1);
    puVar8[0x28] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x108))(param_1);
    puVar8[0x29] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x110))(param_1);
    puVar8[0x2a] = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x118))(param_1);
    puVar8[0x2b] = uVar9;
    *(float *)(puVar8 + 0x174) = FLOAT_80575f38;
  }
  return;
}



// ===== 801cf5a4 FUN_801cf5a4 =====

/* WARNING: Removing unreachable block (ram,0x801cf78c) */
/* WARNING: Removing unreachable block (ram,0x801cf784) */
/* WARNING: Removing unreachable block (ram,0x801cf77c) */
/* WARNING: Removing unreachable block (ram,0x801cf5c4) */
/* WARNING: Removing unreachable block (ram,0x801cf5bc) */
/* WARNING: Removing unreachable block (ram,0x801cf5b4) */

void FUN_801cf5a4(double param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 local_48;
  
  dVar10 = (double)(float)param_2[0x361];
  uVar6 = (**(code **)(*param_2 + 0x128))();
  local_48 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
  dVar10 = (double)((float)(local_48 - DOUBLE_80575ec0) * (float)((double)FLOAT_80575f20 * dVar10));
  puVar7 = FUN_8017748c((double)FLOAT_80575ea8,-1,1);
  if (puVar7 != (undefined *)0x0) {
    dVar11 = (double)(float)param_2[0x387];
    dVar9 = FUN_80040a00();
    if (dVar11 < (double)(float)((double)FLOAT_80575f38 * dVar9)) {
      *(undefined4 *)(puVar7 + 0x124) = 0x208085;
    }
    else {
      *(undefined4 *)(puVar7 + 0x124) = 0x2208085;
    }
    uVar2 = *param_3;
    *(undefined4 *)(puVar7 + 0x100) = uVar2;
    fVar5 = FLOAT_80575ea8;
    uVar3 = param_3[1];
    *(undefined4 *)(puVar7 + 0x104) = uVar3;
    uVar4 = param_3[2];
    *(undefined4 *)(puVar7 + 0x108) = uVar4;
    *(undefined4 *)(puVar7 + 8) = uVar2;
    *(undefined4 *)(puVar7 + 0xc) = uVar3;
    *(undefined4 *)(puVar7 + 0x10) = uVar4;
    *(undefined4 *)(puVar7 + 0x14c) = 0xffffffff;
    bVar1 = puVar7[0x1a4];
    *(undefined4 *)(puVar7 + 0x160) = 0x6a;
    *(undefined4 *)(puVar7 + 0x150) = 0xfc0;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xa0;
    *(float *)(puVar7 + 0x128) = fVar5;
    *(float *)(puVar7 + 300) = fVar5;
    *(int *)(puVar7 + 0x134) = param_2[0x36d];
    *(int *)(puVar7 + 0x148) = (int)param_1;
    puVar7[0x1a4] = bVar1 & 0xbf | 0xb0;
    FUN_80177d54((int)puVar7,(int *)0x0);
    *(uint *)(puVar7 + 100) = *(uint *)(puVar7 + 100) | 0x20000000;
    *(float *)(puVar7 + 0x130) = (float)dVar10;
    *(float *)(puVar7 + 0x24) = (float)dVar10;
    uVar8 = (**(code **)(*param_2 + 0x100))(param_2);
    puVar7[0x28] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x108))(param_2);
    puVar7[0x29] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x110))(param_2);
    puVar7[0x2a] = uVar8;
    uVar8 = (**(code **)(*param_2 + 0x118))(param_2);
    puVar7[0x2b] = uVar8;
    *(float *)(puVar7 + 0x174) = FLOAT_80575ea8;
  }
  return;
}



// ===== 801cf7b0 FUN_801cf7b0 =====

void FUN_801cf7b0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  fVar1 = FLOAT_80575e98;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xce4) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar1;
  }
  iVar3 = 9;
  if (param_2 == 0) {
    iVar3 = 10;
  }
  FUN_801ce348(param_1,0,iVar3,0);
  FUN_801ce348(param_1,1,iVar3,0);
  iVar3 = 6;
  if (param_2 == 0) {
    iVar3 = 7;
  }
  uVar2 = 2;
  do {
    FUN_801ce368(param_1,uVar2,iVar3,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}



// ===== 801cf87c FUN_801cf87c =====

void FUN_801cf87c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = DAT_803d27a0;
  if (*(int *)(param_1 + 0xe30) == 1) {
    return;
  }
  DAT_8057118c = DAT_8057118c & 0xffffdfff;
  fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xd6c);
  *(float *)(param_1 + 0xe20) = DAT_803d27a0;
  *(undefined4 *)(param_1 + 0xe24) = DAT_803d27a4;
  *(undefined4 *)(param_1 + 0xe28) = DAT_803d27a8;
  *(undefined4 *)(param_1 + 0xe2c) = DAT_803d27ac;
  *(undefined4 *)(param_1 + 0xe30) = 1;
  *(float *)(param_1 + 0xe34) = -((fVar2 - *(float *)(param_1 + 0xd68)) / fVar1);
  return;
}



// ===== 801cf8e8 FUN_801cf8e8 =====

void FUN_801cf8e8(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0xe30) != 2) {
    fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xd70);
    fVar2 = *(float *)(param_1 + 0xe20) - DAT_803d27a0;
    *(undefined4 *)(param_1 + 0xe30) = 2;
    *(float *)(param_1 + 0xe34) = fVar2 / fVar1;
  }
  return;
}



// ===== 801cf94c FUN_801cf94c =====

void FUN_801cf94c(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe30);
  if (iVar2 != 0) {
    DAT_803d27a0 = DAT_803d27a0 + *(float *)(param_1 + 0xe34);
    bVar1 = false;
    if (iVar2 == 1) {
      if (DAT_803d27a0 < *(float *)(param_1 + 0xd68)) {
        bVar1 = true;
        DAT_803d27a0 = *(float *)(param_1 + 0xd68);
      }
    }
    else if ((iVar2 == 2) && (*(float *)(param_1 + 0xe20) <= DAT_803d27a0)) {
      bVar1 = true;
      DAT_8057118c = DAT_8057118c | 0x2000;
      DAT_803d27a0 = *(float *)(param_1 + 0xe20);
    }
    if (bVar1) {
      *(undefined4 *)(param_1 + 0xe30) = 0;
    }
    DAT_803d27ac = *(undefined4 *)(param_1 + 0xe2c);
    DAT_803d27a4 = DAT_803d27a0;
    DAT_803d27a8 = DAT_803d27a0;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  return;
}



// ===== 801cfa64 FUN_801cfa64 =====

undefined4 FUN_801cfa64(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x324) + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801cfa84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x19c))();
  return uVar2;
}



// ===== 801cfa98 FUN_801cfa98 =====

int FUN_801cfa98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 2;
  do {
    iVar1 = FUN_801cfa64(param_1,iVar2);
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return iVar3;
}



// ===== 801cfb00 FUN_801cfb00 =====

/* WARNING: Removing unreachable block (ram,0x801cfd9c) */
/* WARNING: Removing unreachable block (ram,0x801cfd94) */
/* WARNING: Removing unreachable block (ram,0x801cfd8c) */
/* WARNING: Removing unreachable block (ram,0x801cfd84) */
/* WARNING: Removing unreachable block (ram,0x801cfb28) */
/* WARNING: Removing unreachable block (ram,0x801cfb20) */
/* WARNING: Removing unreachable block (ram,0x801cfb18) */
/* WARNING: Removing unreachable block (ram,0x801cfb10) */

void FUN_801cfb00(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar7 = DOUBLE_80575ec0;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd0);
  *(undefined4 *)(param_1 + 0xe94) = 0;
  iVar4 = param_1;
  for (uVar5 = 0;
      (dVar8 = DOUBLE_80575ec0,
      (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar7) < fVar1 && ((int)uVar5 < 10))
      ; uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 1;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd4);
  dVar7 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0;
  for (; (dVar9 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar8) < fVar1 + (float)dVar7 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 2;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xdd8);
  dVar7 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0;
  for (; (dVar8 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar9) < fVar1 + (float)dVar7 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 7;
    iVar4 = iVar4 + 4;
  }
  iVar4 = param_1 + uVar5 * 4;
  fVar1 = FLOAT_80575f44 * *(float *)(param_1 + 0xddc) +
          (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80575ec0);
  for (; (dVar7 = DOUBLE_80575ec0,
         (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar8) < fVar1 &&
         ((int)uVar5 < 10)); uVar5 = uVar5 + 1) {
    *(undefined4 *)(iVar4 + 0xe98) = 6;
    iVar4 = iVar4 + 4;
  }
  if (fVar1 < FLOAT_80575ef0) {
    fVar1 = FLOAT_80575ef0 - fVar1;
    uVar5 = 0;
    iVar4 = param_1;
    while ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar7) < fVar1) {
      *(undefined4 *)(iVar4 + 0xe98) = 0;
      iVar4 = iVar4 + 4;
      uVar5 = uVar5 + 1;
    }
  }
  iVar6 = 0;
  dVar9 = (double)FLOAT_80575e98;
  dVar10 = (double)FLOAT_80575f48;
  iVar4 = param_1;
  dVar7 = DOUBLE_80575ec8;
  dVar8 = DOUBLE_80575ec0;
  do {
    uVar5 = FUN_80040b64();
    uVar3 = *(undefined4 *)(iVar4 + 0xe98);
    iVar2 = iVar6 + (int)((double)((float)(dVar9 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                     9 - iVar6) ^
                                                                           0x80000000) - dVar8)) *
                                  (float)((double)CONCAT44(0x43300000,uVar5) - dVar7)) / dVar10);
    iVar6 = iVar6 + 1;
    iVar2 = param_1 + iVar2 * 4;
    *(undefined4 *)(iVar4 + 0xe98) = *(undefined4 *)(iVar2 + 0xe98);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(iVar2 + 0xe98) = uVar3;
  } while (iVar6 < 8);
  return;
}



// ===== 801cfdc0 FUN_801cfdc0 =====

undefined4 FUN_801cfdc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xb;
  iVar1 = *(int *)(param_1 + 0xe10);
  iVar2 = FUN_801cfa98(param_1);
  if (iVar2 <= 7 - iVar1) {
    uVar3 = 9;
  }
  return uVar3;
}



// ===== 801cfe0c FUN_801cfe0c =====

undefined4 FUN_801cfe0c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (ABS(*(float *)(param_1 + 0x2dc)) <=
      (FLOAT_80575eac * *(float *)(param_1 + 0xde0)) / FLOAT_80575ee8) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdf4)) {
      uVar1 = 2;
    }
  }
  return uVar1;
}



// ===== 801cfe5c FUN_801cfe5c =====

undefined4 FUN_801cfe5c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  uVar3 = 0xb;
  fVar1 = (FLOAT_80575eac * *(float *)(param_1 + 0xdf0)) / FLOAT_80575ee8;
  fVar2 = ABS(*(float *)(param_1 + 0x2dc));
  if ((fVar2 <= fVar1 + (FLOAT_80575eac * *(float *)(param_1 + 0xde4)) / FLOAT_80575ee8) &&
     (fVar1 <= fVar2)) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdf8)) {
      if (FLOAT_80575ea8 <= *(float *)(param_1 + 0x2dc)) {
        uVar3 = 4;
      }
      else {
        uVar3 = 5;
      }
    }
  }
  return uVar3;
}



// ===== 801cfedc FUN_801cfedc =====

undefined4 FUN_801cfedc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (ABS(*(float *)(param_1 + 0x2dc)) <=
      (FLOAT_80575eac * *(float *)(param_1 + 0xd64)) / FLOAT_80575ee8) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdfc)) {
      uVar1 = 6;
    }
  }
  return uVar1;
}



// ===== 801cff2c FUN_801cff2c =====

/* WARNING: Removing unreachable block (ram,0x801cff74) */
/* WARNING: Removing unreachable block (ram,0x801cff3c) */

undefined4 FUN_801cff2c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  
  uVar1 = 0xb;
  dVar3 = (double)*(float *)(param_1 + 0xe00);
  dVar2 = FUN_80040a00();
  if ((double)(float)((double)FLOAT_80575f38 * dVar2) <= dVar3) {
    uVar1 = 7;
  }
  return uVar1;
}



// ===== 801cff90 FUN_801cff90 =====

undefined4 FUN_801cff90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xde8)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 801cffb4 FUN_801cffb4 =====

undefined4 FUN_801cffb4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  iVar2 = *(int *)(param_1 + 0xd00);
  if (iVar2 == DAT_8033be08) {
    bVar1 = false;
  }
  else if (iVar2 == DAT_8033be0c) {
    bVar1 = false;
  }
  else if (iVar2 == DAT_8033be10) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = FUN_801cff90(param_1);
  }
  else {
    uVar3 = 0xb;
  }
  return uVar3;
}



// ===== 801d0038 FUN_801d0038 =====

undefined4 FUN_801d0038(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = true;
  if (*(int *)(param_1 + 0xd00) == DAT_80575f50) {
    bVar1 = false;
  }
  else if (*(int *)(param_1 + 0xd00) == DAT_80575f54) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar2 = FUN_801cfdc0(param_1);
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}



// ===== 801d00a4 FUN_801d00a4 =====

/* WARNING: Removing unreachable block (ram,0x801d015c) */
/* WARNING: Removing unreachable block (ram,0x801d00b4) */

undefined4 FUN_801d00a4(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = DOUBLE_80575ec8;
  uVar3 = 0xb;
  if (*(int *)(param_1 + 0xd00) == DAT_80575f58) {
    iVar2 = *(int *)(param_1 + 0xd18) + 1;
    fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xe18);
    *(int *)(param_1 + 0xd18) = iVar2;
    if (fVar1 <= (float)((double)CONCAT44(0x43300000,iVar2) - dVar4)) {
      dVar5 = (double)*(float *)(param_1 + 0xe14);
      *(undefined4 *)(param_1 + 0xd18) = 0;
      dVar4 = FUN_80040a00();
      if ((double)(float)((double)FLOAT_80575f38 * dVar4) <= dVar5) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0xb;
    }
  }
  else {
    uVar3 = 0xb;
  }
  return uVar3;
}



// ===== 801d0178 FUN_801d0178 =====

void FUN_801d0178(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801cfdc0(param_1);
  if ((((iVar1 == 0xb) && (iVar1 = FUN_801cff2c(param_1), iVar1 == 0xb)) &&
      (iVar1 = FUN_801cff90(param_1), iVar1 == 0xb)) &&
     ((iVar1 = FUN_801cfedc(param_1), iVar1 == 0xb && (iVar1 = FUN_801cfe0c(param_1), iVar1 == 0xb))
     )) {
    FUN_801cfe5c(param_1);
  }
  return;
}



// ===== 801d0208 FUN_801d0208 =====

undefined4 * FUN_801d0208(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8007dde4(param_1);
  fVar2 = FLOAT_80575ea8;
  fVar1 = FLOAT_80575e98;
  param_1[0xcb] = FLOAT_80575ea8;
  *param_1 = &DAT_80374304;
  param_1[0xcc] = fVar1;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = fVar2;
  return param_1;
}



// ===== 801d0264 FUN_801d0264 =====

int FUN_801d0264(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8007de94(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801d0318 FUN_801d0318 =====

void FUN_801d0318(int param_1,uint param_2)

{
  undefined4 uVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  FUN_80040728((double)*(float *)(param_1 + 0x32c),*(int *)(param_1 + 0x70));
  uVar1 = DAT_803d27ac;
  if (*(int *)(param_1 + 0x338) != 0) {
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_1c = DAT_803d27ac;
    dVar2 = FUN_80262b10((double)*(float *)(param_1 + 0x33c));
    DAT_803d27a0 = (FLOAT_80575e98 + (float)dVar2) * (FLOAT_80570988 - FLOAT_80575e98) *
                   FLOAT_80575e9c + FLOAT_80575e98;
    DAT_803d27a4 = DAT_803d27a0;
    DAT_803d27a8 = DAT_803d27a0;
    DAT_803d27ac = uVar1;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_8007e6d4(param_1,param_2);
  if (*(int *)(param_1 + 0x338) != 0) {
    DAT_803d27a0 = local_28;
    DAT_803d27a4 = local_24;
    DAT_803d27a8 = local_20;
    DAT_803d27ac = local_1c;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  return;
}



// ===== 801d0488 FUN_801d0488 =====

void FUN_801d0488(int *param_1)

{
  FUN_801d0784((int)param_1);
  (**(code **)(*param_1 + 0x198))(param_1);
  FUN_8007e64c((int)param_1);
  return;
}



// ===== 801d04d0 FUN_801d04d0 =====

void FUN_801d04d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [5];
  
  *(int *)(param_1 + 0x1bc) = param_2;
  local_18[0] = param_2;
  iVar1 = FUN_801495ec(local_18);
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(int *)(param_1 + 0x1d4) = iVar1 * 100;
  *(int *)(param_1 + 0x1d8) = iVar1 * 100;
  uVar2 = FUN_801495bc(local_18);
  *(short *)(param_1 + 0x1de) = (short)uVar2;
  uVar2 = FUN_801495d4(local_18);
  *(short *)(param_1 + 0x1e0) = (short)uVar2;
  uVar2 = FUN_80149604(local_18);
  *(short *)(param_1 + 0x1e2) = (short)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e4) = (char)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e8) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e5) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e9) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1e6) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1ea) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1e7) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1eb) = (char)uVar2;
  return;
}



// ===== 801d05a0 FUN_801d05a0 =====

bool FUN_801d05a0(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80031cf8(param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x50);
    *param_4 = *(undefined4 *)(iVar2 + 0xc);
    param_4[1] = *(undefined4 *)(iVar2 + 0x1c);
    param_4[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return iVar1 != 0;
}



// ===== 801d0604 FUN_801d0604 =====

void FUN_801d0604(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  
  if (param_1[0xcd] == 1) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0xcb] <= fVar1) {
        fVar2 = (float)param_1[0xcb] + (float)param_1[0xcc];
        param_1[0xcb] = (int)fVar2;
        fVar3 = FLOAT_80575ed4;
        if (fVar2 <= fVar1) {
          dVar6 = (double)(**(code **)(*param_1 + 0x194))(param_1);
          if ((double)(float)param_1[0xcb] < dVar6) {
            param_1[0xcc] = (int)((float)param_1[0xcc] * FLOAT_80575ed4);
            dVar6 = (double)(**(code **)(*param_1 + 0x194))(param_1);
            param_1[0xcb] = (int)(float)dVar6;
          }
        }
        else {
          param_1[0xcb] = (int)fVar1;
          param_1[0xcc] = (int)((float)param_1[0xcc] * fVar3);
        }
      }
    }
  }
  else if (param_1[0xcd] == 2) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0xcb] <= fVar1) {
        fVar2 = (float)param_1[0xcc];
        fVar3 = (float)param_1[0xcb] + fVar2;
        param_1[0xcb] = (int)fVar3;
        fVar4 = FLOAT_80575ed4;
        if (fVar3 <= fVar1) {
          if (fVar3 <= FLOAT_80575ea8) {
            fVar2 = fVar2 * FLOAT_80575ea8;
            param_1[0xcb] = (int)FLOAT_80575ea8;
            param_1[0xcc] = (int)fVar2;
            param_1[0xcd] = 0;
          }
        }
        else {
          param_1[0xcb] = (int)fVar1;
          param_1[0xcc] = (int)(fVar2 * fVar4);
        }
      }
    }
  }
  else {
    param_1[0xcb] = (int)FLOAT_80575ea8;
  }
  return;
}



// ===== 801d0784 FUN_801d0784 =====

void FUN_801d0784(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80570990;
  if (*(int *)(param_1 + 0x338) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x33c) + FLOAT_8057098c;
  *(float *)(param_1 + 0x33c) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0x338) = 0;
  return;
}



// ===== 801d07c4 FUN_801d07c4 =====

undefined4 * FUN_801d07c4(undefined4 *param_1,undefined4 param_2)

{
  FUN_801d0208(param_1);
  param_1[0xd2] = param_2;
  *param_1 = &DAT_80374158;
  return param_1;
}



// ===== 801d0810 FUN_801d0810 =====

int FUN_801d0810(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801d0264(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801d08c4 FUN_801d08c4 =====

void FUN_801d08c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_8007e210(piVar3,(int)uVar6,param_3,param_4,param_5,param_6);
  if (iVar4 != 0) {
    piVar3[0xaa] = 4;
    piVar3[0xa9] = (int)&PTR_s_BIP01_TAIL2_80373d78;
    FUN_800a22cc(piVar3 + 0x9f,piVar3,&PTR_s_BIP01_TAIL2_80373d78,4);
    uVar5 = 0;
    do {
      FUN_800a2560((double)FLOAT_80575f3c,piVar3 + 0x9f,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    piVar3[0xa6] = (int)&PTR_s_BIP01_TAIL2_80373d38;
    fVar1 = FLOAT_80575e98;
    piVar3[0xa7] = 3;
    fVar2 = FLOAT_80575ea8;
    piVar3[0xd3] = 0;
    piVar3[0xd4] = 0;
    iVar4 = DAT_8033caa4;
    piVar3[0xd5] = DAT_8033caa0;
    piVar3[0xd6] = iVar4;
    piVar3[0xd7] = DAT_8033caa8;
    piVar3[0xdd] = 7;
    piVar3[0xde] = 4;
    piVar3[0xdf] = 3;
    piVar3[0xe4] = 6;
    piVar3[0xe0] = 0;
    piVar3[0xe1] = 1;
    piVar3[0xe2] = 2;
    piVar3[0xe3] = 5;
    piVar3[0xe5] = 5;
    piVar3[0xd9] = (int)fVar1;
    piVar3[0xd8] = (int)fVar2;
    piVar3[0xe7] = 0;
    piVar3[0xe6] = 0x81;
    piVar3[0xe8] = 0x37;
    piVar3[0xea] = 0;
    piVar3[0xe9] = 0;
    (**(code **)(*piVar3 + 0x1a8))(piVar3,0);
  }
  FUN_80255a58();
  return;
}



// ===== 801d0a34 FUN_801d0a34 =====

int FUN_801d0a34(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_8007fd08(param_1,param_2,param_3);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x3a4) != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 801d0a80 FUN_801d0a80 =====

int FUN_801d0a80(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_8007f964();
  if (iVar2 != 0) {
    if (param_1[0xe9] == 0) {
      iVar3 = (**(code **)(*param_1 + 0xcc))(param_1);
      if (iVar3 - *param_2 < 1) {
        FUN_801d0c3c(param_1,7,1,0,0);
        (**(code **)(*param_1 + 0xd4))(param_1,1);
      }
      else {
        FUN_801d0c3c(param_1,2,1,0,0);
      }
      fVar1 = FLOAT_80575ea8;
      param_1[0xce] = 1;
      param_1[0xcf] = (int)fVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 801d0bc8 FUN_801d0bc8 =====

void FUN_801d0bc8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80575ea8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x10c) = fVar2;
    *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar2;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x364);
  if ((fVar1 < FLOAT_80575ea8) && (FLOAT_80575ea8 <= *(float *)(param_1 + 0x10c))) {
    *(float *)(*(int *)(param_1 + 0x70) + 0x54) =
         *(float *)(*(int *)(*(int *)(param_1 + 0x70) + 0x48) + 0x18) - FLOAT_80575e98;
    *(float *)(*(int *)(param_1 + 0x70) + 0x60) = fVar2;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar1;
  return;
}



// ===== 801d0c3c FUN_801d0c3c =====

void FUN_801d0c3c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_1[0xd3];
  if ((((iVar1 != param_2) || (param_3 != 0)) && ((iVar1 != 8 || (param_3 != 0)))) &&
     ((iVar1 <= param_2 || (param_3 != 0)))) {
    param_1[0xe9] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    FUN_801d1928((int)param_1,0);
    FUN_801d0bc8((int)param_1,0);
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xea] = param_4;
    param_1[0xeb] = param_5;
    param_1[0xd3] = param_2;
    iVar1 = *(int *)(&DAT_80373e50 + param_2 * 0xc);
    param_1[0xd5] = *(int *)(&DAT_80373e4c + param_2 * 0xc);
    param_1[0xd6] = iVar1;
    param_1[0xd7] = (int)(&PTR_LAB_80373e54)[param_2 * 3];
    FUN_802558bc((int)param_1);
  }
  return;
}



// ===== 801d0d2c FUN_801d0d2c =====

undefined4 FUN_801d0d2c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xdd],1,0);
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return 1;
}



// ===== 801d0da0 FUN_801d0da0 =====

undefined4 FUN_801d0da0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe0],param_1[0xeb],0)
        ;
        param_1[0xec] = 0;
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
      }
      else if ((iVar1 == -1) && (param_1[0x44] != 0)) {
        if (param_1[0xeb] == 0) {
          uVar2 = 0;
        }
        else {
          (**(code **)(*param_1 + 0x54))
                    ((double)FLOAT_80575ed4,param_1,param_1[0xe0],param_1[0xeb],1);
          param_1[0xec] = 0;
        }
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return uVar2;
}



// ===== 801d0e9c FUN_801d0e9c =====

undefined4 FUN_801d0e9c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe1],0,0);
        param_1[0xec] = 0;
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
      }
      else if ((iVar1 == -1) && (param_1[0x44] != 0)) {
        uVar2 = 0;
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return uVar2;
}



// ===== 801d0f64 FUN_801d0f64 =====

bool FUN_801d0f64(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  bVar2 = true;
  if (param_10 == 0) {
    param_9[0xe9] = 1;
  }
  else if (param_10 == 1) {
    iVar1 = param_9[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_9[0xea] = -1;
        param_9[0xec] = 0;
        (**(code **)(*param_9 + 0x54))((double)FLOAT_80575ed4,param_9,param_9[0xe2],0,0);
        FUN_801d1744((int)param_9,0);
        param_9[0xe9] = 1;
        (**(code **)(*param_9 + 0x1a8))(param_9,1);
      }
      else if (iVar1 == -1) {
        uVar3 = FUN_801d1878((int)param_9,0);
        bVar2 = param_9[0x44] == 0;
        if (!bVar2) {
          uVar3 = FUN_801d1928((int)param_9,0);
          param_9[0xe9] = 0;
        }
        if ((DAT_80570994 < param_9[0xdc]) && ((param_9[0xec] & 1U) == 0)) {
          param_9[0xec] = param_9[0xec] | 1;
          FUN_801ce2f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[200],
                       param_9[200],4,1);
        }
      }
    }
    else {
      param_9[0xea] = iVar1 + -1;
    }
  }
  return bVar2;
}



// ===== 801d10a0 FUN_801d10a0 =====

undefined4 FUN_801d10a0(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe4],0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,1);
  }
  else if ((param_2 == 1) && (param_1[0x44] != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801d1134 FUN_801d1134 =====

undefined4 FUN_801d1134(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xde],0,0);
  }
  else if ((param_2 == 1) && (param_1[0x44] != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801d11a4 FUN_801d11a4 =====

undefined4 FUN_801d11a4(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 local_18;
  
  uVar4 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe3],1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xdb] = 0;
    param_1[0xd8] = (int)fVar1;
    param_1[0xdc] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    param_1[0xec] = 0;
    param_1[0xe9] = 1;
    param_1[0xd1] = 0;
  }
  else if (param_2 == 1) {
    if (param_1[0xd1] == 0) {
      iVar3 = param_1[0x38];
      if (*(int *)(iVar3 + 0xe08) < (int)*(float *)(param_1[0x1c] + 0x54)) {
        local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0xe04) ^ 0x80000000);
        *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
      }
      fVar2 = FLOAT_80575ea0;
      fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
      param_1[0xd8] = (int)fVar1;
      if (fVar2 * *(float *)(iVar3 + 0xd5c) <= fVar1) {
        param_1[0xd1] = 1;
      }
    }
    else if (param_1[0x44] != 0) {
      uVar4 = (**(code **)(*param_1 + 0xd0))();
      (**(code **)(*param_1 + 0xd4))(param_1,uVar4);
      uVar4 = 0;
      param_1[0xd3] = 1;
      param_1[0xd4] = 1;
      param_1[0xe9] = 0;
    }
  }
  return uVar4;
}



// ===== 801d1324 FUN_801d1324 =====

undefined4 FUN_801d1324(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xdf],1,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
  }
  return 1;
}



// ===== 801d1390 FUN_801d1390 =====

undefined4 FUN_801d1390(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_18;
  
  uVar5 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xe5],0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xe9] = 1;
    param_1[0xd1] = 0;
    param_1[0xd8] = (int)fVar1;
  }
  else if (param_1[0xd1] == 0) {
    iVar4 = param_1[0x38];
    if (*(int *)(iVar4 + 0xe08) < (int)*(float *)(param_1[0x1c] + 0x54)) {
      local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0xe04) ^ 0x80000000);
      *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
    }
    fVar2 = FLOAT_80575ea0;
    fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
    param_1[0xd8] = (int)fVar1;
    if (fVar2 * *(float *)(iVar4 + 0xdec) <= fVar1) {
      param_1[0xd1] = 1;
    }
  }
  else if (param_1[0x44] != 0) {
    uVar5 = 0;
    uVar3 = (**(code **)(*param_1 + 0xd0))();
    (**(code **)(*param_1 + 0xd4))(param_1,uVar3);
    param_1[0xe9] = 0;
  }
  return uVar5;
}



// ===== 801d14ec FUN_801d14ec =====

undefined4 FUN_801d14ec(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xea] = -1;
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,param_1[0xdd],1,0);
      }
    }
    else {
      param_1[0xea] = iVar1 + -1;
    }
  }
  return 1;
}



// ===== 801d1560 FUN_801d1560 =====

void FUN_801d1560(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = FUN_80255850(param_9 + 0xd5);
  if (iVar1 == 0) {
    FUN_801d0c3c(param_9,1,1,0,0);
  }
  else {
    iVar1 = FUN_802558bc((int)param_9);
    if (iVar1 == 0) {
      FUN_801d1718(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   1,0);
      if (param_9[0xd4] == 0) {
        param_9[0xd4] = 1;
      }
      FUN_801d0c3c(param_9,param_9[0xd4],1,0,0);
      param_9[0xd4] = 0;
    }
    FUN_801d1974((int)param_9);
  }
  return;
}



// ===== 801d161c FUN_801d161c =====

void FUN_801d161c(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80575e98;
  uVar3 = param_4 & 0xff;
  iVar2 = (int)param_4 >> 0x10;
  if (((param_1[0xd3] == 7) || (param_1[0xd3] == 9)) && (param_3 != 8)) {
    uVar3 = 0;
  }
  switch(param_3) {
  case 0:
  case 4:
  case 7:
    return;
  case 1:
    FUN_801d0c3c(param_1,1,uVar3,iVar2,0);
    return;
  case 2:
    FUN_801d0c3c(param_1,3,uVar3,iVar2,(int)(param_4 & 0xffff) >> 8);
    return;
  case 3:
    FUN_801d0c3c(param_1,4,uVar3,iVar2,0);
    return;
  case 5:
    FUN_801d0c3c(param_1,5,uVar3,iVar2,0);
    return;
  case 6:
    FUN_801d0c3c(param_1,6,uVar3,iVar2,0);
    return;
  case 8:
    param_1[0xe3] = param_1[0xdf];
    return;
  case 9:
    param_1[0xcd] = 1;
    param_1[0xcc] = (int)fVar1;
    return;
  case 10:
    param_1[0xcd] = 2;
    return;
  case 0xb:
    FUN_801d0c3c(param_1,9,uVar3,iVar2,0);
    return;
  case 0xc:
    FUN_801d0c3c(param_1,1,uVar3,iVar2,0);
    return;
  case 0xd:
    FUN_801d0c3c(param_1,10,uVar3,iVar2,0);
    return;
  default:
    return;
  }
}



// ===== 801d1718 FUN_801d1718 =====

void FUN_801d1718(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  if (*(int *)(param_9 + 800) == 0) {
    return;
  }
  FUN_801ce2f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 800),param_9,param_10,param_11);
  return;
}



// ===== 801d1744 FUN_801d1744 =====

void FUN_801d1744(int param_1,int param_2)

{
  bool bVar3;
  int *piVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 == 1) {
    local_20 = FLOAT_80575ea8;
    local_24 = FLOAT_80575ea8;
    local_28 = FLOAT_80575ea8;
    bVar3 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_28);
    if (bVar3) {
      iVar2 = *(int *)(param_1 + 0x3a0);
      if ((&DAT_8035616c)[iVar2] == 0) {
        FUN_800d783c(iVar2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        piVar1 = FUN_800d7768(iVar2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80157f70((int)piVar1,0x1e);
      }
    }
  }
  else if (((param_2 < 1) && (-1 < param_2)) && (*(int *)(param_1 + 0x39c) == 0)) {
    local_14 = FLOAT_80575ea8;
    local_18 = FLOAT_80575ea8;
    local_1c = FLOAT_80575ea8;
    bVar3 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_1c);
    if (bVar3) {
      piVar1 = FUN_800d7768(*(undefined4 *)(param_1 + 0x398),&local_1c,&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      *(int **)(param_1 + 0x39c) = piVar1;
      if (piVar1 != (int *)0x0) {
        FUN_80157f70((int)piVar1,0x3c);
      }
    }
  }
  return;
}



// ===== 801d1878 FUN_801d1878 =====

void FUN_801d1878(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((param_2 == 0) && (*(int **)(param_1 + 0x39c) != (int *)0x0)) {
    uVar1 = FUN_80320fe4(*(int **)(param_1 + 0x39c));
    if (uVar1 == 0) {
      FUN_80157e6c(*(int **)(param_1 + 0x39c));
      *(undefined4 *)(param_1 + 0x39c) = 0;
    }
    else {
      local_14 = FLOAT_80575ea8;
      local_18 = FLOAT_80575ea8;
      local_1c = FLOAT_80575ea8;
      bVar2 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_1c);
      if (bVar2) {
        local_28 = local_1c;
        local_24 = local_18;
        local_20 = local_14;
        FUN_8015811c(*(int **)(param_1 + 0x39c),&local_28);
      }
    }
  }
  return;
}



// ===== 801d1928 FUN_801d1928 =====

void FUN_801d1928(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int **)(param_1 + 0x39c) != (int *)0x0)) {
    FUN_80157f30(*(int **)(param_1 + 0x39c));
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  return;
}



// ===== 801d1974 FUN_801d1974 =====

void FUN_801d1974(int param_1)

{
  if ((*(int *)(param_1 + 0x34c) == 3) && (*(int *)(param_1 + 0x100) == *(int *)(param_1 + 0x380)))
  {
    if ((0x1a < (int)*(float *)(*(int *)(param_1 + 0x70) + 0x54)) &&
       ((*(uint *)(param_1 + 0x3b0) & 1) == 0)) {
      FUN_8010a74c(-0x7fb46260,0xfbf);
      FUN_801d1744(param_1,1);
      *(uint *)(param_1 + 0x3b0) = *(uint *)(param_1 + 0x3b0) | 1;
    }
  }
  return;
}



// ===== 801d1a10 FUN_801d1a10 =====

/* WARNING: Removing unreachable block (ram,0x801d1aa0) */
/* WARNING: Removing unreachable block (ram,0x801d1a20) */

void FUN_801d1a10(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 0x280) != 0) {
    fVar1 = FLOAT_80575ea8;
    if (param_2 != 0) {
      fVar1 = *(float *)(*(int *)(param_1 + 0xe0) + 0xd74) *
              FLOAT_80575f20 * *(float *)(*(int *)(param_1 + 0xe0) + 0xd78);
    }
    dVar3 = (double)fVar1;
    iVar2 = 0;
    do {
      if (param_2 == 0) {
        FUN_800a25e4(param_1 + 0x27c,iVar2);
      }
      else {
        FUN_800a2560(dVar3,(int *)(param_1 + 0x27c),iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}



// ===== 801d1c6c FUN_801d1c6c =====

undefined4 * FUN_801d1c6c(undefined4 *param_1,undefined4 param_2)

{
  FUN_801d0208(param_1);
  param_1[0xd2] = param_2;
  *param_1 = &DAT_80373fac;
  param_1[0xde] = 0xfffffffe;
  return param_1;
}



// ===== 801d1cc0 FUN_801d1cc0 =====

int FUN_801d1cc0(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801d0264(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801d1d74 FUN_801d1d74 =====

undefined4
FUN_801d1d74(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = FUN_8007e210(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    param_1[0xaa] = 4;
    param_1[0xa9] = (int)&PTR_s_BIP01_TAIL_80373ce8;
    FUN_800a22cc(param_1 + 0x9f,param_1,&PTR_s_BIP01_TAIL_80373ce8,4);
    uVar5 = 0;
    do {
      FUN_800a2560((double)FLOAT_80575ea8,param_1 + 0x9f,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    param_1[0xa6] = (int)&PTR_s_BIP01_TAIL_80373c98;
    fVar1 = FLOAT_80575e98;
    param_1[0xa7] = 4;
    fVar2 = FLOAT_80575ea8;
    param_1[0xd3] = 0;
    param_1[0xd4] = 0;
    iVar3 = DAT_8033caa4;
    param_1[0xd5] = DAT_8033caa0;
    param_1[0xd6] = iVar3;
    param_1[0xd7] = DAT_8033caa8;
    param_1[0xd9] = (int)fVar1;
    param_1[0xd8] = (int)fVar2;
    param_1[0xdd] = 0;
    param_1[0xe0] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    uVar4 = 1;
    param_1[0xe1] = 3;
  }
  return uVar4;
}



// ===== 801d1e9c FUN_801d1e9c =====

int FUN_801d1e9c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_8007fd08(param_1,param_2,param_3);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x380) != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 801d1ee4 FUN_801d1ee4 =====

int FUN_801d1ee4(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_8007f964();
  if (iVar2 != 0) {
    if (param_1[0xe0] == 0) {
      iVar3 = (**(code **)(*param_1 + 0xcc))(param_1);
      if (iVar3 - *param_2 < 1) {
        FUN_801d204c(param_1,6,1,0);
        (**(code **)(*param_1 + 0xd4))(param_1,1);
      }
      else {
        FUN_801d204c(param_1,3,1,0);
      }
      fVar1 = FLOAT_80575ea8;
      param_1[0xce] = 1;
      param_1[0xcf] = (int)fVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 801d1fd8 FUN_801d1fd8 =====

void FUN_801d1fd8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80575ea8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x10c) = fVar2;
    *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar2;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x364);
  if ((fVar1 < FLOAT_80575ea8) && (FLOAT_80575ea8 <= *(float *)(param_1 + 0x10c))) {
    *(float *)(*(int *)(param_1 + 0x70) + 0x54) =
         *(float *)(*(int *)(*(int *)(param_1 + 0x70) + 0x48) + 0x18) - FLOAT_80575e98;
    *(float *)(*(int *)(param_1 + 0x70) + 0x60) = fVar2;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar1;
  return;
}



// ===== 801d204c FUN_801d204c =====

undefined4 FUN_801d204c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0xd3];
  if ((iVar1 == param_2) && (param_3 == 0)) {
    uVar2 = 1;
  }
  else if ((iVar1 == 7) && (param_3 == 0)) {
    uVar2 = 0;
  }
  else if ((param_2 < iVar1) && (param_3 == 0)) {
    uVar2 = 0;
  }
  else {
    param_1[0xe0] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    FUN_801d1fd8((int)param_1,0);
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xdd] = param_4;
    param_1[0xd3] = param_2;
    iVar1 = *(int *)(&DAT_80373f0c + param_2 * 0xc);
    param_1[0xd5] = *(int *)(&DAT_80373f08 + param_2 * 0xc);
    param_1[0xd6] = iVar1;
    param_1[0xd7] = (int)(&PTR_LAB_80373f10)[param_2 * 3];
    FUN_802558bc((int)param_1);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801d215c FUN_801d215c =====

undefined4 FUN_801d215c(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = false;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar3 = param_1[0xdd];
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        bVar1 = true;
        param_1[0xdd] = -1;
      }
    }
    else {
      param_1[0xdd] = iVar3 + -1;
    }
  }
  if (bVar1) {
    uVar2 = FUN_80040b64();
    uVar2 = uVar2 % 3;
    if (uVar2 == 0) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,6,1,0);
    }
    else if (uVar2 == 1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,7,1,0);
    }
    else if (uVar2 == 2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,8,1,0);
    }
  }
  return 1;
}



// ===== 801d2270 FUN_801d2270 =====

undefined4 FUN_801d2270(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xdd];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        dVar2 = (double)FLOAT_80575ed4;
        param_1[0xdd] = -1;
        (**(code **)(*param_1 + 0x54))(dVar2,param_1,0,1,1);
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
        param_1[0xdb] = 0;
      }
      else if (iVar1 == -1) {
        if ((9 < param_1[0xdc]) && ((param_1[0xdb] & 1U) == 0)) {
          param_1[0xdb] = param_1[0xdb] | 1;
          FUN_8010a74c(-0x7fb46260,0xfc4);
        }
        if (param_1[0x44] != 0) {
          param_1[0xdb] = 0;
        }
      }
    }
    else {
      param_1[0xdd] = iVar1 + -1;
    }
  }
  return 1;
}



// ===== 801d2360 FUN_801d2360 =====

undefined4 FUN_801d2360(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,5,0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,1);
  }
  else if ((param_2 == 1) && (param_1[0x44] != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801d23f4 FUN_801d23f4 =====

undefined4 FUN_801d23f4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,2,0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,1);
  }
  else if ((param_2 == 1) && (param_1[0x44] != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801d2488 FUN_801d2488 =====

undefined4 FUN_801d2488(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,3,1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xdb] = 0;
    param_1[0xd8] = (int)fVar1;
    param_1[0xdc] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    param_1[0xe0] = 1;
    FUN_8010a74c(-0x7fb46260,0xfc2);
  }
  else if (param_2 == 1) {
    if ((0x19 < param_1[0xdc]) && ((param_1[0xdb] & 1U) == 0)) {
      FUN_801d1fd8((int)param_1,1);
      param_1[0xdb] = param_1[0xdb] | 1;
    }
    fVar2 = FLOAT_80575ea0;
    fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
    param_1[0xd8] = (int)fVar1;
    if (fVar2 * *(float *)(param_1[0x38] + 0xd60) <= fVar1) {
      uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
      (**(code **)(*param_1 + 0xd4))(param_1,uVar3);
      FUN_801d1fd8((int)param_1,0);
      uVar3 = 0;
      param_1[0xe0] = 0;
    }
  }
  return uVar3;
}



// ===== 801d25d0 FUN_801d25d0 =====

undefined4 FUN_801d25d0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xdd];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_1[0xdd] = -1;
        if (param_1[0xdf] == 0) {
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,10,1,0);
        }
        else {
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,9,1,0);
        }
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
        param_1[0xdb] = 0;
      }
      else if (iVar1 == -1) {
        if ((9 < param_1[0xdc]) && ((param_1[0xdb] & 1U) == 0)) {
          param_1[0xdb] = param_1[0xdb] | 1;
          FUN_8010a74c(-0x7fb46260,0xfc5);
        }
        if (param_1[0x44] != 0) {
          param_1[0xdb] = 0;
        }
      }
    }
    else {
      param_1[0xdd] = iVar1 + -1;
    }
  }
  return 1;
}



// ===== 801d26f0 FUN_801d26f0 =====

undefined4 FUN_801d26f0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,1,1,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
  }
  return 1;
}



// ===== 801d275c FUN_801d275c =====

undefined4 FUN_801d275c(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_18;
  
  uVar5 = 1;
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,4,0,0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    fVar1 = FLOAT_80575ea8;
    param_1[0xe0] = 1;
    param_1[0xd1] = 0;
    param_1[0xd8] = (int)fVar1;
  }
  else if (param_1[0xd1] == 0) {
    iVar4 = param_1[0x38];
    if (*(int *)(iVar4 + 0xe08) < (int)*(float *)(param_1[0x1c] + 0x54)) {
      local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0xe04) ^ 0x80000000);
      *(float *)(param_1[0x1c] + 0x54) = (float)(local_18 - DOUBLE_80575ec0);
    }
    fVar2 = FLOAT_80575ea0;
    fVar1 = (float)param_1[0xd8] + FLOAT_80575e98;
    param_1[0xd8] = (int)fVar1;
    if (fVar2 * *(float *)(iVar4 + 0xdec) <= fVar1) {
      param_1[0xd1] = 1;
    }
  }
  else if (param_1[0x44] != 0) {
    uVar5 = 0;
    uVar3 = (**(code **)(*param_1 + 0xd0))();
    (**(code **)(*param_1 + 0xd4))(param_1,uVar3);
    param_1[0xe0] = 0;
  }
  return uVar5;
}



// ===== 801d28b8 FUN_801d28b8 =====

undefined4 FUN_801d28b8(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = false;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar3 = param_1[0xdd];
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        bVar1 = true;
        param_1[0xdd] = -1;
      }
    }
    else {
      param_1[0xdd] = iVar3 + -1;
    }
  }
  if (bVar1) {
    uVar2 = FUN_80040b64();
    uVar2 = uVar2 % 3;
    if (uVar2 == 0) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,6,1,0);
    }
    else if (uVar2 == 1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,7,1,0);
    }
    else if (uVar2 == 2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,8,1,0);
    }
  }
  return 1;
}



// ===== 801d29cc FUN_801d29cc =====

void FUN_801d29cc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_80255850(param_9 + 0xd5);
  if (iVar1 == 0) {
    FUN_801d204c(param_9,2,1,0);
  }
  else {
    iVar1 = FUN_802558bc((int)param_9);
    if (iVar1 == 0) {
      FUN_801d2be8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   1,0);
      iVar1 = 0;
      if (param_9[0xd4] == 0) {
        param_9[0xd4] = 2;
        uVar2 = FUN_80040b64();
        iVar1 = (uVar2 % 6) * 8;
      }
      FUN_801d204c(param_9,param_9[0xd4],1,iVar1);
      param_9[0xd4] = 0;
    }
  }
  return;
}



// ===== 801d2a98 FUN_801d2a98 =====

void FUN_801d2a98(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80575e98;
  uVar3 = param_4 & 0xff;
  iVar2 = (int)param_4 >> 0x10;
  if (((param_1[0xd3] == 6) || (param_1[0xd3] == 8)) && (param_3 != 5)) {
    uVar3 = 0;
  }
  switch(param_3) {
  case 1:
    iVar2 = FUN_801d204c(param_1,2,uVar3,iVar2);
    if (iVar2 == 0) {
      param_1[0xd4] = 2;
    }
    break;
  case 2:
    FUN_801d204c(param_1,4,uVar3,iVar2);
    break;
  case 3:
    FUN_801d204c(param_1,5,uVar3,iVar2);
    break;
  case 4:
    param_1[0xdf] = (int)(param_4 & 0xffff) >> 8;
    iVar2 = FUN_801d204c(param_1,1,uVar3,iVar2);
    if (iVar2 == 0) {
      param_1[0xd4] = 1;
    }
    break;
  case 5:
    param_1[0xe1] = 1;
    break;
  case 6:
    param_1[0xcd] = 1;
    param_1[0xcc] = (int)fVar1;
    break;
  case 7:
    param_1[0xcd] = 2;
    break;
  case 8:
    FUN_801d204c(param_1,9,uVar3,iVar2);
    break;
  case 9:
    FUN_801d204c(param_1,8,uVar3,iVar2);
    break;
  case 10:
    FUN_801d204c(param_1,2,uVar3,iVar2);
  }
  return;
}



// ===== 801d2be8 FUN_801d2be8 =====

void FUN_801d2be8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  if (*(int *)(param_9 + 800) == 0) {
    return;
  }
  FUN_801ce2f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 800),param_9,param_10,param_11);
  return;
}



// ===== 801d2c14 FUN_801d2c14 =====

/* WARNING: Removing unreachable block (ram,0x801d2ca4) */
/* WARNING: Removing unreachable block (ram,0x801d2c24) */

void FUN_801d2c14(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 0x280) != 0) {
    fVar1 = FLOAT_80575ea8;
    if (param_2 != 0) {
      fVar1 = *(float *)(*(int *)(param_1 + 0xe0) + 0xd74) *
              FLOAT_80575f20 * *(float *)(*(int *)(param_1 + 0xe0) + 0xd7c);
    }
    dVar3 = (double)fVar1;
    iVar2 = 0;
    do {
      if (param_2 == 0) {
        FUN_800a25e4(param_1 + 0x27c,iVar2);
      }
      else {
        FUN_800a2560(dVar3,(int *)(param_1 + 0x27c),iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}



// ===== 801d2e68 FUN_801d2e68 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d2e68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar9 = FUN_802559f8();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = (undefined4)uVar9;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xee0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xee0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xee0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801cc348(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,iVar4,0x98,uVar5,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  else {
    uVar8 = 0x52;
    local_58 = DAT_8033be18;
    local_54 = DAT_8033be1c;
    local_50[0] = DAT_8033be20;
    local_50[1] = DAT_8033be24;
    local_50[2] = DAT_8033be28;
    local_50[3] = DAT_8033be2c;
    local_40 = DAT_8033be30;
    local_3c = DAT_8033be34;
    local_38 = DAT_8033be38;
    local_34 = _DAT_8033be3c;
    local_68 = FLOAT_80575ea8;
    local_64 = FLOAT_80575ea8;
    local_60 = FLOAT_80575ea8;
    if (iVar4 == 99) {
      uVar8 = 100;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x68;
    }
    puVar7 = local_50;
    uVar6 = 2;
    do {
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          piVar3 = (int *)FUN_80040cd8(*piVar3,0x388,piVar3[3],piVar3 + 6);
        }
        else {
          piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x388);
        }
      }
      else {
        piVar3 = (int *)FUN_80040db8(*piVar3,0x388,piVar3[3],piVar3 + 6);
      }
      if (piVar3 != (int *)0x0) {
        FUN_801d1c6c(piVar3,uVar6);
      }
      iVar2 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa7,uVar5,param_3,param_4);
      if (iVar2 == 0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3,1);
        }
      }
      else {
        FUN_800802f8((int)piVar1,uVar6,(int)piVar3,*puVar7,&local_68);
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 10);
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x3b4);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801d07c4(piVar3,0);
    }
    uVar8 = 0x53;
    if (iVar4 == 99) {
      uVar8 = 0x65;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x69;
    }
    iVar2 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa8,uVar5,param_3,param_4);
    if (iVar2 == 0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3,1);
      }
    }
    else {
      FUN_800802f8((int)piVar1,0,(int)piVar3,local_58,&local_68);
    }
    uVar8 = 0x54;
    if (iVar4 == 99) {
      uVar8 = 0x66;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x6a;
    }
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x3b4);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801d07c4(piVar3,1);
    }
    iVar4 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa9,uVar5,param_3,param_4);
    if (iVar4 == 0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3,1);
      }
    }
    else {
      FUN_800802f8((int)piVar1,1,(int)piVar3,local_54,&local_68);
    }
  }
  FUN_80255a44();
  return;
}



// ===== 801d3318 FUN_801d3318 =====

undefined4
FUN_801d3318(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  int iVar1;
  undefined8 uVar2;
  int local_18 [4];
  
  if ((param_9 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x98,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa7,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa8,1);
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa9,1);
  }
  if ((param_9 & 2) != 0) {
    uVar2 = FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00
                         ,0x98,1);
    uVar2 = FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                         0xa7,1);
    uVar2 = FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                         0xa8,1);
    FUN_80058cd4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa9,1);
  }
  if ((param_9 & 4) != 0) {
    local_18[0] = 0x43;
    iVar1 = FUN_801496f0(local_18);
    FUN_8010a5c0(-0x7fb46260,iVar1);
  }
  return 1;
}



// ===== 801d347c FUN_801d347c =====

/* WARNING: Removing unreachable block (ram,0x801d3820) */
/* WARNING: Removing unreachable block (ram,0x801d3818) */
/* WARNING: Removing unreachable block (ram,0x801d3810) */
/* WARNING: Removing unreachable block (ram,0x801d3808) */
/* WARNING: Removing unreachable block (ram,0x801d3800) */
/* WARNING: Removing unreachable block (ram,0x801d37f8) */
/* WARNING: Removing unreachable block (ram,0x801d37f0) */
/* WARNING: Removing unreachable block (ram,0x801d34bc) */
/* WARNING: Removing unreachable block (ram,0x801d34b4) */
/* WARNING: Removing unreachable block (ram,0x801d34ac) */
/* WARNING: Removing unreachable block (ram,0x801d34a4) */
/* WARNING: Removing unreachable block (ram,0x801d349c) */
/* WARNING: Removing unreachable block (ram,0x801d3494) */
/* WARNING: Removing unreachable block (ram,0x801d348c) */

void FUN_801d347c(void)

{
  FUN_802559d8();
  DAT_80373c5c = FLOAT_80575ea8;
  DAT_80373c60 = FLOAT_80575ea8;
  DAT_80373c64 = FLOAT_80575ea8;
  DAT_80373c70 = FLOAT_80575ea8;
  DAT_80373c74 = FLOAT_80575ea8;
  DAT_80373c78 = FLOAT_80575ea8;
  DAT_80373c84 = FLOAT_80575f5c;
  DAT_80373c88 = FLOAT_80575f60;
  DAT_80373c8c = FLOAT_80575f64;
  DAT_80373c9c = FLOAT_80575f68;
  DAT_80373ca0 = FLOAT_80575f6c;
  DAT_80373ca4 = FLOAT_80575f70;
  DAT_80373cb0 = FLOAT_80575f74;
  DAT_80373cb4 = FLOAT_80575f78;
  DAT_80373cb8 = FLOAT_80575f7c;
  DAT_80373cc4 = FLOAT_80575f80;
  DAT_80373cc8 = FLOAT_80575f84;
  DAT_80373ccc = FLOAT_80575f88;
  DAT_80373cd8 = FLOAT_80575f8c;
  DAT_80373cdc = FLOAT_80575f90;
  DAT_80373ce0 = FLOAT_80575f94;
  DAT_80373cec = FLOAT_80575f68;
  DAT_80373cf0 = FLOAT_80575f6c;
  DAT_80373cf4 = FLOAT_80575f70;
  DAT_80373d00 = FLOAT_80575f74;
  DAT_80373d04 = FLOAT_80575f78;
  DAT_80373d08 = FLOAT_80575f7c;
  DAT_80373d14 = FLOAT_80575f98;
  DAT_80373d18 = FLOAT_80575f84;
  DAT_80373d1c = FLOAT_80575f88;
  DAT_80373d28 = FLOAT_80575f9c;
  DAT_80373d2c = FLOAT_80575f90;
  DAT_80373d30 = FLOAT_80575f94;
  DAT_80373d3c = FLOAT_80575fa0;
  DAT_80373d40 = FLOAT_80575fa4;
  DAT_80373d44 = FLOAT_80575fa8;
  DAT_80373d50 = FLOAT_80575fac;
  DAT_80373d54 = FLOAT_80575fb0;
  DAT_80373d58 = FLOAT_80575fb4;
  DAT_80373d64 = FLOAT_80575fb8;
  DAT_80373d68 = FLOAT_80575fbc;
  DAT_80373d6c = FLOAT_80575fc0;
  DAT_80373d7c = FLOAT_80575fa0;
  DAT_80373d80 = FLOAT_80575fa4;
  DAT_80373d84 = FLOAT_80575fa8;
  DAT_80373d90 = FLOAT_80575fc4;
  DAT_80373d94 = FLOAT_80575fc8;
  DAT_80373d98 = FLOAT_80575fcc;
  DAT_80373da4 = FLOAT_80575fd0;
  DAT_80373da8 = FLOAT_80575fb0;
  DAT_80373dac = FLOAT_80575fb4;
  DAT_80373db8 = FLOAT_80575fd4;
  DAT_80373dbc = FLOAT_80575fbc;
  DAT_80373dc0 = FLOAT_80575fc0;
  FUN_80255a24();
  return;
}



// ===== 801d3840 FUN_801d3840 =====

undefined4 * FUN_801d3840(undefined4 *param_1)

{
  FUN_801e6f24(param_1);
  *param_1 = &DAT_80374798;
  FUN_801d50b4(param_1 + 0x360);
  param_1[0x367] = param_1;
  param_1[0x382] = &DAT_80374ab4;
  param_1[0x365] = 0;
  param_1[0x366] = 0;
  FUN_80157d94(param_1 + 0x36a);
  param_1[0x3a2] = &DAT_80374ab4;
  param_1[0x382] = &DAT_80374a00;
  param_1[0x385] = 0;
  param_1[0x386] = 0;
  param_1[0x387] = param_1;
  FUN_80157d94(param_1 + 0x38a);
  param_1[0x3c0] = &DAT_80374ab4;
  param_1[0x3a2] = &DAT_803749c8;
  param_1[0x3a3] = 0;
  param_1[0x3a4] = 0;
  param_1[0x3a5] = param_1;
  FUN_80157d94(param_1 + 0x3a8);
  param_1[0x3de] = &DAT_80374ab4;
  param_1[0x3c0] = &DAT_803749ac;
  param_1[0x3c1] = 0;
  param_1[0x3c2] = 0;
  param_1[0x3c3] = param_1;
  FUN_80157d94(param_1 + 0x3c6);
  param_1[0x3de] = &DAT_80374990;
  FUN_801d6088(param_1 + 0x3df,param_1);
  param_1[0x4a2] = &DAT_80374ab4;
  param_1[0x485] = 0;
  param_1[0x486] = 0;
  param_1[0x487] = param_1;
  FUN_80157d94(param_1 + 0x48a);
  param_1[0x4c0] = &DAT_80374ab4;
  param_1[0x4a2] = &DAT_80374958;
  param_1[0x4a3] = 0;
  param_1[0x4a4] = 0;
  param_1[0x4a5] = param_1;
  FUN_80157d94(param_1 + 0x4a8);
  param_1[0x4de] = &DAT_80374ab4;
  param_1[0x4c0] = &DAT_803749e4;
  param_1[0x4c1] = 0;
  param_1[0x4c2] = 0;
  param_1[0x4c3] = param_1;
  FUN_80157d94(param_1 + 0x4c6);
  param_1[0x4de] = &DAT_80374a1c;
  return param_1;
}



// ===== 801d39b4 FUN_801d39b4 =====

int FUN_801d39b4(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3a10 FUN_801d3a10 =====

int FUN_801d3a10(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3a70 FUN_801d3a70 =====

int FUN_801d3a70(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3ad0 FUN_801d3ad0 =====

int FUN_801d3ad0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3b30 FUN_801d3b30 =====

int FUN_801d3b30(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3b90 FUN_801d3b90 =====

int FUN_801d3b90(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3bf0 FUN_801d3bf0 =====

int FUN_801d3bf0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3c50 FUN_801d3c50 =====

int FUN_801d3c50(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d3cb0 FUN_801d3cb0 =====

undefined4 *
FUN_801d3cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  if (param_9 != (undefined4 *)0x0) {
    if (param_9 != (undefined4 *)0xffffecfc) {
      FUN_80157e18(param_9 + 0x4c6,-1);
    }
    if (param_9 != (undefined4 *)0xffffed74) {
      FUN_80157e18(param_9 + 0x4a8,-1);
    }
    if (param_9 != (undefined4 *)0xffffedec) {
      FUN_80157e18(param_9 + 0x48a,-1);
    }
    FUN_801d6358((int)(param_9 + 0x3df),-1);
    if (param_9 != (undefined4 *)0xfffff0fc) {
      FUN_80157e18(param_9 + 0x3c6,-1);
    }
    if (param_9 != (undefined4 *)0xfffff174) {
      FUN_80157e18(param_9 + 0x3a8,-1);
    }
    if (param_9 != (undefined4 *)0xfffff1ec) {
      FUN_80157e18(param_9 + 0x38a,-1);
    }
    if (param_9 != (undefined4 *)0xfffff26c) {
      FUN_80157e18(param_9 + 0x36a,-1);
    }
    FUN_801d50e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x360,-1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e7008(param_9,0);
    if ((0 < param_10) && (param_9 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_9);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_9);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_9);
      }
    }
  }
  return param_9;
}



// ===== 801d3e28 FUN_801d3e28 =====

void FUN_801d3e28(int param_1)

{
  FUN_8007e848(param_1);
  DAT_8057118c = DAT_8057118c | 0x20000;
  FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  return;
}



// ===== 801d3e6c FUN_801d3e6c =====

undefined4
FUN_801d3e6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  param_9[0x33e] = 0;
  iVar3 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    DAT_8057118c = DAT_8057118c & 0xfffdffff;
    FUN_800a9924((int)param_9,&DAT_80575fe0);
    FUN_800a992c((int)param_9,&DAT_803746e4);
    param_9[0xaa] = 5;
    param_9[0xa9] = (int)&PTR_s_BIP01_L_FOREARM_8033be3f_1_80374680;
    FUN_800a22cc(param_9 + 0x9f,param_9,&PTR_s_BIP01_L_FOREARM_8033be3f_1_80374680,5);
    param_9[0x5b] = (int)((float)param_9[0x5b] + FLOAT_80575fe8);
    param_9[0x27] = param_9[0x27] & 0xefffffffU | 0x8000000;
    fVar2 = FLOAT_80575fec;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar2;
      param_9[0x34] = (int)fVar2;
    }
    param_9[0x52] = param_9[0x52] | 0x2000000;
    uVar1 = DAT_8033be7c;
    uVar7 = DAT_8033be78;
    uVar6 = DAT_8033be74;
    uVar4 = DAT_8033be70;
    if (param_9[0xa2] < 1) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0];
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = DAT_8033be6c;
    }
    if (param_9[0xa2] < 2) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0xe4;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar4;
    }
    if (param_9[0xa2] < 3) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x1c8;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar6;
    }
    if (param_9[0xa2] < 4) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x2ac;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar7;
    }
    uVar7 = 4;
    if (param_9[0xa2] < 5) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x390;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar1;
    }
    FUN_80094a24(param_9 + 0x7f,1,3);
    param_9[0x35d] = -1;
    uVar8 = FUN_801d4884(param_9);
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    puVar5 = &DAT_803d18c8 + DAT_805710e0 * 0x6d0;
    *(float *)(&DAT_803d1aa0 + DAT_805710e0 * 0x6d0) = FLOAT_80575ff0;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x365,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x385,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3a3,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3c1,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3df,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x485,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x4a3,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x4c1,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    FUN_801d51d8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(param_9 + 0x360),0);
    uVar4 = 1;
    param_9[0x33f] = 0;
    param_9[0x35f] = 0;
  }
  return uVar4;
}



// ===== 801d4110 FUN_801d4110 =====

void FUN_801d4110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  if (-1 < (int)(param_9[0x52] << 1 | (uint)param_9[0x52] >> 0x1f)) {
    uVar1 = FUN_801d4884(param_9);
    FUN_801d530c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x360,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    param_9[0x33f] = 0;
    param_9[0x35f] = param_9[0x35f] + 1;
  }
  return;
}



// ===== 801d417c FUN_801d417c =====

void FUN_801d417c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_801d5514(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 0x360),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if (iVar1 == 3) {
    uVar2 = FUN_801d4bec(param_9);
    FUN_801d51d8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(param_9 + 0x360),4);
  }
  FUN_8007f030((int)param_9);
  return;
}



// ===== 801d41e8 FUN_801d41e8 =====

undefined4
FUN_801d41e8(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10,
            int *param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  if ((*(uint *)(param_10 + 0x30) & 0x8000) == 0) {
    if (param_9[0x35f] < 0x2d) {
      FUN_801d51d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)(param_9 + 0x360),4);
      uVar1 = 0;
    }
    else {
      param_9[0x35f] = 0;
      piVar5 = param_11;
      uVar2 = FUN_80040b64();
      iVar3 = FUN_801d5514(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(param_9 + 0x360),0x51ec0000,piVar5,param_12,param_13,param_14,
                           param_15,param_16);
      if (iVar3 == 1) {
        FUN_801d51d8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(param_9 + 0x360),7);
        pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        FUN_8010a794(-0x7fb46260,0x23fb,pfVar4);
        uVar1 = 2;
      }
      else if ((int)(uVar2 % 100) < param_9[0x351]) {
        FUN_801d51d8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(param_9 + 0x360),5);
        uVar1 = 2;
      }
      else {
        if ((uVar2 % 100 & 8) == 0) {
          pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
          uVar6 = FUN_8010a794(-0x7fb46260,0x23f2,pfVar4);
        }
        else {
          pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
          uVar6 = FUN_8010a794(-0x7fb46260,0x23f1,pfVar4);
        }
        uVar1 = FUN_8007f238(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             param_10,param_11);
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 801d4360 FUN_801d4360 =====

void FUN_801d4360(int param_1,int param_2)

{
  double dVar1;
  int local_58;
  int local_54;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_54 = param_2;
  dVar1 = FUN_8014a130(&local_54,0);
  *(float *)(param_1 + 0xd2c) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,1);
  *(float *)(param_1 + 0xd30) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,2);
  *(float *)(param_1 + 0xd34) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,3);
  *(float *)(param_1 + 0xd38) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,4);
  *(float *)(param_1 + 0xd3c) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,5);
  local_50 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd40) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_54,6);
  local_48 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd44) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_54,0xb);
  *(float *)(param_1 + 0xd64) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,0xc);
  *(float *)(param_1 + 0xd68) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,0xd);
  *(float *)(param_1 + 0xd6c) = (float)dVar1;
  dVar1 = FUN_8014a130(&local_54,0xe);
  *(float *)(param_1 + 0xd70) = (float)dVar1;
  local_58 = param_2 + 1;
  dVar1 = FUN_8014a130(&local_58,0);
  local_40 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd48) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,1);
  local_38 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd4c) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,2);
  local_30 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd50) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,9);
  local_28 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd54) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,10);
  local_20 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd58) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,0xb);
  local_18 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd5c) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_58,0xc);
  *(int *)(param_1 + 0xd78) = param_2;
  *(int *)(param_1 + 0xd60) = (int)dVar1;
  return;
}



// ===== 801d4530 FUN_801d4530 =====

void FUN_801d4530(int *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  (**(code **)(*param_1 + 0x1a4))(param_1,0xc);
  fVar8 = FLOAT_80576010;
  fVar7 = FLOAT_8057600c;
  fVar6 = FLOAT_80576008;
  fVar5 = FLOAT_80576004;
  fVar4 = FLOAT_80576000;
  fVar3 = FLOAT_80575ffc;
  fVar2 = FLOAT_80575ff8;
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0x1de)) - DOUBLE_80576018;
  param_1[0x340] = (int)FLOAT_80575ff4;
  param_1[0x341] = (int)fVar2;
  param_1[0x342] = (int)fVar3;
  param_1[0x343] = (int)fVar3;
  param_1[0x344] = (int)fVar4;
  param_1[0x345] = (int)fVar5;
  param_1[0x346] = (int)fVar6;
  param_1[0x347] = (int)fVar5;
  param_1[0x348] = (int)fVar7;
  param_1[0x349] = (int)fVar8;
  param_1[0x34a] = (int)(float)dVar1;
  FUN_801d4810((int)param_1);
  param_1[0x35d] = 0;
  return;
}



// ===== 801d45e4 FUN_801d45e4 =====

void FUN_801d45e4(int param_1)

{
  double dVar1;
  int local_38;
  int local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_34 = *(int *)(param_1 + 0xd78);
  dVar1 = FUN_8014a130(&local_34,7);
  local_30 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd40) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_34,8);
  local_28 = (longlong)(int)dVar1;
  local_38 = *(int *)(param_1 + 0xd78) + 1;
  *(int *)(param_1 + 0xd44) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,3);
  local_20 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd48) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,4);
  local_18 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd4c) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,5);
  *(undefined4 *)(param_1 + 0xd74) = 1;
  *(int *)(param_1 + 0xd50) = (int)dVar1;
  return;
}



// ===== 801d46b4 FUN_801d46b4 =====

void FUN_801d46b4(int param_1)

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
  int local_38;
  int local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  fVar8 = FLOAT_80576020;
  fVar1 = FLOAT_80576020 * *(float *)(param_1 + 0xd04);
  fVar2 = FLOAT_80576020 * *(float *)(param_1 + 0xd08);
  fVar3 = FLOAT_80576020 * *(float *)(param_1 + 0xd0c);
  fVar4 = FLOAT_80576020 * *(float *)(param_1 + 0xd10);
  fVar5 = FLOAT_80576020 * *(float *)(param_1 + 0xd14);
  fVar6 = FLOAT_80576020 * *(float *)(param_1 + 0xd18);
  fVar7 = FLOAT_80576020 * *(float *)(param_1 + 0xd1c);
  *(float *)(param_1 + 0xd00) = FLOAT_80576020 * *(float *)(param_1 + 0xd00);
  *(float *)(param_1 + 0xd04) = fVar1;
  *(float *)(param_1 + 0xd08) = fVar2;
  *(float *)(param_1 + 0xd0c) = fVar3;
  *(float *)(param_1 + 0xd10) = fVar4;
  *(float *)(param_1 + 0xd14) = fVar5;
  *(float *)(param_1 + 0xd18) = fVar6;
  *(float *)(param_1 + 0xd1c) = fVar7;
  *(float *)(param_1 + 0xd20) = fVar8 * *(float *)(param_1 + 0xd20);
  *(float *)(param_1 + 0xd24) = fVar8 * *(float *)(param_1 + 0xd24);
  *(float *)(param_1 + 0xd28) = fVar8 * *(float *)(param_1 + 0xd28);
  FUN_801d4810(param_1);
  local_34 = *(int *)(param_1 + 0xd78);
  dVar9 = FUN_8014a130(&local_34,9);
  local_30 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd40) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_34,10);
  local_28 = (longlong)(int)dVar9;
  local_38 = *(int *)(param_1 + 0xd78) + 1;
  *(int *)(param_1 + 0xd44) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,6);
  local_20 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd48) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,7);
  local_18 = (longlong)(int)dVar9;
  *(int *)(param_1 + 0xd4c) = (int)dVar9;
  dVar9 = FUN_8014a130(&local_38,8);
  *(undefined4 *)(param_1 + 0xd74) = 2;
  *(int *)(param_1 + 0xd50) = (int)dVar9;
  return;
}



// ===== 801d4810 FUN_801d4810 =====

void FUN_801d4810(int param_1)

{
  DAT_803746f4 = *(float *)(param_1 + 0xd28) * FLOAT_80576024 * *(float *)(param_1 + 0xd2c);
  DAT_80374718 = *(float *)(param_1 + 0xd28) * FLOAT_80576024 * *(float *)(param_1 + 0xd30);
  DAT_8037473c = *(float *)(param_1 + 0xd28) * FLOAT_80576024 * *(float *)(param_1 + 0xd34);
  DAT_80374760 = *(float *)(param_1 + 0xd28) * FLOAT_80576024 * *(float *)(param_1 + 0xd38);
  DAT_80374784 = *(float *)(param_1 + 0xd28) * FLOAT_80576024 * *(float *)(param_1 + 0xd3c);
  return;
}



// ===== 801d4884 FUN_801d4884 =====

void FUN_801d4884(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 300))();
  iVar2 = (**(code **)(*param_1 + 0x130))(param_1);
  iVar2 = (iVar1 * 100) / iVar2;
  if (iVar2 < 0x33) {
    if (iVar2 < 0x1a) {
      if (param_1[0x35d] != 2) {
        FUN_801d46b4((int)param_1);
      }
    }
    else if (param_1[0x35d] != 1) {
      FUN_801d45e4((int)param_1);
    }
  }
  else if (param_1[0x35d] != 0) {
    FUN_801d4530(param_1);
  }
  return;
}



// ===== 801d4938 FUN_801d4938 =====

void FUN_801d4938(float *param_1,int *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  FUN_801d4994(param_1,param_2,pfVar1);
  return;
}



// ===== 801d4994 FUN_801d4994 =====

void FUN_801d4994(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  local_10 = pfVar2[2];
  *param_1 = *param_3;
  param_1[1] = fVar3;
  param_1[2] = fVar1;
  FUN_802343a4(param_1,&local_18,param_1);
  return;
}



// ===== 801d4a1c FUN_801d4a1c =====

double FUN_801d4a1c(int *param_1,float *param_2)

{
  double dVar1;
  float local_18 [2];
  float local_10;
  
  FUN_801d4994(local_18,param_1,param_2);
  dVar1 = thunk_FUN_8025f2dc((double)local_18[0],(double)local_10);
  return (double)(float)dVar1;
}



// ===== 801d4a58 FUN_801d4a58 =====

void FUN_801d4a58(double param_1,double param_2,int *param_3,float *param_4)

{
  FUN_801d4b10(param_1,param_3,param_4);
  FUN_801d4aac(param_2,param_3,param_4);
  return;
}



// ===== 801d4aac FUN_801d4aac =====

void FUN_801d4aac(double param_1,int *param_2,float *param_3)

{
  double dVar1;
  
  param_2[0x62] = (int)(float)param_1;
  dVar1 = FUN_801d4a1c(param_2,param_3);
  if (dVar1 <= (double)FLOAT_80576028) {
    if (dVar1 <= (double)FLOAT_80576030) {
      dVar1 = (double)(float)((double)FLOAT_8057602c + dVar1);
    }
  }
  else {
    dVar1 = (double)(float)(dVar1 - (double)FLOAT_8057602c);
  }
  param_2[0x67] = (int)(float)dVar1;
  return;
}



// ===== 801d4b10 FUN_801d4b10 =====

/* WARNING: Removing unreachable block (ram,0x801d4bcc) */
/* WARNING: Removing unreachable block (ram,0x801d4b20) */

void FUN_801d4b10(double param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_801d4994(&local_28,param_2,param_3);
  bVar4 = false;
  if (((FLOAT_8057600c == local_28) && (FLOAT_8057600c == local_24)) && (FLOAT_8057600c == local_20)
     ) {
    bVar4 = true;
  }
  if (!bVar4) {
    FUN_802343e4(&local_28,&local_28);
  }
  FUN_802343c8(param_1,&local_28,&local_28);
  fVar1 = *param_3;
  param_2[0x5f] = (int)local_28;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  param_2[0x60] = (int)local_24;
  param_2[0x61] = (int)local_20;
  param_2[100] = (int)fVar1;
  param_2[0x65] = (int)fVar2;
  param_2[0x66] = (int)fVar3;
  return;
}



// ===== 801d4bec FUN_801d4bec =====

void FUN_801d4bec(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  FUN_802343a4(&local_18,pfVar2,&local_18);
  dVar3 = thunk_FUN_8025f2dc((double)local_18,(double)local_10);
  (**(code **)(*param_1 + 0x24))((double)(float)dVar3,param_1);
  return;
}



// ===== 801d4c98 FUN_801d4c98 =====

/* WARNING: Removing unreachable block (ram,0x801d4d78) */
/* WARNING: Removing unreachable block (ram,0x801d4d70) */
/* WARNING: Removing unreachable block (ram,0x801d4d68) */
/* WARNING: Removing unreachable block (ram,0x801d4cb8) */
/* WARNING: Removing unreachable block (ram,0x801d4cb0) */
/* WARNING: Removing unreachable block (ram,0x801d4ca8) */

void FUN_801d4c98(double param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_4c;
  float local_48;
  float local_44;
  
  local_4c = FLOAT_8057600c;
  local_48 = FLOAT_8057600c;
  local_44 = FLOAT_80576034;
  dVar3 = (double)(**(code **)(*param_2 + 0x2c))();
  fVar2 = local_44;
  fVar1 = local_4c;
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  local_4c = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_44 = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  FUN_802343c8(param_1,&local_4c,&local_4c);
  param_2[0x5f] = (int)local_4c;
  param_2[0x60] = (int)local_48;
  param_2[0x61] = (int)local_44;
  return;
}



// ===== 801d4d94 FUN_801d4d94 =====

void FUN_801d4d94(int *param_1,float *param_2)

{
  float afStack_18 [6];
  
  FUN_801d4994(afStack_18,param_1,param_2);
  FUN_80234440(afStack_18);
  return;
}



// ===== 801d4dc8 FUN_801d4dc8 =====

void FUN_801d4dc8(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  FUN_801d4d94(param_1,pfVar1);
  return;
}



// ===== 801d4e14 FUN_801d4e14 =====

void FUN_801d4e14(int param_1,uint param_2)

{
  FUN_80031cf8(*(int *)(param_1 + 0x70),param_2);
  return;
}



// ===== 801d4e1c FUN_801d4e1c =====

/* WARNING: Removing unreachable block (ram,0x801d4fe8) */
/* WARNING: Removing unreachable block (ram,0x801d4fe0) */
/* WARNING: Removing unreachable block (ram,0x801d4e34) */
/* WARNING: Removing unreachable block (ram,0x801d4e2c) */

double FUN_801d4e1c(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  local_40 = FLOAT_8057600c;
  local_3c = FLOAT_8057600c;
  local_38 = FLOAT_80576034;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  fVar3 = local_38;
  fVar2 = local_40;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_40 = (float)((double)fVar2 * dVar5 + (double)(float)((double)fVar3 * (double)(float)dVar4));
  local_38 = (float)((double)fVar2 * -(double)(float)dVar4 + (double)(float)((double)fVar3 * dVar5))
  ;
  dVar4 = FUN_80234428(&local_40);
  if (dVar4 <= (double)FLOAT_80576038) {
    local_40 = DAT_804890c8;
    local_3c = DAT_804890cc;
    local_38 = DAT_804890d0;
  }
  else {
    bVar1 = false;
    if (((FLOAT_8057600c == local_40) && (FLOAT_8057600c == local_3c)) &&
       (FLOAT_8057600c == local_38)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_40,&local_40);
    }
  }
  FUN_801d4938(&local_4c,param_1);
  dVar4 = FUN_80234428(&local_4c);
  if (dVar4 <= (double)FLOAT_80576038) {
    local_4c = DAT_804890c8;
    local_48 = DAT_804890cc;
    local_44 = DAT_804890d0;
  }
  else {
    bVar1 = false;
    if (((FLOAT_8057600c == local_4c) && (FLOAT_8057600c == local_48)) &&
       (FLOAT_8057600c == local_44)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_4c,&local_4c);
    }
  }
  return (double)(local_38 * local_44 + local_40 * local_4c + local_3c * local_48);
}



// ===== 801d5004 FUN_801d5004 =====

void FUN_801d5004(double param_1,int param_2,char param_3,int param_4)

{
  if (param_4 == 0) {
    FUN_800a25e4(param_2 + 0x27c,(int)param_3);
    return;
  }
  FUN_800a2560(param_1,(int *)(param_2 + 0x27c),(int)param_3);
  return;
}



// ===== 801d5024 FUN_801d5024 =====

void FUN_801d5024(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a794(-0x7fb46260,0x23f3,pfVar1);
  param_1[0x52] = param_1[0x52] | 0x8000000;
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,9,1);
  return;
}



// ===== 801d50b4 FUN_801d50b4 =====

void FUN_801d50b4(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = &DAT_80374aa8;
  *param_1 = 0;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  param_1[3] = 0;
  return;
}



// ===== 801d50e4 FUN_801d50e4 =====

int * FUN_801d50e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != (int *)0x0) {
    param_9[4] = (int)&DAT_80374aa8;
    FUN_801d5250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80374aa8,param_11,param_12,param_13,param_14,param_15,param_16);
    param_9[3] = 0;
    if (param_9 != (int *)0x0) {
      FUN_802dea2c(param_9,0);
    }
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}



// ===== 801d5160 FUN_801d5160 =====

void FUN_801d5160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  if (param_10 == (int *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_80374b54,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80374b30,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_802deba4(param_9,(int *)((int)register0x00000004 + -0x18),param_10);
  return;
}



// ===== 801d51d8 FUN_801d51d8 =====

void FUN_801d51d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_801d53a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10);
  if (*(int *)(param_9 + 0xc) != 0) {
    (**(code **)(*(int *)(*(int *)(param_9 + 0xc) + 0x74) + 0x14))();
  }
  *(undefined4 **)(param_9 + 0xc) = puVar1;
  (**(code **)(puVar1[0x1d] + 0xc))(puVar1);
  return;
}



// ===== 801d5250 FUN_801d5250 =====

void FUN_801d5250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r22;
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = (int *)param_9[1];
  while (piVar2 != param_9 + 1) {
    if (piVar2 == (int *)0x0) {
      uVar3 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r22);
      param_1 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    piVar1 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b54,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80374b30
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    FUN_802debd0(param_9,piVar2);
    piVar2 = piVar1;
  }
  return;
}



// ===== 801d530c FUN_801d530c =====

undefined4
FUN_801d530c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  if (param_9[3] != 0) {
    iVar1 = (**(code **)(*(int *)(param_9[3] + 0x74) + 0x10))();
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*(int *)(param_9[3] + 0x74) + 0x14))();
      FUN_801d5250(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
      return 0;
    }
    (**(code **)(*(int *)(param_9[3] + 0x74) + 0x18))();
  }
  return 1;
}



// ===== 801d53a0 FUN_801d53a0 =====

undefined4 *
FUN_801d53a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 in_stack_fffffff8;
  
  puVar2 = (undefined4 *)0x0;
  iVar3 = 0;
  puVar4 = *(undefined4 **)(param_9 + 4);
  while( true ) {
    bVar1 = false;
    if ((iVar3 < param_10) && (puVar4 != (undefined4 *)(param_9 + 4))) {
      bVar1 = true;
    }
    if (!bVar1) break;
    puVar4 = (undefined4 *)*puVar4;
    iVar3 = iVar3 + 1;
  }
  if (puVar4 != (undefined4 *)(param_9 + 4)) {
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,0
                           ,iVar3,in_r8,in_r9,in_r10,in_stack_fffffff8);
      FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00,puVar2,
                   iVar3,in_r8,in_r9,in_r10,in_stack_fffffff8);
    }
    puVar2 = puVar4;
  }
  return puVar2;
}



