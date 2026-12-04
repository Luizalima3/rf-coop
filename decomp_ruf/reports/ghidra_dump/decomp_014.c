// ===== 8019eea0 FUN_8019eea0 =====

void FUN_8019eea0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  
  iVar1 = FUN_800a4500(param_2);
  if (iVar1 != 0) {
    FUN_8023411c((float *)(iVar1 + 0x40),param_3,param_3);
  }
  return;
}



// ===== 8019eee8 FUN_8019eee8 =====

void FUN_8019eee8(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if ((&DAT_8035616c)[param_3] == 0) {
    iVar1 = FUN_800d782c(param_3,param_4,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  else {
    local_28 = *param_4;
    local_24 = param_4[1];
    local_20 = param_4[2];
    iVar1 = FUN_800d7758(param_3,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x24);
    iVar2 = FUN_8010b43c(&DAT_804b9da0,param_5);
    *(int *)(iVar1 + 0x20) = iVar2;
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    if (((param_6 == 0) && (-1 < param_2)) && (param_2 < 0x20)) {
      *(int *)(param_1 + param_2 * 0x14 + 0xc) = iVar1;
    }
  }
  return;
}



// ===== 8019efd8 FUN_8019efd8 =====

/* WARNING: Removing unreachable block (ram,0x8019f13c) */
/* WARNING: Removing unreachable block (ram,0x8019efe8) */

void FUN_8019efd8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float *param_5,
                 int param_6,int param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar10;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559fc();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  if ((iVar8 == -1) || (uVar4 = FUN_8019ee58(iVar7,iVar8,1), uVar4 != 0)) {
    local_4c = *param_5;
    local_48 = param_5[1];
    local_44 = param_5[2];
    FUN_8019eea0(iVar7,param_4,&local_4c);
    if ((&DAT_8035616c)[param_3] == 0) {
      iVar5 = FUN_800d782c(param_3,&local_4c,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_58 = local_4c;
      local_54 = local_48;
      local_50 = local_44;
      iVar5 = FUN_800d7758(param_3,&local_58,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    if (iVar5 != 0) {
      uVar9 = *(undefined4 *)(iVar5 + 0x24);
      iVar6 = FUN_8010b43c(&DAT_804b9da0,param_6);
      *(int *)(iVar5 + 0x20) = iVar6;
      *(undefined4 *)(iVar5 + 0x24) = uVar9;
      if (param_8 == 0) {
        *(int *)(iVar7 + iVar8 * 0x14 + 0xc) = iVar5;
      }
      if (param_7 != 0) {
        fVar1 = *param_5;
        fVar2 = param_5[1];
        fVar3 = param_5[2];
        iVar7 = iVar7 + iVar8 * 0x14;
        *(int *)(iVar7 + 0xc) = iVar5;
        *(int *)(iVar7 + 0x10) = param_4;
        *(float *)(iVar7 + 0x14) = fVar1;
        *(float *)(iVar7 + 0x18) = fVar2;
        *(float *)(iVar7 + 0x1c) = fVar3;
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 8019f15c FUN_8019f15c =====

void FUN_8019f15c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xffffffff;
  param_2[2] = DAT_804890c8;
  param_2[3] = DAT_804890cc;
  param_2[4] = DAT_804890d0;
  return;
}



// ===== 8019f198 FUN_8019f198 =====

void FUN_8019f198(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_8019ed94(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}



// ===== 8019f1e4 FUN_8019f1e4 =====

undefined4 * FUN_8019f1e4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_800d9ce0(param_1);
  fVar3 = FLOAT_805757f0;
  fVar2 = FLOAT_805757ec;
  fVar1 = FLOAT_805757e8;
  *param_1 = &DAT_80370dc0;
  param_1[0x48] = 4;
  param_1[0x49] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x4b] = fVar2;
  param_1[0x4c] = fVar3;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  return param_1;
}



// ===== 8019f250 FUN_8019f250 =====

int FUN_8019f250(int param_1,int param_2)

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



// ===== 8019f320 FUN_8019f320 =====

/* WARNING: Removing unreachable block (ram,0x8019f50c) */
/* WARNING: Removing unreachable block (ram,0x8019f504) */
/* WARNING: Removing unreachable block (ram,0x8019f338) */
/* WARNING: Removing unreachable block (ram,0x8019f330) */

int * FUN_8019f320(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  iVar3 = FUN_80031cf8(param_1[0x1e],3);
  if (iVar3 == 0) {
    piVar4 = FUN_800da1fc(param_1);
  }
  else {
    local_38 = FLOAT_805757f0;
    local_3c = FLOAT_805757f0;
    local_40 = FLOAT_805757f0;
    local_4c = FLOAT_805757f0;
    local_48 = FLOAT_805757f0;
    local_44 = FLOAT_805757f0;
    FUN_80042474(&local_40,*(float **)(iVar3 + 0x50),&local_4c);
    FUN_80234380(&local_40,(float *)(param_1 + 1),&local_40);
    local_58 = DAT_804890d4;
    local_54 = DAT_804890d8;
    local_50 = DAT_804890dc;
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_50;
    fVar1 = local_58;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_78 = local_54;
    local_7c = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_74 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    local_58 = local_7c;
    local_50 = local_74;
    FUN_802343c8((double)FLOAT_805757f4,&local_7c,&local_7c);
    FUN_802343a4(&local_40,&local_7c,&local_40);
    if (*(int *)(iVar3 + 0x40) == 0) {
      pfVar5 = *(float **)(iVar3 + 0x54);
    }
    else {
      pfVar5 = (float *)(*(int *)(*(int *)(iVar3 + 0x40) + 0x20) + 0x40);
    }
    local_64 = local_40;
    local_60 = local_3c;
    local_5c = local_38;
    FUN_80234380(&local_64,pfVar5,&local_64);
    local_70 = local_40;
    local_6c = local_3c;
    local_68 = local_38;
    FUN_80234380(&local_70,pfVar5 + 3,&local_70);
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    FUN_800ca4dc(dVar6,(float *)(param_1 + 0x20),&local_40,&local_64,&local_70);
    piVar4 = param_1 + 0x20;
  }
  return piVar4;
}



// ===== 8019f530 FUN_8019f530 =====

void FUN_8019f530(int *param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  undefined8 local_10;
  
  iVar3 = (**(code **)(*param_1 + 0x94))();
  if ((iVar3 == 0) && (FUN_800d9ffc(param_1), dVar1 = DOUBLE_805757f8, param_1[0x1d] < 0)) {
    iVar3 = param_1[0x48];
    if (iVar3 == 0) {
      param_1[0x4e] = 0;
      param_1[0x48] = 1;
    }
    else if (iVar3 == 1) {
      uVar2 = param_1[0x4e] + 1U ^ 0x80000000;
      param_1[0x4e] = param_1[0x4e] + 1U;
      if ((float)param_1[0x4a] <= (float)((double)CONCAT44(0x43300000,uVar2) - dVar1)) {
        param_1[0x48] = 2;
        param_1[0x4e] =
             (int)((float)((double)CONCAT44(0x43300000,uVar2) - dVar1) - (float)param_1[0x4a]);
      }
    }
    else if (iVar3 == 2) {
      FUN_8019f680(param_1);
      param_1[0x4f] = 0;
      param_1[0x48] = 3;
    }
    else if (iVar3 == 3) {
      local_10 = (double)CONCAT44(0x43300000,param_1[0x4f] + 1U ^ 0x80000000);
      param_1[0x4f] = param_1[0x4f] + 1U;
      if ((float)param_1[0x4b] <= (float)(local_10 - dVar1)) {
        param_1[0x48] = 1;
      }
    }
  }
  return;
}



// ===== 8019f680 FUN_8019f680 =====

/* WARNING: Removing unreachable block (ram,0x8019f9e0) */
/* WARNING: Removing unreachable block (ram,0x8019f9d8) */
/* WARNING: Removing unreachable block (ram,0x8019f698) */
/* WARNING: Removing unreachable block (ram,0x8019f690) */

void FUN_8019f680(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  double dVar7;
  double dVar8;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  longlong local_40;
  longlong local_38;
  
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  local_4c = *pfVar3;
  local_48 = pfVar3[1];
  local_44 = pfVar3[2];
  puVar4 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_54 = (float)puVar4[1];
  local_58 = *puVar4;
  local_50 = puVar4[2];
  if (ABS(local_48 - local_54) <= FLOAT_805708d4) {
    iVar5 = FUN_80031cf8(param_1[0x1e],4);
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      local_4c = *(float *)(iVar5 + 0xc);
      local_48 = *(float *)(iVar5 + 0x1c);
      local_44 = *(float *)(iVar5 + 0x2c);
    }
    local_64 = DAT_804890d4;
    local_60 = DAT_804890d8;
    local_5c = DAT_804890dc;
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_7c = local_64;
    local_78 = local_60;
    local_74 = local_5c;
    dVar8 = FUN_80262704(dVar7);
    dVar8 = (double)(float)dVar8;
    dVar7 = FUN_80262b10(dVar7);
    local_6c = local_60;
    local_70 = (float)((double)local_7c * dVar8 +
                      (double)(float)((double)local_74 * (double)(float)dVar7));
    local_68 = (float)((double)local_7c * -(double)(float)dVar7 +
                      (double)(float)((double)local_74 * dVar8));
    local_64 = local_70;
    local_5c = local_68;
    FUN_802343c8((double)FLOAT_805708d8,&local_70,&local_70);
    FUN_80234380(&local_4c,&local_70,&local_4c);
    if ((float)param_1[0x4d] <= FLOAT_805757f0) {
      param_1[0x4d] = (int)FLOAT_80575800;
    }
    dVar7 = (double)((float)param_1[0x49] / (float)param_1[0x4d]);
    if ((double)((float)param_1[0x49] / (float)param_1[0x4d]) < (double)FLOAT_805708dc) {
      dVar7 = (double)FLOAT_805708dc;
    }
    if (FLOAT_805757f0 == (float)param_1[0x4c]) {
      param_1[0x4c] = (int)FLOAT_805708d0;
    }
    puVar6 = FUN_8017748c((double)FLOAT_805757f0,-1,1);
    if (puVar6 != (undefined *)0x0) {
      *(undefined4 *)(puVar6 + 0x124) = 0x2080a5;
      fVar1 = FLOAT_80575804;
      uVar2 = DAT_805708e0;
      *(float *)(puVar6 + 0x100) = local_4c;
      local_80 = FLOAT_805757f0;
      *(float *)(puVar6 + 0x104) = local_48;
      *(float *)(puVar6 + 0x108) = local_44;
      *(float *)(puVar6 + 8) = local_4c;
      *(float *)(puVar6 + 0xc) = local_48;
      *(float *)(puVar6 + 0x10) = local_44;
      *(undefined4 *)(puVar6 + 0x14c) = 0xc5;
      *(undefined4 *)(puVar6 + 0x160) = 0x57;
      *(undefined4 *)(puVar6 + 0x16c) = uVar2;
      *(undefined4 *)(puVar6 + 0x150) = 0x1093;
      puVar6[0x1a4] = puVar6[0x1a4] & 0x9f | 0x80;
      *(int *)(puVar6 + 0x128) = param_1[0x4d];
      *(float *)(puVar6 + 0x134) = fVar1;
      local_84 = local_80;
      local_88 = local_80;
      FUN_802343e4(&local_64,&local_88);
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      if ((float)dVar8 <= FLOAT_80575808) {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        if (FLOAT_80575810 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          fVar1 = (float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          fVar1 = FLOAT_8057580c + (float)dVar8;
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = (float)dVar8 - FLOAT_8057580c;
      }
      local_38 = (longlong)(int)dVar7;
      local_40 = (longlong)(int)(FLOAT_80575814 * fVar1);
      *(short *)(puVar6 + 0x142) = (short)(int)(FLOAT_80575814 * fVar1);
      *(undefined4 *)(puVar6 + 0xf0) = 2;
      *(int *)(puVar6 + 0x148) = (int)dVar7;
      FUN_80177d54((int)puVar6,(int *)0x0);
      iVar5 = param_1[0x4c];
      *(int *)(puVar6 + 0x130) = iVar5;
      *(int *)(puVar6 + 0x24) = iVar5;
      *(undefined4 *)(puVar6 + 0x40) = 0;
    }
  }
  return;
}



// ===== 8019fa34 FUN_8019fa34 =====

void FUN_8019fa34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  
  dVar1 = DOUBLE_80575818;
  *(float *)(param_1 + 0x134) = (float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_80575818);
  *(float *)(param_1 + 0x130) = (float)((double)CONCAT44(0x43300000,param_4) - dVar1);
  return;
}



// ===== 8019fa70 FUN_8019fa70 =====

undefined4 * FUN_8019fa70(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_80575820;
  param_1[0x3b] = FLOAT_80575820;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x3e] = fVar1;
  param_1[0x3d] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x41] = fVar1;
  param_1[0x40] = fVar1;
  param_1[0x3f] = fVar1;
  *param_1 = &DAT_80370e68;
  return param_1;
}



// ===== 8019fad4 FUN_8019fad4 =====

int FUN_8019fad4(int param_1,int param_2)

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



// ===== 8019fb90 FUN_8019fb90 =====

bool FUN_8019fb90(double param_1,double param_2,double param_3,int param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,uint param_9,
                 undefined4 param_10)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_4 + 0x48) == 0;
  if (bVar1) {
    FUN_80094a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4,
                 param_9 | 0x200000,param_10);
  }
  return bVar1;
}



// ===== 8019fbdc FUN_8019fbdc =====

void FUN_8019fbdc(int *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  fVar2 = FLOAT_80575828;
  *param_2 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_2[1] = fVar1;
  param_2[2] = puVar3[2];
  param_2[1] = fVar1 + fVar2 + (float)param_1[0x2d];
  return;
}



// ===== 8019fc4c FUN_8019fc4c =====

void FUN_8019fc4c(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = *param_4;
  local_18 = (float)param_4[1];
  local_14 = param_4[2];
  if (param_2 == 0xc) {
    if (param_1[0x282] - 0x1fU < 2) {
      switch(param_1[0x170]) {
      case 0x266:
        param_2 = 0xf;
        break;
      case 0x267:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x1e,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xf;
        break;
      case 0x268:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x1f,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xf;
        break;
      case 0x269:
      case 0x26a:
        param_2 = 0xe;
        break;
      case 0x26b:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x23,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xd;
        break;
      case 0x26c:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x97,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      case 0x26d:
        param_2 = 0xd;
        break;
      case 0x26e:
        param_2 = 0xc;
        break;
      case 0x26f:
        dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
        local_24 = (float)dVar3;
        local_28 = FLOAT_80575830;
        local_20 = FLOAT_80575830;
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
        FUN_800d783c(0x49,puVar2,&local_28,(float *)&DAT_804890c8);
        param_2 = 0xc;
        break;
      case 0x270:
        param_2 = 0xc;
      }
    }
  }
  else if (param_2 == 0x5d) {
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe9) {
    bVar1 = (&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14];
    if (bVar1 == 3) {
      param_2 = 0xeb;
    }
    else if (bVar1 < 3) {
      if (1 < bVar1) {
        param_2 = 0xea;
      }
    }
    else if (bVar1 < 5) {
      param_2 = 0xec;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe1) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x02') {
      param_2 = 0xe2;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe3) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x04') {
      param_2 = 0xe4;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe5) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x02') {
      param_2 = 0xe6;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe7) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x04') {
      param_2 = 0xe8;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0x18) {
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
    local_18 = (float)dVar3;
    param_2 = FUN_801a04c4((int)param_1);
  }
  else if (param_2 == 0x50) {
    param_2 = (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] + 0x4f;
  }
  else if (param_2 == 0x59) {
    if (2 < (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14]) {
      param_2 = 0x5a;
    }
  }
  else if (param_2 == 0x65) {
    param_2 = (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] + 100;
  }
  else if ((param_2 == 10) && (2 < (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14])) {
    param_2 = 0xb;
  }
  if ((param_2 != -1) && ((&DAT_8035616c)[param_2] == 0)) {
    FUN_800d783c(param_2,param_3,&local_1c,(float *)&DAT_804890c8);
  }
  return;
}



// ===== 801a0220 FUN_801a0220 =====

void FUN_801a0220(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
  }
  if (param_2 == 0x4d) {
    bVar1 = false;
    if ((0x275 < param_1[0x170]) && (param_1[0x170] < 0x27b)) {
      bVar1 = true;
    }
    if (((bVar1) && (DAT_80499178 != 0)) && (param_1[0xa4] != 5)) {
      local_18 = FLOAT_80575830;
      local_1c = FLOAT_80575830;
      local_20 = FLOAT_80575830;
      local_24 = FLOAT_80575830;
      local_28 = FLOAT_80575830;
      local_2c = FLOAT_80575830;
      iVar2 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_20,200,&DAT_804890c8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_20,0,&DAT_804890c8);
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 0x34))(param_1,&local_20,0x15,&DAT_804890c8);
          dVar4 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
        }
        else {
          dVar4 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
        }
      }
      else {
        dVar4 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
      }
      local_28 = (float)dVar4;
      piVar3 = FUN_800d7768(0x4d,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x572] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        local_38 = local_2c;
        local_34 = local_28;
        local_30 = local_24;
        FUN_801582b4((int *)param_1[0x572],&local_38);
      }
    }
  }
  else if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) ||
          (((param_2 == 3 || (param_2 == 4)) || (param_2 == 5)))) {
    iVar2 = FUN_800d7ac8(param_2,&DAT_804890c8,&DAT_804890c8);
    param_1[0x572] = iVar2;
  }
  return;
}



// ===== 801a043c FUN_801a043c =====

undefined4 FUN_801a043c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x30);
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x2000) != 0) {
      if (param_3 == 0) {
        return 8;
      }
      return 9;
    }
    if ((uVar1 & 0xc00) == 0) {
      return 6;
    }
    if (param_3 == 0) {
      return 6;
    }
    return 7;
  }
  if ((uVar1 & 0x100000) != 0) {
    return 0x6a;
  }
  if ((uVar1 & 0x200000) != 0) {
    return 0x6b;
  }
  if ((uVar1 & 0x400000) != 0) {
    return 0x6c;
  }
  if ((uVar1 & 0x800000) == 0) {
    return 6;
  }
  return 0x6d;
}



// ===== 801a04c4 FUN_801a04c4 =====

undefined4 FUN_801a04c4(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x142);
  if (cVar1 == '\x01') {
    return 0xffffffff;
  }
  if (cVar1 == '\x02') {
    return 0x3d;
  }
  if (cVar1 == '\x04') {
    return 0x42;
  }
  if (cVar1 == '\v') {
    return 0x46;
  }
  if ((cVar1 == '\b') || (cVar1 == '\t')) {
    return 0x3c;
  }
  if (cVar1 == '\n') {
    return 0x45;
  }
  return 0xffffffff;
}



// ===== 801a0530 FUN_801a0530 =====

void FUN_801a0530(int *param_1)

{
  int iVar1;
  double dVar2;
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
  
  if ((param_1[0x282] == 7) && (param_1[0x572] != 0)) {
    local_c = FLOAT_80575830;
    local_10 = FLOAT_80575830;
    local_14 = FLOAT_80575830;
    local_18 = FLOAT_80575830;
    local_1c = FLOAT_80575830;
    local_20 = FLOAT_80575830;
    iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_14,200,&DAT_804890c8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_14,0,&DAT_804890c8);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_14,0x15,&DAT_804890c8);
        dVar2 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
      }
      else {
        dVar2 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
      }
    }
    else {
      dVar2 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
    }
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    local_1c = (float)dVar2;
    FUN_8015811c((int *)param_1[0x572],&local_2c);
    local_38 = local_20;
    local_34 = local_1c;
    local_30 = local_18;
    FUN_801582b4((int *)param_1[0x572],&local_38);
  }
  return;
}



// ===== 801a06a0 FUN_801a06a0 =====

/* WARNING: Removing unreachable block (ram,0x801a0934) */
/* WARNING: Removing unreachable block (ram,0x801a06b0) */

void FUN_801a06a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    if (*(int **)(iVar1 + 0x161c) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar1 + 0x161c));
      *(undefined4 *)(iVar1 + 0x161c) = 0;
    }
    if (*(int **)(iVar1 + 0x1620) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar1 + 0x1620));
      *(undefined4 *)(iVar1 + 0x1620) = 0;
    }
    *(undefined4 *)(iVar1 + 0x1644) = 0;
  }
  else {
    FUN_801a06a0();
    iVar4 = -1;
    iVar6 = -1;
    iVar5 = -1;
    local_34 = FLOAT_80575830;
    dVar7 = (double)FLOAT_8057582c;
    local_38 = FLOAT_80575830;
    local_48[3] = FLOAT_80575830;
    local_48[0] = DAT_8033aef8;
    local_48[1] = (float)DAT_8033aefc;
    local_48[2] = (float)DAT_8033af00;
    if (DAT_8057117c == 2) {
      local_78[3] = DAT_8033af1c;
      local_68 = DAT_8033af20;
      local_64 = DAT_8033af24;
      iVar4 = FUN_8014d9a4(0x201b);
      iVar5 = 0x1b;
      iVar4 = local_78[iVar4 + 2];
      iVar6 = 200;
    }
    else if (DAT_8057117c < 2) {
      if (DAT_8057117c == 0) {
        local_54 = DAT_8033af04;
        local_50 = DAT_8033af08;
        local_4c = DAT_8033af0c;
        iVar4 = FUN_8014d9a4(0x2024);
        iVar5 = 0x1b;
        iVar4 = local_78[iVar4 + 8];
        iVar6 = 0xca;
        iVar2 = FUN_8014d9a4(0x2015);
        dVar7 = (double)local_48[iVar2 + -1];
      }
      else if (-1 < DAT_8057117c) {
        local_60 = DAT_8033af10;
        local_5c = DAT_8033af14;
        local_58 = DAT_8033af18;
        iVar4 = FUN_8014d9a4(0x2017);
        iVar5 = 0x1b;
        iVar4 = local_78[iVar4 + 5];
        iVar6 = 200;
      }
    }
    else if ((DAT_8057117c < 9) && (DAT_8057117c < 4)) {
      local_78[0] = DAT_8033af28;
      local_78[1] = DAT_8033af2c;
      local_78[2] = DAT_8033af30;
      iVar4 = FUN_8014d9a4(0x2024);
      iVar5 = 0x11;
      iVar4 = local_78[iVar4 + -1];
      iVar6 = 0xc9;
      iVar2 = FUN_8014d9a4(0x2011);
      dVar7 = (double)local_48[iVar2 + -1];
    }
    if ((((iVar4 != -1) && (iVar6 != -1)) && (iVar5 != -1)) &&
       (((piVar3 = (int *)FUN_80077dec(iVar4), piVar3 != (int *)0x0 && (piVar3[0x20] < 0)) &&
        (iVar4 = (**(code **)(*piVar3 + 0x34))(piVar3,local_48 + 3,iVar6,&DAT_804890c8), iVar4 != 0)
        ))) {
      piVar3 = FUN_800d7768(iVar5,local_48 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar1 + 0x161c) = piVar3;
      FUN_80157f78(dVar7,piVar3);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 801a0954 FUN_801a0954 =====

void FUN_801a0954(int param_1)

{
  *(undefined4 *)(param_1 + 0x15e8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15f0) = 0;
  *(undefined4 *)(param_1 + 0x15f8) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x15fc) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x1600) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x15ec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15f4) = 0;
  *(undefined4 *)(param_1 + 0x1604) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x1608) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x160c) = DAT_804890d0;
  return;
}



// ===== 801a09a8 FUN_801a09a8 =====

void FUN_801a09a8(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar9 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar7 = 0;
  iVar8 = 2;
  piVar6 = piVar4;
  do {
    if (piVar6[0x57c] == 0) {
      local_28 = FLOAT_80575830;
      local_2c = FLOAT_80575830;
      local_30 = FLOAT_80575830;
      if (param_3 == -1) {
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_48 = *pfVar5;
        local_44 = pfVar5[1];
        local_40 = pfVar5[2];
        FUN_80234380(&local_48,param_4,&local_48);
        local_30 = local_48;
        local_2c = local_44;
        local_28 = local_40;
      }
      else {
        iVar8 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_30,param_3,&DAT_804890c8);
        if (iVar8 == 0) {
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
          local_30 = *pfVar5;
          local_2c = pfVar5[1];
          local_28 = pfVar5[2];
        }
      }
      piVar6 = FUN_800d783c((int)uVar9,&local_30,&DAT_804b15c0,(float *)&DAT_804890c8);
      fVar1 = *param_4;
      piVar4[iVar7 + 0x57c] = (int)piVar6;
      fVar2 = param_4[1];
      piVar4[iVar7 + 0x57a] = param_3;
      fVar3 = param_4[2];
      piVar4[iVar7 * 3 + 0x57e] = (int)fVar1;
      piVar4[iVar7 * 3 + 0x57f] = (int)fVar2;
      piVar4[iVar7 * 3 + 0x580] = (int)fVar3;
      goto LAB_801a0b94;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_34 = FLOAT_80575830;
  local_38 = FLOAT_80575830;
  local_3c = FLOAT_80575830;
  iVar7 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_3c,param_3,&DAT_804890c8);
  if (iVar7 == 0) {
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_3c = *pfVar5;
    local_38 = pfVar5[1];
    local_34 = pfVar5[2];
  }
  FUN_800d783c((int)uVar9,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
LAB_801a0b94:
  FUN_80255a58();
  return;
}



// ===== 801a0bac FUN_801a0bac =====

/* WARNING: Removing unreachable block (ram,0x801a0cfc) */
/* WARNING: Removing unreachable block (ram,0x801a0bbc) */

void FUN_801a0bac(void)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar1 = (int *)FUN_80255a08();
  dVar8 = (double)FLOAT_80575830;
  pfVar6 = (float *)(piVar1 + 0x57e);
  uVar5 = 0;
  piVar7 = piVar1;
  do {
    if ((int *)piVar7[0x57c] != (int *)0x0) {
      uVar2 = FUN_80320fe4((int *)piVar7[0x57c]);
      if (uVar2 == 0) {
        piVar7[0x57c] = 0;
      }
      else {
        local_38 = (float)dVar8;
        local_3c = (float)dVar8;
        local_40 = (float)dVar8;
        if (piVar7[0x57a] == -1) {
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
          local_4c = *pfVar3;
          local_48 = pfVar3[1];
          local_44 = pfVar3[2];
          FUN_80234380(&local_4c,pfVar6,&local_4c);
          local_40 = local_4c;
          local_3c = local_48;
          local_38 = local_44;
        }
        else {
          iVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_40,piVar7[0x57a],&DAT_804890c8);
          if (iVar4 == 0) {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_40 = *pfVar3;
            local_3c = pfVar3[1];
            local_38 = pfVar3[2];
          }
        }
        local_58 = local_40;
        local_54 = local_3c;
        local_50 = local_38;
        FUN_8015811c((int *)piVar7[0x57c],&local_58);
      }
    }
    uVar5 = uVar5 + 1;
    pfVar6 = pfVar6 + 3;
    piVar7 = piVar7 + 1;
  } while (uVar5 < 2);
  FUN_80255a54();
  return;
}



// ===== 801a0d1c FUN_801a0d1c =====

void FUN_801a0d1c(undefined4 *param_1)

{
  param_1[0xb] = 0;
  *param_1 = &DAT_80370ec8;
  return;
}



// ===== 801a0d34 FUN_801a0d34 =====

void FUN_801a0d34(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = &DAT_8033af38;
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)FUN_80097da4();
    uVar2 = FUN_800a3168(*puVar1,*puVar4);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    *param_1 = uVar2;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 10);
  return;
}



// ===== 801a0d9c FUN_801a0d9c =====

void FUN_801a0d9c(int *param_1)

{
  if ((DAT_80571100 == 1) && (param_1[0xb] == 0)) {
    param_1[0xb] = 1;
    (**(code **)(*param_1 + 0x38))();
  }
  if ((DAT_80571100 == 0) && (param_1[0xb] == 1)) {
    param_1[0xb] = 0;
    (**(code **)(*param_1 + 0x34))(param_1);
  }
  return;
}



// ===== 801a0e28 FUN_801a0e28 =====

void FUN_801a0e28(undefined4 param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  dVar7 = DOUBLE_80575850;
  fVar5 = FLOAT_80575848;
  dVar4 = DOUBLE_80575840;
  fVar3 = FLOAT_8057583c;
  fVar2 = FLOAT_80575838;
  fVar1 = FLOAT_80575848 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80575850);
  *(float *)(param_2 + 0x40) = FLOAT_80575838;
  fVar6 = FLOAT_8057584c;
  *(float *)(param_2 + 0x40) = fVar2;
  *(float *)(param_2 + 0x48) = fVar3;
  *(float *)(param_2 + 0x3c) = (float)(dVar4 * (double)fVar1);
  *(float *)(param_2 + 0x44) =
       fVar6 * (fVar5 * (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - dVar7) + fVar5);
  return;
}



// ===== 801a0e9c FUN_801a0e9c =====

/* WARNING: Removing unreachable block (ram,0x801a0fa8) */
/* WARNING: Removing unreachable block (ram,0x801a0fa0) */
/* WARNING: Removing unreachable block (ram,0x801a0f98) */
/* WARNING: Removing unreachable block (ram,0x801a0ebc) */
/* WARNING: Removing unreachable block (ram,0x801a0eb4) */
/* WARNING: Removing unreachable block (ram,0x801a0eac) */

void FUN_801a0e9c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
                 int param_11)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  double extraout_f1;
  double dVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)uVar6;
  piVar3[0x1d] = (int)(float)extraout_f1;
  piVar3[0x1e] = (int)(float)param_2;
  piVar3[0x20] = (int)(float)param_3;
  piVar3[0x21] = (int)(float)param_4;
  dVar5 = extraout_f1;
  (**(code **)(*piVar3 + 0xc))(piVar3);
  (**(code **)(*piVar3 + 0x1c))
            ((double)(float)piVar3[0x1d],(double)(float)piVar3[0x1e],(double)(float)piVar3[0x20],
             (double)(float)piVar3[0x21],piVar3);
  *(undefined1 *)(piVar3 + 0xb) = 0xff;
  piVar3[0x17] = param_11;
  piVar3[6] = param_9;
  if ((param_9 != 0) && (iVar2 = FUN_8004c630(param_9), param_10 < iVar2)) {
    piVar3[7] = param_10;
  }
  dVar4 = (double)FLOAT_80575858;
  piVar3[3] = (int)(float)param_5;
  if (dVar4 == param_6) {
    param_6 = dVar5;
  }
  fVar1 = FLOAT_8057583c;
  if (*(int *)((int)((ulonglong)uVar6 >> 0x20) + 0x2c) == 1) {
    fVar1 = FLOAT_8057585c;
  }
  piVar3[0x22] = (int)((FLOAT_8057583c - fVar1) * (float)(param_6 - dVar5));
  FUN_80255a58();
  return;
}



// ===== 801a1044 FUN_801a1044 =====

void FUN_801a1044(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_8010a914(-0x7fb46260,1);
    FUN_801207fc(-0x7fb46180,0);
  }
  else {
    FUN_8010a914(-0x7fb46260,0);
    FUN_801207fc(-0x7fb46180,1);
  }
  return;
}



// ===== 801a10fc FUN_801a10fc =====

undefined4 * FUN_801a10fc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_801e6f24(param_1);
  fVar1 = FLOAT_80575868;
  param_1[0x345] = FLOAT_80575868;
  *param_1 = &DAT_8037122c;
  param_1[0x344] = fVar1;
  param_1[0x343] = fVar1;
  param_1[0x346] = &DAT_803713f0;
  param_1[0x377] = fVar1;
  param_1[0x376] = fVar1;
  param_1[0x375] = fVar1;
  param_1[0x37c] = fVar1;
  param_1[0x37b] = fVar1;
  param_1[0x37a] = fVar1;
  FUN_8006f1b4(param_1 + 0x37f);
  fVar2 = FLOAT_8057586c;
  fVar1 = FLOAT_80575868;
  param_1[0x3d3] = FLOAT_80575868;
  fVar5 = FLOAT_80575878;
  param_1[0x3d2] = fVar1;
  fVar4 = FLOAT_80575874;
  param_1[0x3d1] = fVar1;
  fVar3 = FLOAT_80575870;
  param_1[0x37f] = &DAT_80350198;
  param_1[0x3b9] = 0;
  param_1[0x374] = 0;
  param_1[0x378] = fVar1;
  param_1[0x3ba] = 0;
  param_1[0x3bc] = 0;
  param_1[0x3bd] = 0;
  param_1[0x3be] = 0;
  param_1[0x3bf] = 0;
  param_1[0x3c0] = 0;
  param_1[0x3c1] = 0;
  param_1[0x3c2] = fVar2;
  param_1[0x3c3] = fVar2;
  param_1[0x3d1] = fVar3;
  param_1[0x3d2] = fVar4;
  param_1[0x3d3] = fVar5;
  param_1[0x3ce] = 0;
  param_1[0x3cf] = 3;
  param_1[0x3da] = 0;
  return param_1;
}



// ===== 801a11fc FUN_801a11fc =====

int FUN_801a11fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801a123c FUN_801a123c =====

undefined4 * FUN_801a123c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 + 0x37f != (undefined4 *)0x0) {
      FUN_8006f3ec((int)(param_1 + 0x37f),0);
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



// ===== 801a1304 FUN_801a1304 =====

void FUN_801a1304(int param_1)

{
  if (*(int *)(param_1 + 0xf68) != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(undefined4 *)(param_1 + 0xf68) = 0;
  }
  thunk_FUN_8007e848(param_1);
  DAT_80571338 = DAT_80571338 + -1;
  return;
}



// ===== 801a136c FUN_801a136c =====

undefined4
FUN_801a136c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar2 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x4f,7);
    FUN_800eb44c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x51,7);
    FUN_8010a6e0(-0x7fb46260);
    DAT_80571338 = DAT_80571338 + 1;
    param_9[0x33f] = 0;
    param_9[0x340] = 0;
    param_9[0x341] = 0;
    param_9[0x342] = 0;
    FUN_800a991c((int)param_9,&DAT_8033aff0);
    FUN_800a9924((int)param_9,&FLOAT_805708e8);
    FUN_800a992c((int)param_9,&DAT_803710d8);
    FUN_800a9934((int)param_9,&DAT_80371168);
    param_9[0xa9] = (int)&PTR_s_BONE_TONGUE01_80370fe8;
    param_9[0x27] = param_9[0x27] & 0xefffffff;
    param_9[0xaa] = 4;
    FUN_800a22cc(param_9 + 0x9f,param_9,&PTR_s_BONE_TONGUE01_80370fe8,4);
    if (param_9[0xa2] < 1) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0];
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 2) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0xe4;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 3) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0x1c8;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 4) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0x2ac;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    FUN_80094a24(param_9 + 0x7f,0x14,0x32);
    param_9[0xa6] = (int)&PTR_s_BIP01_HEAD_80371038;
    param_9[0xa7] = 8;
    param_9[0x37e] = 0;
    param_9[0x370] = 0;
    FUN_801a254c((int)param_9);
    iVar2 = FUN_801a272c((int)param_9);
    if (iVar2 != 1) {
      iVar2 = FUN_801a272c((int)param_9);
      FUN_801a2698((int)param_9,iVar2);
    }
    FUN_801a2a44((int)param_9);
    fVar1 = FLOAT_80575868;
    uVar4 = param_9[0x27];
    param_9[0x27] = uVar4 & 0xfdffffff;
    param_9[0x378] = (int)fVar1;
    iVar2 = DAT_8033caa4;
    fVar1 = (float)param_9[0x5b] + FLOAT_8057587c;
    param_9[0x371] = DAT_8033caa0;
    param_9[0x372] = iVar2;
    param_9[0x373] = DAT_8033caa8;
    param_9[0x3b8] = 0;
    param_9[0x3d8] = 0;
    param_9[0x27] = uVar4 & 0xfdffffff | 0x8000000;
    param_9[0x5b] = (int)fVar1;
    fVar1 = FLOAT_80575880;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    uVar3 = 1;
    param_9[0x52] = param_9[0x52] | 0x2000000;
  }
  return uVar3;
}



// ===== 801a1604 FUN_801a1604 =====

void FUN_801a1604(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar4;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = FLOAT_80575868;
  local_14 = FLOAT_80575868;
  local_18 = FLOAT_80575868;
  bVar4 = FUN_801e87c8(param_1,*(int *)(param_1 + 0x70),0x1d,&local_18);
  if (bVar4) {
    *(float *)(param_1 + 0x84) = local_18;
    *(float *)(param_1 + 0x88) = local_14;
    *(float *)(param_1 + 0x8c) = local_10;
    *(float *)(param_1 + 4) = local_18;
    *(float *)(param_1 + 8) = local_14;
    *(float *)(param_1 + 0xc) = local_10;
  }
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  fVar2 = FLOAT_8057588c;
  fVar1 = FLOAT_80575888;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(float *)(&DAT_803d1aa0 + iVar3) = FLOAT_80575884;
  *(float *)(&DAT_803d1a98 + iVar3) = fVar1;
  *(float *)(&DAT_803d1a9c + iVar3) = fVar2;
  *(undefined4 *)(param_1 + 0xf68) = 1;
  return;
}



// ===== 801a16c4 FUN_801a16c4 =====

void FUN_801a16c4(int param_1)

{
  if (*(int *)(param_1 + 0xf68) != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(undefined4 *)(param_1 + 0xf68) = 0;
  }
  return;
}



// ===== 801a171c FUN_801a171c =====

void FUN_801a171c(int *param_1)

{
  int iVar1;
  
  if ((-1 < (int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f)) &&
     (iVar1 = FUN_800a8f70(param_1), iVar1 != 0)) {
    if (param_1[0xac] != 0) {
      FUN_801a1d34((int)param_1);
    }
    FUN_801a1dd8((int)param_1);
  }
  return;
}



// ===== 801a17e0 FUN_801a17e0 =====

void FUN_801a17e0(int *param_1)

{
  switch(param_1[0x33f]) {
  case 1:
  case 3:
  case 4:
  case 0x10:
    FUN_8007fb3c((int)param_1);
    param_1[0xac] = 1;
    break;
  case 7:
    if (param_1[0x341] == 0) {
      FUN_801a2f64(param_1);
      param_1[0x341] = 1;
    }
    break;
  case 8:
    param_1[0xac] = 1;
    param_1[0x98] = 6;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    break;
  case 0xc:
    if (param_1[0x341] == 1) {
      FUN_801a2f64(param_1);
      param_1[0x341] = 6;
    }
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
  }
  return;
}



// ===== 801a18b8 FUN_801a18b8 =====

undefined4 FUN_801a18b8(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  iVar2 = param_1[0xa8];
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (iVar2 == 0) {
    uStack_24 = *param_2;
    uVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_805758a0)
                                 * FLOAT_80575890));
    *param_2 = uVar1;
  }
  else if (iVar2 == 3) {
    uStack_1c = *param_2;
    uVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805758a0)
                                 * FLOAT_80575894));
    *param_2 = uVar1;
  }
  if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 - 4U < 2)) {
    local_30 = FLOAT_80575868;
    local_34 = FLOAT_80575868;
    local_38 = FLOAT_80575868;
    (**(code **)(*param_1 + 0x184))(param_1,&local_38,iVar2);
    FUN_800d783c(0xce,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (param_1[0x37e] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xcc))(param_1);
    uStack_1c = (**(code **)(*param_1 + 0xd0))(param_1);
    uStack_24 = iVar2 - *param_2 ^ 0x80000000;
    if (((float)((double)(CONCAT44(local_28,iVar2 - *param_2) ^ 0x80000000) - DOUBLE_805758a8) <
         FLOAT_80575898 * (float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_805758a0)) &&
       (param_1[0x37e] == 0)) {
      param_1[0x37e] = 1;
      FUN_801a2754((int)param_1);
      FUN_801a2a44((int)param_1);
    }
  }
  FUN_8010a74c(-0x7fb46260,0xf99);
  return 1;
}



// ===== 801a1a74 FUN_801a1a74 =====

/* WARNING: Removing unreachable block (ram,0x801a1d10) */
/* WARNING: Removing unreachable block (ram,0x801a1a84) */

void FUN_801a1a74(int *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  longlong local_30;
  
  FUN_801e77f8(param_1,param_2,param_3);
  iVar2 = param_1[0x33f];
  if ((iVar2 == 0xb) && (param_1[0x341] == 0)) {
    FUN_801a3f64(param_1,param_2);
  }
  else if (iVar2 == 10) {
    FUN_801a3f0c(param_1,(int)param_2);
  }
  else if ((iVar2 == 0xc) && (param_1[0x341] == 1)) {
    FUN_801a3dd0(param_1,param_2);
  }
  else if ((iVar2 == 8) && (param_1[0x341] == 1)) {
    FUN_801a3cb0(param_1,param_2,param_3);
  }
  else if ((iVar2 == 7) && (param_1[0x341] == 0)) {
    local_30 = (longlong)(int)*(float *)(param_1[0x1c] + 0x54);
    if (0x13 < (int)*(float *)(param_1[0x1c] + 0x54)) {
      local_3c = (float)param_1[0x5f];
      local_38 = param_1[0x60];
      local_34 = param_1[0x61];
      dVar3 = FUN_80234440(&local_3c);
      if ((double)FLOAT_805758b0 <= dVar3) {
        FUN_802343c8((double)(float)param_1[0x34f],&local_3c,&local_3c);
      }
      param_1[0x5c] = DAT_804890c8;
      param_1[0x5d] = DAT_804890cc;
      param_1[0x5e] = DAT_804890d0;
      param_1[0x5f] = (int)local_3c;
      param_1[0x60] = local_38;
      param_1[0x61] = local_34;
    }
  }
  else if ((iVar2 == 3) || (iVar2 == 0x10)) {
    local_48 = (float)param_1[0x5f];
    local_44 = (float)param_1[0x60];
    local_40 = (float)param_1[0x61];
    dVar4 = FUN_80234440(&local_48);
    dVar3 = (double)(float)(dVar4 + (double)(float)param_1[0x34d]);
    if ((double)(float)param_1[0x348] < (double)(float)(dVar4 + (double)(float)param_1[0x34d])) {
      dVar3 = (double)(float)param_1[0x348];
    }
    bVar1 = false;
    if (((FLOAT_80575868 == local_48) && (FLOAT_80575868 == local_44)) &&
       (FLOAT_80575868 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if (((FLOAT_80575868 == local_48) && (FLOAT_80575868 == local_44)) &&
         (FLOAT_80575868 == local_40)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_48,&local_48);
      }
    }
    FUN_802343c8(dVar3,&local_48,&local_48);
    param_1[0x5c] = DAT_804890c8;
    param_1[0x5d] = DAT_804890cc;
    param_1[0x5e] = DAT_804890d0;
    param_1[0x5f] = (int)local_48;
    param_1[0x60] = (int)local_44;
    param_1[0x61] = (int)local_40;
  }
  else if (iVar2 == 0x11) {
    FUN_801a4034(param_1);
  }
  return;
}



// ===== 801a1d34 FUN_801a1d34 =====

void FUN_801a1d34(int param_1)

{
  if (*(int *)(param_1 + 0x260) < 0) {
    switch(*(undefined4 *)(param_1 + 0x2b8)) {
    case 1:
      FUN_801a1f20(param_1);
      break;
    case 2:
      FUN_801a1f28(param_1);
      break;
    case 3:
      FUN_801a1fac(param_1);
      break;
    case 4:
      FUN_801a2088(param_1);
      break;
    case 5:
      FUN_801a212c(param_1);
      break;
    case 6:
      FUN_801a2204(param_1);
      break;
    case 7:
      FUN_801a2288(param_1);
    }
    FUN_80255850((int *)(param_1 + 0xdc4));
  }
  else {
    FUN_801a1e2c(param_1,*(int *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
  }
  return;
}



// ===== 801a1dd8 FUN_801a1dd8 =====

void FUN_801a1dd8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80255850((int *)(param_1 + 0xdc4));
  if (iVar1 != 0) {
    FUN_802558bc(param_1);
  }
  FUN_801a39cc();
  return;
}



// ===== 801a1e2c FUN_801a1e2c =====

void FUN_801a1e2c(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xd00) = 0;
  *(undefined4 *)(param_1 + 0xd04) = 0;
  *(undefined4 *)(param_1 + 0xd08) = 0;
  FUN_800a9284(param_1);
  *(int *)(param_1 + 0xcfc) = param_2;
  fVar1 = FLOAT_80575868;
  *(undefined4 *)(param_1 + 0xd0c) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(param_1 + 0xd10) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0xd14) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(param_1 + 0x17c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x180) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x184) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x170) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x174) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x178) = DAT_804890d0;
  *(float *)(param_1 + 0x188) = fVar1;
  *(float *)(param_1 + 0x18c) = fVar1;
  if ((-1 < param_2) && (param_2 < 0x12)) {
    uVar2 = *(undefined4 *)(&DAT_80370f14 + param_2 * 0xc);
    *(undefined4 *)(param_1 + 0xdc4) = *(undefined4 *)(&DAT_80370f10 + param_2 * 0xc);
    *(undefined4 *)(param_1 + 0xdc8) = uVar2;
    *(undefined **)(param_1 + 0xdcc) = (&PTR_FUN_80370f18)[param_2 * 3];
    FUN_802558bc(param_1);
  }
  return;
}



// ===== 801a1f20 FUN_801a1f20 =====

void FUN_801a1f20(int param_1)

{
  FUN_801a1e2c(param_1,1);
  return;
}



// ===== 801a1f28 FUN_801a1f28 =====

void FUN_801a1f28(int param_1)

{
  bool bVar2;
  uint uVar1;
  
  bVar2 = FUN_800a993c((double)FLOAT_805758b4,param_1);
  if (bVar2) {
    FUN_801a1e2c(param_1,0);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 == (uVar1 / 10) * 10) {
      FUN_801a1e2c(param_1,2);
    }
    else {
      FUN_801a1e2c(param_1,6);
    }
  }
  return;
}



// ===== 801a1fac FUN_801a1fac =====

void FUN_801a1fac(int param_1)

{
  bool bVar2;
  int iVar1;
  
  if (*(float *)(param_1 + 0xdbc) <= *(float *)(param_1 + 0x2e0)) {
    bVar2 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd70)) / FLOAT_805758bc),
                         param_1);
    if (bVar2) {
      if (*(int *)(param_1 + 0xdc0) == 0) {
        iVar1 = *(int *)(param_1 + 0xf38) + 1;
        *(int *)(param_1 + 0xf38) = iVar1;
        if (iVar1 < *(int *)(param_1 + 0xf3c)) {
          FUN_801a1e2c(param_1,5);
        }
        else {
          *(undefined4 *)(param_1 + 0xf38) = 0;
          FUN_801a1e2c(param_1,0x10);
        }
      }
      else {
        FUN_801a1e2c(param_1,0xc);
      }
    }
    else {
      FUN_801a1e2c(param_1,6);
      if (*(int *)(param_1 + 0xdc0) == 0) {
        *(undefined4 *)(param_1 + 0x260) = 5;
      }
    }
  }
  else {
    FUN_801a212c(param_1);
  }
  return;
}



// ===== 801a2088 FUN_801a2088 =====

void FUN_801a2088(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd74)) / FLOAT_805758bc),
                         param_1);
    if (bVar1) {
      FUN_801a1e2c(param_1,4);
    }
    else {
      FUN_801a1e2c(param_1,6);
    }
  }
  else if (DAT_8046ad7c < 9) {
    FUN_801a1e2c(param_1,8);
  }
  else {
    FUN_801a1e2c(param_1,0x10);
    *(undefined4 *)(param_1 + 0x260) = 6;
  }
  return;
}



// ===== 801a212c FUN_801a212c =====

/* WARNING: Removing unreachable block (ram,0x801a21e8) */
/* WARNING: Removing unreachable block (ram,0x801a213c) */

void FUN_801a212c(int param_1)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  
  bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd78)) / FLOAT_805758bc),
                       param_1);
  if (bVar1) {
    dVar3 = (double)*(float *)(param_1 + 0xd98);
    dVar2 = FUN_80040a00();
    if ((dVar3 < (double)(float)((double)FLOAT_8057588c * dVar2)) ||
       (*(int *)(param_1 + 0xdc0) != 0)) {
      if (*(int *)(param_1 + 0xdc0) == 0) {
        FUN_801a1e2c(param_1,0xf);
        *(undefined4 *)(param_1 + 0x260) = 3;
      }
      else {
        FUN_801a1e2c(param_1,3);
      }
    }
    else {
      FUN_801a1e2c(param_1,0xf);
    }
  }
  else {
    FUN_801a1e2c(param_1,6);
  }
  return;
}



// ===== 801a2204 FUN_801a2204 =====

void FUN_801a2204(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    FUN_801a23d0(param_1);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 % 10 < 8) {
      FUN_801a1e2c(param_1,0x10);
      *(undefined4 *)(param_1 + 0x260) = 6;
    }
    else {
      FUN_801a1e2c(param_1,0xb);
    }
  }
  return;
}



// ===== 801a2288 FUN_801a2288 =====

void FUN_801a2288(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    FUN_801a1e2c(param_1,0);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 % 10 < 7) {
      FUN_801a1e2c(param_1,0x10);
      *(undefined4 *)(param_1 + 0x260) = 6;
    }
    else {
      FUN_801a1e2c(param_1,0xb);
    }
  }
  return;
}



// ===== 801a2310 FUN_801a2310 =====

void FUN_801a2310(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_18 = 0;
  local_1c = FLOAT_80575868;
  local_14 = 0;
  local_13 = 0;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  piVar1 = FUN_800eb4f0(0x4f,0,&local_28,0);
  FUN_8007b03c(&DAT_8046ad74,piVar1);
  piVar1[0x5b6] = *param_3;
  piVar1[0x5b7] = param_3[1];
  piVar1[0x5b8] = param_3[2];
  piVar1[0x57] = DAT_8046ad78;
  return;
}



// ===== 801a23d0 FUN_801a23d0 =====

void FUN_801a23d0(int param_1)

{
  FUN_801a1e2c(param_1,9);
  return;
}



// ===== 801a23d8 FUN_801a23d8 =====

void FUN_801a23d8(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = FLOAT_805758bc;
  fVar1 = *(float *)(param_2 + 0xd24);
  if (*(int *)(param_2 + 0xdc0) != 0) {
    fVar1 = *(float *)(param_2 + 0xd30);
  }
  if ((double)ABS(*(float *)(param_2 + 0x2dc)) < param_1) {
    return;
  }
  fVar2 = *(float *)(param_2 + 0x2d8);
  if (fVar2 <= FLOAT_805758b8) {
    if (fVar2 <= FLOAT_805758c4) {
      fVar2 = FLOAT_805758c0 + fVar2;
    }
  }
  else {
    fVar2 = fVar2 - FLOAT_805758c0;
  }
  fVar1 = FLOAT_805758b8 * fVar1;
  *(float *)(param_2 + 0x19c) = fVar2;
  *(float *)(param_2 + 0x188) = fVar1 / fVar3;
  return;
}



// ===== 801a2454 FUN_801a2454 =====

void FUN_801a2454(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_801a3958((int)param_1,0);
  FUN_801a3958((int)param_1,8);
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,9,1);
  param_1[0x37e] = 0;
  param_1[0x339] = 2;
  param_1[0x33f] = 0;
  puVar4 = DAT_8046ad74;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) break;
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (((piVar2[0x27] < 0) && (piVar2 != param_1)) &&
       (iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar1 == 0)) {
      (**(code **)(*piVar2 + 0x174))(piVar2,0);
    }
  }
  return;
}



// ===== 801a254c FUN_801a254c =====

/* WARNING: Removing unreachable block (ram,0x801a2688) */
/* WARNING: Removing unreachable block (ram,0x801a2680) */
/* WARNING: Removing unreachable block (ram,0x801a255c) */
/* WARNING: Removing unreachable block (ram,0x801a2554) */

void FUN_801a254c(int param_1)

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
  
  fVar13 = FLOAT_805758ec;
  fVar12 = FLOAT_805758e8;
  fVar11 = FLOAT_805758e4;
  fVar10 = FLOAT_805758e0;
  fVar9 = FLOAT_805758dc;
  fVar8 = FLOAT_805758d8;
  fVar7 = FLOAT_805758d4;
  fVar4 = FLOAT_805758d0;
  fVar6 = FLOAT_805758cc;
  fVar3 = FLOAT_805758c8;
  fVar5 = FLOAT_80575894;
  fVar2 = FLOAT_80575868;
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) - DOUBLE_805758a0;
  *(float *)(param_1 + 0xd1c) = FLOAT_8057586c;
  fVar14 = FLOAT_805758f0;
  *(float *)(param_1 + 0xd20) = fVar3;
  fVar15 = FLOAT_805758f4;
  *(float *)(param_1 + 0xd2c) = fVar4;
  fVar3 = FLOAT_8057587c;
  *(float *)(param_1 + 0xd24) = fVar6;
  fVar16 = FLOAT_805758f8;
  *(float *)(param_1 + 0xd28) = fVar6;
  fVar4 = FLOAT_80575890;
  *(float *)(param_1 + 0xd30) = fVar6;
  *(float *)(param_1 + 0xd34) = fVar7;
  *(float *)(param_1 + 0xd38) = fVar2;
  *(float *)(param_1 + 0xd3c) = fVar6;
  *(float *)(param_1 + 0xd40) = fVar5;
  *(float *)(param_1 + 0xd44) = fVar8;
  *(float *)(param_1 + 0xd48) = fVar8;
  *(float *)(param_1 + 0xd4c) = fVar9;
  *(float *)(param_1 + 0xd54) = (float)dVar1;
  *(float *)(param_1 + 0xd6c) = fVar6;
  *(float *)(param_1 + 0xd70) = fVar10;
  *(float *)(param_1 + 0xd74) = fVar11;
  *(float *)(param_1 + 0xd78) = fVar10;
  *(float *)(param_1 + 0xd7c) = fVar11;
  *(float *)(param_1 + 0xd80) = fVar12;
  *(float *)(param_1 + 0xd84) = fVar13;
  *(undefined4 *)(param_1 + 0xd88) = DAT_80371168;
  *(undefined4 *)(param_1 + 0xd8c) = DAT_8037116c;
  *(undefined4 *)(param_1 + 0xd90) = DAT_80371170;
  *(undefined4 *)(param_1 + 0xd94) = DAT_80371174;
  *(float *)(param_1 + 0xda4) = fVar14;
  *(float *)(param_1 + 0xdac) = fVar15;
  *(float *)(param_1 + 0xdb8) = FLOAT_805708e8;
  *(undefined4 *)(param_1 + 0xdbc) = uRam805708ec;
  *(float *)(param_1 + 0xd98) = fVar3;
  *(float *)(param_1 + 0xd9c) = fVar14;
  *(float *)(param_1 + 0xda0) = fVar16;
  *(float *)(param_1 + 0xda8) = fVar4;
  *(undefined4 *)(param_1 + 0xdb0) = 2;
  *(undefined4 *)(param_1 + 0xdb4) = 3;
  *(float *)(param_1 + 0xde4) = fVar8;
  return;
}



// ===== 801a2698 FUN_801a2698 =====

void FUN_801a2698(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = FLOAT_80575904;
  fVar4 = FLOAT_80575900;
  fVar3 = FLOAT_805758fc;
  fVar2 = FLOAT_805758d8;
  fVar1 = FLOAT_80575868;
  *(float *)(param_1 + 0xd24) = FLOAT_805758fc;
  *(float *)(param_1 + 0xd28) = fVar3;
  *(float *)(param_1 + 0xd2c) = fVar4;
  *(float *)(param_1 + 0xd30) = fVar3;
  *(float *)(param_1 + 0xda4) = fVar5;
  *(float *)(param_1 + 0xd98) = fVar1;
  *(float *)(param_1 + 0xd9c) = fVar2;
  *(undefined4 *)(param_1 + 0xdb0) = 1;
  *(undefined4 *)(param_1 + 0xdb4) = 2;
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0xdf8) = 2;
    FUN_801a2754(param_1);
    FUN_801a2a44(param_1);
    fVar1 = FLOAT_8057586c;
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar1;
  }
  return;
}



// ===== 801a272c FUN_801a272c =====

undefined4 FUN_801a272c(int param_1)

{
  if (*(int *)(param_1 + 0x1bc) == 0x6b) {
    return 2;
  }
  if (*(int *)(param_1 + 0x1bc) == 0x6e) {
    return 3;
  }
  return 1;
}



// ===== 801a2754 FUN_801a2754 =====

void FUN_801a2754(int param_1)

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
  
  dVar12 = DOUBLE_805758a0;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e2)) - DOUBLE_805758a0;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e0)) - DOUBLE_805758a0;
  dVar4 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e8)) - DOUBLE_805758a0;
  dVar5 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e4)) - DOUBLE_805758a0;
  dVar6 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e9)) - DOUBLE_805758a0;
  dVar7 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e5)) - DOUBLE_805758a0;
  dVar8 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1ea)) - DOUBLE_805758a0;
  dVar9 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e6)) - DOUBLE_805758a0;
  fVar11 = FLOAT_80575908 * *(float *)(param_1 + 0xd50);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e7)) - DOUBLE_805758a0;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) -
                        DOUBLE_805758a0) * fVar11);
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
  *(char *)(param_1 + 0x1eb) =
       (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1eb)) - dVar12) *
                  fVar11);
  *(float *)(param_1 + 0xd1c) = fVar11 * *(float *)(param_1 + 0xd1c);
  *(float *)(param_1 + 0xd20) = fVar11 * *(float *)(param_1 + 0xd20);
  *(float *)(param_1 + 0xd24) = fVar11 * *(float *)(param_1 + 0xd24);
  *(float *)(param_1 + 0xd28) = fVar11 * *(float *)(param_1 + 0xd28);
  *(float *)(param_1 + 0xd2c) = fVar11 * *(float *)(param_1 + 0xd2c);
  *(float *)(param_1 + 0xd30) = fVar11 * *(float *)(param_1 + 0xd30);
  *(float *)(param_1 + 0xd34) = fVar11 * *(float *)(param_1 + 0xd34);
  *(float *)(param_1 + 0xd44) = fVar11 * *(float *)(param_1 + 0xd44);
  *(float *)(param_1 + 0xd4c) = fVar11 * *(float *)(param_1 + 0xd4c);
  *(float *)(param_1 + 0xd54) = (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - dVar12);
  fVar11 = FLOAT_8057586c;
  if (*(int *)(param_1 + 0xdc0) == 0) {
    *(undefined4 *)(param_1 + 0x260) = 0xf;
  }
  else {
    *(undefined4 *)(param_1 + 0xdf8) = 2;
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar11;
  }
  return;
}



// ===== 801a29b8 FUN_801a29b8 =====

void FUN_801a29b8(int param_1,int param_2)

{
  double dVar1;
  int local_18 [5];
  
  local_18[0] = param_2;
  dVar1 = FUN_8014a130(local_18,0);
  *(float *)(param_1 + 0xd58) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,1);
  *(float *)(param_1 + 0xd5c) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,2);
  *(float *)(param_1 + 0xd60) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,3);
  *(float *)(param_1 + 0xd64) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,4);
  *(float *)(param_1 + 0xd68) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,10);
  *(float *)(param_1 + 0xd50) = (float)dVar1;
  return;
}



// ===== 801a2a44 FUN_801a2a44 =====

void FUN_801a2a44(int param_1)

{
  DAT_803710e8 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd58);
  DAT_8037110c = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd5c);
  DAT_80371130 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd60);
  DAT_80371154 = *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd64);
  *(float *)(param_1 + 0xf64) =
       *(float *)(param_1 + 0xd54) * FLOAT_80575908 * *(float *)(param_1 + 0xd68);
  return;
}



// ===== 801a2ab8 FUN_801a2ab8 =====

void FUN_801a2ab8(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_8007fa58(param_1,0,0);
    FUN_8007fa58(param_1,1,0);
    FUN_8007fa58(param_1,2,0);
    FUN_8007fa58(param_1,3,0);
  }
  else {
    FUN_8007fa58(param_1,0,1);
    FUN_8007fa58(param_1,1,1);
    FUN_8007fa58(param_1,2,1);
    FUN_8007fa58(param_1,3,1);
  }
  return;
}



// ===== 801a2b64 FUN_801a2b64 =====

/* WARNING: Removing unreachable block (ram,0x801a2f44) */
/* WARNING: Removing unreachable block (ram,0x801a2f3c) */
/* WARNING: Removing unreachable block (ram,0x801a2f34) */
/* WARNING: Removing unreachable block (ram,0x801a2f2c) */
/* WARNING: Removing unreachable block (ram,0x801a2f24) */
/* WARNING: Removing unreachable block (ram,0x801a2f1c) */
/* WARNING: Removing unreachable block (ram,0x801a2f14) */
/* WARNING: Removing unreachable block (ram,0x801a2f0c) */
/* WARNING: Removing unreachable block (ram,0x801a2bac) */
/* WARNING: Removing unreachable block (ram,0x801a2ba4) */
/* WARNING: Removing unreachable block (ram,0x801a2b9c) */
/* WARNING: Removing unreachable block (ram,0x801a2b94) */
/* WARNING: Removing unreachable block (ram,0x801a2b8c) */
/* WARNING: Removing unreachable block (ram,0x801a2b84) */
/* WARNING: Removing unreachable block (ram,0x801a2b7c) */
/* WARNING: Removing unreachable block (ram,0x801a2b74) */

void FUN_801a2b64(undefined4 param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 uVar8;
  uint uVar9;
  double extraout_f1;
  double dVar10;
  double in_f24;
  double dVar11;
  double in_f25;
  double dVar12;
  double dVar13;
  double in_f26;
  double dVar14;
  double in_f27;
  double dVar15;
  double in_f28;
  double dVar16;
  double in_f29;
  double dVar17;
  double in_f30;
  double dVar18;
  double in_f31;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined8 local_c0;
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
  uVar19 = FUN_802559f0();
  piVar3 = (int *)((ulonglong)uVar19 >> 0x20);
  local_d8 = (float)piVar3[0x1e];
  local_d4 = piVar3[0x1f];
  local_d0 = (float)piVar3[0x20];
  dVar12 = extraout_f1;
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))();
  uStack_c4 = param_3 ^ 0x80000000;
  local_c8 = 0x43300000;
  local_e4 = *puVar4;
  dVar18 = (double)((float)((double)FLOAT_8057590c * dVar12) /
                   (float)((double)CONCAT44(0x43300000,uStack_c4) - DOUBLE_805758a8));
  local_e0 = (float)puVar4[1];
  local_dc = puVar4[2];
  dVar12 = (double)(float)DAT_804863d8[0x2d];
  iVar5 = (**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  dVar12 = (double)(float)((double)FLOAT_80575910 * dVar12 + (double)*(float *)(iVar5 + 4));
  iVar6 = FUN_80031be0(piVar3[0x1c],PTR_s_BIP01_L_YUBI1_80371024);
  fVar2 = local_d0;
  iVar5 = local_d4;
  fVar1 = local_d8;
  if (iVar6 != 0) {
    local_e4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    local_dc = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
  }
  local_e0 = (float)dVar12;
  dVar13 = (double)FLOAT_80575868;
  dVar14 = (double)FLOAT_805758b8;
  dVar15 = (double)FLOAT_805758c4;
  dVar16 = (double)FLOAT_805758c0;
  dVar17 = (double)FLOAT_80575914;
  dVar12 = DOUBLE_805758a8;
  for (uVar9 = (int)uVar19 - (int)param_3 / 2; (int)uVar9 < ((int)uVar19 + 1) - (int)param_3 / 2;
      uVar9 = uVar9 + 1) {
    uStack_c4 = uVar9 ^ 0x80000000;
    local_c8 = 0x43300000;
    local_f0 = fVar1;
    local_ec = iVar5;
    local_e8 = fVar2;
    local_fc = fVar1;
    local_f8 = iVar5;
    local_f4 = fVar2;
    dVar10 = FUN_80262704((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_c4) -
                                                         dVar12) * dVar18));
    dVar11 = (double)(float)dVar10;
    local_c0 = (double)CONCAT44(0x43300000,uVar9 ^ 0x80000000);
    dVar10 = FUN_80262b10((double)(float)((double)(float)(local_c0 - dVar12) * dVar18));
    local_f0 = (float)((double)local_fc * dVar11 +
                      (double)(float)((double)local_f4 * (double)(float)dVar10));
    local_e8 = (float)((double)local_fc * -(double)(float)dVar10 +
                      (double)(float)((double)local_f4 * dVar11));
    puVar7 = FUN_8017748c((double)FLOAT_80575868,-1,1);
    if (puVar7 != (undefined *)0x0) {
      *(undefined4 *)(puVar7 + 0x124) = 0x8085;
      *(undefined4 *)(puVar7 + 0x100) = local_e4;
      *(float *)(puVar7 + 0x104) = local_e0;
      *(undefined4 *)(puVar7 + 0x108) = local_dc;
      *(undefined4 *)(puVar7 + 8) = local_e4;
      *(float *)(puVar7 + 0xc) = local_e0;
      *(undefined4 *)(puVar7 + 0x10) = local_dc;
      *(undefined4 *)(puVar7 + 0x14c) = 0x7d;
      *(undefined4 *)(puVar7 + 0x150) = 0xf9d;
      puVar7[0x1a4] = puVar7[0x1a4] | 0xe0;
      *(int *)(puVar7 + 0x128) = piVar3[0x350];
      *(int *)(puVar7 + 300) = piVar3[0x351];
      *(int *)(puVar7 + 0x134) = piVar3[0x352];
      local_100 = (float)dVar13;
      local_104 = (float)dVar13;
      local_108 = (float)dVar13;
      FUN_802343e4(&local_f0,&local_108);
      dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      if ((double)(float)dVar10 <= dVar14) {
        dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        if (dVar15 < (double)(float)dVar10) {
          dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          dVar10 = (double)(float)dVar10;
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          dVar10 = (double)(float)(dVar16 + (double)(float)dVar10);
        }
      }
      else {
        dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar10 = (double)(float)((double)(float)dVar10 - dVar16);
      }
      local_c0 = (double)(longlong)(int)(dVar17 * dVar10);
      *(short *)(puVar7 + 0x142) = (short)(int)(dVar17 * dVar10);
      *(undefined4 *)(puVar7 + 0x148) = 100;
      FUN_80177d54((int)puVar7,(int *)0x0);
      iVar6 = piVar3[0x3d9];
      *(int *)(puVar7 + 0x130) = iVar6;
      *(int *)(puVar7 + 0x24) = iVar6;
      *(int *)(puVar7 + 0x174) = piVar3[0x353];
      uVar8 = (**(code **)(*piVar3 + 0x100))(piVar3);
      puVar7[0x28] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x108))(piVar3);
      puVar7[0x29] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x110))(piVar3);
      puVar7[0x2a] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x118))(piVar3);
      puVar7[0x2b] = uVar8;
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 801a2f64 FUN_801a2f64 =====

void FUN_801a2f64(int *param_1)

{
  FUN_80056b18((double)FLOAT_805758d8,(double)FLOAT_80575918,(double)FLOAT_8057586c,
               (double)FLOAT_80575894,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  FUN_801a2fdc(param_1,2);
  FUN_801a2fdc(param_1,0);
  FUN_8010a74c(-0x7fb46260,3999);
  return;
}



// ===== 801a2fdc FUN_801a2fdc =====

/* WARNING: Removing unreachable block (ram,0x801a37b0) */
/* WARNING: Removing unreachable block (ram,0x801a2fec) */

void FUN_801a2fdc(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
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
  
  switch(param_2) {
  case 0:
    if (param_1[0x3bc] == 0) {
      local_1c = FLOAT_80575868;
      local_20 = FLOAT_80575868;
      local_24 = FLOAT_80575868;
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_9c = *(undefined4 *)(iVar4 + 0xc);
        local_98 = *(undefined4 *)(iVar4 + 0x1c);
        local_94 = *(undefined4 *)(iVar4 + 0x2c);
        local_30 = FLOAT_80575868;
        local_2c = FLOAT_8057591c;
        local_28 = FLOAT_80575868;
        local_24 = (float)local_9c;
        local_20 = (float)local_98;
        local_1c = (float)local_94;
        iVar4 = FUN_800d7758(0x31,&local_9c,&local_30,&DAT_804b15c0);
        param_1[0x3bc] = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x20) = 0xdc6;
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
      }
    }
    break;
  case 1:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x1e + (iVar5 >> 0x1f);
    iVar5 = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x1e;
    if (iVar5 == 0xf) {
      FUN_8010a74c(-0x7fb46260,0xfa1);
    }
    else if (iVar5 == 0x1d) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_3c = *pfVar1;
      local_34 = pfVar1[2];
      local_38 = pfVar1[1];
      dVar6 = (double)FUN_80089fc8((double)local_3c,(double)local_34,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_38 = (float)dVar6;
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_3c = (float)((double)local_3c + dVar7);
      local_34 = local_34 + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      FUN_8010a74c(-0x7fb46260,0xf97);
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 2:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x14 + (iVar5 >> 0x1f);
    if (iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 == 0x13) {
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_40 = *(float *)(iVar4 + 0x2c);
        local_44 = *(undefined4 *)(iVar4 + 0x1c);
        local_48 = *(float *)(iVar4 + 0xc);
        dVar6 = FUN_80040a00();
        dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
        dVar6 = FUN_80040a00();
        local_48 = (float)((double)local_48 + dVar7);
        local_40 = local_40 + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
        piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        if (piVar3 != (int *)0x0) {
          iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar3[8] = iVar4;
          piVar3[9] = 0;
          FUN_80157f70((int)piVar3,0x1e);
        }
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 3:
    iVar5 = param_1[0x3bb];
    iVar4 = iVar5 / 0x14 + (iVar5 >> 0x1f);
    if (iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 == 0x13) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_54 = *pfVar1;
      local_4c = pfVar1[2];
      local_50 = pfVar1[1];
      dVar6 = (double)FUN_80089fc8((double)local_54,(double)local_4c,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_50 = (float)dVar6;
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_54 = (float)((double)local_54 + dVar7);
      local_4c = local_4c + FLOAT_8057588c * (float)(dVar6 - (double)FLOAT_80575920);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 4:
    if (6 < param_1[0x3bb]) {
      pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
      local_60 = *pfVar1;
      local_5c = pfVar1[1];
      local_58 = pfVar1[2];
      dVar6 = FUN_80040a00();
      dVar7 = (double)(FLOAT_80575924 * (float)(dVar6 - (double)FLOAT_80575920));
      dVar6 = FUN_80040a00();
      local_60 = (float)((double)local_60 + dVar7);
      local_58 = local_58 + FLOAT_80575924 * (float)(dVar6 - (double)FLOAT_80575920);
      FUN_80089fc8((double)local_60,(double)local_58,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
        FUN_80157f70((int)piVar3,0x3c);
      }
      param_1[0x3bb] = 0;
    }
    param_1[0x3bb] = param_1[0x3bb] + 1;
    break;
  case 5:
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar3[8] = iVar4;
      piVar3[9] = 0;
      FUN_80157f70((int)piVar3,0x3c);
    }
    break;
  case 6:
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar3 = FUN_800d7768(0xcd,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar3[8] = iVar4;
      piVar3[9] = 0;
      FUN_80157f70((int)piVar3,0x1e);
    }
    break;
  case 8:
    if (param_1[0x3bd] == 0) {
      local_64 = FLOAT_80575868;
      local_68 = FLOAT_80575868;
      local_6c = FLOAT_80575868;
      iVar4 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_6c = *(float *)(iVar4 + 0xc);
        local_68 = *(float *)(iVar4 + 0x1c);
        local_64 = *(float *)(iVar4 + 0x2c);
        piVar3 = FUN_800d7768(0x9a,&local_6c,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_1[0x3bd] = (int)piVar3;
      }
    }
    break;
  case 9:
    local_70 = FLOAT_80575868;
    local_74 = FLOAT_80575868;
    local_78 = FLOAT_80575868;
    local_7c = FLOAT_80575868;
    local_80 = FLOAT_80575868;
    local_84 = FLOAT_80575868;
    iVar4 = FUN_80031be0(param_1[0x1c],s_BONE_TONGUE01_8033b01f);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      local_78 = *(float *)(iVar4 + 0xc);
      local_74 = *(float *)(iVar4 + 0x1c);
      local_70 = *(float *)(iVar4 + 0x2c);
    }
    local_90 = local_84;
    local_8c = local_80;
    local_88 = local_7c;
    FUN_80234380(&local_90,&local_78,&local_90);
    FUN_800d782c(0xdc,&local_90,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  return;
}



// ===== 801a37d0 FUN_801a37d0 =====

void FUN_801a37d0(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  
  if (param_2 == 8) {
    if (param_1[0x3bd] != 0) {
      local_30 = FLOAT_80575868;
      local_34 = FLOAT_80575868;
      local_38 = FLOAT_80575868;
      iVar1 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      iVar1 = *(int *)(iVar1 + 0x50);
      local_5c = *(undefined4 *)(iVar1 + 0xc);
      local_58 = *(undefined4 *)(iVar1 + 0x1c);
      local_54 = *(undefined4 *)(iVar1 + 0x2c);
      local_38 = (float)local_5c;
      local_34 = (float)local_58;
      local_30 = (float)local_54;
      FUN_8015811c((int *)param_1[0x3bd],&local_5c);
      dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_64 = (float)dVar2;
      local_44 = FLOAT_80575868;
      local_3c = FLOAT_80575868;
      local_68 = FLOAT_80575868;
      local_60 = FLOAT_80575868;
      local_40 = local_64;
      FUN_801582b4((int *)param_1[0x3bd],&local_68);
    }
  }
  else if (((param_2 < 8) && (param_2 == 0)) && (param_1[0x3bc] != 0)) {
    local_18 = FLOAT_80575868;
    local_1c = FLOAT_80575868;
    local_20 = FLOAT_80575868;
    iVar1 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
    iVar1 = *(int *)(iVar1 + 0x50);
    local_20 = *(float *)(iVar1 + 0xc);
    local_1c = *(float *)(iVar1 + 0x1c);
    local_18 = *(float *)(iVar1 + 0x2c);
    local_2c = FLOAT_80575868;
    local_28 = FLOAT_8057591c;
    local_24 = FLOAT_80575868;
    FUN_80234380(&local_20,&local_2c,&local_20);
    local_50 = local_20;
    local_4c = local_1c;
    local_48 = local_18;
    FUN_8015811c((int *)param_1[0x3bc],&local_50);
  }
  return;
}



// ===== 801a3958 FUN_801a3958 =====

void FUN_801a3958(int param_1,int param_2)

{
  if (param_2 == 8) {
    if (*(int **)(param_1 + 0xef4) != (int *)0x0) {
      FUN_80157f30(*(int **)(param_1 + 0xef4));
      *(undefined4 *)(param_1 + 0xef4) = 0;
    }
  }
  else if (((param_2 < 8) && (param_2 == 0)) && (*(int **)(param_1 + 0xef0) != (int *)0x0)) {
    FUN_80157f30(*(int **)(param_1 + 0xef0));
    *(undefined4 *)(param_1 + 0xef0) = 0;
  }
  return;
}



// ===== 801a39cc FUN_801a39cc =====

void FUN_801a39cc(void)

{
  return;
}



// ===== 801a39d0 FUN_801a39d0 =====

void FUN_801a39d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf04) = param_2;
  *(undefined4 *)(param_1 + 0xf00) = param_2;
  return;
}



// ===== 801a39dc FUN_801a39dc =====

void FUN_801a39dc(int *param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575920;
  dVar1 = DOUBLE_805758a8;
  iVar3 = param_1[0x3c0];
  param_1[0x3c0] = iVar3 + 1;
  if (iVar3 + 1 ==
      (int)(fVar2 * (float)((double)CONCAT44(0x43300000,param_1[0x3c1] ^ 0x80000000) - dVar1))) {
    if (param_1[0x370] == 0) {
      FUN_8010a74c(-0x7fb46260,0xdd7);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0xfa1);
    }
  }
  if (param_1[0x3c1] <= param_1[0x3c0]) {
    param_1[0x3c0] = 0;
    if (param_1[0x370] == 0) {
      FUN_8010a74c(-0x7fb46260,0xf96);
      FUN_801a2fdc(param_1,6);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0xf97);
    }
  }
  return;
}



// ===== 801a3ad0 FUN_801a3ad0 =====

bool FUN_801a3ad0(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    bVar1 = false;
    if (*(float *)(param_1 + 0x2e0) < *(float *)(param_1 + 0xd84)) {
      bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd7c)) / FLOAT_805758bc)
                           ,param_1);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ===== 801a3b38 FUN_801a3b38 =====

bool FUN_801a3b38(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 1) {
    bVar1 = false;
    if (*(float *)(param_1 + 0xd80) <= *(float *)(param_1 + 0x2e0)) {
      bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd70)) / FLOAT_805758bc)
                           ,param_1);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ===== 801a3ba4 FUN_801a3ba4 =====

bool FUN_801a3ba4(int *param_1)

{
  bool bVar1;
  
  if (param_1[0x370] == 0) {
    bVar1 = false;
    if ((float)param_1[0xb8] < (float)param_1[0x361]) {
      bVar1 = FUN_801a3c1c(param_1);
    }
    if ((bVar1 != false) && (param_1[0x340] < 1)) {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ===== 801a3c1c FUN_801a3c1c =====

bool FUN_801a3c1c(int *param_1)

{
  float *pfVar1;
  bool bVar2;
  double dVar3;
  float local_18;
  float local_14;
  int local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = (float)param_1[100];
  local_14 = (float)param_1[0x65];
  local_10 = param_1[0x66];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  local_14 = FLOAT_80575868;
  dVar3 = FUN_80234428(&local_18);
  bVar2 = FUN_801a3c94(dVar3,(int)param_1);
  return bVar2;
}



// ===== 801a3c94 FUN_801a3c94 =====

bool FUN_801a3c94(double param_1,int param_2)

{
  return param_1 <= (double)(*(float *)(param_2 + 0xdac) * *(float *)(param_2 + 0xdac));
}



// ===== 801a3cb0 FUN_801a3cb0 =====

/* WARNING: Removing unreachable block (ram,0x801a3dac) */
/* WARNING: Removing unreachable block (ram,0x801a3cc0) */

void FUN_801a3cb0(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  dVar2 = FUN_80045764((double)(float)param_1[0x3cc],(float *)(param_1 + 0x3c4));
  dVar3 = FUN_80045764((double)(float)param_1[0x3cc],(float *)(param_1 + 0x3c8));
  param_1[0x3cc] = (int)((float)param_1[0x3cc] + (float)param_1[0x3cd]);
  *param_2 = (float)dVar2;
  param_2[1] = local_34;
  param_2[2] = (float)dVar3;
  dVar2 = (double)FUN_8007eeac(param_1,&local_38,param_2);
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar2 = (double)FUN_8007ee08(dVar3,dVar2,(double)FLOAT_80575928);
  *param_3 = (float)dVar2;
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  return;
}



// ===== 801a3dd0 FUN_801a3dd0 =====

void FUN_801a3dd0(int *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  
  FUN_801a37d0(param_1,8);
  dVar3 = DOUBLE_805758a8;
  uVar2 = param_1[0x374] + 1U ^ 0x80000000;
  fVar1 = FLOAT_80575920 * FLOAT_8057587c * (float)param_1[0x36a];
  param_1[0x374] = param_1[0x374] + 1U;
  if (fVar1 < (float)((double)CONCAT44(0x43300000,uVar2) - dVar3)) {
    if (fVar1 < (float)((double)CONCAT44(0x43300000,uVar2) - dVar3)) {
      param_1[0x37d] = (int)((float)param_1[0x37d] + FLOAT_8057592c);
    }
  }
  else {
    param_1[0x37d] = (int)((float)param_1[0x37d] - FLOAT_8057592c);
  }
  param_2[1] = param_2[1] + (float)param_1[0x37d];
  dVar3 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80575930 <= dVar3) {
    dVar3 = (double)FLOAT_80575868;
  }
  if (param_2[1] < (float)(dVar3 + (double)FLOAT_8057588c)) {
    param_2[1] = (float)(dVar3 + (double)FLOAT_8057588c);
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  return;
}



// ===== 801a3f0c FUN_801a3f0c =====

void FUN_801a3f0c(int *param_1,int param_2)

{
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) + (float)param_1[0x379];
  (**(code **)(*param_1 + 0x1c))();
  param_1[0x378] = (int)((float)param_1[0x378] + (float)param_1[0x379]);
  return;
}



// ===== 801a3f64 FUN_801a3f64 =====

void FUN_801a3f64(int *param_1,float *param_2)

{
  double dVar1;
  
  if (FLOAT_80575868 < (float)param_1[0x378]) {
    param_2[1] = param_2[1] - (float)param_1[0x379];
    param_1[0x378] = (int)((float)param_1[0x378] - (float)param_1[0x379]);
    dVar1 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if ((double)FLOAT_80575930 <= dVar1) {
      dVar1 = (double)FLOAT_80575868;
    }
    if ((double)param_2[1] < dVar1) {
      param_2[1] = (float)dVar1;
      param_1[0x378] = (int)FLOAT_80575868;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  }
  return;
}



// ===== 801a4034 FUN_801a4034 =====

void FUN_801a4034(int *param_1)

{
  double dVar1;
  float local_18;
  int local_14;
  int local_10;
  
  local_18 = (float)param_1[0x5f];
  local_14 = param_1[0x60];
  local_10 = param_1[0x61];
  FUN_802343c8((double)(float)param_1[0x35b],&local_18,&local_18);
  dVar1 = FUN_80234440(&local_18);
  if (dVar1 <= (double)FLOAT_805758b0) {
    local_18 = DAT_804890c8;
    local_14 = DAT_804890cc;
    local_10 = DAT_804890d0;
  }
  param_1[0x5c] = (int)DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x5f] = (int)local_18;
  param_1[0x60] = local_14;
  param_1[0x61] = local_10;
  FUN_801a2fdc(param_1,4);
  return;
}



// ===== 801a4100 FUN_801a4100 =====

/* WARNING: Removing unreachable block (ram,0x801a41d0) */
/* WARNING: Removing unreachable block (ram,0x801a4110) */

void FUN_801a4100(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xdc0) == 0) {
      FUN_800a94c0((double)FLOAT_80575934,param_1,0x12,1);
    }
    else {
      FUN_800a94c0((double)FLOAT_80575934,param_1,0x13,1);
    }
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    dVar2 = (double)*(float *)(param_1 + 0xd94);
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    dVar1 = FUN_80040a00();
    if (dVar2 < (double)(float)((double)FLOAT_8057588c * dVar1)) {
      dVar2 = (double)*(float *)(param_1 + 0xda4);
      dVar1 = FUN_80040a00();
      if ((double)(float)((double)FLOAT_8057588c * dVar1) <= dVar2) {
        *(undefined4 *)(param_1 + 0x260) = 0x10;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x260) = 9;
    }
  }
  return;
}



// ===== 801a41ec FUN_801a41ec =====

void FUN_801a41ec(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a9880((double)(float)param_1[0x347],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,0x14);
    }
    else {
      FUN_800a9880((double)(float)param_1[0x347],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,0xc);
    }
  }
  else if ((param_2 == 1) && (bVar1 = FUN_801a3c1c(param_1), bVar1)) {
    param_1[0xac] = 1;
  }
  return;
}



// ===== 801a4294 FUN_801a4294 =====

void FUN_801a4294(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a9704((double)(float)param_1[0x347],(double)FLOAT_80575934,param_1,0x14);
    }
    else {
      FUN_800a9704((double)(float)param_1[0x347],(double)FLOAT_80575934,param_1,0xc);
    }
    param_1[0x3be] = 0;
    param_1[0x3bf] = 0x1e;
    FUN_801a39d0((int)param_1,0x1e);
  }
  else if (param_2 == 1) {
    FUN_801a2fdc(param_1,4);
    FUN_801a39dc(param_1);
    if (0 < param_1[0x340]) {
      param_1[0xac] = 1;
    }
  }
  return;
}



// ===== 801a4340 FUN_801a4340 =====

/* WARNING: Removing unreachable block (ram,0x801a45d4) */
/* WARNING: Removing unreachable block (ram,0x801a4350) */

void FUN_801a4340(int *param_1,int param_2)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a97cc((double)FLOAT_8057586c,
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,(int)param_1,0xe);
      param_1[0x3c1] = 0x12;
    }
    else {
      FUN_800a97cc((double)FLOAT_8057586c,
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,(int)param_1,0xc);
      param_1[0x3c1] = 0x1e;
    }
    param_1[0x3c0] = param_1[0x3c1];
    FUN_801a39d0((int)param_1,param_1[0x3c1]);
    FUN_8010a74c(-0x7fb46260,0xf98);
    FUN_801a2ab8(param_1,1);
    local_28 = (float)param_1[0x5f];
    local_24 = (float)param_1[0x60];
    local_20 = (float)param_1[0x61];
    dVar2 = FUN_80234440(&local_28);
    if ((double)FLOAT_80575938 < dVar2) {
      bVar1 = false;
      if (((FLOAT_80575868 == local_28) && (FLOAT_80575868 == local_24)) &&
         (FLOAT_80575868 == local_20)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_28,&local_28);
      }
    }
    FUN_802343c8((double)(float)param_1[0x34e],&local_28,&local_28);
    param_1[0x5c] = (int)local_28;
    param_1[0x5d] = (int)local_24;
    param_1[0x5e] = (int)local_20;
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    if (param_1[0xaf] == 2) {
      FUN_801a39dc(param_1);
      bVar1 = FUN_801a3ad0((int)param_1);
      if ((bVar1) && (param_1[0x3d0] == 0)) {
        dVar3 = (double)(float)param_1[0x367];
        dVar2 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_8057588c * dVar2) <= dVar3) {
          param_1[0xac] = 1;
          param_1[0x98] = 7;
        }
        param_1[0x3d0] = 1;
      }
      else {
        bVar1 = FUN_801a3b38((int)param_1);
        if ((bVar1) && (param_1[0x3d0] == 0)) {
          dVar3 = (double)(float)param_1[0x368];
          dVar2 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_8057588c * dVar2) <= dVar3) {
            param_1[0xac] = 1;
            param_1[0x98] = 0xc;
          }
          param_1[0x3d0] = 1;
        }
        else {
          bVar1 = FUN_801a3ba4(param_1);
          if (bVar1) {
            param_1[0xac] = 1;
            param_1[0x98] = 0x11;
          }
        }
      }
    }
    else {
      bVar1 = FUN_801a3c1c(param_1);
      if (bVar1) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
      }
      else if (10 < param_1[0x340]) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
      }
    }
  }
  return;
}



// ===== 801a45f0 FUN_801a45f0 =====

void FUN_801a45f0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a97cc((double)FLOAT_8057586c,(double)FLOAT_80575868,(double)FLOAT_80575934,(int)param_1,3
                );
    param_1[0x341] = 0;
    FUN_8010a74c(-0x7fb46260,0xf9e);
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if (param_2 == 1) {
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 2) {
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
    }
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 0x14) {
      FUN_8007fa58(param_1,0,1);
    }
    if ((int)*(float *)(param_1[0x1c] + 0x54) == 0x28) {
      FUN_801a2ab8(param_1,0);
    }
    if (param_1[0x44] != 0) {
      param_1[0xac] = 1;
    }
  }
  return;
}



// ===== 801a4710 FUN_801a4710 =====

void FUN_801a4710(int *param_1,int param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 0) {
    param_1[0x3ba] = 0;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_800a9298((double)FLOAT_80575934,(double)(float)param_1[0xb6],(double)FLOAT_80575934,
                 (double)FLOAT_80575868,param_1,2,&local_18,0xb);
    FUN_8007fa58(param_1,3,1);
    param_1[0x3d0] = 0;
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if ((param_2 == 1) && (0 < param_1[0x340])) {
    param_1[0x3ba] = 0;
    param_1[0xac] = 1;
    FUN_801a2ab8(param_1,0);
  }
  return;
}



// ===== 801a47f8 FUN_801a47f8 =====

void FUN_801a47f8(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  
  if (param_2 == 0) {
    uVar5 = 0xc;
    uVar3 = countLeadingZeros(param_1[0x370]);
    uVar3 = uVar3 >> 5;
    if (uVar3 != 0) {
      uVar5 = 0x11;
    }
    if (param_1[0xaf] == 2) {
      if (uVar3 == 0) {
        FUN_800a9564((double)((FLOAT_805758b8 * (float)param_1[0x34a]) / FLOAT_805758bc),
                     (double)FLOAT_80575934,(int)param_1,uVar5);
      }
      else {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,uVar5,1);
      }
    }
    else {
      FUN_800a9604((double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,param_1,uVar5);
    }
    if (uVar3 != 0) {
      FUN_8010a74c(-0x7fb46260,0xf98);
    }
  }
  else if (param_2 == 1) {
    if (param_1[0x370] == 0) {
      FUN_801a2fdc(param_1,4);
      fVar2 = *(float *)(param_1[0x1c] + 0x54);
      if ((0xe < (int)fVar2) && (param_1[0x341] == 0)) {
        FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35d]) / FLOAT_805758bc),
                     (int)param_1);
        param_1[0x341] = 1;
        FUN_8007fa58(param_1,0,1);
        FUN_8007fa58(param_1,1,1);
        FUN_8007fa58(param_1,2,1);
      }
      if (param_1[0x341] == 1) {
        dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(float)param_1[0xb6];
        if (dVar7 <= (double)FLOAT_805758b8) {
          if (dVar7 <= (double)FLOAT_805758c4) {
            dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
        }
        fVar1 = (float)(dVar7 - dVar6);
        if (fVar1 <= FLOAT_805758b8) {
          if (fVar1 < FLOAT_805758c4) {
            fVar1 = fVar1 + FLOAT_805758c0;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805758c0;
        }
        if (fVar1 <= FLOAT_805758b8) {
          dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
          dVar7 = (double)(float)param_1[0xb6];
          if (dVar7 <= (double)FLOAT_805758b8) {
            if (dVar7 <= (double)FLOAT_805758c4) {
              dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
          }
          fVar1 = (float)(dVar7 - dVar6);
          if (fVar1 <= FLOAT_805758b8) {
            if (fVar1 < FLOAT_805758c4) {
              fVar1 = fVar1 + FLOAT_805758c0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805758c0;
          }
          if (FLOAT_805758c4 < fVar1) {
            dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            dVar7 = (double)(float)param_1[0xb6];
            if (dVar7 <= (double)FLOAT_805758b8) {
              if (dVar7 <= (double)FLOAT_805758c4) {
                dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
              }
            }
            else {
              dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
            }
            fVar1 = (float)(dVar7 - dVar6);
            if (fVar1 <= FLOAT_805758b8) {
              if (fVar1 < FLOAT_805758c4) {
                fVar1 = fVar1 + FLOAT_805758c0;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805758c0;
            }
          }
          else {
            dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            dVar7 = (double)(float)param_1[0xb6];
            if (dVar7 <= (double)FLOAT_805758b8) {
              if (dVar7 <= (double)FLOAT_805758c4) {
                dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
              }
            }
            else {
              dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
            }
            fVar1 = (float)(dVar7 - dVar6);
            if (fVar1 <= FLOAT_805758b8) {
              if (fVar1 < FLOAT_805758c4) {
                fVar1 = fVar1 + FLOAT_805758c0;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805758c0;
            }
            fVar1 = FLOAT_805758c0 + fVar1;
          }
        }
        else {
          dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
          dVar7 = (double)(float)param_1[0xb6];
          if (dVar7 <= (double)FLOAT_805758b8) {
            if (dVar7 <= (double)FLOAT_805758c4) {
              dVar7 = (double)(float)((double)FLOAT_805758c0 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_805758c0);
          }
          fVar1 = (float)(dVar7 - dVar6);
          if (fVar1 <= FLOAT_805758b8) {
            if (fVar1 < FLOAT_805758c4) {
              fVar1 = fVar1 + FLOAT_805758c0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805758c0;
          }
          fVar1 = fVar1 - FLOAT_805758c0;
        }
        if ((ABS(fVar1) <= FLOAT_8057590c) || (0x1e < (int)fVar2)) {
          param_1[0x62] = (int)FLOAT_80575868;
        }
        else {
          FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35d]) / FLOAT_805758bc),
                       (int)param_1);
        }
      }
      fVar2 = FLOAT_80575868;
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x62] = (int)fVar2;
        FUN_801a2ab8(param_1,0);
      }
    }
    else {
      bVar4 = FUN_8007ef78(param_1);
      if ((bVar4) || (1 < param_1[0x340])) {
        param_1[0xac] = 1;
      }
    }
  }
  return;
}



// ===== 801a4c9c FUN_801a4c9c =====

void FUN_801a4c9c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,1,0);
    param_1[0x5f] = param_1[0x343];
    param_1[0x60] = param_1[0x344];
    param_1[0x61] = param_1[0x345];
    FUN_801a2ab8(param_1,1);
    FUN_8010a74c(-0x7fb46260,0xf98);
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    iVar1 = param_1[0x341];
    if (iVar1 == 1) {
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,6,0);
      param_1[0x340] = 0;
      param_1[0x341] = 2;
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
      param_1[0x3bb] = 0;
      FUN_801a2ab8(param_1,0);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_801a2fdc(param_1,4);
        if (0 < param_1[0x340]) {
          param_1[0xac] = 1;
          FUN_801a2ab8(param_1,0);
          param_1[0x3b9] = 0;
          param_1[0x98] = 0xd;
        }
        if ((FLOAT_805758e4 <= *(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3d0] & 1U) == 0)) {
          param_1[0x3d0] = param_1[0x3d0] | 1;
          FUN_8010a74c(-0x7fb46260,0xfa5);
        }
      }
    }
    else if (iVar1 < 3) {
      FUN_801a37d0(param_1,0);
      FUN_801a2fdc(param_1,3);
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x3b9] = param_1[0x36c];
        param_1[0x98] = 0xd;
      }
    }
  }
  return;
}



// ===== 801a4e50 FUN_801a4e50 =====

/* WARNING: Removing unreachable block (ram,0x801a5358) */
/* WARNING: Removing unreachable block (ram,0x801a5350) */
/* WARNING: Removing unreachable block (ram,0x801a5348) */
/* WARNING: Removing unreachable block (ram,0x801a5340) */
/* WARNING: Removing unreachable block (ram,0x801a5338) */
/* WARNING: Removing unreachable block (ram,0x801a5330) */
/* WARNING: Removing unreachable block (ram,0x801a4e88) */
/* WARNING: Removing unreachable block (ram,0x801a4e80) */
/* WARNING: Removing unreachable block (ram,0x801a4e78) */
/* WARNING: Removing unreachable block (ram,0x801a4e70) */
/* WARNING: Removing unreachable block (ram,0x801a4e68) */
/* WARNING: Removing unreachable block (ram,0x801a4e60) */

void FUN_801a4e50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double in_f26;
  double dVar21;
  double in_f27;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double dVar24;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar25;
  float local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_f0;
  int local_ec;
  float local_e8;
  int local_e4;
  int local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8 [4];
  float local_98 [4];
  undefined4 local_88;
  uint uStack_84;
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
  uVar25 = FUN_80255a00();
  fVar10 = FLOAT_8057593c;
  piVar6 = (int *)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar25 == 0) {
    piVar6[0x3cc] = (int)FLOAT_80575868;
    local_98[0] = FLOAT_80575940;
    piVar6[0x3cd] = (int)fVar10;
    local_a8[0] = FLOAT_80575944;
    local_98[1] = FLOAT_80575948;
    local_a8[1] = FLOAT_8057594c;
    local_98[2] = FLOAT_80575950;
    local_a8[2] = FLOAT_80575954;
    local_98[3] = FLOAT_80575958;
    local_a8[3] = FLOAT_8057595c;
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x28))();
    fVar12 = *pfVar7;
    pfVar13 = local_a8;
    fVar11 = pfVar7[1];
    pfVar14 = local_98;
    fVar10 = pfVar7[2];
    iVar16 = 0;
    iVar18 = 0;
    dVar21 = (double)FLOAT_80575960;
    local_b8 = fVar12;
    local_b4 = fVar11;
    local_b0 = fVar10;
    do {
      dVar22 = (double)*pfVar13;
      iVar8 = (**(code **)(*piVar6 + 0x28))(piVar6);
      local_c0 = *(undefined4 *)(iVar8 + 4);
      local_c4 = *pfVar14;
      local_bc = (float)dVar22;
      local_d0 = fVar12;
      local_cc = fVar11;
      local_c8 = fVar10;
      FUN_802343a4(&local_d0,&local_c4,&local_d0);
      dVar22 = FUN_80234440(&local_d0);
      if (dVar22 < dVar21) {
        dVar21 = FUN_80234440(&local_d0);
        iVar16 = iVar18;
      }
      iVar18 = iVar18 + 1;
      pfVar14 = pfVar14 + 1;
      pfVar13 = pfVar13 + 1;
    } while (iVar18 < 4);
    iVar18 = iVar16 >> 0x1f;
    iVar8 = iVar16 + 1 >> 0x1f;
    iVar9 = iVar16 + 2 >> 0x1f;
    iVar5 = iVar16 + 3 >> 0x1f;
    iVar8 = (iVar8 * 4 | (uint)((iVar16 + 1) * 0x40000000 + iVar8) >> 0x1e) - iVar8;
    iVar9 = (iVar9 * 4 | (uint)((iVar16 + 2) * 0x40000000 + iVar9) >> 0x1e) - iVar9;
    iVar18 = (iVar18 * 4 | (uint)(iVar16 * 0x40000000 + iVar18) >> 0x1e) - iVar18;
    iVar5 = (iVar5 * 4 | (uint)((iVar16 + 3) * 0x40000000 + iVar5) >> 0x1e) - iVar5;
    fVar10 = local_a8[iVar18];
    dVar21 = (double)fVar10;
    fVar11 = local_98[iVar8];
    fVar12 = local_a8[iVar8];
    fVar1 = local_98[iVar9];
    fVar2 = local_a8[iVar9];
    fVar3 = local_98[iVar5];
    fVar4 = local_a8[iVar5];
    piVar6[0x3c4] = (int)local_98[iVar18];
    piVar6[0x3c8] = (int)fVar10;
    piVar6[0x3c5] = (int)fVar11;
    piVar6[0x3c9] = (int)fVar12;
    piVar6[0x3c6] = (int)fVar1;
    piVar6[0x3ca] = (int)fVar2;
    piVar6[0x3c7] = (int)fVar3;
    piVar6[0x3cb] = (int)fVar4;
    iVar16 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_d8 = *(undefined4 *)(iVar16 + 4);
    local_dc = (float)piVar6[0x3c4];
    local_d4 = (float)dVar21;
    dVar21 = (double)FUN_8007eeac(piVar6,(float *)(piVar6 + 1),&local_dc);
    FUN_800a9298((double)FLOAT_80575934,dVar21,(double)(float)piVar6[0x348],
                 (double)((FLOAT_805758b8 * (float)piVar6[0x34c]) / FLOAT_805758bc),piVar6,0xc,
                 &local_dc,0xb);
    piVar6[0x3d4] = 0;
    piVar6[0x3d5] = 0;
    piVar6[0x3d6] = 0;
    piVar6[0x3d7] = 0;
    FUN_8010a74c(-0x7fb46260,0xf98);
    piVar6[0x3c1] = 0x1e;
    FUN_801a39d0((int)piVar6,0x1e);
  }
  else if ((int)uVar25 == 1) {
    FUN_801a39dc(piVar6);
    if (piVar6[0x341] == 0) {
      local_e0 = piVar6[0x3c8];
      local_e4 = piVar6[2];
      local_e8 = (float)piVar6[0x3c4];
      dVar21 = FUN_802344c0((float *)(piVar6 + 1),&local_e8);
      fVar10 = FLOAT_80575868;
      if (dVar21 <= (double)FLOAT_80575964) {
        piVar6[0x341] = 1;
        piVar6[0x62] = (int)fVar10;
      }
    }
    else if (piVar6[0x341] == 1) {
      dVar23 = (double)FLOAT_80575868;
      dVar24 = (double)FLOAT_80575968;
      dVar22 = (double)FLOAT_805758d4;
      uVar15 = 0;
      piVar17 = piVar6;
      dVar21 = DOUBLE_805758a8;
      do {
        uStack_84 = uVar15 ^ 0x80000000;
        local_88 = 0x43300000;
        if ((float)(dVar22 * (double)(float)((double)CONCAT44(0x43300000,uStack_84) - dVar21)) <
            (float)piVar6[0x3cc]) {
          local_88 = 0x43300000;
          uStack_84 = uVar15 + 1 ^ 0x80000000;
          if (((float)piVar6[0x3cc] <
               (float)(dVar22 * (double)(float)((double)CONCAT44(0x43300000,uStack_84) - dVar21)))
             && (piVar17[0x3d4] == 0)) {
            piVar17[0x3d4] = 1;
            local_f4 = (float)piVar6[1];
            local_f0 = piVar6[2];
            local_ec = piVar6[3];
            iVar16 = FUN_80031be0(piVar6[0x1c],s_BIP02_TAIL_8033b02d);
            if (iVar16 != 0) {
              iVar16 = *(int *)(iVar16 + 0x50);
              local_f4 = *(float *)(iVar16 + 0xc);
              local_f0 = *(int *)(iVar16 + 0x1c);
              local_ec = *(int *)(iVar16 + 0x2c);
              local_100 = (float)dVar23;
              local_fc = (float)dVar24;
              local_f8 = (float)dVar23;
              FUN_80234380(&local_f4,&local_100,&local_f4);
            }
            FUN_8010a74c(-0x7fb46260,0xf98);
            local_10c = DAT_804890d4;
            local_108 = DAT_804890d8;
            local_104 = DAT_804890dc;
            dVar19 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            fVar11 = local_104;
            fVar10 = local_10c;
            dVar20 = FUN_80262704(dVar19);
            dVar20 = (double)(float)dVar20;
            dVar19 = FUN_80262b10(dVar19);
            local_10c = (float)((double)fVar10 * dVar20 +
                               (double)(float)((double)fVar11 * (double)(float)dVar19));
            local_104 = (float)((double)fVar10 * -(double)(float)dVar19 +
                               (double)(float)((double)fVar11 * dVar20));
            FUN_802343c8((double)FLOAT_80575934,&local_10c,&local_10c);
            FUN_801a2310(piVar6,&local_f4,(int *)&local_10c);
          }
        }
        uVar15 = uVar15 + 1;
        piVar17 = piVar17 + 1;
      } while ((int)uVar15 < 4);
      if (FLOAT_8057586c < (float)piVar6[0x3cc]) {
        piVar6[0xac] = 1;
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 801a5378 FUN_801a5378 =====

void FUN_801a5378(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,0xb,0);
    param_1[0x3bb] = 0;
  }
  else if ((param_2 == 1) && (FUN_801a2fdc(param_1,1), param_1[0x340] == 1)) {
    param_1[0xac] = 1;
    param_1[0x98] = 10;
    param_1[0x27] = param_1[0x27] | 0x4000000;
  }
  return;
}



// ===== 801a53fc FUN_801a53fc =====

void FUN_801a53fc(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  
  if (param_2 == 0) {
    param_1[0x370] = 1;
    dVar3 = (double)FLOAT_80575934;
    param_1[0x27] = param_1[0x27] | 0x2000000;
    FUN_800a94c0(dVar3,(int)param_1,0xc,1);
    param_1[0x3c0] = 0x1e;
    FUN_801a39d0((int)param_1,param_1[0x3c1]);
  }
  else if (param_2 == 1) {
    FUN_801a39dc(param_1);
    if (FLOAT_805758f4 <= (float)param_1[0x378]) {
      param_1[0xac] = 1;
      uVar2 = FUN_80040b64();
      bVar1 = false;
      if ((uVar2 % 10 <= DAT_805708f0) && (bVar1 = true, 8 < DAT_8046ad7c)) {
        bVar1 = false;
      }
      if (bVar1) {
        param_1[0x98] = 8;
      }
      else {
        param_1[0x98] = 0x10;
      }
    }
  }
  return;
}



// ===== 801a54f4 FUN_801a54f4 =====

void FUN_801a54f4(int *param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0) {
    param_1[0x341] = 0;
    param_1[0x3bb] = 0;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    FUN_801a2fdc(param_1,1);
    fVar1 = FLOAT_80575868;
    if (param_1[0x341] == 0) {
      if ((float)param_1[0x378] <= FLOAT_80575868) {
        param_1[0x378] = (int)FLOAT_80575868;
        param_1[0x341] = 1;
      }
    }
    else if (param_1[0x341] == 1) {
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,0xd,0);
      param_1[0x341] = 2;
      param_1[0x340] = 0;
    }
    else {
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
        param_1[0x370] = 0;
        param_1[0x27] = param_1[0x27] & 0xfdffffff;
        param_1[0x378] = (int)fVar1;
      }
      if ((FLOAT_8057596c <= *(float *)(param_1[0x1c] + 0x54)) && ((param_1[0x3d0] & 1U) == 0)) {
        param_1[0x3d0] = param_1[0x3d0] | 1;
        FUN_8010a74c(-0x7fb46260,0xfa3);
      }
    }
  }
  return;
}



// ===== 801a5620 FUN_801a5620 =====

/* WARNING: Removing unreachable block (ram,0x801a5ad0) */
/* WARNING: Removing unreachable block (ram,0x801a5ac8) */
/* WARNING: Removing unreachable block (ram,0x801a5638) */
/* WARNING: Removing unreachable block (ram,0x801a5630) */

void FUN_801a5620(int *param_1,int param_2)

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
  undefined4 local_30;
  uint uStack_2c;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,4,0);
    param_1[0x374] = 0;
    param_1[0x341] = 0;
    param_1[0x37a] = (int)DAT_804890d4;
    param_1[0x37b] = (int)DAT_804890d8;
    param_1[0x37c] = (int)DAT_804890dc;
    FUN_801a2ab8(param_1,1);
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if (param_2 == 1) {
    switch(param_1[0x341]) {
    case 0:
      FUN_801a39dc(param_1);
      FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35f]) / FLOAT_805758bc),(int)param_1)
      ;
      if (0 < param_1[0x340]) {
        FUN_8010a74c(-0x7fb46260,0xf9b);
        local_40 = DAT_804890d4;
        local_3c = DAT_804890d8;
        local_38 = DAT_804890dc;
        dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        fVar3 = local_38;
        fVar2 = local_40;
        dVar5 = FUN_80262704(dVar4);
        dVar5 = (double)(float)dVar5;
        dVar4 = FUN_80262b10(dVar4);
        bVar1 = false;
        local_48 = local_3c;
        local_4c = (float)((double)fVar2 * dVar5 +
                          (double)(float)((double)fVar3 * (double)(float)dVar4));
        local_44 = (float)((double)fVar2 * -(double)(float)dVar4 +
                          (double)(float)((double)fVar3 * dVar5));
        if (((FLOAT_80575868 == local_4c) && (FLOAT_80575868 == local_3c)) &&
           (FLOAT_80575868 == local_44)) {
          bVar1 = true;
        }
        local_40 = local_4c;
        local_38 = local_44;
        if (!bVar1) {
          bVar1 = false;
          if (((FLOAT_80575868 == local_4c) && (FLOAT_80575868 == local_3c)) &&
             (FLOAT_80575868 == local_44)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_4c,&local_4c);
          }
        }
        FUN_802343c8((double)FLOAT_80575970,&local_4c,&local_4c);
        dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        if ((float)dVar4 <= FLOAT_805758b8) {
          dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
          if (FLOAT_805758c4 < (float)dVar4) {
            dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
            dVar4 = (double)(float)dVar4;
          }
          else {
            dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
            dVar4 = (double)(FLOAT_805758c0 + (float)dVar4);
          }
        }
        else {
          dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
          dVar4 = (double)((float)dVar4 - FLOAT_805758c0);
        }
        FUN_800a9298((double)FLOAT_80575934,dVar4,(double)(float)param_1[0x34b],
                     (double)FLOAT_80575868,param_1,5,&local_4c,0xb);
        fVar2 = FLOAT_80575868;
        param_1[0x341] = 1;
        param_1[0x340] = 0;
        param_1[0x37d] = (int)fVar2;
        FUN_801a2fdc(param_1,8);
        FUN_8010a74c(-0x7fb46260,0xfa6);
        param_1[0x62] = (int)FLOAT_80575868;
      }
      break;
    case 1:
      local_30 = 0x43300000;
      uStack_2c = param_1[0x374] ^ 0x80000000;
      if (FLOAT_8057587c * (float)param_1[0x36a] <=
          (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805758a8)) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
        FUN_801a3958((int)param_1,8);
        param_1[0x98] = 10;
      }
      break;
    case 6:
      FUN_801a37d0(param_1,0);
      FUN_801a2ab8(param_1,0);
      FUN_801a3958((int)param_1,8);
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,6,0);
      fVar2 = FLOAT_80575868;
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
      param_1[0x341] = 7;
      param_1[0x340] = 0;
      param_1[0x27] = param_1[0x27] & 0xfdffffff;
      param_1[0x378] = (int)fVar2;
      break;
    case 7:
      FUN_801a37d0(param_1,0);
      if (0 < param_1[0x340]) {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,7,1);
        param_1[0x341] = 8;
        param_1[0x340] = 0;
        FUN_801a2fdc(param_1,3);
        param_1[0x3bb] = 0;
      }
      break;
    case 8:
      FUN_801a37d0(param_1,0);
      FUN_801a2fdc(param_1,3);
      if (param_1[0x36d] + -1 < param_1[0x340]) {
        FUN_801a3958((int)param_1,0);
      }
      if (param_1[0x36d] < param_1[0x340]) {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,8,0);
        param_1[0x341] = 9;
        param_1[0x340] = 0;
      }
      break;
    case 9:
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
      }
    }
  }
  return;
}



// ===== 801a5af0 FUN_801a5af0 =====

void FUN_801a5af0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,7,1);
    param_1[0x3bb] = 0;
    FUN_8010a74c(-0x7fb46260,3999);
  }
  else if (param_2 == 1) {
    FUN_801a37d0(param_1,0);
    FUN_801a2fdc(param_1,3);
    if (param_1[0x3b9] < param_1[0x340]) {
      FUN_801a3958((int)param_1,0);
      param_1[0xac] = 1;
      param_1[0x98] = 0xe;
    }
  }
  return;
}



// ===== 801a5bcc FUN_801a5bcc =====

void FUN_801a5bcc(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,param_1,0x10,0);
    *(undefined4 *)(param_1 + 0xf40) = 0;
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    fVar1 = FLOAT_8057586c;
    if (*(int *)(param_1 + 0xdf8) == 1) {
      *(undefined4 *)(param_1 + 0xdf8) = 2;
      *(undefined4 *)(param_1 + 0x260) = 0xf;
      *(undefined4 *)(param_1 + 0xce4) = 1;
      *(float *)(param_1 + 0xce0) = fVar1;
    }
  }
  return;
}



// ===== 801a5c5c FUN_801a5c5c =====

/* WARNING: Removing unreachable block (ram,0x801a5e28) */
/* WARNING: Removing unreachable block (ram,0x801a5c6c) */

void FUN_801a5c5c(int *param_1,int param_2)

{
  float *pfVar1;
  bool bVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  
  if (param_2 == 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_2c = (float)param_1[0x3d1];
    local_28 = param_1[0x3d2];
    local_24 = param_1[0x3d3];
    FUN_802343a4(&local_2c,pfVar1,&local_2c);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar4 = (double)FUN_8007eeac(param_1,pfVar1,&local_2c);
    local_38 = local_2c;
    local_30 = local_24;
    local_34 = FLOAT_80575868;
    dVar5 = FUN_80234428(&local_38);
    bVar2 = FUN_801a3c94(dVar5,(int)param_1);
    if (bVar2) {
      FUN_801a1e2c((int)param_1,6);
    }
    else {
      param_1[0x3c1] = 0x12;
      uVar3 = 0xe;
      if (param_1[0x370] != 0) {
        uVar3 = 0xc;
        param_1[0x3c1] = 0x1e;
      }
      FUN_800a9298((double)FLOAT_80575934,dVar4,(double)(float)param_1[0x348],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),param_1,uVar3
                   ,(float *)(param_1 + 0x3d1),0xb);
      FUN_801a39d0((int)param_1,param_1[0x3c1]);
      FUN_801a2ab8(param_1,1);
      FUN_8010a74c(-0x7fb46260,0xf98);
    }
  }
  else if (param_2 == 1) {
    FUN_801a39dc(param_1);
    bVar2 = FUN_801a3b38((int)param_1);
    if (bVar2) {
      param_1[0xac] = 1;
      param_1[0x98] = 0xc;
    }
    else {
      bVar2 = FUN_801a3c1c(param_1);
      if ((bVar2) || (1 < param_1[0x340])) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
        if (param_1[0x370] == 0) {
          param_1[0x98] = 0x11;
        }
        else {
          param_1[0x98] = 6;
        }
      }
    }
  }
  return;
}



// ===== 801a5e44 FUN_801a5e44 =====

void FUN_801a5e44(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,param_1,0xf,0);
    *(undefined4 *)(param_1 + 0xf40) = 0;
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0xd0c);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0xd10);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0xd14);
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  return;
}



// ===== 801a5ec4 FUN_801a5ec4 =====

void FUN_801a5ec4(double param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575868;
  iVar1 = (int)param_1;
  param_2[0x370] = 0;
  param_2[0x27] = param_2[0x27] & 0xfdffffff;
  param_2[0x378] = (int)fVar2;
  iVar3 = iVar1 / 10 + (iVar1 >> 0x1f);
  if (iVar1 + (iVar3 - (iVar3 >> 0x1f)) * -10 == 5) {
    FUN_801a2fdc(param_2,3);
  }
  return;
}



// ===== 801a5f38 FUN_801a5f38 =====

void FUN_801a5f38(double param_1,int *param_2)

{
  int iVar1;
  
  if (((param_2[0x3ba] == 0) && ((double)FLOAT_805708f4 <= param_1)) && (param_2[0x3d0] == 0)) {
    param_2[0x3d0] = 1;
    if (param_2[0x37e] == 0) {
      iVar1 = 0;
      do {
        FUN_801a2b64(param_2,iVar1,6);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
    }
    else {
      iVar1 = 0;
      do {
        FUN_801a2b64(param_2,iVar1,0xb);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xb);
    }
    FUN_801a2fdc(param_2,5);
  }
  return;
}



// ===== 801a5ffc FUN_801a5ffc =====

void FUN_801a5ffc(double param_1,int *param_2)

{
  if (((double)FLOAT_805708f8 <= param_1) && (param_2[0x3d0] == 0)) {
    param_2[0x3d0] = 1;
    FUN_801a2fdc(param_2,9);
    FUN_8010a74c(-0x7fb46260,4000);
  }
  return;
}



// ===== 801a608c FUN_801a608c =====

void FUN_801a608c(void)

{
  DAT_80370fec = FLOAT_80575868;
  DAT_80370ff0 = FLOAT_8057597c;
  DAT_80370ff4 = FLOAT_80575980;
  DAT_80371000 = DAT_804890c8;
  DAT_80371004 = DAT_804890cc;
  DAT_80371008 = DAT_804890d0;
  DAT_80371014 = DAT_804890c8;
  DAT_80371018 = DAT_804890cc;
  DAT_8037101c = DAT_804890d0;
  DAT_80371028 = DAT_804890c8;
  DAT_8037102c = DAT_804890cc;
  DAT_80371030 = DAT_804890d0;
  DAT_8037103c = FLOAT_80575984;
  DAT_80371040 = FLOAT_80575988;
  DAT_80371044 = FLOAT_8057598c;
  DAT_80371050 = DAT_804890c8;
  DAT_80371054 = DAT_804890cc;
  DAT_80371058 = DAT_804890d0;
  DAT_80371064 = DAT_804890c8;
  DAT_80371068 = DAT_804890cc;
  DAT_8037106c = DAT_804890d0;
  DAT_80371078 = DAT_804890c8;
  DAT_8037107c = DAT_804890cc;
  DAT_80371080 = DAT_804890d0;
  DAT_8037108c = DAT_804890c8;
  DAT_80371090 = DAT_804890cc;
  DAT_80371094 = DAT_804890d0;
  DAT_803710a0 = DAT_804890c8;
  DAT_803710a4 = DAT_804890cc;
  DAT_803710a8 = DAT_804890d0;
  DAT_803710b4 = DAT_804890c8;
  DAT_803710b8 = DAT_804890cc;
  DAT_803710bc = DAT_804890d0;
  DAT_803710c8 = DAT_804890c8;
  DAT_803710cc = DAT_804890cc;
  DAT_803710d0 = DAT_804890d0;
  return;
}



// ===== 801a619c FUN_801a619c =====

int FUN_801a619c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_80097e5c();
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



// ===== 801a6234 FUN_801a6234 =====

void FUN_801a6234(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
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
  return;
}



// ===== 801a62b8 FUN_801a62b8 =====

void FUN_801a62b8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 801a62c4 FUN_801a62c4 =====

void FUN_801a62c4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 local_24;
  uint local_20;
  
  if (param_2 != 0) {
    *param_1 = param_2;
    iVar3 = 0;
    param_1[1] = param_3;
    for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
      FUN_800510bc(*(uint *)(*param_1 + iVar3),&uStack_28);
      *(undefined4 *)(*param_1 + iVar3 + 4) = local_24;
      iVar1 = *param_1 + iVar3;
      iVar3 = iVar3 + 0xc;
      *(uint *)(iVar1 + 8) = local_20 >> 1;
    }
  }
  return;
}



// ===== 801a6360 FUN_801a6360 =====

undefined2 FUN_801a6360(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || (param_1[1] < 1)) {
    return 0xffff;
  }
  return *(undefined2 *)
          (*(int *)(iVar1 + param_2 * 0xc) +
          (param_4 + param_3 * *(int *)(iVar1 + param_2 * 0xc + 8)) * 2);
}



// ===== 801a63d0 FUN_801a63d0 =====

int FUN_801a63d0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801a6410 FUN_801a6410 =====

void FUN_801a6410(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}



// ===== 801a6424 FUN_801a6424 =====

void FUN_801a6424(undefined4 *param_1)

{
  if ((int *)param_1[1] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[3] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[3]);
    param_1[3] = 0xffffffff;
  }
  param_1[2] = 0;
  *param_1 = 0;
  return;
}



// ===== 801a6498 FUN_801a6498 =====

undefined4 FUN_801a6498(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = *(float *)(param_1 + 0x10);
  local_18 = *(float *)(param_1 + 0x14);
  local_14 = *(undefined4 *)(param_1 + 0x18);
  FUN_802343a4(&local_1c,param_2,&local_1c);
  local_18 = FLOAT_80575990;
  dVar4 = FUN_80234428(&local_1c);
  if ((double)FLOAT_80575994 <= dVar4) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xc) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    local_20 = FLOAT_80575990;
    local_28 = FLOAT_80575990;
    local_24 = FLOAT_80575998 * *(float *)(DAT_804863d8 + 0xb4);
    FUN_801a09a8(DAT_804863d8,0x69,-1,&local_28);
    FUN_8010a794(-0x7fb46260,0x2b01,&local_28);
    uVar1 = DAT_8049908c + 0x9c4;
    if (10000 < uVar1) {
      uVar1 = 10000;
    }
    DAT_8049908c = (ushort)uVar1;
    if (9999 < (uVar1 & 0xffff)) {
      DAT_8049908c = 10000;
    }
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 8);
      *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 0xf0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801a65e8 FUN_801a65e8 =====

void FUN_801a65e8(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_28;
  float local_24;
  uint local_20;
  
  if ((int *)param_1[1] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[1]);
    param_1[1] = 0;
  }
  uVar3 = *param_2;
  uVar4 = 100;
  uVar1 = param_2[2];
  param_1[5] = param_2[1];
  local_24 = (float)param_2[1];
  param_1[4] = uVar3;
  fVar2 = FLOAT_8057599c;
  param_1[6] = uVar1;
  local_28 = *param_2;
  local_20 = param_2[2];
  local_24 = local_24 + fVar2;
  if (param_3 != 0) {
    uVar4 = 99;
  }
  piVar5 = FUN_800d7768(uVar4,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
  uVar3 = countLeadingZeros(param_3);
  param_1[1] = (uint)piVar5;
  *param_1 = uVar3 >> 5;
  if (param_1[3] != 0xffffffff) {
    FUN_801206f4(-0x7fb46180,param_1[3]);
    param_1[3] = 0xffffffff;
  }
  return;
}



// ===== 801a66e4 FUN_801a66e4 =====

undefined4 * FUN_801a66e4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800d5c2c(param_1);
  fVar1 = FLOAT_805759a8;
  param_1[0x36] = FLOAT_805759a8;
  *param_1 = &DAT_80371400;
  param_1[0x35] = fVar1;
  param_1[0x34] = fVar1;
  param_1[0x2e] = 0;
  param_1[0x37] = 0;
  return param_1;
}



// ===== 801a673c FUN_801a673c =====

undefined4 * FUN_801a673c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80371400;
    (*(code *)PTR_FUN_80371458)();
    FUN_800d5c7c(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_8006bb94();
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



// ===== 801a680c FUN_801a680c =====

void FUN_801a680c(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((int *)param_1[0x37] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x37]);
    param_1[0x37] = 0;
  }
  if (DAT_803562e4 == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d783c(0x5e,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x37] = (int)piVar2;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d7768(0x5e,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x37] = (int)piVar2;
  }
  return;
}



// ===== 801a68d8 FUN_801a68d8 =====

void FUN_801a68d8(int param_1)

{
  uint uVar1;
  
  if ((*(int **)(param_1 + 0xdc) != (int *)0x0) &&
     (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xdc)), uVar1 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return;
}



// ===== 801a692c FUN_801a692c =====

void FUN_801a692c(int *param_1)

{
  FUN_800d6248((int)param_1);
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}



// ===== 801a696c FUN_801a696c =====

/* WARNING: Removing unreachable block (ram,0x801a6ac0) */
/* WARNING: Removing unreachable block (ram,0x801a697c) */

void FUN_801a696c(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  int local_24;
  undefined4 local_20;
  int iStack_1c;
  
  FUN_800d5e7c(param_1);
  fVar2 = FLOAT_805759a8;
  if (param_1[0x26] == 4) {
    local_2c = param_1[1];
    iStack_1c = param_1[0x2e] + 1;
    local_28 = (float)param_1[2];
    local_24 = param_1[3];
    local_20 = 0x43300000;
    dVar5 = (double)FLOAT_805759a8;
    fVar1 = FLOAT_80570900 * (float)((double)CONCAT44(0x43300000,iStack_1c) - DOUBLE_805759b8) +
            (float)param_1[0x30] + (float)param_1[0x32];
    dVar6 = (double)fVar1;
    param_1[0x2e] = iStack_1c;
    param_1[0x32] = (int)fVar1;
    if (dVar6 < dVar5) {
      iVar3 = param_1[0x33];
      fVar1 = FLOAT_805759b0 * (float)param_1[0x31];
      param_1[0x2e] = 0;
      param_1[0x32] = (int)fVar2;
      param_1[0x33] = iVar3 + -1;
      param_1[0x30] = (int)fVar1;
      dVar6 = dVar5;
      if (iVar3 + -1 < 1) {
        param_1[0x26] = 1;
        FUN_800cf688(param_1[0x29]);
        param_1[7] = param_1[0x34];
        param_1[8] = param_1[0x35];
        param_1[9] = param_1[0x36];
        dVar6 = dVar5;
      }
    }
    local_28 = (float)((double)(float)param_1[0x2f] + dVar6);
    param_1[0x30] = (int)((float)param_1[0x30] * FLOAT_80570904);
    param_1[1] = local_2c;
    param_1[2] = (int)local_28;
    param_1[3] = local_24;
    if (((int *)param_1[0x37] != (int *)0x0) &&
       (uVar4 = FUN_80320fe4((int *)param_1[0x37]), uVar4 != 0)) {
      local_38 = local_2c;
      local_34 = local_28;
      local_30 = local_24;
      FUN_8015811c((int *)param_1[0x37],&local_38);
    }
  }
  return;
}



// ===== 801a6adc FUN_801a6adc =====

void FUN_801a6adc(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[0x2e] = 0;
  param_1[0x26] = 4;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar3 = FLOAT_805759c0;
  fVar2 = FLOAT_8057090c;
  fVar1 = FLOAT_80570908;
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  param_1[0x2f] = (int)local_14;
  param_1[0x31] = (int)fVar1;
  param_1[0x30] = (int)fVar1;
  param_1[0x32] = (int)fVar2;
  param_1[0x33] = 2;
  param_1[0x34] = param_1[7];
  param_1[0x35] = param_1[8];
  param_1[0x36] = param_1[9];
  param_1[7] = (int)fVar3;
  param_1[8] = (int)fVar3;
  param_1[9] = (int)fVar3;
  (**(code **)(*param_1 + 0x54))(param_1);
  FUN_8010a754(-0x7fb46260,0xd85,&local_18);
  return;
}



// ===== 801a6bb4 FUN_801a6bb4 =====

undefined4 * FUN_801a6bb4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_800af074();
  fVar5 = FLOAT_805759d8;
  fVar1 = FLOAT_805759c8;
  param_1[0x5b4] = FLOAT_805759c8;
  fVar4 = FLOAT_805759d4;
  param_1[0x5b3] = fVar1;
  fVar3 = FLOAT_805759d0;
  param_1[0x5b2] = fVar1;
  fVar2 = FLOAT_805759cc;
  *param_1 = &DAT_80371460;
  param_1[0x5a5] = 0x25;
  param_1[0x5a4] = &DAT_80371688;
  param_1[0x5a7] = 0x24;
  param_1[0x5a6] = &DAT_80371654;
  param_1[0x5af] = fVar1;
  param_1[0x5ae] = fVar1;
  param_1[0x5ad] = fVar1;
  param_1[0x5b8] = fVar1;
  param_1[0x5b7] = fVar1;
  param_1[0x5b6] = fVar1;
  param_1[0x5b2] = fVar2;
  param_1[0x5b3] = fVar3;
  param_1[0x5b4] = fVar4;
  param_1[0x5b5] = fVar5;
  return param_1;
}



// ===== 801a6c60 FUN_801a6c60 =====

bool FUN_801a6c60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}



// ===== 801a6cc4 FUN_801a6cc4 =====

void FUN_801a6cc4(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1698));
  FUN_800b31a0(param_1,0x24);
  return;
}



// ===== 801a6d0c FUN_801a6d0c =====

void FUN_801a6d0c(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  FUN_802343a4(&local_18,(float *)(param_2 + 0x5b2),&local_18);
  bVar1 = false;
  local_14 = FLOAT_805759c8;
  if ((FLOAT_805759c8 == local_18) && (FLOAT_805759c8 == local_10)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_18,&local_18);
  }
  fVar3 = FLOAT_805759dc;
  *(int *)(param_1 + 0x1c) = param_2[0x5b6];
  fVar2 = FLOAT_805759c8;
  *(int *)(param_1 + 0x20) = param_2[0x5b7];
  *(int *)(param_1 + 0x24) = param_2[0x5b8];
  *(float *)(param_1 + 0x28) = fVar3;
  *(float *)(param_1 + 0x10) = fVar3;
  *(float *)(param_1 + 0xc) = fVar2;
  *(float *)(param_1 + 0x14) = fVar2;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_2[0x3b4] = 0x25;
  param_2[0x27] = param_2[0x27] | 0x2000000;
  return;
}



// ===== 801a6e14 FUN_801a6e14 =====

void FUN_801a6e14(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
    FUN_800b31a0(param_2,0x25);
  }
  else if ((*(uint *)(param_2 + 0xe88) & 0x40) != 0) {
    FUN_800b31a0(param_2,0x25);
  }
  return;
}



// ===== 801a6e7c FUN_801a6e7c =====

/* WARNING: Removing unreachable block (ram,0x801a716c) */
/* WARNING: Removing unreachable block (ram,0x801a7164) */
/* WARNING: Removing unreachable block (ram,0x801a6e94) */
/* WARNING: Removing unreachable block (ram,0x801a6e8c) */

undefined4 FUN_801a6e7c(int param_1,int *param_2)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  
  dVar7 = DOUBLE_805759f0;
  fVar2 = FLOAT_80570910;
  local_4c = (float)param_2[0x33d];
  local_48 = (float)param_2[0x33e];
  local_40 = 0x43300000;
  local_44 = (float)param_2[0x33f];
  uVar5 = *(int *)(param_1 + 0x2c) + 1;
  uStack_3c = uVar5 ^ 0x80000000;
  *(uint *)(param_1 + 0x2c) = uVar5;
  fVar2 = fVar2 * (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar7) +
          *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar2;
  dVar7 = (double)(fVar2 + local_48);
  dVar6 = (double)FUN_80089fc8((double)local_4c,(double)local_44,
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_805759e4 == dVar6) {
    dVar6 = (double)(float)((double)FLOAT_805759e0 + dVar7);
  }
  if (dVar7 < dVar6) {
    dVar7 = dVar6;
    FUN_8010a754(-0x7fb46260,0x1019,&local_4c);
    fVar2 = FLOAT_805759e8;
    local_40 = 0x43300000;
    uStack_3c = 4U - *(int *)(param_1 + 0x18) ^ 0x80000000;
    iVar3 = *(int *)(param_1 + 0x18) + -1;
    dVar1 = (double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_805759f0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x18) = iVar3;
    *(float *)(param_1 + 0x14) = (float)dVar6;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x10) * (fVar2 / (float)dVar1);
    if (iVar3 < 1) {
      (**(code **)(*param_2 + 0x1c))(param_2,&local_4c);
      return 0;
    }
    if (DAT_80356270 == 0) {
      piVar4 = FUN_800d783c(0x41,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x41,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar3;
      piVar4[9] = 0;
    }
    if (DAT_803561cc == 0) {
      piVar4 = FUN_800d783c(0x18,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x18,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar3;
      piVar4[9] = 0;
    }
  }
  local_48 = (float)dVar7;
  local_58 = *(float *)(param_1 + 0x1c);
  local_54 = *(undefined4 *)(param_1 + 0x20);
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) * FLOAT_80570914;
  local_50 = *(undefined4 *)(param_1 + 0x24);
  FUN_802343c8((double)*(float *)(param_1 + 0x28),&local_58,&local_58);
  FUN_80234380(&local_4c,&local_58,&local_4c);
  *(undefined1 *)(param_2 + 0x34f) = 1;
  param_2[0x343] = (int)local_4c;
  param_2[0x344] = (int)local_48;
  param_2[0x345] = (int)local_44;
  param_2[0x33d] = (int)local_4c;
  param_2[0x33e] = (int)local_48;
  param_2[0x33f] = (int)local_44;
  return 1;
}



// ===== 801a71e8 FUN_801a71e8 =====

undefined4 * FUN_801a71e8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 801a72d4 FUN_801a72d4 =====

/* WARNING: Removing unreachable block (ram,0x801a7528) */
/* WARNING: Removing unreachable block (ram,0x801a72e4) */

void FUN_801a72d4(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  
  if ((param_2[0x3a2] & 0x40U) == 0) {
    dVar7 = (double)(float)param_2[0x5b5];
    pfVar1 = (float *)FUN_800b3344((int)param_2);
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_50 = *pfVar2;
    local_4c = pfVar2[1];
    local_48 = pfVar2[2];
    FUN_802343a4(&local_50,pfVar1,&local_50);
    dVar6 = FUN_80234440(&local_50);
    if (dVar6 < dVar7) {
      pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_5c = *pfVar1;
      local_58 = pfVar1[1];
      local_54 = pfVar1[2];
      iVar3 = FUN_80031cf8(param_2[0x1c],0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x50);
        local_5c = *(float *)(iVar3 + 0xc);
        local_58 = *(float *)(iVar3 + 0x1c);
        local_54 = *(float *)(iVar3 + 0x2c);
      }
      if (DAT_80356364 == 0) {
        iVar3 = FUN_800d782c(0x7e,&local_5c,(float *)&DAT_804890c8,&DAT_804b15c0);
      }
      else {
        local_64 = local_58;
        local_68 = local_5c;
        local_60 = local_54;
        iVar3 = FUN_800d7758(0x7e,&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
      }
      if (iVar3 != 0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        *(int *)(iVar3 + 0x20) = iVar4;
        *(undefined4 *)(iVar3 + 0x24) = 0;
      }
      FUN_8010a754(-0x7fb46260,0x101a,&local_5c);
      param_2[0x52] = param_2[0x52] | 0x8000000;
      (**(code **)(*param_2 + 0x148))(param_2);
      local_30 = 0;
      local_40 = FLOAT_805759c8;
      local_3c = FLOAT_805759c8;
      local_38 = FLOAT_805759c8;
      local_34 = FLOAT_805759c8;
      local_2c = 0;
      local_2b = 0;
      pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_40 = *pfVar1;
      local_3c = pfVar1[1];
      local_38 = pfVar1[2];
      piVar5 = FUN_800eb4f0(0x51,0,&local_40,0);
      FUN_8007b03c(&DAT_8046ad74,piVar5);
      piVar5[0x27] = piVar5[0x27] | 0x8000000;
      piVar5[0x57] = DAT_8046ad78;
    }
    FUN_800b333c((int)param_2);
  }
  return;
}



// ===== 801a754c FUN_801a754c =====

void FUN_801a754c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_805759e0,(int)param_2,uVar1,0,1,0,0);
  local_18 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(&local_18);
  param_2[0x354] = (int)(float)dVar2;
  local_14 = param_2[0x5b2];
  local_10 = param_2[0x5b3];
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  local_c = param_2[0x5b4];
  FUN_800b32ec((int)param_2,&local_14);
  (**(code **)(*param_2 + 0x50))((double)FLOAT_805759c8,param_2);
  param_2[0x3b4] = 0x25;
  param_2[0x27] = param_2[0x27] & 0xfdffffff;
  return;
}



// ===== 801a762c FUN_801a762c =====

int * FUN_801a762c(int *param_1)

{
  FUN_8017b710(param_1);
  *param_1 = (int)&DAT_80371730;
  return param_1;
}



// ===== 801a7668 FUN_801a7668 =====

int FUN_801a7668(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8017b75c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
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



// ===== 801a771c FUN_801a771c =====

void FUN_801a771c(int param_1)

{
  FUN_8017b810(param_1);
  *(undefined4 *)(param_1 + 0x128) = 8;
  *(undefined4 *)(param_1 + 300) = 2;
  *(undefined4 *)(param_1 + 0x130) = 0;
  return;
}



// ===== 801a7760 FUN_801a7760 =====

void FUN_801a7760(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (param_9[0x4c] == 0) {
    iVar1 = (**(code **)(*param_9 + 0x68))();
    if (iVar1 != 0) {
      param_9[0x4c] = 1;
      DAT_8057118c = DAT_8057118c & 0xffff7fff;
    }
  }
  else if (*(int *)(DAT_804863d8 + 0x110) != 0) {
    DAT_8057118c = DAT_8057118c | 0x8000;
    FUN_80097bc8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_803d29f8,
                 param_9[0x21],param_11,param_12,param_13,param_14,param_15,param_16);
  }
  thunk_FUN_80084004((int)param_9);
  return;
}



// ===== 801a7800 FUN_801a7800 =====

void FUN_801a7800(int param_1)

{
  FUN_800f3f20();
  *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) + FLOAT_80575a00;
  return;
}



// ===== 801a783c FUN_801a783c =====

void FUN_801a783c(void)

{
  return;
}



// ===== 801a7840 thunk_FUN_801a7844 =====

void thunk_FUN_801a7844(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575a08;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[0x14] = fVar1;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  return;
}



// ===== 801a7844 FUN_801a7844 =====

void FUN_801a7844(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575a08;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[0x14] = fVar1;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  return;
}



// ===== 801a78c0 thunk_FUN_801a7950 =====

void thunk_FUN_801a7950(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  ushort uVar7;
  char *pcVar6;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar11;
  char acStack_48 [4];
  char acStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong lStack_28;
  
  uVar11 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar11 >> 0x20);
  puVar4 = (ushort *)uVar11;
  if (*puVar4 != 0x2e8) {
    uVar10 = 0;
    acStack_44[0] = -1;
    acStack_48[0] = '\0';
    acStack_44[1] = 0xff;
    acStack_48[1] = 0;
    sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
    if ((1 << sVar3 & 0x1fU) == 0) {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
      if ((1 << sVar3 & 0x1ffe0U) == 0) {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
        if ((1 << sVar3 & 0x60000U) == 0) {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
          if ((1 << sVar3 & 0x180000U) != 0) {
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r31 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r31 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r31 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r31 = uVar5 - 0x25;
            }
            acStack_44[0] = (&DAT_804a045f)[unaff_r31 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r30 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r30 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r30 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r30 = uVar5 - 0x25;
            }
            acStack_48[0] = (&DAT_804a0460)[unaff_r30 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r29 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r29 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r29 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r29 = uVar5 - 0x25;
            }
            acStack_44[1] = (&DAT_804a0461)[unaff_r29 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    uVar10 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar10 = uVar5 - 0x43;
                }
              }
              else {
                uVar10 = uVar5 - 0x43;
              }
            }
            else {
              uVar10 = uVar5 - 0x25;
            }
            iVar9 = uVar10 * 0x10;
            uVar10 = 6;
            acStack_48[1] = (&DAT_804a0462)[iVar9];
          }
        }
        else {
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r29 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r29 = uVar5 - 0x13c;
          }
          acStack_44[0] = (&DAT_804a02f1)[unaff_r29 * 8];
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r31 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r31 = uVar5 - 0x13c;
          }
          acStack_48[0] = (&DAT_804a02f2)[unaff_r31 * 8];
        }
      }
      else {
        uVar10 = 0;
        acStack_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        acStack_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] +
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar7 = *(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        uVar5 = (uint)uVar7;
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          uStack_38 = 0x43300000;
          uStack_3c = uVar5;
          uStack_40 = 0x43300000;
          uStack_2c = uVar5;
          uStack_30 = 0x43300000;
          iVar9 = (int)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                         DOUBLE_80575a10 *
                         ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                        (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          lStack_28 = (longlong)iVar9;
          uVar7 = (ushort)iVar9;
        }
        *(ushort *)(piVar2 + 0x15) = *(short *)(piVar2 + 0x15) + uVar7;
        *(short *)((int)piVar2 + 0x56) =
             *(short *)((int)piVar2 + 0x56) + *(short *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] + (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) + (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) + (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) + (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
      }
    }
    else {
      bVar1 = false;
      acStack_44[0] = (&DAT_8049f1bc)[(*puVar4 - 0x287) * 0x10];
      acStack_48[0] = (&DAT_8049f1bd)[(*puVar4 - 0x287) * 0x10];
      acStack_44[1] = (&DAT_8049f1be)[(*puVar4 - 0x287) * 0x10];
      acStack_48[1] = (&DAT_8049f1bf)[(*puVar4 - 0x287) * 0x10];
      uVar5 = (uint)*puVar4;
      if ((0x286 < uVar5) && (uVar5 < 0x29e)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar10 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar10 = 3;
          }
          else {
            uVar10 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar10 = 1;
            }
            uVar10 = ((int)(-uVar10 | uVar10) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] +
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] + (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar10 = uVar10 & 0xff;
    pcVar6 = acStack_44;
    pcVar8 = acStack_48;
    iVar9 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 + (int)*pcVar8;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] + (int)*pcVar8;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] + (int)*pcVar8;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar8 * 100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\x0e':
        case ',':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80;
          break;
        case '\x0f':
        case '-':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100;
          break;
        case '\x10':
        case '.':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200;
          break;
        case '\x11':
        case '/':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800;
          break;
        case '\x12':
        case '0':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400;
          break;
        case '\x13':
        case '1':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000;
          break;
        case '\x14':
        case '2':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x2000;
          piVar2[0x1a] = piVar2[0x1a] + (int)*pcVar8;
          break;
        case '\x15':
        case '3':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x4000;
          piVar2[0x1b] = piVar2[0x1b] + (int)*pcVar8;
          break;
        case '\x16':
        case '4':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x8000;
          piVar2[0x1c] = piVar2[0x1c] + (int)*pcVar8;
          break;
        case '\x17':
        case '5':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x10000;
          piVar2[0x1d] = piVar2[0x1d] + (int)*pcVar8;
          break;
        case '\x18':
        case '6':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x20000;
          piVar2[0x1e] = piVar2[0x1e] + (int)*pcVar8;
          break;
        case '\x19':
        case '7':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400000;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) + *pcVar8;
          break;
        case '\x1a':
        case '8':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x40000;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80000;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) + *pcVar8;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100000;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) + *pcVar8;
          break;
        case '\x1d':
        case ';':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200000;
          break;
        case 'O':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800000;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000000;
          piVar2[0x19] = piVar2[0x19] + (int)*pcVar8;
        }
      }
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar9 < 2);
  }
  FUN_80255a54();
  return;
}



// ===== 801a78c4 thunk_FUN_801a8488 =====

void thunk_FUN_801a8488(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar10;
  char acStack_48 [4];
  char acStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong lStack_28;
  
  uVar10 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  puVar4 = (ushort *)uVar10;
  if (*puVar4 != 0x2e8) {
    uVar9 = 0;
    acStack_44[0] = -1;
    acStack_48[0] = '\0';
    acStack_44[1] = 0xff;
    acStack_48[1] = 0;
    sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
    if ((1 << sVar3 & 0x1fU) == 0) {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
      if ((1 << sVar3 & 0x1ffe0U) == 0) {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
        if ((1 << sVar3 & 0x60000U) == 0) {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
          if ((1 << sVar3 & 0x180000U) != 0) {
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r31 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r31 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r31 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r31 = uVar5 - 0x25;
            }
            acStack_44[0] = (&DAT_804a045f)[unaff_r31 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r30 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r30 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r30 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r30 = uVar5 - 0x25;
            }
            acStack_48[0] = (&DAT_804a0460)[unaff_r30 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r29 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r29 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r29 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r29 = uVar5 - 0x25;
            }
            acStack_44[1] = (&DAT_804a0461)[unaff_r29 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    uVar9 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar9 = uVar5 - 0x43;
                }
              }
              else {
                uVar9 = uVar5 - 0x43;
              }
            }
            else {
              uVar9 = uVar5 - 0x25;
            }
            iVar8 = uVar9 * 0x10;
            uVar9 = 6;
            acStack_48[1] = (&DAT_804a0462)[iVar8];
          }
        }
        else {
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r29 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r29 = uVar5 - 0x13c;
          }
          acStack_44[0] = (&DAT_804a02f1)[unaff_r29 * 8];
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r31 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r31 = uVar5 - 0x13c;
          }
          acStack_48[0] = (&DAT_804a02f2)[unaff_r31 * 8];
        }
      }
      else {
        uVar9 = 0;
        acStack_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        acStack_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] -
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar5 = (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          uStack_38 = 0x43300000;
          uStack_3c = uVar5;
          uStack_40 = 0x43300000;
          uStack_2c = uVar5;
          uStack_30 = 0x43300000;
          uVar5 = (uint)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                          DOUBLE_80575a10 *
                          ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                         (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          lStack_28 = (longlong)(int)uVar5;
        }
        iVar8 = (uint)*(ushort *)(piVar2 + 0x15) - (uVar5 & 0xffff);
        *(ushort *)(piVar2 + 0x15) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        iVar8 = (uint)*(ushort *)((int)piVar2 + 0x56) -
                (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *(ushort *)((int)piVar2 + 0x56) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] - (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) - (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) - (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) - (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
      }
    }
    else {
      bVar1 = false;
      acStack_44[0] = (&DAT_8049f1bc)[(*puVar4 - 0x287) * 0x10];
      acStack_48[0] = (&DAT_8049f1bd)[(*puVar4 - 0x287) * 0x10];
      acStack_44[1] = (&DAT_8049f1be)[(*puVar4 - 0x287) * 0x10];
      acStack_48[1] = (&DAT_8049f1bf)[(*puVar4 - 0x287) * 0x10];
      uVar5 = (uint)*puVar4;
      if ((0x286 < uVar5) && (uVar5 < 0x29e)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar9 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar9 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar9 = 3;
          }
          else {
            uVar9 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar9 = 1;
            }
            uVar9 = ((int)(-uVar9 | uVar9) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] -
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] - (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar9 = uVar9 & 0xff;
    pcVar6 = acStack_44;
    pcVar7 = acStack_48;
    iVar8 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 - (int)*pcVar7;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] - (int)*pcVar7;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] - (int)*pcVar7;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar7 * -100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\x0e':
        case '\x0f':
        case '\x10':
        case '\x11':
        case '\x12':
        case '\x13':
        case ',':
        case '-':
        case '.':
        case '/':
        case '0':
        case '1':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x14':
        case '2':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1a] = piVar2[0x1a] - (int)*pcVar7;
          break;
        case '\x15':
        case '3':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1b] = piVar2[0x1b] - (int)*pcVar7;
          break;
        case '\x16':
        case '4':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1c] = piVar2[0x1c] - (int)*pcVar7;
          break;
        case '\x17':
        case '5':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1d] = piVar2[0x1d] - (int)*pcVar7;
          break;
        case '\x18':
        case '6':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1e] = piVar2[0x1e] - (int)*pcVar7;
          break;
        case '\x19':
        case '7':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) - *pcVar7;
          break;
        case '\x1a':
        case '\x1d':
        case '8':
        case ';':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) - *pcVar7;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) - *pcVar7;
          break;
        case 'O':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x19] = piVar2[0x19] - (int)*pcVar7;
        }
      }
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar8 < 2);
  }
  FUN_80255a54();
  return;
}



// ===== 801a78c8 FUN_801a78c8 =====

void FUN_801a78c8(void)

{
  FUN_801a8488();
  FUN_801a7950();
  return;
}



// ===== 801a790c FUN_801a790c =====

void FUN_801a790c(undefined4 *param_1)

{
  FUN_801a7844(param_1);
  FUN_801a7950();
  return;
}



// ===== 801a7950 FUN_801a7950 =====

void FUN_801a7950(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  ushort uVar7;
  char *pcVar6;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar11;
  char local_48 [4];
  char local_44 [4];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  uVar11 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar11 >> 0x20);
  puVar4 = (ushort *)uVar11;
  if (*puVar4 != 0x2e8) {
    uVar10 = 0;
    local_44[0] = -1;
    local_48[0] = '\0';
    local_44[1] = 0xff;
    local_48[1] = 0;
    sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
    if ((1 << sVar3 & 0x1fU) == 0) {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
      if ((1 << sVar3 & 0x1ffe0U) == 0) {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
        if ((1 << sVar3 & 0x60000U) == 0) {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
          if ((1 << sVar3 & 0x180000U) != 0) {
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r31 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r31 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r31 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r31 = uVar5 - 0x25;
            }
            local_44[0] = (&DAT_804a045f)[unaff_r31 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r30 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r30 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r30 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r30 = uVar5 - 0x25;
            }
            local_48[0] = (&DAT_804a0460)[unaff_r30 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r29 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r29 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r29 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r29 = uVar5 - 0x25;
            }
            local_44[1] = (&DAT_804a0461)[unaff_r29 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    uVar10 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar10 = uVar5 - 0x43;
                }
              }
              else {
                uVar10 = uVar5 - 0x43;
              }
            }
            else {
              uVar10 = uVar5 - 0x25;
            }
            iVar9 = uVar10 * 0x10;
            uVar10 = 6;
            local_48[1] = (&DAT_804a0462)[iVar9];
          }
        }
        else {
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r29 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r29 = uVar5 - 0x13c;
          }
          local_44[0] = (&DAT_804a02f1)[unaff_r29 * 8];
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r31 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r31 = uVar5 - 0x13c;
          }
          local_48[0] = (&DAT_804a02f2)[unaff_r31 * 8];
        }
      }
      else {
        uVar10 = 0;
        local_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        local_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        local_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        local_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] +
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar7 = *(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        uVar5 = (uint)uVar7;
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          local_38 = 0x43300000;
          uStack_3c = uVar5;
          local_40 = 0x43300000;
          uStack_2c = uVar5;
          local_30 = 0x43300000;
          iVar9 = (int)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                         DOUBLE_80575a10 *
                         ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                        (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          local_28 = (longlong)iVar9;
          uVar7 = (ushort)iVar9;
        }
        *(ushort *)(piVar2 + 0x15) = *(short *)(piVar2 + 0x15) + uVar7;
        *(short *)((int)piVar2 + 0x56) =
             *(short *)((int)piVar2 + 0x56) + *(short *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] + (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) + (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) + (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) + (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
      }
    }
    else {
      bVar1 = false;
      local_44[0] = (&DAT_8049f1bc)[(*puVar4 - 0x287) * 0x10];
      local_48[0] = (&DAT_8049f1bd)[(*puVar4 - 0x287) * 0x10];
      local_44[1] = (&DAT_8049f1be)[(*puVar4 - 0x287) * 0x10];
      local_48[1] = (&DAT_8049f1bf)[(*puVar4 - 0x287) * 0x10];
      uVar5 = (uint)*puVar4;
      if ((0x286 < uVar5) && (uVar5 < 0x29e)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar10 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar10 = 3;
          }
          else {
            uVar10 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar10 = 1;
            }
            uVar10 = ((int)(-uVar10 | uVar10) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] +
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] + (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar10 = uVar10 & 0xff;
    pcVar6 = local_44;
    pcVar8 = local_48;
    iVar9 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 + (int)*pcVar8;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] + (int)*pcVar8;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] + (int)*pcVar8;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar8 * 100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\x0e':
        case ',':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80;
          break;
        case '\x0f':
        case '-':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100;
          break;
        case '\x10':
        case '.':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200;
          break;
        case '\x11':
        case '/':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800;
          break;
        case '\x12':
        case '0':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400;
          break;
        case '\x13':
        case '1':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000;
          break;
        case '\x14':
        case '2':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x2000;
          piVar2[0x1a] = piVar2[0x1a] + (int)*pcVar8;
          break;
        case '\x15':
        case '3':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x4000;
          piVar2[0x1b] = piVar2[0x1b] + (int)*pcVar8;
          break;
        case '\x16':
        case '4':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x8000;
          piVar2[0x1c] = piVar2[0x1c] + (int)*pcVar8;
          break;
        case '\x17':
        case '5':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x10000;
          piVar2[0x1d] = piVar2[0x1d] + (int)*pcVar8;
          break;
        case '\x18':
        case '6':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x20000;
          piVar2[0x1e] = piVar2[0x1e] + (int)*pcVar8;
          break;
        case '\x19':
        case '7':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400000;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) + *pcVar8;
          break;
        case '\x1a':
        case '8':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x40000;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80000;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) + *pcVar8;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100000;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) + *pcVar8;
          break;
        case '\x1d':
        case ';':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200000;
          break;
        case 'O':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800000;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000000;
          piVar2[0x19] = piVar2[0x19] + (int)*pcVar8;
        }
      }
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar9 < 2);
  }
  FUN_80255a54();
  return;
}



// ===== 801a8488 FUN_801a8488 =====

void FUN_801a8488(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar10;
  char local_48 [4];
  char local_44 [4];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  uVar10 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  puVar4 = (ushort *)uVar10;
  if (*puVar4 != 0x2e8) {
    uVar9 = 0;
    local_44[0] = -1;
    local_48[0] = '\0';
    local_44[1] = 0xff;
    local_48[1] = 0;
    sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
    if ((1 << sVar3 & 0x1fU) == 0) {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
      if ((1 << sVar3 & 0x1ffe0U) == 0) {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
        if ((1 << sVar3 & 0x60000U) == 0) {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
          if ((1 << sVar3 & 0x180000U) != 0) {
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r31 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r31 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r31 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r31 = uVar5 - 0x25;
            }
            local_44[0] = (&DAT_804a045f)[unaff_r31 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r30 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r30 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r30 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r30 = uVar5 - 0x25;
            }
            local_48[0] = (&DAT_804a0460)[unaff_r30 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r29 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r29 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r29 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r29 = uVar5 - 0x25;
            }
            local_44[1] = (&DAT_804a0461)[unaff_r29 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    uVar9 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar9 = uVar5 - 0x43;
                }
              }
              else {
                uVar9 = uVar5 - 0x43;
              }
            }
            else {
              uVar9 = uVar5 - 0x25;
            }
            iVar8 = uVar9 * 0x10;
            uVar9 = 6;
            local_48[1] = (&DAT_804a0462)[iVar8];
          }
        }
        else {
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r29 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r29 = uVar5 - 0x13c;
          }
          local_44[0] = (&DAT_804a02f1)[unaff_r29 * 8];
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r31 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r31 = uVar5 - 0x13c;
          }
          local_48[0] = (&DAT_804a02f2)[unaff_r31 * 8];
        }
      }
      else {
        uVar9 = 0;
        local_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        local_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        local_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        local_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] -
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar5 = (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          local_38 = 0x43300000;
          uStack_3c = uVar5;
          local_40 = 0x43300000;
          uStack_2c = uVar5;
          local_30 = 0x43300000;
          uVar5 = (uint)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                          DOUBLE_80575a10 *
                          ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                         (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          local_28 = (longlong)(int)uVar5;
        }
        iVar8 = (uint)*(ushort *)(piVar2 + 0x15) - (uVar5 & 0xffff);
        *(ushort *)(piVar2 + 0x15) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        iVar8 = (uint)*(ushort *)((int)piVar2 + 0x56) -
                (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *(ushort *)((int)piVar2 + 0x56) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] - (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) - (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) - (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) - (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
      }
    }
    else {
      bVar1 = false;
      local_44[0] = (&DAT_8049f1bc)[(*puVar4 - 0x287) * 0x10];
      local_48[0] = (&DAT_8049f1bd)[(*puVar4 - 0x287) * 0x10];
      local_44[1] = (&DAT_8049f1be)[(*puVar4 - 0x287) * 0x10];
      local_48[1] = (&DAT_8049f1bf)[(*puVar4 - 0x287) * 0x10];
      uVar5 = (uint)*puVar4;
      if ((0x286 < uVar5) && (uVar5 < 0x29e)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar9 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar9 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar9 = 3;
          }
          else {
            uVar9 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar9 = 1;
            }
            uVar9 = ((int)(-uVar9 | uVar9) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] -
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] - (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar9 = uVar9 & 0xff;
    pcVar6 = local_44;
    pcVar7 = local_48;
    iVar8 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 - (int)*pcVar7;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] - (int)*pcVar7;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] - (int)*pcVar7;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar7 * -100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\x0e':
        case '\x0f':
        case '\x10':
        case '\x11':
        case '\x12':
        case '\x13':
        case ',':
        case '-':
        case '.':
        case '/':
        case '0':
        case '1':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x14':
        case '2':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1a] = piVar2[0x1a] - (int)*pcVar7;
          break;
        case '\x15':
        case '3':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1b] = piVar2[0x1b] - (int)*pcVar7;
          break;
        case '\x16':
        case '4':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1c] = piVar2[0x1c] - (int)*pcVar7;
          break;
        case '\x17':
        case '5':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1d] = piVar2[0x1d] - (int)*pcVar7;
          break;
        case '\x18':
        case '6':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1e] = piVar2[0x1e] - (int)*pcVar7;
          break;
        case '\x19':
        case '7':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) - *pcVar7;
          break;
        case '\x1a':
        case '\x1d':
        case '8':
        case ';':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) - *pcVar7;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) - *pcVar7;
          break;
        case 'O':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x19] = piVar2[0x19] - (int)*pcVar7;
        }
      }
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar8 < 2);
  }
  FUN_80255a54();
  return;
}



// ===== 801a8f18 FUN_801a8f18 =====

uint FUN_801a8f18(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0x30) | *(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x38) |
          *(uint *)(param_1 + 0x3c) | *(uint *)(param_1 + 0x40) | *(uint *)(param_1 + 0x44) |
         *(uint *)(param_1 + 0x48)) & param_2;
}



// ===== 801a8f54 FUN_801a8f54 =====

undefined4 FUN_801a8f54(char param_1)

{
  if (param_1 < '<') {
    if (param_1 < '\x1e') {
      if ('\x13' < param_1) {
        if (param_1 < '\x18') {
          return 2;
        }
        return 0;
      }
      if (param_1 < '\x0e') {
        if (param_1 < '\0') {
          return 0;
        }
        return 1;
      }
    }
    else {
      if ('1' < param_1) {
        if (param_1 < '6') {
          return 2;
        }
        return 0;
      }
      if (param_1 < ',') {
        return 1;
      }
    }
  }
  else {
    if (param_1 == 'N') {
      return 4;
    }
    if (param_1 < 'N') {
      if (param_1 != 'J') {
        if (param_1 < 'J') {
          if (param_1 < 'D') {
            return 1;
          }
          return 0;
        }
        if (param_1 < 'L') {
          return 1;
        }
      }
      return 0;
    }
    if ('Q' < param_1) {
      return 0;
    }
    if ('O' < param_1) {
      return 2;
    }
  }
  return 0;
}



// ===== 801a9044 FUN_801a9044 =====

undefined4 FUN_801a9044(void)

{
  return 1;
}



// ===== 801a904c FUN_801a904c =====

void FUN_801a904c(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 1;
  return;
}



// ===== 801a9058 FUN_801a9058 =====

void FUN_801a9058(int param_1)

{
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}



// ===== 801a9064 FUN_801a9064 =====

void FUN_801a9064(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 uint param_10,undefined4 param_11,int param_12)

{
  int *piVar1;
  uint uVar2;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_10 < 0xb) {
    switch(param_10) {
    case 1:
      FUN_801a9e18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 2:
      FUN_801a9e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 3:
      if (param_9[0xa4] == 0xd) {
        if (param_9[0x292] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uint)*(byte *)(param_9[0x292] + 0x79);
        }
        local_14 = (undefined2)*(undefined4 *)(param_9[0x292] + 0x74);
        local_12 = 1;
        local_11 = *(undefined1 *)(param_9[0x292] + 0x78);
        if (uVar2 < 2) {
          param_1 = (**(code **)(*(int *)param_9[0x292] + 0x18))();
          piVar1 = (int *)param_9[0x292];
          if (piVar1 != (int *)0x0) {
            param_1 = (**(code **)(*piVar1 + 8))(piVar1,1);
          }
          param_9[0x292] = 0;
        }
        else if (param_9[0x292] != 0) {
          *(char *)(param_9[0x292] + 0x79) = (char)uVar2 + -1;
        }
        FUN_800c57a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     &local_14,uVar2,param_12);
      }
      break;
    case 4:
      if (param_9[0xa4] == 0xe) {
        if (param_9[0x292] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uint)*(byte *)(param_9[0x292] + 0x79);
        }
        local_18 = (undefined2)*(undefined4 *)(param_9[0x292] + 0x74);
        local_16 = 1;
        local_15 = *(undefined1 *)(param_9[0x292] + 0x78);
        if (uVar2 < 2) {
          param_1 = (**(code **)(*(int *)param_9[0x292] + 0x18))();
          piVar1 = (int *)param_9[0x292];
          if (piVar1 != (int *)0x0) {
            param_1 = (**(code **)(*piVar1 + 8))(piVar1,1);
          }
          param_9[0x292] = 0;
        }
        else if (param_9[0x292] != 0) {
          *(char *)(param_9[0x292] + 0x79) = (char)uVar2 + -1;
        }
        FUN_800c57a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     &local_18,uVar2,param_12);
      }
      break;
    case 5:
      FUN_801a9a48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      break;
    case 6:
      FUN_801a9908(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   param_10,(&switchD_801a9094::switchdataD_80371a30)[param_10],param_12);
      break;
    case 7:
      FUN_801a9808(param_9);
      break;
    case 8:
      FUN_801a9dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 9:
      FUN_801a9440(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case 10:
      if (param_9[0xa4] == 0x14) {
        FUN_801a9274(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      }
    }
  }
  return;
}



// ===== 801a9274 FUN_801a9274 =====

void FUN_801a9274(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  wchar_t *pwVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  uint uStackY_16c;
  undefined4 uVar11;
  float local_158;
  float local_154;
  float local_150;
  char acStack_148 [64];
  ushort auStack_108 [64];
  byte abStack_88 [128];
  
  local_150 = FLOAT_80575a28;
  param_9[0x297] = 0;
  local_154 = local_150;
  local_158 = local_150;
  (**(code **)(*param_9 + 0x34))(param_9,&local_158,0x15,&DAT_804890c8);
  local_154 = local_154 + FLOAT_80575a2c;
  iVar8 = param_9[0x292];
  uVar4 = (uint)*(byte *)(iVar8 + 0x79);
  dVar10 = (double)FLOAT_80575a34;
  uVar5 = *(uint *)(acStack_148 + (*(int *)(iVar8 + 0x74) + -0x1c0) * 4 + -0x20);
  uVar6 = DAT_8033b044;
  uVar7 = DAT_8033b040;
  uVar11 = DAT_8033b038;
  uVar1 = FUN_8017c86c((double)FLOAT_80575a30,dVar10,&DAT_80475e24,DAT_805706e8,&local_158,uVar4,
                       uVar5);
  piVar3 = (int *)param_9[0x292];
  if (uVar1 < *(byte *)((int)piVar3 + 0x79)) {
    pwVar2 = FUN_801412f8(0xb,0x13,(int *)0x0);
    uVar9 = FUN_8025e7c0((int)auStack_108,(int)pwVar2);
    uVar9 = FUN_80079e50(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_148,auStack_108,0x40);
    uVar9 = FUN_8025b994(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)abStack_88,acStack_148,*(byte *)(param_9[0x292] + 0x79) - uVar1,uVar4,
                         uVar5,uVar6,uVar7,iVar8,uVar11);
    FUN_80052e74(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,abStack_88,2,
                 0xffffffff,0,0x80,0,3);
    *(char *)(param_9[0x292] + 0x79) = *(char *)(param_9[0x292] + 0x79) - (char)uVar1;
  }
  else {
    (**(code **)(*piVar3 + 0x18))(piVar3);
    piVar3 = (int *)param_9[0x292];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,1);
    }
    param_9[0x292] = 0;
  }
  FUN_800d783c(0x16,&local_158,&DAT_804b15c0,(float *)&DAT_804890c8);
  FUN_8017dc40(-0x7fb8a1dc);
  return;
}



// ===== 801a9440 FUN_801a9440 =====

/* WARNING: Removing unreachable block (ram,0x801a97e8) */
/* WARNING: Removing unreachable block (ram,0x801a9450) */

void FUN_801a9440(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  char cVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  double dVar9;
  double dVar10;
  double in_f31;
  double in_ps31_1;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar3 = (int *)FUN_80255a08();
  bVar1 = false;
  if (piVar3[0xa4] == 9) {
    iVar2 = piVar3[0x170];
    if ((iVar2 < 0x161) || (0x164 < iVar2)) {
      if (iVar2 == 0x165) {
        bVar1 = true;
        local_50 = FLOAT_80575a28;
        local_60 = FLOAT_80575a38;
        local_40 = FLOAT_80575a28;
        local_5c = FLOAT_80575a28;
        local_4c = FLOAT_80575a38;
        local_3c = FLOAT_80575a28;
        local_58 = FLOAT_80575a28;
        local_48 = FLOAT_80575a28;
        local_38 = FLOAT_80575a38;
        local_54 = FLOAT_80575a28;
        local_44 = FLOAT_80575a28;
        local_34 = FLOAT_80575a28;
        local_108 = FLOAT_80575a3c;
        local_104 = FLOAT_80575a28;
        local_100 = FLOAT_80575a28;
        local_fc = FLOAT_80575a40;
        local_f8 = FLOAT_80575a28;
        local_f4 = FLOAT_80575a44;
        dVar9 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
        local_b0 = FLOAT_80575a28;
        local_c0 = FLOAT_80575a38;
        local_a0 = FLOAT_80575a28;
        local_bc = FLOAT_80575a28;
        local_ac = FLOAT_80575a38;
        local_9c = FLOAT_80575a28;
        local_b8 = FLOAT_80575a28;
        local_a8 = FLOAT_80575a28;
        local_98 = FLOAT_80575a38;
        local_b4 = FLOAT_80575a28;
        local_a4 = FLOAT_80575a28;
        local_94 = FLOAT_80575a28;
        FUN_80233a2c(dVar9,&local_c0,'y');
        FUN_802337a0(&local_c0,&local_60,&local_60);
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
        local_e0 = FLOAT_80575a28;
        local_f0 = FLOAT_80575a38;
        local_d0 = FLOAT_80575a28;
        local_ec = FLOAT_80575a28;
        local_dc = FLOAT_80575a38;
        local_cc = FLOAT_80575a28;
        local_e8 = FLOAT_80575a28;
        local_d8 = FLOAT_80575a28;
        local_c8 = FLOAT_80575a38;
        local_e4 = *puVar4;
        local_d4 = puVar4[1];
        local_c4 = puVar4[2];
        FUN_802337a0(&local_f0,&local_60,&local_60);
        local_80 = FLOAT_80575a28;
        local_90 = FLOAT_80575a38;
        local_70 = FLOAT_80575a28;
        local_8c = FLOAT_80575a28;
        local_7c = FLOAT_80575a38;
        local_6c = FLOAT_80575a28;
        local_88 = FLOAT_80575a28;
        local_78 = FLOAT_80575a28;
        local_68 = FLOAT_80575a38;
        local_84 = FLOAT_80575a28;
        local_74 = FLOAT_80575a28;
        local_64 = FLOAT_80575a28;
        FUN_8023386c(&local_60,&local_90);
        dVar9 = (double)FLOAT_80575a28;
        puVar4 = DAT_8046adec;
        while (puVar4 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)*puVar4;
          piVar7 = (int *)puVar4[2];
          puVar4 = puVar8;
          if ((piVar7[0x1d] < 0) && (piVar7[0x3e] == 0x1b)) {
            local_110 = (float)dVar9;
            local_114 = (float)dVar9;
            local_118 = (float)dVar9;
            pfVar5 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            FUN_8023411c(&local_90,pfVar5,&local_118);
            dVar10 = (double)(**(code **)(*piVar7 + 0xc4))(piVar7);
            if ((((float)((double)local_100 - dVar10) <= local_110 &&
                 (float)((double)local_108 - dVar10) <= local_118) &&
                local_118 <= (float)((double)local_fc + dVar10)) &&
                local_110 <= (float)((double)local_f4 + dVar10)) {
              (**(code **)(*piVar7 + 0xc0))(piVar7);
              puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))(piVar7);
              FUN_800d783c(0x4b,puVar8,&DAT_804b15c0,(float *)&DAT_804890c8);
            }
          }
        }
      }
    }
    else {
      piVar3[0x27c] = 5;
      FUN_801a9e70(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3);
      bVar1 = true;
    }
  }
  if (bVar1) {
    if ((int)(0x2e8U - piVar3[0x170] | piVar3[0x170] - 0x2e8U) < 0) {
      cVar6 = *(char *)((int)piVar3 + 0x5c5);
    }
    else {
      cVar6 = '\0';
    }
    if (cVar6 == '\x01') {
      FUN_800693a8((int)piVar3,0,1);
    }
    else {
      if ((int)(0x2e8U - piVar3[0x170] | piVar3[0x170] - 0x2e8U) < 0) {
        *(char *)((int)piVar3 + 0x5c5) = cVar6 + -1;
      }
      DAT_80499161 = *(undefined1 *)(piVar3 + 0x171);
      DAT_80499160 = cVar6 + -1;
      DAT_8049915e = (undefined2)piVar3[0x170];
    }
  }
  FUN_80255a54();
  return;
}



// ===== 801a9808 FUN_801a9808 =====

void FUN_801a9808(int *param_1)

{
  int *piVar1;
  
  if (param_1[0xa4] == 0x12) {
    if (*(ushort *)(param_1 + 0x293) != 0x2e8) {
      FUN_8006ba28(param_1,(uint)*(ushort *)(param_1 + 0x293),(uint)*(byte *)((int)param_1 + 0xa4f),
                   (uint)*(byte *)((int)param_1 + 0xa4e));
    }
    if (*(ushort *)(param_1 + 0x294) != 0x2e8) {
      FUN_8006c6c0(param_1,(uint)*(ushort *)(param_1 + 0x294),(uint)*(byte *)((int)param_1 + 0xa53),
                   (uint)*(byte *)((int)param_1 + 0xa52),0);
    }
    FUN_8006c418((int)param_1);
    FUN_8006cd5c((int)param_1);
  }
  else if (param_1[0xa4] == 0x11) {
    if ((int *)param_1[0x292] == (int *)0x0) {
      if (param_1[0x170] != 0x2e8) {
        FUN_800693a8((int)param_1,0,0);
      }
    }
    else {
      (**(code **)(*(int *)param_1[0x292] + 0x18))();
      piVar1 = (int *)param_1[0x292];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      param_1[0x292] = 0;
      param_1[0x297] = 0;
    }
    FUN_8006cd5c((int)param_1);
  }
  param_1[0x296] = 0x20;
  return;
}



// ===== 801a9908 FUN_801a9908 =====

void FUN_801a9908(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_9 + 0x290) == 3) {
    iVar3 = *(int *)(param_9 + 0x5c0);
    if ((iVar3 < 0) || (0x24 < iVar3)) {
      bVar1 = false;
    }
    else {
      if (iVar3 < 0x12) {
        param_12 = 1;
      }
      else {
        param_12 = 2;
        iVar3 = iVar3 + -0x12;
      }
      bVar1 = true;
    }
    if (bVar1) {
      if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
        uVar4 = (uint)*(byte *)(param_9 + 0x5c4);
      }
      else {
        uVar4 = 0;
      }
      *(undefined4 *)(param_9 + 0x9f0) = 4;
      *(undefined4 *)(param_9 + 0x9fc) = param_12;
      *(int *)(param_9 + 0xa00) = iVar3;
      *(uint *)(param_9 + 0xa04) = uVar4;
      *(undefined4 *)(param_9 + 0x9f8) = 0;
      FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
        cVar2 = *(char *)(param_9 + 0x5c5);
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 == '\x01') {
        FUN_800693a8(param_9,0,1);
      }
      else {
        if ((int)(0x2e8U - *(int *)(param_9 + 0x5c0) | *(int *)(param_9 + 0x5c0) - 0x2e8U) < 0) {
          *(char *)(param_9 + 0x5c5) = cVar2 + -1;
        }
        DAT_80499160 = cVar2 + -1;
        DAT_8049915e = (undefined2)*(undefined4 *)(param_9 + 0x5c0);
        DAT_80499161 = (undefined1)uVar4;
      }
    }
  }
  return;
}



// ===== 801a9a48 FUN_801a9a48 =====

void FUN_801a9a48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  sbyte sVar6;
  char cVar7;
  float *pfVar5;
  int unaff_r28;
  undefined *puVar8;
  undefined8 uVar9;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = param_9[0xa4];
  if (iVar2 == 0xc) {
    uVar9 = FUN_800d612c(param_9[0x292],param_9,0x15);
    FUN_800975e0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else if (iVar2 == 10) {
    iVar2 = 0;
    puVar8 = &DAT_80471ed0;
    do {
      if ((*(int *)(puVar8 + 0xbf8) != 0) &&
         (piVar3 = (int *)FUN_80090324(*(int *)(puVar8 + 0xbf8),(float *)(param_9 + 0x267)),
         piVar3 != (int *)0x0)) goto LAB_801a9ae0;
      iVar2 = iVar2 + 1;
      puVar8 = puVar8 + 4;
    } while (iVar2 < 0x14);
    piVar3 = (int *)0x0;
LAB_801a9ae0:
    iVar2 = FUN_8008f8e8(piVar3);
    if (iVar2 == 0) {
      FUN_800c4b50(param_9);
    }
    else {
      iVar2 = *piVar3;
      cVar7 = *(char *)(iVar2 + 1);
      if (cVar7 == '\x01') {
        unaff_r28 = *(byte *)(iVar2 + 2) + 0x25;
      }
      else if (cVar7 == '\x02') {
        uVar4 = (uint)*(byte *)(iVar2 + 2);
        if (uVar4 < 0x10) {
          unaff_r28 = uVar4 + 0x37;
        }
        else {
          unaff_r28 = uVar4 + 0x42;
        }
      }
      else if (cVar7 == '\x03') {
        uVar4 = (uint)*(byte *)(iVar2 + 2);
        if ((uVar4 < 0x10) && (4 < uVar4)) {
          unaff_r28 = uVar4 + 0x42;
        }
        else if (uVar4 == 0x11) {
          unaff_r28 = 0x80;
        }
        else if (uVar4 == 0x10) {
          unaff_r28 = 0x7f;
        }
      }
      FUN_8006ba28(param_9,unaff_r28,*(byte *)(iVar2 + 5) & 0x7f,1);
      FUN_80091a28(&DAT_80471ed0,piVar3);
    }
    param_9[0x297] = 1;
  }
  else if (iVar2 == 0xf) {
    iVar2 = *(int *)(param_9[0x292] + 0x74);
    if (iVar2 == 0x2e8) {
      bVar1 = true;
    }
    else {
      sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2);
      if (((((1 << sVar6 & 0x1fU) == 0) &&
           (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x180000U) == 0)) &&
          (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x400000U) == 0)) &&
         (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar6 & 0x200000U) == 0)) {
        bVar1 = false;
      }
      else {
        cVar7 = FUN_8015f2d0(-0x7fb60e50,iVar2);
        if (cVar7 == '\0') {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
    }
    if (bVar1) {
      puVar8 = FUN_8007d150(DAT_805706e8);
      if (((*(int *)(puVar8 + 4) == 0) || (*(int *)(param_9[0x292] + 0x74) < 0x1c0)) ||
         (0x1c3 < *(int *)(param_9[0x292] + 0x74))) {
        FUN_800d6150(param_9[0x292]);
        local_28 = (float)param_9[0x1e];
        local_24 = param_9[0x1f];
        local_20 = param_9[0x20];
        FUN_802343c8((double)FLOAT_80575a2c,&local_28,&local_28);
        pfVar5 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        local_1c = *pfVar5;
        local_18 = pfVar5[1];
        local_14 = pfVar5[2];
        FUN_80234380(&local_1c,&local_28,&local_1c);
        (**(code **)(*(int *)param_9[0x292] + 0x50))((int *)param_9[0x292],&local_1c);
        param_9[0x292] = 0;
      }
      else {
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
    else {
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  return;
}



// ===== 801a9dd4 FUN_801a9dd4 =====

void FUN_801a9dd4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  if (*(int *)(param_9 + 0x290) == 2) {
    *(undefined4 *)(param_9 + 0x9f0) = 1;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  if (*(int *)(param_9 + 0xa08) == 1) {
    *(undefined4 *)(param_9 + 0x9f0) = 1;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  return;
}



// ===== 801a9e18 FUN_801a9e18 =====

void FUN_801a9e18(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  *(undefined4 *)(param_9 + 0x9f0) = 3;
  *(undefined4 *)(param_9 + 0x9f8) = 0;
  FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 801a9e2c FUN_801a9e2c =====

void FUN_801a9e2c(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  if (*(int *)(param_9 + 0x290) == 4) {
    *(undefined4 *)(param_9 + 0x9f0) = 2;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  if (*(int *)(param_9 + 0xa08) == 7) {
    *(undefined4 *)(param_9 + 0x9f0) = 2;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  return;
}



// ===== 801a9e70 FUN_801a9e70 =====

void FUN_801a9e70(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined8 uVar1;
  
  *(float *)(param_9 + 0x9e0) = FLOAT_80575a28;
  uVar1 = FUN_80069bb8(param_9);
  if (*(int *)(param_9 + 0x9e4) == 0) {
    FUN_8006a8d8(param_9,param_9 + 0x9bc,*(int *)(param_9 + 0x9e8),*(int *)(param_9 + 0x9ec),1);
  }
  else {
    FUN_8006a420(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_9 + 0x9bc,*(int *)(param_9 + 0x9e8),*(int *)(param_9 + 0x9ec),1);
  }
  if (((*(int *)(param_9 + 0x9f8) != 0) && (*(int *)(param_9 + 0x9f0) == 2)) &&
     (DAT_80499178 = DAT_80499178 + -1, DAT_80499178 < 0)) {
    DAT_80499178 = 0;
  }
  *(undefined4 *)(param_9 + 0x9f0) = 0;
  *(undefined4 *)(param_9 + 0x9f8) = 0;
  return;
}



// ===== 801a9f2c FUN_801a9f2c =====

uint FUN_801a9f2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,float *param_10)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  
  puVar3 = &DAT_80471ed0;
  iVar5 = 10;
  do {
    iVar4 = *(int *)(puVar3 + 0xbf8);
    if (iVar4 != 0) {
      bVar2 = false;
      if ((((*(float *)(iVar4 + 0x18) <= *param_10) && (*param_10 <= *(float *)(iVar4 + 0x24))) &&
          (*(float *)(iVar4 + 0x20) <= param_10[2])) && (param_10[2] <= *(float *)(iVar4 + 0x2c))) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        goto LAB_801aa040;
      }
    }
    iVar4 = *(int *)(puVar3 + 0xbfc);
    if (iVar4 != 0) {
      bVar2 = false;
      if (((*(float *)(iVar4 + 0x18) <= *param_10) && (*param_10 <= *(float *)(iVar4 + 0x24))) &&
         ((*(float *)(iVar4 + 0x20) <= param_10[2] && (param_10[2] <= *(float *)(iVar4 + 0x2c))))) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        goto LAB_801aa040;
      }
    }
    puVar3 = puVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  bVar2 = false;
LAB_801aa040:
  if (bVar2) {
    iVar5 = *(int *)(param_9 + 0x9f0);
    if (iVar5 == 3) {
      param_9 = FUN_80092038(&DAT_80471ed0,param_10,*(int *)(param_9 + 0x5c0),
                             (uint)(byte)(&DAT_80468df1)[*(int *)(param_9 + 0xa08) * 0x58],
                             (uint)(byte)(&DAT_8049f7cf)
                                         [(*(int *)(param_9 + 0x5c0) + -0x1f8) * 0x14],1,1);
    }
    else if (iVar5 < 3) {
      if (iVar5 == 1) {
        iVar5 = FUN_80091b30(&DAT_80471ed0,param_10,1,1);
        param_9 = 0;
        if (iVar5 != 0) {
          param_9 = FUN_80097bd8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                );
        }
      }
      else if (0 < iVar5) {
        uVar1 = FUN_80091c94(&DAT_80471ed0,param_10,1,1);
        *(uint *)(param_9 + 0x9f8) = *(uint *)(param_9 + 0x9f8) | uVar1;
        param_9 = uVar1;
      }
    }
    else if (iVar5 == 5) {
      param_9 = FUN_80091ecc(&DAT_80471ed0,param_10,*(int *)(param_9 + 0x5c0),1,1);
    }
    else if (iVar5 < 5) {
      bVar2 = FUN_80091e08(-0x7fb8e130,*(int *)(param_9 + 0x9fc),
                           (byte)*(undefined4 *)(param_9 + 0xa00),param_10,
                           (char)*(undefined4 *)(param_9 + 0xa04));
      param_9 = (uint)bVar2;
    }
  }
  return param_9;
}



// ===== 801aa230 FUN_801aa230 =====

/* WARNING: Removing unreachable block (ram,0x801aa454) */
/* WARNING: Removing unreachable block (ram,0x801aa240) */

void FUN_801aa230(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float afStack_60 [12];
  longlong local_30;
  
  piVar9 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  if (piVar9[0x34d] == 0) {
    fVar1 = FLOAT_80575a68 * (float)piVar9[0x3c5] * FLOAT_80575a6c;
    piVar9[0x3c5] = (int)((float)piVar9[0x3c5] * FLOAT_80575a6c);
    iVar8 = (int)fVar1;
    local_30 = (longlong)iVar8;
    FUN_80041a00(afStack_60,(int)(short)iVar8);
  }
  else {
    FUN_801c3208((int)piVar9,&local_70);
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
    pfVar7 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    FUN_802343a4(pfVar7,pfVar6,&local_7c);
    FUN_802343e4(&local_7c,&local_7c);
    fVar1 = FLOAT_80575a48 - (local_68 * local_74 + local_70 * local_7c + local_6c * local_78);
    if (FLOAT_80575a48 < fVar1) {
      fVar1 = FLOAT_80575a48;
    }
    dVar10 = (double)(fVar1 * FLOAT_80575a4c);
    FUN_801c3228((int)piVar9,&local_70);
    if (local_68 * local_74 + local_70 * local_7c + local_6c * local_78 < FLOAT_80575a50) {
      dVar10 = (double)(float)(dVar10 * (double)FLOAT_80575a54);
    }
    fVar1 = (float)(dVar10 - (double)(float)piVar9[0x3c5]);
    if (fVar1 <= FLOAT_80575a58) {
      if (fVar1 <= FLOAT_80575a60) {
        fVar1 = FLOAT_80575a5c + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575a5c;
    }
    fVar1 = (float)piVar9[0x3c5] + fVar1 * FLOAT_80575a64;
    fVar5 = FLOAT_80575a68 * fVar1;
    piVar9[0x3c5] = (int)fVar1;
    iVar8 = (int)fVar5;
    local_30 = (longlong)iVar8;
    FUN_80041a00(afStack_60,(int)(short)iVar8);
  }
  fVar1 = FLOAT_80575a50;
  iVar8 = *(int *)(param_2 + 0x50);
  uVar2 = *(undefined4 *)(iVar8 + 0xc);
  uVar3 = *(undefined4 *)(iVar8 + 0x1c);
  uVar4 = *(undefined4 *)(iVar8 + 0x2c);
  *(float *)(iVar8 + 0xc) = FLOAT_80575a50;
  *(float *)(*(int *)(param_2 + 0x50) + 0x1c) = fVar1;
  *(float *)(*(int *)(param_2 + 0x50) + 0x2c) = fVar1;
  FUN_802337a0(afStack_60,*(float **)(param_2 + 0x50),*(float **)(param_2 + 0x50));
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0xc) = uVar2;
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x1c) = uVar3;
  *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x2c) = uVar4;
  return;
}



// ===== 801aa478 FUN_801aa478 =====

undefined4 * FUN_801aa478(undefined4 *param_1)

{
  FUN_801c2634(param_1);
  *param_1 = &DAT_80371aac;
  FUN_80255624((int)(param_1 + 0x3c6),FUN_801c19b4,FUN_801c1a00,0xfc,0x20);
  FUN_80255624((int)(param_1 + 0xba6),FUN_801c15a0,FUN_801aa558,0x100,0x10);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3600((int)(param_1 + 0x33f),DAT_804db660);
  param_1[0xfa6] = 0;
  return param_1;
}



// ===== 801aa558 FUN_801aa558 =====

int FUN_801aa558(int param_1,int param_2)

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



// ===== 801aa610 FUN_801aa610 =====

undefined4
FUN_801aa610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  FUN_801c1998();
  piVar2 = param_9 + 0x3c6;
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    (**(code **)(*piVar3 + 0xc))(piVar3);
    FUN_801c1964(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x3f;
  } while (iVar1 < 0x20);
  FUN_801c1588();
  piVar3 = param_9 + 0xba6;
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0xc))(piVar2);
    uVar4 = FUN_801c1554(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x40;
    piVar2 = piVar2 + 0x3f;
  } while (iVar1 < 0x10);
  FUN_801e7148(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  iVar1 = FUN_80031be0(param_9[0x1c],s_BIP01_HEAD_8033b15c);
  if (iVar1 != 0) {
    FUN_8007b13c(iVar1,FUN_801aa230);
    *(int **)(iVar1 + 0x60) = param_9;
  }
  (**(code **)(*param_9 + 200))(param_9,param_9[0x6f]);
  param_9[0x33e] = 0;
  param_9[0x27] = param_9[0x27] | 0x8000000;
  if (DAT_80571341 == '\0') {
    DAT_80571348 = &DAT_80371e90;
    iRam8057134c = FUN_801c38ac(&DAT_80571348);
    DAT_80571348 = &DAT_80373150;
    DAT_80571341 = '\x01';
  }
  FUN_801c3608((int)(param_9 + 0x33f),iRam8057134c);
  FUN_801c2c98(param_9,0x13,-0x7fc8e5a0);
  param_9[0xfa7] = 0;
  (**(code **)(*param_9 + 0xc))(param_9);
  return 1;
}



// ===== 801aa7b0 FUN_801aa7b0 =====

void FUN_801aa7b0(int param_1)

{
  FUN_801c2d40(param_1);
  thunk_FUN_8007e848(param_1);
  return;
}



// ===== 801aa800 FUN_801aa800 =====

uint FUN_801aa800(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_9[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar3 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar3 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar3 != DAT_804db678) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          param_1 = FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        if (iVar3 != DAT_804db68c) {
          if (DAT_80571353 == '\0') {
            DAT_804db780 = &DAT_80371d30;
            DAT_804db784 = FUN_801c38ac(&DAT_804db780);
            DAT_804db780 = &DAT_80372f90;
            FUN_8006f1b4(&DAT_804db788);
            DAT_804db788 = &DAT_80350198;
            param_1 = FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
            DAT_80571353 = '\x01';
          }
          if (iVar3 != DAT_804db784) {
            uVar1 = FUN_801c2c50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11);
            if (uVar1 == 1) {
              piVar2 = param_9 + 0x3c6;
              iVar3 = 0;
              do {
                FUN_801c1c30((int)piVar2);
                iVar3 = iVar3 + 1;
                piVar2 = piVar2 + 0x3f;
              } while (iVar3 < 0x20);
              piVar2 = param_9 + 0xba6;
              iVar3 = 0;
              do {
                FUN_801c1770((int)piVar2);
                iVar3 = iVar3 + 1;
                piVar2 = piVar2 + 0x40;
              } while (iVar3 < 0x10);
              if (DAT_80571355 == '\0') {
                DAT_804db87c = &DAT_80371e10;
                DAT_804db880 = FUN_801c38ac(&DAT_804db87c);
                DAT_804db87c = &DAT_803730b0;
                DAT_80571355 = '\x01';
              }
              FUN_801c362c(param_9 + 0x33f,DAT_804db880);
              return 1;
            }
            if (DAT_80571356 == '\0') {
              DAT_80571358 = &DAT_80371e30;
              iRam8057135c = FUN_801c38ac(&DAT_80571358);
              DAT_80571358 = &DAT_803730d0;
              DAT_80571356 = '\x01';
            }
            if ((iVar3 != iRam8057135c) ||
               (iVar3 = (**(code **)(*(int *)param_9[0x343] + 8))((int *)param_9[0x343],param_9),
               iVar3 == 0)) {
              return uVar1;
            }
            if (DAT_80571354 == '\0') {
              DAT_804db870 = &DAT_80371df0;
              DAT_804db874 = FUN_801c38ac(&DAT_804db870);
              DAT_804db870 = &DAT_80372fd0;
              DAT_80571354 = '\x01';
            }
            FUN_801c3608((int)(param_9 + 0x33f),DAT_804db874);
            return 2;
          }
        }
      }
    }
  }
  if (DAT_80571354 == '\0') {
    DAT_804db870 = &DAT_80371df0;
    DAT_804db874 = FUN_801c38ac(&DAT_804db870);
    DAT_804db870 = &DAT_80372fd0;
    DAT_80571354 = '\x01';
  }
  FUN_801c3608((int)(param_9 + 0x33f),DAT_804db874);
  return 2;
}



// ===== 801aabe8 FUN_801aabe8 =====

int FUN_801aabe8(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 8 != 0) {
      FUN_8006f3ec(param_1 + 8,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801aac48 FUN_801aac48 =====

int FUN_801aac48(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 8 != 0) {
      FUN_8006f3ec(param_1 + 8,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801aaca8 FUN_801aaca8 =====

void FUN_801aaca8(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar3 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar3 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar3 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar3 != iRam8057135c) {
          return;
        }
      }
    }
  }
  iVar2 = param_1[0xfa7] + 1;
  param_1[0xfa7] = iVar2;
  iVar3 = iVar2 / 300 + (iVar2 >> 0x1f);
  if (iVar2 == (iVar3 - (iVar3 >> 0x1f)) * 300) {
    uVar1 = FUN_80040b64();
    if (param_1[0xfa7] < 0x12d) {
      if (uVar1 % 100 < 0x1e) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
    }
    else {
      if (600 < param_1[0xfa7]) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
      if (uVar1 % 100 < 0x3c) {
        param_1[0xfa7] = 0;
        if (DAT_80571360 == '\0') {
          DAT_804db888 = &DAT_80371cf0;
          DAT_804db88c = FUN_801c38ac(&DAT_804db888);
          DAT_804db888 = &DAT_80372f50;
          DAT_80571360 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db88c);
        return;
      }
    }
  }
  iVar3 = param_1[0xfa6];
  param_1[0xfa6] = iVar3 + 1;
  if (0xf < iVar3 + 1) {
    param_1[0xfa6] = 0;
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 % 100;
    iVar3 = FUN_801c298c(param_1);
    if (iVar3 == 1) {
      if ((int)(uVar1 - 0x14) < 1) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db68c);
      }
      else if ((int)(uVar1 - 0x3c) < 1) {
        if (DAT_80571353 == '\0') {
          DAT_804db780 = &DAT_80371d30;
          DAT_804db784 = FUN_801c38ac(&DAT_804db780);
          DAT_804db780 = &DAT_80372f90;
          FUN_8006f1b4(&DAT_804db788);
          DAT_804db788 = &DAT_80350198;
          FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
          DAT_80571353 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db784);
      }
    }
    else if ((iVar3 < 1) && (-1 < iVar3)) {
      if ((int)(uVar1 - 0x19) < 1) {
        if (DAT_80571361 == '\0') {
          FUN_801ab6a0((undefined4 *)&DAT_804db898);
          FUN_802551b8(&DAT_804db898,FUN_801ab454,(undefined4 *)&DAT_804db638);
          DAT_80571361 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db89c);
      }
      else if ((int)(uVar1 - 0x2d) < 1) {
        if (DAT_80571362 == '\0') {
          DAT_804dba78 = &DAT_80371d10;
          DAT_804dba7c = FUN_801c38ac(&DAT_804dba78);
          DAT_804dba78 = &DAT_80372f70;
          FUN_8006f1b4(&DAT_804dba80);
          DAT_804dba80 = &DAT_80350198;
          FUN_802551b8(&DAT_804dba78,FUN_801ab518,(undefined4 *)&DAT_804db644);
          DAT_80571362 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dba7c);
      }
      else if ((int)(uVar1 - 0x3c) < 1) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db68c);
      }
    }
    else if ((int)(uVar1 - 0x19) < 1) {
      if (DAT_80571363 == '\0') {
        DAT_804dbb68 = &DAT_80371dd0;
        DAT_804dbb6c = FUN_801c38ac(&DAT_804dbb68);
        DAT_804dbb68 = &DAT_80372fb0;
        FUN_80255624(-0x7fb24490,FUN_8007d670,FUN_80066970,0xe4,2);
        DAT_804dbd4c = FLOAT_80575a50;
        DAT_804dbd48 = FLOAT_80575a50;
        DAT_804dbd44 = FLOAT_80575a50;
        FUN_8006f1b4(&DAT_804dbd50);
        DAT_804dbd50 = &DAT_80350198;
        FUN_802551b8(&DAT_804dbb68,FUN_801ab578,(undefined4 *)&DAT_804db650);
        DAT_80571363 = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbb6c);
    }
    else if ((int)(uVar1 - 0x55) < 1) {
      if (DAT_805713a0 < 6) {
        if (DAT_80571353 == '\0') {
          DAT_804db780 = &DAT_80371d30;
          DAT_804db784 = FUN_801c38ac(&DAT_804db780);
          DAT_804db780 = &DAT_80372f90;
          FUN_8006f1b4(&DAT_804db788);
          DAT_804db788 = &DAT_80350198;
          FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
          DAT_80571353 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804db784);
      }
      else {
        if (DAT_80571363 == '\0') {
          DAT_804dbb68 = &DAT_80371dd0;
          DAT_804dbb6c = FUN_801c38ac(&DAT_804dbb68);
          DAT_804dbb68 = &DAT_80372fb0;
          FUN_80255624(-0x7fb24490,FUN_8007d670,FUN_80066970,0xe4,2);
          DAT_804dbd4c = FLOAT_80575a50;
          DAT_804dbd48 = FLOAT_80575a50;
          DAT_804dbd44 = FLOAT_80575a50;
          FUN_8006f1b4(&DAT_804dbd50);
          DAT_804dbd50 = &DAT_80350198;
          FUN_802551b8(&DAT_804dbb68,FUN_801ab578,(undefined4 *)&DAT_804db650);
          DAT_80571363 = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbb6c);
      }
    }
  }
  return;
}



// ===== 801ab454 FUN_801ab454 =====

int FUN_801ab454(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 8,FUN_801ab4bc,0xe8,2), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801ab4bc FUN_801ab4bc =====

int FUN_801ab4bc(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801ab518 FUN_801ab518 =====

int FUN_801ab518(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 8 != 0) {
      FUN_8006f3ec(param_1 + 8,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801ab578 FUN_801ab578 =====

int FUN_801ab578(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1e8 != 0) {
      FUN_8006f3ec(param_1 + 0x1e8,0);
    }
    FUN_8025571c(param_1 + 8,FUN_80066970,0xe4,2);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801ab5f0 FUN_801ab5f0 =====

void FUN_801ab5f0(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2[0x18] != 0.0) {
    FUN_8004220c((float *)param_2[0x13],
                 (short)(int)(FLOAT_80575a68 * *(float *)((int)param_2[0x18] + 0xe4)));
  }
  fVar2 = FLOAT_80575a50;
  fVar1 = FLOAT_80575a48;
  param_2[4] = FLOAT_80575a50;
  *param_2 = fVar1;
  param_2[8] = fVar2;
  param_2[1] = fVar2;
  param_2[5] = fVar1;
  param_2[9] = fVar2;
  param_2[2] = fVar2;
  param_2[6] = fVar2;
  param_2[10] = fVar1;
  param_2[3] = fVar2;
  param_2[7] = fVar2;
  param_2[0xb] = fVar2;
  FUN_802337a0((float *)param_2[0x13],param_2,param_2);
  FUN_802337a0((float *)param_2[0xc],param_2,param_2);
  return;
}



// ===== 801ab6a0 FUN_801ab6a0 =====

undefined4 * FUN_801ab6a0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_80371db0;
  iVar1 = FUN_801c38ac(param_1);
  param_1[1] = iVar1;
  *param_1 = &DAT_80371d90;
  FUN_80255624((int)(param_1 + 2),FUN_801ab714,FUN_801ab4bc,0xe8,2);
  param_1[0x77] = 0;
  return param_1;
}



// ===== 801ab714 FUN_801ab714 =====

undefined4 * FUN_801ab714(undefined4 *param_1)

{
  FUN_8006f1b4(param_1);
  *param_1 = &DAT_80350198;
  return param_1;
}



// ===== 801ab750 FUN_801ab750 =====

/* WARNING: Removing unreachable block (ram,0x801ab918) */
/* WARNING: Removing unreachable block (ram,0x801ab910) */
/* WARNING: Removing unreachable block (ram,0x801ab908) */
/* WARNING: Removing unreachable block (ram,0x801ab900) */
/* WARNING: Removing unreachable block (ram,0x801ab778) */
/* WARNING: Removing unreachable block (ram,0x801ab770) */
/* WARNING: Removing unreachable block (ram,0x801ab768) */
/* WARNING: Removing unreachable block (ram,0x801ab760) */

void FUN_801ab750(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int *piVar7;
  undefined **ppuVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  int local_88;
  int local_84 [19];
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
  uVar15 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar15 >> 0x20);
  piVar4 = (int *)uVar15;
  *(undefined4 *)(iVar1 + 0x1dc) = 0;
  local_84[0] = piVar4[0x54];
  local_88 = 8;
  dVar10 = FUN_8014a130(&local_88,5);
  dVar14 = (double)FLOAT_80575a54;
  piVar7 = (int *)(iVar1 + 8);
  dVar12 = (double)(float)(dVar10 / (double)FLOAT_80575a90);
  dVar13 = (double)FLOAT_80575a94;
  iVar5 = 0;
  ppuVar8 = &PTR_s_BM04_0R_80570918;
  ppuVar6 = &PTR_s_ATK4_R_80570920;
  iVar9 = iVar1;
  dVar10 = DOUBLE_80575aa0;
  do {
    dVar11 = FUN_80040a00();
    *(float *)(iVar9 + 0xec) = (float)(dVar13 * dVar11);
    if (iVar5 == 0) {
      *(float *)(iVar9 + 0xec) = (float)((double)*(float *)(iVar9 + 0xec) * dVar14);
    }
    iVar2 = FUN_80031be0(piVar4[0x1c],*ppuVar8);
    if (iVar2 != 0) {
      FUN_8007b13c(iVar2,FUN_801ab5f0);
      *(int **)(iVar2 + 0x60) = piVar7;
    }
    (**(code **)(*piVar7 + 0xc))(piVar7);
    local_84[2] = FUN_801495bc(local_84);
    local_84[2] = local_84[2] ^ 0x80000000;
    local_84[1] = 0x43300000;
    FUN_8006f570((double)FLOAT_80575a98,
                 (double)(float)(dVar12 * (double)(float)((double)CONCAT44(0x43300000,local_84[2]) -
                                                         dVar10)),(int)piVar7,0,&DAT_804890c8,
                 (int *)0x0,0,0x1085);
    FUN_80070170((int)piVar7,piVar4[0x1c],*ppuVar6,&DAT_804890c8);
    if (*(int *)(iVar9 + 0x50) == 0) {
      FUN_8006ff58((int)piVar7);
    }
    iVar5 = iVar5 + 1;
    ppuVar8 = ppuVar8 + 1;
    piVar7 = piVar7 + 0x3a;
    ppuVar6 = ppuVar6 + 1;
    iVar9 = iVar9 + 0xe8;
  } while (iVar5 < 2);
  uVar3 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575a9c,piVar4,uVar3,0,1);
  *(undefined4 *)(iVar1 + 0x1d8) = 0;
  FUN_80255a40();
  return;
}



// ===== 801ab938 FUN_801ab938 =====

void FUN_801ab938(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  iVar4 = *(int *)(iVar1 + 0x1d8);
  if (iVar4 == 3) {
    if (FLOAT_80575ab8 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      iVar4 = FUN_80031be0(*(int *)(iVar3 + 0x70),PTR_s_ATK4_L_80570924);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_3c = *(float *)(iVar4 + 0xc);
        local_38 = *(undefined4 *)(iVar4 + 0x1c);
        local_34 = *(undefined4 *)(iVar4 + 0x2c);
        pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_48 = *pfVar2;
        local_44 = pfVar2[1];
        local_40 = pfVar2[2];
        dVar7 = FUN_801c3338(iVar3,&local_3c,&local_48,(float *)&DAT_804dc8b0);
        if (((double)FLOAT_80575a50 < dVar7) && (dVar7 <= (double)FLOAT_80575abc)) {
          *(float *)(iVar1 + 0x1d4) = (float)dVar7;
        }
      }
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if (iVar4 < 3) {
    if (iVar4 == 1) {
      if (FLOAT_80575aac <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
        iVar4 = FUN_80031be0(*(int *)(iVar3 + 0x70),PTR_s_ATK4_R_80570920);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x50);
          local_24 = *(float *)(iVar4 + 0xc);
          local_20 = *(undefined4 *)(iVar4 + 0x1c);
          local_1c = *(undefined4 *)(iVar4 + 0x2c);
          pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
          local_30 = *pfVar2;
          local_2c = pfVar2[1];
          local_28 = pfVar2[2];
          dVar7 = FUN_801c3338(iVar3,&local_24,&local_30,(float *)&DAT_804dc8b0);
          if ((dVar7 < (double)FLOAT_80575a50) && ((double)FLOAT_80575ab0 <= dVar7)) {
            *(float *)(iVar1 + 0xec) = (float)dVar7;
          }
        }
        *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
      }
    }
    else if (iVar4 < 1) {
      if ((-1 < iVar4) && (FLOAT_80575aa8 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54))) {
        *(int *)(iVar1 + 0x1d8) = iVar4 + 1;
      }
    }
    else if (FLOAT_80575ab4 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x245a);
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if (iVar4 == 5) {
    if (FLOAT_80575ac4 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54)) {
      iVar6 = iVar1 + 8;
      iVar5 = 0;
      iVar4 = iVar1;
      do {
        if (*(int *)(iVar4 + 0x50) != 0) {
          FUN_80070068(iVar6);
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xe8;
        iVar4 = iVar4 + 0xe8;
      } while (iVar5 < 2);
      *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
    }
  }
  else if ((iVar4 < 5) && (FLOAT_80575ac0 <= *(float *)(*(int *)(iVar3 + 0x70) + 0x54))) {
    FUN_8010a75c(-0x7fb46260,0x245a);
    *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + 1;
  }
  countLeadingZeros(*(undefined4 *)(iVar3 + 0x110));
  FUN_80255a58();
  return;
}



// ===== 801abc18 FUN_801abc18 =====

/* WARNING: Removing unreachable block (ram,0x801abddc) */
/* WARNING: Removing unreachable block (ram,0x801abdd4) */
/* WARNING: Removing unreachable block (ram,0x801abc30) */
/* WARNING: Removing unreachable block (ram,0x801abc28) */

void FUN_801abc18(void)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  piVar4 = (int *)uVar12;
  uVar2 = (**(code **)(*piVar4 + 0x208))(piVar4);
  (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575a9c,piVar4,uVar2,0,1);
  dVar10 = (double)FLOAT_80575a48;
  iVar9 = iVar6 + 8;
  dVar11 = (double)FLOAT_80575a50;
  iVar7 = 0;
  ppuVar8 = &PTR_s_BM04_0R_80570918;
  do {
    if (*(int *)(iVar6 + 0x50) != 0) {
      FUN_80070068(iVar9);
    }
    pfVar3 = (float *)FUN_80031be0(piVar4[0x1c],*ppuVar8);
    if (pfVar3 != (float *)0x0) {
      pfVar5 = (float *)pfVar3[0x13];
      *pfVar5 = (float)dVar10;
      pfVar5[4] = (float)dVar11;
      pfVar5[8] = (float)dVar11;
      pfVar5[1] = (float)dVar11;
      pfVar5[5] = (float)dVar10;
      pfVar5[9] = (float)dVar11;
      pfVar5[2] = (float)dVar11;
      pfVar5[6] = (float)dVar11;
      pfVar5[10] = (float)dVar10;
      pfVar5[3] = (float)dVar11;
      pfVar5[7] = (float)dVar11;
      pfVar5[0xb] = (float)dVar11;
      FUN_80233d04(dVar11,dVar11,dVar11,(float *)pfVar3[0x13]);
      *pfVar3 = (float)dVar10;
      pfVar3[4] = (float)dVar11;
      pfVar3[8] = (float)dVar11;
      pfVar3[1] = (float)dVar11;
      pfVar3[5] = (float)dVar10;
      pfVar3[9] = (float)dVar11;
      pfVar3[2] = (float)dVar11;
      pfVar3[6] = (float)dVar11;
      pfVar3[10] = (float)dVar10;
      pfVar3[3] = (float)dVar11;
      pfVar3[7] = (float)dVar11;
      pfVar3[0xb] = (float)dVar11;
      FUN_802337a0(pfVar3,(float *)pfVar3[0x13],pfVar3);
      pfVar5 = (float *)pfVar3[0x14];
      fVar1 = pfVar3[1];
      *pfVar5 = *pfVar3;
      pfVar5[1] = fVar1;
      fVar1 = pfVar3[3];
      pfVar5[2] = pfVar3[2];
      pfVar5[3] = fVar1;
      fVar1 = pfVar3[5];
      pfVar5[4] = pfVar3[4];
      pfVar5[5] = fVar1;
      fVar1 = pfVar3[7];
      pfVar5[6] = pfVar3[6];
      pfVar5[7] = fVar1;
      fVar1 = pfVar3[9];
      pfVar5[8] = pfVar3[8];
      pfVar5[9] = fVar1;
      fVar1 = pfVar3[0xb];
      pfVar5[10] = pfVar3[10];
      pfVar5[0xb] = fVar1;
      FUN_8007b13c((int)pfVar3,(undefined1 *)0x0);
      pfVar3[0x18] = 0.0;
    }
    iVar7 = iVar7 + 1;
    iVar9 = iVar9 + 0xe8;
    ppuVar8 = ppuVar8 + 1;
    iVar6 = iVar6 + 0xe8;
  } while (iVar7 < 2);
  FUN_80255a50();
  return;
}



// ===== 801abdfc FUN_801abdfc =====

undefined4 * FUN_801abdfc(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_80371d70;
  iVar1 = FUN_801c38ac(param_1);
  param_1[1] = iVar1;
  *param_1 = &DAT_80371d50;
  FUN_8006f1b4(param_1 + 2);
  param_1[0x3c] = 0;
  param_1[2] = &DAT_80350198;
  return param_1;
}



// ===== 801abe70 FUN_801abe70 =====

/* WARNING: Removing unreachable block (ram,0x801ac064) */
/* WARNING: Removing unreachable block (ram,0x801abe80) */

void FUN_801abe70(int param_1,int *param_2)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  int local_38;
  int local_34 [6];
  
  if (*(int *)(param_1 + 0xf0) < 1) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    uVar2 = FUN_801c3410((double)FLOAT_80575a50,param_2,pfVar1);
    if (uVar2 == 0) {
      if (DAT_80571364 == '\0') {
        DAT_804dbe38 = &DAT_80371cd0;
        DAT_804dbe3c = FUN_801c38ac(&DAT_804dbe38);
        DAT_804dbe38 = &DAT_80372f30;
        DAT_80571364 = '\x01';
      }
      FUN_801c3608((int)(param_2 + 0x33f),DAT_804dbe3c);
      if (DAT_80571361 == '\0') {
        FUN_801ab6a0((undefined4 *)&DAT_804db898);
        FUN_802551b8(&DAT_804db898,FUN_801ab454,(undefined4 *)&DAT_804db638);
        DAT_80571361 = '\x01';
      }
      FUN_801c36bc((int)(param_2 + 0x33f),DAT_804db89c);
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  param_2[0x34d] = 0;
  uVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575a9c,param_2,uVar3,0,1);
  local_34[0] = param_2[0x54];
  local_38 = 8;
  dVar4 = FUN_8014a130(&local_38,0);
  dVar4 = (double)(float)(dVar4 / (double)FLOAT_80575a90);
  local_34[2] = FUN_801495bc(local_34);
  local_34[2] = local_34[2] ^ 0x80000000;
  local_34[1] = 0x43300000;
  FUN_8006f570((double)FLOAT_80575aa8,
               (double)(float)(dVar4 * (double)(float)((double)CONCAT44(0x43300000,local_34[2]) -
                                                      DOUBLE_80575aa0)),param_1 + 8,0,&DAT_804890c8,
               (int *)0x0,0,0x415);
  FUN_800701d4(param_1 + 8,param_2[0x1c],0x68,&DAT_804890c8);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_8006ff58(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



// ===== 801ac088 FUN_801ac088 =====

/* WARNING: Removing unreachable block (ram,0x801ac260) */
/* WARNING: Removing unreachable block (ram,0x801ac098) */

uint FUN_801ac088(int param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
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
  float local_28;
  float local_24;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_2c = *pfVar2;
    local_28 = pfVar2[1];
    local_24 = pfVar2[2];
    dVar4 = FUN_801c3248(param_2,&local_2c,(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575ac8);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    if (FLOAT_80575acc <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x2456);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *pfVar2;
      local_34 = pfVar2[1];
      local_30 = pfVar2[2];
      local_3c = FLOAT_80575a50;
      local_40 = FLOAT_80575a50;
      local_44 = FLOAT_80575a50;
      FUN_801c3208((int)param_2,&local_44);
      local_68 = DAT_804890ec;
      local_64 = DAT_804890f0;
      local_60 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ac4,&local_68,&local_68);
      local_5c = local_44;
      local_58 = local_40;
      local_54 = local_3c;
      FUN_802343c8((double)FLOAT_80575ad0,&local_5c,&local_5c);
      local_50 = local_5c;
      local_4c = local_58;
      local_48 = local_54;
      FUN_80234380(&local_50,&local_68,&local_50);
      FUN_80234380(&local_38,&local_50,&local_38);
      iVar3 = FUN_801c151c();
      if (iVar3 != 0) {
        FUN_801c15f4(iVar3,&local_38,&local_44);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}



// ===== 801ac2f8 FUN_801ac2f8 =====

undefined4 * FUN_801ac2f8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_8025571c((int)(param_1 + 0xba6),FUN_801aa558,0x100,0x10);
    FUN_8025571c((int)(param_1 + 0x3c6),FUN_801c1a00,0xfc,0x20);
    FUN_801c28c4(param_1,0);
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



// ===== 801ac3e0 FUN_801ac3e0 =====

uint FUN_801ac3e0(void)

{
  uint uVar1;
  
  uVar1 = FUN_800a5f14(0x534d4e44);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 801ac4d4 FUN_801ac4d4 =====

undefined4 * FUN_801ac4d4(undefined4 *param_1)

{
  FUN_801c2634(param_1);
  *param_1 = &DAT_80371f68;
  param_1[0x3c6] = 0x130;
  param_1[0x3c7] = 0;
  FUN_801c1f68(param_1 + 0x3c8);
  FUN_801ae350(param_1 + 0x3dc);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3608((int)(param_1 + 0x33f),DAT_804db660);
  return param_1;
}



// ===== 801ac58c FUN_801ac58c =====

int FUN_801ac58c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80070b9c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801ac5e4 FUN_801ac5e4 =====

void FUN_801ac5e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar11 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar11 >> 0x20);
  piVar4[0x33e] = 0;
  uVar8 = FUN_801b12e8(0);
  FUN_801e7148(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,(int)uVar11,
               param_11,param_12,param_13);
  piVar4[0x27] = piVar4[0x27] | 0x8000000;
  uVar8 = FUN_8010a6e0(-0x7fb46260);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x40,7);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x41,4);
  uVar8 = FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,9,4);
  FUN_800eb44c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x47,4);
  iVar5 = FUN_80031be0(piVar4[0x1c],s_BIP02_HEAD_8033b380);
  if (iVar5 != 0) {
    FUN_8007b13c(iVar5,FUN_801aa230);
    *(int **)(iVar5 + 0x60) = piVar4;
  }
  (**(code **)(*piVar4 + 200))(piVar4,piVar4[0x6f]);
  uVar2 = (uint)piVar4[0x75] >> 1;
  piVar4[0x3d9] = (int)FUN_801acd3c;
  piVar4[0x3da] = uVar2;
  piVar4[0x75] = uVar2;
  piVar4[0x76] = uVar2;
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  fVar3 = FLOAT_80570928;
  dVar9 = (double)FLOAT_8057092c;
  iVar5 = DAT_805710e0 * 0x6d0;
  dVar7 = (double)FLOAT_80570928;
  bVar1 = DAT_80571341 == '\0';
  dVar10 = (double)((float)(dVar9 / (double)FLOAT_80575ad8) * FLOAT_80575adc);
  *(float *)(&DAT_803d1aa0 + iVar5) = FLOAT_8057092c;
  *(float *)(&DAT_803d1a98 + iVar5) = (float)(dVar10 + dVar7);
  *(float *)(&DAT_803d1a9c + iVar5) = fVar3;
  if (bVar1) {
    DAT_80571348 = &DAT_80371e90;
    iRam8057134c = FUN_801c38ac(&DAT_80571348);
    DAT_80571348 = &DAT_80373150;
    DAT_80571341 = '\x01';
  }
  FUN_801c3608((int)(piVar4 + 0x33f),iRam8057134c);
  uVar8 = FUN_801c2c98(piVar4,0x1e,-0x7fc8e130);
  FUN_801ae394(uVar8,dVar9,dVar10,param_4,param_5,param_6,param_7,param_8,(int)(piVar4 + 0x3dc));
  if (DAT_80571368 == '\0') {
    DAT_804dbe84 = &DAT_80372350;
    DAT_804dbe88 = FUN_801c38ac(&DAT_804dbe84);
    DAT_804dbe84 = &DAT_80372330;
    FUN_800f7080();
    FUN_8006f1b4(&DAT_804dbeb0);
    DAT_804dbeb0 = &DAT_803731e0;
    FUN_802551b8(&DAT_804dbe84,FUN_801aca34,(undefined4 *)&DAT_804dbe48);
    DAT_80571368 = '\x01';
  }
  iVar5 = (&DAT_804dc998)[DAT_804dbe88];
  *(int **)(iVar5 + 0xc) = piVar4 + 0x3dc;
  FUN_801ae4b0(iVar5,(int)(piVar4 + 0x3fe));
  (**(code **)(*piVar4 + 0xc))(piVar4);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_38 = DAT_8033b334;
  local_34 = DAT_8033b338;
  local_30 = DAT_8033b33c;
  iVar5 = FUN_80074e90(1);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(**(code **)(*DAT_804863dc + 0x28))();
    local_2c = *puVar6;
    local_28 = puVar6[1];
    local_24 = puVar6[2];
  }
  if (piVar4[0x54] == 0x7f) {
    piVar4[0x3da] = 0;
    piVar4[0x3d9] = (int)FUN_801ad194;
    FUN_801c1f7c(piVar4 + 0x3c8,1,DAT_804863d8,&local_2c,&local_38);
  }
  else {
    FUN_801c1f7c(piVar4 + 0x3c8,2,piVar4,&local_2c,&local_38);
  }
  FUN_80255a58();
  return;
}



// ===== 801ac944 FUN_801ac944 =====

undefined4 * FUN_801ac944(undefined4 *param_1)

{
  FUN_8006f1b4(param_1);
  *param_1 = &DAT_803731e0;
  return param_1;
}



// ===== 801ac980 FUN_801ac980 =====

int FUN_801ac980(int param_1,int param_2)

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



// ===== 801aca34 FUN_801aca34 =====

int FUN_801aca34(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x2c != 0) {
      FUN_8006f3ec(param_1 + 0x2c,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801aca94 FUN_801aca94 =====

void FUN_801aca94(int param_1)

{
  FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  FUN_801c2004((undefined4 *)(param_1 + 0xf20));
  FUN_801c2d40(param_1);
  thunk_FUN_8007e848(param_1);
  return;
}



// ===== 801acaec FUN_801acaec =====

/* WARNING: Removing unreachable block (ram,0x801acd18) */
/* WARNING: Removing unreachable block (ram,0x801acafc) */

uint FUN_801acaec(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  
  uVar1 = FUN_801c2c50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11);
  if (param_9[0x3da] < 1) {
    if (uVar1 == 1) {
      if (DAT_80571355 == '\0') {
        DAT_804db87c = &DAT_80371e10;
        DAT_804db880 = FUN_801c38ac(&DAT_804db87c);
        DAT_804db87c = &DAT_803730b0;
        DAT_80571355 = '\x01';
      }
      FUN_801c362c(param_9 + 0x33f,DAT_804db880);
    }
  }
  else {
    uVar2 = (**(code **)(*param_9 + 0x130))(param_9);
    dVar6 = (double)(float)((double)(CONCAT44(0x43300000,uVar2) ^ 0x80000000) - DOUBLE_80575ae8);
    uVar2 = (**(code **)(*param_9 + 300))(param_9);
    if ((float)((double)(float)((double)(CONCAT44(0x43300000,uVar2) ^ 0x80000000) - DOUBLE_80575ae8)
               / dVar6) < FLOAT_80575ae0) {
      iVar3 = (**(code **)(*param_9 + 0x130))(param_9);
      iVar4 = (**(code **)(*param_9 + 300))(param_9);
      dVar6 = DOUBLE_80575ae8;
      param_9[0x3da] =
           (int)((float)((double)(CONCAT44(0x43300000,param_9[0x3da]) ^ 0x80000000) -
                        DOUBLE_80575ae8) -
                (float)((double)(CONCAT44(0x43300000,iVar3 - iVar4) ^ 0x80000000) - DOUBLE_80575ae8)
                );
      uVar2 = (**(code **)(*param_9 + 0x130))(param_9);
      (**(code **)(*param_9 + 0xd4))(param_9,uVar2);
      if (param_9[0x3da] < 1) {
        param_9[0x3d9] = (int)FUN_801ad194;
        FUN_801c2004(param_9 + 0x3c8);
        if (DAT_80571369 == '\0') {
          DAT_804dbfd0 = &DAT_80372210;
          DAT_804dbfd4 = FUN_801c38ac(&DAT_804dbfd0);
          DAT_804dbfd0 = &DAT_803721f0;
          DAT_80571369 = '\x01';
        }
        uVar5 = FUN_801c3608((int)(param_9 + 0x33f),DAT_804dbfd4);
        FUN_80109b34(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,0x1b,param_9[0x6f],
                     param_9[0x55] + 1);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801acd3c FUN_801acd3c =====

void FUN_801acd3c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar2 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar2 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar2 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar2 != iRam8057135c) {
          return;
        }
      }
    }
  }
  iVar2 = param_1[0x3db];
  param_1[0x3db] = iVar2 + 1;
  if (0x59 < iVar2 + 1) {
    param_1[0x3db] = 0;
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 % 100;
    if ((int)(uVar1 - 0x28) < 1) {
      iVar2 = FUN_801c298c(param_1);
      if (iVar2 == 0) {
        if (DAT_8057136a == '\0') {
          DAT_804dc008 = &DAT_803721b0;
          DAT_804dc00c = FUN_801c38ac(&DAT_804dc008);
          DAT_804dc008 = &DAT_80372190;
          FUN_8006f1b4(&DAT_804dc014);
          DAT_804dc014 = &DAT_80350198;
          FUN_80157d94((undefined4 *)&DAT_804dc0f8);
          FUN_802551b8(&DAT_804dc008,FUN_801ad128,(undefined4 *)&DAT_804dbe54);
          DAT_8057136a = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc00c);
      }
      else {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
      }
    }
    else if ((int)(uVar1 - 0x3c) < 1) {
      if (DAT_8057136b == '\0') {
        DAT_804dc14c = &DAT_80372290;
        DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
        DAT_804dc14c = &DAT_80372270;
        DAT_8057136b = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
    }
    else if ((int)(uVar1 - 0x5a) < 1) {
      if (DAT_8057136c == '\0') {
        DAT_804dc160 = &DAT_80372250;
        DAT_804dc164 = FUN_801c38ac(&DAT_804dc160);
        DAT_804dc160 = &DAT_80372230;
        DAT_8057136c = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc164);
    }
    else if (((int)(uVar1 - 100) < 1) && (uVar1 = FUN_801ac3e0(), uVar1 == 0)) {
      if (DAT_8057136d == '\0') {
        DAT_804dc16c = &DAT_803722d0;
        DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
        DAT_804dc16c = &DAT_803722b0;
        DAT_8057136d = '\x01';
      }
      FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc170);
    }
  }
  return;
}



// ===== 801ad128 FUN_801ad128 =====

int FUN_801ad128(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_80157e18((int *)(param_1 + 0xf0),-1);
    if (param_1 + 0xc != 0) {
      FUN_8006f3ec(param_1 + 0xc,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801ad194 FUN_801ad194 =====

/* WARNING: Removing unreachable block (ram,0x801ad834) */
/* WARNING: Removing unreachable block (ram,0x801ad640) */
/* WARNING: Removing unreachable block (ram,0x801ad63c) */
/* WARNING: Removing unreachable block (ram,0x801ad638) */
/* WARNING: Removing unreachable block (ram,0x801ad634) */
/* WARNING: Removing unreachable block (ram,0x801ad1a4) */

void FUN_801ad194(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  
  uVar3 = (**(code **)(*param_1 + 0x130))();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80575ae8);
  uVar3 = (**(code **)(*param_1 + 300))(param_1);
  if (FLOAT_80575af0 <
      (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80575ae8) /
             dVar5)) {
    iVar4 = param_1[0x341];
    if (DAT_80571340 == '\0') {
      DAT_804db65c = &DAT_80371eb0;
      DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
      DAT_804db65c = &DAT_80373170;
      DAT_80571340 = '\x01';
    }
    if (iVar4 != DAT_804db660) {
      if (DAT_80571350 == '\0') {
        DAT_804db668 = &DAT_80371e70;
        DAT_804db66c = FUN_801c38ac(&DAT_804db668);
        DAT_804db668 = &DAT_80373130;
        DAT_80571350 = '\x01';
      }
      if (iVar4 != DAT_804db66c) {
        if (DAT_80571351 == '\0') {
          DAT_804db674 = &DAT_80371e50;
          DAT_804db678 = FUN_801c38ac(&DAT_804db674);
          DAT_804db674 = &DAT_80373110;
          DAT_80571351 = '\x01';
        }
        if (iVar4 != DAT_804db678) {
          if (DAT_80571356 == '\0') {
            DAT_80571358 = &DAT_80371e30;
            iRam8057135c = FUN_801c38ac(&DAT_80571358);
            DAT_80571358 = &DAT_803730d0;
            DAT_80571356 = '\x01';
          }
          if (iVar4 != iRam8057135c) {
            return;
          }
        }
      }
    }
    iVar4 = param_1[0x3db];
    param_1[0x3db] = iVar4 + 1;
    if (0xf < iVar4 + 1) {
      param_1[0x3db] = 0;
      uVar3 = FUN_80040b64();
      uVar3 = uVar3 % 100;
      if ((int)(uVar3 - 0x14) < 1) {
        iVar4 = FUN_801c298c(param_1);
        if (iVar4 == 0) {
          if (DAT_8057136a == '\0') {
            DAT_804dc008 = &DAT_803721b0;
            DAT_804dc00c = FUN_801c38ac(&DAT_804dc008);
            DAT_804dc008 = &DAT_80372190;
            FUN_8006f1b4(&DAT_804dc014);
            DAT_804dc014 = &DAT_80350198;
            FUN_80157d94((undefined4 *)&DAT_804dc0f8);
            FUN_802551b8(&DAT_804dc008,FUN_801ad128,(undefined4 *)&DAT_804dbe54);
            DAT_8057136a = '\x01';
          }
          FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc00c);
        }
        else {
          if (DAT_8057136b == '\0') {
            DAT_804dc14c = &DAT_80372290;
            DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
            DAT_804dc14c = &DAT_80372270;
            DAT_8057136b = '\x01';
          }
          FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
        }
      }
      else if ((int)(uVar3 - 0x28) < 1) {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
      }
      else if ((int)(uVar3 - 0x3c) < 1) {
        if (DAT_8057136e == '\0') {
          DAT_804dc180 = &DAT_80372390;
          DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
          DAT_804dc180 = &DAT_80372370;
          DAT_804dc198 = FLOAT_80575af4;
          DAT_804dc194 = FLOAT_80575af4;
          DAT_804dc190 = FLOAT_80575af4;
          DAT_804dc1a4 = FLOAT_80575af4;
          DAT_804dc1a0 = FLOAT_80575af4;
          DAT_804dc19c = FLOAT_80575af4;
          DAT_8057136e = '\x01';
        }
        uVar2 = DAT_804890d0;
        uVar1 = DAT_804890cc;
        iVar4 = (&DAT_804dc998)[DAT_804dc184];
        *(undefined4 *)(iVar4 + 0x1c) = DAT_804890c8;
        *(undefined4 *)(iVar4 + 0x20) = uVar1;
        *(undefined4 *)(iVar4 + 0x24) = uVar2;
        *(float *)(iVar4 + 0x28) = FLOAT_80575af4;
        if (DAT_8057136e == '\0') {
          DAT_804dc180 = &DAT_80372390;
          DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
          DAT_804dc180 = &DAT_80372370;
          DAT_804dc198 = FLOAT_80575af4;
          DAT_804dc194 = FLOAT_80575af4;
          DAT_804dc190 = FLOAT_80575af4;
          DAT_804dc1a4 = FLOAT_80575af4;
          DAT_804dc1a0 = FLOAT_80575af4;
          DAT_804dc19c = FLOAT_80575af4;
          DAT_8057136e = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc184);
        if (DAT_8057136f == '\0') {
          DAT_804dc1ac = &DAT_80372310;
          DAT_804dc1b0 = FUN_801c38ac(&DAT_804dc1ac);
          DAT_804dc1ac = &DAT_803722f0;
          FUN_80255624(-0x7fb23e3c,FUN_801ac944,FUN_801ac980,0xec,2);
          FUN_8006f1b4(&DAT_804dc39c);
          DAT_804dc39c = &DAT_80350198;
          FUN_802551b8(&DAT_804dc1ac,FUN_801ad85c,(undefined4 *)&DAT_804dbe60);
          DAT_8057136f = '\x01';
        }
        FUN_801c36bc((int)(param_1 + 0x33f),DAT_804dc1b0);
        if (DAT_80571370 == '\0') {
          DAT_804dc480 = &DAT_803721d0;
          DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
          DAT_804dc480 = &DAT_80372f10;
          DAT_804dc49c = FLOAT_80575af4;
          DAT_804dc498 = FLOAT_80575af4;
          DAT_804dc494 = FLOAT_80575af4;
          DAT_804dc4a8 = FLOAT_80575af4;
          DAT_804dc4a4 = FLOAT_80575af4;
          DAT_804dc4a0 = FLOAT_80575af4;
          DAT_80571370 = '\x01';
        }
        FUN_801c36bc((int)(param_1 + 0x33f),DAT_804dc484);
      }
      else if (((int)(uVar3 - 0x50) < 1) && (uVar3 = FUN_801ac3e0(), uVar3 == 0)) {
        if (DAT_8057136d == '\0') {
          DAT_804dc16c = &DAT_803722d0;
          DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
          DAT_804dc16c = &DAT_803722b0;
          DAT_8057136d = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc170);
      }
    }
  }
  else {
    param_1[0x34c] = 1;
    param_1[0x3d9] = (int)FUN_801ad8d4;
    if (DAT_80571368 == '\0') {
      DAT_804dbe84 = &DAT_80372350;
      DAT_804dbe88 = FUN_801c38ac(&DAT_804dbe84);
      DAT_804dbe84 = &DAT_80372330;
      FUN_800f7080();
      FUN_8006f1b4(&DAT_804dbeb0);
      DAT_804dbeb0 = &DAT_803731e0;
      FUN_802551b8(&DAT_804dbe84,FUN_801aca34,(undefined4 *)&DAT_804dbe48);
      DAT_80571368 = '\x01';
    }
    FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbe88);
  }
  return;
}



// ===== 801ad85c FUN_801ad85c =====

int FUN_801ad85c(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1f0 != 0) {
      FUN_8006f3ec(param_1 + 0x1f0,0);
    }
    FUN_8025571c(param_1 + 0x18,FUN_801ac980,0xec,2);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801ad8d4 FUN_801ad8d4 =====

/* WARNING: Removing unreachable block (ram,0x801adc68) */
/* WARNING: Removing unreachable block (ram,0x801adc64) */
/* WARNING: Removing unreachable block (ram,0x801adc60) */
/* WARNING: Removing unreachable block (ram,0x801adc5c) */

void FUN_801ad8d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_80255a0c();
  iVar5 = piVar3[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar5 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar5 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar5 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar5 != iRam8057135c) goto LAB_801adeec;
      }
    }
  }
  iVar5 = piVar3[0x3db];
  piVar3[0x3db] = iVar5 + 1;
  if (0xf < iVar5 + 1) {
    piVar3[0x3db] = 0;
    uVar4 = FUN_80040b64();
    uVar4 = uVar4 % 100;
    if ((int)(uVar4 - 0xf) < 1) {
      iVar5 = FUN_801c298c(piVar3);
      if (iVar5 == 0) {
        if (DAT_8057136a == '\0') {
          DAT_804dc008 = &DAT_803721b0;
          DAT_804dc00c = FUN_801c38ac(&DAT_804dc008);
          DAT_804dc008 = &DAT_80372190;
          FUN_8006f1b4(&DAT_804dc014);
          DAT_804dc014 = &DAT_80350198;
          FUN_80157d94((undefined4 *)&DAT_804dc0f8);
          FUN_802551b8(&DAT_804dc008,FUN_801ad128,(undefined4 *)&DAT_804dbe54);
          DAT_8057136a = '\x01';
        }
        FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc00c);
      }
      else {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc150);
      }
    }
    else if ((int)(uVar4 - 0x1e) < 1) {
      if (DAT_8057136b == '\0') {
        DAT_804dc14c = &DAT_80372290;
        DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
        DAT_804dc14c = &DAT_80372270;
        DAT_8057136b = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc150);
    }
    else if ((int)(uVar4 - 0x2d) < 1) {
      if (DAT_8057136e == '\0') {
        DAT_804dc180 = &DAT_80372390;
        DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
        DAT_804dc180 = &DAT_80372370;
        DAT_804dc198 = FLOAT_80575af4;
        DAT_804dc194 = FLOAT_80575af4;
        DAT_804dc190 = FLOAT_80575af4;
        DAT_804dc1a4 = FLOAT_80575af4;
        DAT_804dc1a0 = FLOAT_80575af4;
        DAT_804dc19c = FLOAT_80575af4;
        DAT_8057136e = '\x01';
      }
      uVar2 = DAT_804890d0;
      uVar1 = DAT_804890cc;
      iVar5 = (&DAT_804dc998)[DAT_804dc184];
      *(undefined4 *)(iVar5 + 0x1c) = DAT_804890c8;
      *(undefined4 *)(iVar5 + 0x20) = uVar1;
      *(undefined4 *)(iVar5 + 0x24) = uVar2;
      *(float *)(iVar5 + 0x28) = FLOAT_80575af4;
      if (DAT_8057136e == '\0') {
        DAT_804dc180 = &DAT_80372390;
        DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
        DAT_804dc180 = &DAT_80372370;
        DAT_804dc198 = FLOAT_80575af4;
        DAT_804dc194 = FLOAT_80575af4;
        DAT_804dc190 = FLOAT_80575af4;
        DAT_804dc1a4 = FLOAT_80575af4;
        DAT_804dc1a0 = FLOAT_80575af4;
        DAT_804dc19c = FLOAT_80575af4;
        DAT_8057136e = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc184);
      if (DAT_8057136f == '\0') {
        DAT_804dc1ac = &DAT_80372310;
        DAT_804dc1b0 = FUN_801c38ac(&DAT_804dc1ac);
        DAT_804dc1ac = &DAT_803722f0;
        FUN_80255624(-0x7fb23e3c,FUN_801ac944,FUN_801ac980,0xec,2);
        FUN_8006f1b4(&DAT_804dc39c);
        DAT_804dc39c = &DAT_80350198;
        FUN_802551b8(&DAT_804dc1ac,FUN_801ad85c,(undefined4 *)&DAT_804dbe60);
        DAT_8057136f = '\x01';
      }
      FUN_801c36bc((int)(piVar3 + 0x33f),DAT_804dc1b0);
      if (DAT_80571370 == '\0') {
        DAT_804dc480 = &DAT_803721d0;
        DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
        DAT_804dc480 = &DAT_80372f10;
        DAT_804dc49c = FLOAT_80575af4;
        DAT_804dc498 = FLOAT_80575af4;
        DAT_804dc494 = FLOAT_80575af4;
        DAT_804dc4a8 = FLOAT_80575af4;
        DAT_804dc4a4 = FLOAT_80575af4;
        DAT_804dc4a0 = FLOAT_80575af4;
        DAT_80571370 = '\x01';
      }
      FUN_801c36bc((int)(piVar3 + 0x33f),DAT_804dc484);
    }
    else if ((int)(uVar4 - 0x32) < 1) {
      if (DAT_80571368 == '\0') {
        DAT_804dbe84 = &DAT_80372350;
        DAT_804dbe88 = FUN_801c38ac(&DAT_804dbe84);
        DAT_804dbe84 = &DAT_80372330;
        FUN_800f7080();
        FUN_8006f1b4(&DAT_804dbeb0);
        DAT_804dbeb0 = &DAT_803731e0;
        FUN_802551b8(&DAT_804dbe84,FUN_801aca34,(undefined4 *)&DAT_804dbe48);
        DAT_80571368 = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dbe88);
    }
    else if (((int)(uVar4 - 0x41) < 1) && (uVar4 = FUN_801ac3e0(), uVar4 == 0)) {
      if (DAT_8057136d == '\0') {
        DAT_804dc16c = &DAT_803722d0;
        DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
        DAT_804dc16c = &DAT_803722b0;
        DAT_8057136d = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc170);
    }
  }
LAB_801adeec:
  FUN_80255a58();
  return;
}



// ===== 801adf04 FUN_801adf04 =====

void FUN_801adf04(int param_1)

{
  FUN_801c2148((int *)(param_1 + 0xf20));
  (**(code **)(param_1 + 0xf64))(param_1);
  return;
}



// ===== 801adf44 FUN_801adf44 =====

void FUN_801adf44(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_2[0x34c] = 1;
  param_2[0x34d] = 0;
  param_2[0x27] = param_2[0x27] | 0x4000000;
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_1 + 0x10) = *puVar1;
  *(undefined4 *)(param_1 + 0x14) = puVar1[1];
  *(undefined4 *)(param_1 + 0x18) = puVar1[2];
  uVar2 = (**(code **)(*param_2 + 0x1dc))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801ae004 FUN_801ae004 =====

/* WARNING: Removing unreachable block (ram,0x801ae2a4) */
/* WARNING: Removing unreachable block (ram,0x801ae014) */

undefined4 FUN_801ae004(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_2[0x44] == 0) {
    fVar1 = *(float *)(param_2[0x1c] + 0x54);
    if (fVar1 < FLOAT_80570934) {
      if (FLOAT_80570930 <= fVar1) {
        local_38 = *(float *)(param_1 + 0x10);
        local_34 = *(undefined4 *)(param_1 + 0x14);
        local_30 = *(undefined4 *)(param_1 + 0x18);
        dVar4 = (double)(FLOAT_80575b04 - (fVar1 - FLOAT_80570930) / FLOAT_80571374);
        FUN_802343a4(&local_38,(float *)(param_1 + 0x1c),&local_38);
        FUN_802343c8(dVar4,&local_38,&local_38);
        FUN_80234380(&local_38,(float *)(param_1 + 0x1c),&local_38);
        (**(code **)(*param_2 + 0x1c))(param_2,&local_38);
        dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        dVar5 = (double)(float)((double)*(float *)(param_1 + 0x28) - dVar4);
        if (FLOAT_80575afc < (float)ABS(dVar5)) {
          if ((double)FLOAT_80575af4 <= dVar5) {
            dVar5 = -(double)(float)((double)FLOAT_80575b00 - dVar5);
          }
          else {
            dVar5 = (double)(float)((double)FLOAT_80575b00 + dVar5);
          }
        }
        (**(code **)(*param_2 + 0x24))
                  ((double)(float)(dVar5 * (double)FLOAT_80570938 + dVar4),param_2);
      }
    }
    else {
      if (*(int *)(param_1 + 8) == 0) {
        FUN_801c353c(param_2,1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
      dVar5 = (double)(float)((double)*(float *)(param_1 + 0x28) - dVar4);
      if (FLOAT_80575afc < (float)ABS(dVar5)) {
        if ((double)FLOAT_80575af4 <= dVar5) {
          dVar5 = -(double)(float)((double)FLOAT_80575b00 - dVar5);
        }
        else {
          dVar5 = (double)(float)((double)FLOAT_80575b00 + dVar5);
        }
      }
      (**(code **)(*param_2 + 0x24))
                ((double)(float)((double)FLOAT_80575af0 * dVar5 + dVar4),param_2);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_2c = *(float *)(param_1 + 0x1c);
      local_28 = *(undefined4 *)(param_1 + 0x20);
      local_24 = *(undefined4 *)(param_1 + 0x24);
      FUN_802343a4(&local_2c,pfVar3,&local_2c);
      FUN_802343c8((double)FLOAT_80575af0,&local_2c,&local_2c);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_80234380(&local_2c,pfVar3,&local_2c);
      (**(code **)(*param_2 + 0x1c))(param_2,&local_2c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x208))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,1,1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801ae2c4 FUN_801ae2c4 =====

void FUN_801ae2c4(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))(param_2,param_1 + 0x1c);
  FUN_801c353c(param_2,0);
  param_2[0x34d] = 1;
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  param_2[0x34c] = 0;
  param_2[0x5f] = DAT_804890c8;
  param_2[0x60] = DAT_804890cc;
  param_2[0x61] = DAT_804890d0;
  return;
}



// ===== 801ae350 FUN_801ae350 =====

undefined4 * FUN_801ae350(undefined4 *param_1)

{
  FUN_80070a70(param_1);
  *param_1 = &DAT_803723d0;
  return param_1;
}



// ===== 801ae394 FUN_801ae394 =====

void FUN_801ae394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 extraout_f1;
  
  uVar2 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,0xb4,1);
  *(undefined4 *)(param_9 + 0x74) = uVar2;
  uVar2 = FUN_80058314(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       -0x7fb966a8,0xb4,1);
  *(undefined4 *)(param_9 + 0x78) = uVar2;
  iVar3 = FUN_8005854c(&DAT_80469958,*(int *)(param_9 + 0x74),uVar2,(int *)0x0);
  *(int *)(param_9 + 0x70) = iVar3;
  fVar1 = FLOAT_80575af4;
  *(undefined4 *)(param_9 + 0x80) = *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x74) + 0xc) + 0x14)
  ;
  *(uint *)(param_9 + 0x84) =
       fVar1 == *(float *)(*(int *)(*(int *)(param_9 + 0x74) + 0xc) + 0x14) ^ 1;
  FUN_801ae440(param_9);
  return;
}



// ===== 801ae440 FUN_801ae440 =====

void FUN_801ae440(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  dVar1 = (double)FLOAT_80575af4;
  *(float *)(param_1 + 0x7c) = FLOAT_80575af4;
  FUN_80040728(dVar1,*(int *)(param_1 + 0x70));
  return;
}



// ===== 801ae464 FUN_801ae464 =====

void FUN_801ae464(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x7c) + *(float *)(*(int *)(*(int *)(param_1 + 0x74) + 0xc) + 0x18);
  *(float *)(param_1 + 0x7c) = fVar1;
  if (*(float *)(param_1 + 0x80) < fVar1) {
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x80);
  }
  FUN_80040728((double)*(float *)(param_1 + 0x7c),*(int *)(param_1 + 0x70));
  return;
}



// ===== 801ae4b0 FUN_801ae4b0 =====

void FUN_801ae4b0(int param_1,int param_2)

{
  FUN_800f71c0((int *)(param_1 + 8),param_2);
  return;
}



// ===== 801ae4b8 FUN_801ae4b8 =====

/* WARNING: Removing unreachable block (ram,0x801ae5e0) */
/* WARNING: Removing unreachable block (ram,0x801ae5dc) */
/* WARNING: Removing unreachable block (ram,0x801ae5d8) */
/* WARNING: Removing unreachable block (ram,0x801ae5d4) */
/* WARNING: Removing unreachable block (ram,0x801ae544) */
/* WARNING: Removing unreachable block (ram,0x801ae540) */
/* WARNING: Removing unreachable block (ram,0x801ae53c) */
/* WARNING: Removing unreachable block (ram,0x801ae538) */

void FUN_801ae4b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  double dVar5;
  
  *(undefined4 *)(param_2 + 0xd34) = 0;
  dVar5 = FUN_80040a00();
  fVar3 = FLOAT_80575afc * (float)(dVar5 - (double)FLOAT_80575af0);
  *(float *)(param_1 + 0x14) = fVar3;
  dVar5 = FUN_80262b10((double)fVar3);
  fVar3 = FLOAT_8057093c * (float)dVar5;
  *(float *)(param_1 + 0x20) = FLOAT_80575af4;
  *(float *)(param_1 + 0x1c) = fVar3;
  dVar5 = FUN_80262704((double)*(float *)(param_1 + 0x14));
  *(float *)(param_1 + 0x24) = FLOAT_8057093c * (float)dVar5;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
  FUN_801ae440(*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (DAT_80571378 == '\0') {
    DAT_804dc4b0 = &DAT_803723b0;
    DAT_804dc4b4 = FUN_801c38ac(&DAT_804dc4b0);
    DAT_804dc4b0 = &DAT_803730f0;
    DAT_804dc4c8 = FLOAT_80575af4;
    DAT_804dc4c4 = FLOAT_80575af4;
    DAT_804dc4c0 = FLOAT_80575af4;
    DAT_80571378 = '\x01';
  }
  piVar4 = (int *)(&DAT_804dc998)[DAT_804dc4b4];
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x24);
  piVar4[4] = *(int *)(param_1 + 0x1c);
  piVar4[5] = iVar2;
  piVar4[6] = iVar1;
  (**(code **)(*piVar4 + 0xc))(piVar4,param_2);
  FUN_801c2590(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



// ===== 801ae660 FUN_801ae660 =====

/* WARNING: Removing unreachable block (ram,0x801aeb90) */
/* WARNING: Removing unreachable block (ram,0x801aeb0c) */
/* WARNING: Removing unreachable block (ram,0x801aeb08) */
/* WARNING: Removing unreachable block (ram,0x801aeb04) */
/* WARNING: Removing unreachable block (ram,0x801aeb00) */
/* WARNING: Removing unreachable block (ram,0x801ae670) */

undefined4 FUN_801ae660(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  double dVar6;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_800f737c((int *)(param_1 + 8));
  if ((((*(int *)(param_1 + 0xc) != 0) &&
       (FUN_801ae464(*(int *)(param_1 + 0xc)), *(int *)(param_1 + 0x10) != 0)) &&
      (2 < *(int *)(param_1 + 0x28))) && (iVar2 = FUN_80031cf8(param_2[0x1c],0x15), iVar2 != 0)) {
    FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),*(float **)(iVar2 + 0x50));
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 3) {
    if (FLOAT_80575b1c <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_801c35dc((int)param_2,0x24c4);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
  }
  else if (iVar2 < 3) {
    if (iVar2 == 1) {
      if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575b0c) {
        dVar6 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        (**(code **)(*param_2 + 0x24))
                  ((double)(float)((double)FLOAT_80575b10 *
                                   (double)(float)((double)*(float *)(param_1 + 0x14) - dVar6) +
                                  dVar6),param_2);
      }
      else {
        uVar3 = FUN_8010a75c(-0x7fb46260,0x24c2);
        *(undefined4 *)(param_1 + 0x118) = uVar3;
        FUN_8010a75c(-0x7fb46260,0x24c1);
        *(undefined4 *)(param_1 + 0x10) = 1;
        FUN_800f7324((int *)(param_1 + 8));
        FUN_800f733c((int *)(param_1 + 8),(float *)&DAT_80371f48,0x1e,1);
        FUN_800f7344((int *)(param_1 + 8),(float *)&DAT_804dbe6c,0x1e,1);
        (**(code **)(*param_2 + 0x24))((double)*(float *)(param_1 + 0x14),param_2);
        iVar2 = FUN_80031cf8(param_2[0x1c],0x15);
        if (iVar2 != 0) {
          FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),*(float **)(iVar2 + 0x50));
          puVar4 = *(undefined4 **)(iVar2 + 0x50);
          uVar3 = puVar4[1];
          *(undefined4 *)(param_1 + 0x11c) = *puVar4;
          *(undefined4 *)(param_1 + 0x120) = uVar3;
          uVar3 = puVar4[3];
          *(undefined4 *)(param_1 + 0x124) = puVar4[2];
          *(undefined4 *)(param_1 + 0x128) = uVar3;
          uVar3 = puVar4[5];
          *(undefined4 *)(param_1 + 300) = puVar4[4];
          *(undefined4 *)(param_1 + 0x130) = uVar3;
          uVar3 = puVar4[7];
          *(undefined4 *)(param_1 + 0x134) = puVar4[6];
          *(undefined4 *)(param_1 + 0x138) = uVar3;
          uVar3 = puVar4[9];
          *(undefined4 *)(param_1 + 0x13c) = puVar4[8];
          *(undefined4 *)(param_1 + 0x140) = uVar3;
          uVar3 = puVar4[0xb];
          *(undefined4 *)(param_1 + 0x144) = puVar4[10];
          *(undefined4 *)(param_1 + 0x148) = uVar3;
        }
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        if (DAT_80571378 == '\0') {
          DAT_804dc4b0 = &DAT_803723b0;
          DAT_804dc4b4 = FUN_801c38ac(&DAT_804dc4b0);
          DAT_804dc4b0 = &DAT_803730f0;
          DAT_804dc4c8 = FLOAT_80575af4;
          DAT_804dc4c4 = FLOAT_80575af4;
          DAT_804dc4c0 = FLOAT_80575af4;
          DAT_80571378 = '\x01';
        }
        piVar5 = (int *)(&DAT_804dc998)[DAT_804dc4b4];
        iVar2 = (**(code **)(*piVar5 + 0x10))(piVar5,param_2);
        if (iVar2 == 0) {
          (**(code **)(*piVar5 + 0x14))(piVar5,param_2);
          uVar3 = (**(code **)(*param_2 + 0x1e4))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar3,0,1);
          param_2[0x34c] = 1;
          FUN_801ae440(*(int *)(param_1 + 0xc));
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        }
      }
    }
    else if (FLOAT_80575b14 < *(float *)(param_2[0x1c] + 0x54)) {
      *(int *)(param_1 + 0x28) = iVar2 + 1;
    }
    else {
      *(float *)(param_1 + 0x138) = *(float *)(param_1 + 0x138) - FLOAT_80575b18;
      FUN_800315c0(*(float **)(*(int *)(param_1 + 0xc) + 0x70),(float *)(param_1 + 0x11c));
    }
  }
  else if (iVar2 == 5) {
    if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575b30) {
      fVar1 = *(float *)(param_1 + 0x18) + FLOAT_80575b34;
      *(float *)(param_1 + 0x114) = FLOAT_80575b2c;
      *(float *)(param_1 + 0x18) = fVar1;
      *(float *)(param_1 + 0x110) = fVar1;
    }
    else {
      FUN_801c2590(param_1 + 0x2c);
    }
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar2 < 5) && (FLOAT_80575b20 <= *(float *)(param_2[0x1c] + 0x54))) {
    if (-1 < *(int *)(param_1 + 0x118)) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
    }
    FUN_8010a75c(-0x7fb46260,0x24c3);
    local_44 = param_2[0x54];
    local_48 = 10;
    dVar6 = FUN_8014a130(&local_48,6);
    dVar6 = (double)(float)(dVar6 / (double)FLOAT_80575b24);
    uStack_24 = FUN_801495bc(&local_44);
    uStack_24 = uStack_24 ^ 0x80000000;
    local_28 = 0x43300000;
    dVar6 = (double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                   DOUBLE_80575ae8));
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    FUN_801c2390((double)FLOAT_80575b28,dVar6,(int *)(param_1 + 0x2c),0,puVar4,param_2,0,0x887);
    fVar1 = *(float *)(param_1 + 0x14) - FLOAT_80575ad8;
    *(float *)(param_1 + 0x114) = FLOAT_80575b2c;
    *(float *)(param_1 + 0x18) = fVar1;
    *(float *)(param_1 + 0x110) = fVar1;
    FUN_801c257c(param_1 + 0x2c);
    local_30 = *(undefined4 *)(param_1 + 0x14);
    local_34 = FLOAT_80575af4;
    local_2c = FLOAT_80575af4;
    local_40 = *(undefined4 *)(param_1 + 0x1c);
    uStack_3c = *(undefined4 *)(param_1 + 0x20);
    local_38 = *(undefined4 *)(param_1 + 0x24);
    FUN_800d783c(0x8c,&local_40,&local_34,(float *)&DAT_804890c8);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  return 1;
}



// ===== 801aebb4 FUN_801aebb4 =====

void FUN_801aebb4(int param_1,int param_2)

{
  FUN_801c2590(param_1 + 0x2c);
  if (-1 < *(int *)(param_1 + 0x118)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x118));
    *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_800f732c((int *)(param_1 + 8),0);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0xd30) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}



// ===== 801aec40 FUN_801aec40 =====

void FUN_801aec40(int param_1,int param_2)

{
  undefined4 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80575b04;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 0;
  FUN_801b1194(dVar2,1);
  FUN_801b1248();
  if (*(int *)(param_1 + 0x238) != 0) {
    FUN_80070068(param_1 + 0x1f0);
  }
  *(undefined4 *)(param_1 + 0xc) = 4;
  FUN_801c35dc(param_2,0x24c0);
  uVar1 = FUN_8010a75c(-0x7fb46260,0x24be);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// ===== 801aeccc FUN_801aeccc =====

/* WARNING: Removing unreachable block (ram,0x801af098) */
/* WARNING: Removing unreachable block (ram,0x801af090) */
/* WARNING: Removing unreachable block (ram,0x801af088) */
/* WARNING: Removing unreachable block (ram,0x801af080) */
/* WARNING: Removing unreachable block (ram,0x801af078) */
/* WARNING: Removing unreachable block (ram,0x801af070) */
/* WARNING: Removing unreachable block (ram,0x801aed04) */
/* WARNING: Removing unreachable block (ram,0x801aecfc) */
/* WARNING: Removing unreachable block (ram,0x801aecf4) */
/* WARNING: Removing unreachable block (ram,0x801aecec) */
/* WARNING: Removing unreachable block (ram,0x801aece4) */
/* WARNING: Removing unreachable block (ram,0x801aecdc) */

void FUN_801aeccc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double in_f26;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  int local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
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
  uVar14 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  piVar6 = (int *)uVar14;
  iVar1 = *(int *)(iVar2 + 8);
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  if (iVar1 == 2) {
    if (FLOAT_80575b48 <= *(float *)(piVar6[0x1c] + 0x54)) {
      FUN_801c257c(iVar2 + 0x18);
      FUN_801c257c(iVar2 + 0x104);
      if (*(int *)(iVar2 + 0x238) == 0) {
        FUN_8006ff58(iVar2 + 0x1f0);
      }
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*piVar6 + 0x1d8))(piVar6);
      (**(code **)(*piVar6 + 0x54))((double)FLOAT_80575af8,piVar6,uVar3,0,1);
      FUN_8010a75c(-0x7fb46260,0x24bd);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    else if ((-1 < iVar1) && (FLOAT_80575b38 <= *(float *)(piVar6[0x1c] + 0x54))) {
      local_b4 = piVar6[0x54];
      local_b8 = 10;
      dVar8 = FUN_8014a130(&local_b8,5);
      dVar9 = (double)(float)(dVar8 / (double)FLOAT_80575b24);
      uVar4 = FUN_80040b64();
      *(uint *)(iVar2 + 0x10) = uVar4 & 3;
      FUN_8010a75c(-0x7fb46260,0x24bf);
      uStack_94 = *(uint *)(iVar2 + 0x10) ^ 0x80000000;
      piVar7 = (int *)(iVar2 + 0x18);
      dVar11 = (double)FLOAT_80575b2c;
      local_9c = FLOAT_80575af4;
      dVar12 = (double)FLOAT_80575b00;
      uVar4 = 0;
      local_a0 = FLOAT_80575af4;
      dVar8 = dVar11 * (double)(float)((double)(CONCAT44(local_98,*(uint *)(iVar2 + 0x10)) ^
                                               0x80000000) - DOUBLE_80575ae8) +
              (double)FLOAT_80575b3c;
      local_a4 = FLOAT_80575af4;
      dVar13 = (double)FLOAT_80575afc;
      local_b0 = FLOAT_80575af4;
      local_ac = FLOAT_80575af4;
      local_a8 = FLOAT_80575af4;
      iVar1 = iVar2;
      dVar10 = DOUBLE_80575ae8;
      do {
        dVar8 = (double)(float)dVar8;
        uVar5 = FUN_80149604(&local_b4);
        uStack_8c = uVar5 ^ 0x80000000;
        FUN_801c2390((double)FLOAT_80575b40,
                     (double)(float)(dVar9 * (double)(float)((double)(CONCAT44(local_90,uVar5) ^
                                                                     0x80000000) - dVar10)),piVar7,0
                     ,&DAT_804890c8,piVar6,0,
                     *(uint *)(&DAT_8033b350 + *(int *)(iVar2 + 0x10) * 4) | 0x8047);
        uStack_94 = uVar4 ^ 0x80000000;
        *(float *)(iVar1 + 0xfc) =
             -(float)(dVar12 * (double)(float)((double)(CONCAT44(local_98,uVar4) ^ 0x80000000) -
                                              dVar10) - dVar8);
        *(float *)(iVar1 + 0x100) = (float)dVar11;
        local_ac = (float)dVar8;
        FUN_800d783c(*(undefined4 *)(&DAT_8033b340 + *(int *)(iVar2 + 0x10) * 4),&local_a4,&local_b0
                     ,(float *)&DAT_804890c8);
        uVar4 = uVar4 + 1;
        dVar8 = dVar8 + dVar13;
        piVar7 = piVar7 + 0x3b;
        iVar1 = iVar1 + 0xec;
      } while ((int)uVar4 < 2);
      uVar4 = FUN_80149604(&local_b4);
      uStack_8c = uVar4 ^ 0x80000000;
      FUN_8006f570((double)FLOAT_80575b44,
                   (double)(float)((double)(CONCAT44(local_90,uVar4) ^ 0x80000000) - DOUBLE_80575ae8
                                  ),iVar2 + 0x1f0,0,&DAT_804890c8,piVar6,0,
                   *(uint *)(&DAT_8033b350 + *(int *)(iVar2 + 0x10) * 4) | 0x8047);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
  }
  else if (iVar1 == 4) {
    if (piVar6[0x44] != 0) {
      iVar1 = *(int *)(iVar2 + 0xc) + -1;
      *(int *)(iVar2 + 0xc) = iVar1;
      if (iVar1 < 1) {
        uVar3 = (**(code **)(*piVar6 + 0x208))(piVar6);
        (**(code **)(*piVar6 + 0x54))((double)FLOAT_80575af8,piVar6,uVar3,1,1);
      }
      else {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
    }
  }
  else if ((iVar1 < 4) && (FLOAT_80575b24 <= *(float *)(piVar6[0x1c] + 0x54))) {
    FUN_801c2590(iVar2 + 0x18);
    FUN_801c2590(iVar2 + 0x104);
    if (*(int *)(iVar2 + 0x238) != 0) {
      FUN_80070068(iVar2 + 0x1f0);
    }
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  FUN_80255a4c();
  return;
}



// ===== 801af0b8 FUN_801af0b8 =====

void FUN_801af0b8(int param_1,int param_2)

{
  FUN_801c2590(param_1 + 0x18);
  FUN_801c2590(param_1 + 0x104);
  if (*(int *)(param_1 + 0x238) != 0) {
    FUN_80070068(param_1 + 0x1f0);
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  FUN_801b12e8(0);
  FUN_801b1194((double)FLOAT_80575b04,0);
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}



// ===== 801af150 FUN_801af150 =====

void FUN_801af150(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  FUN_801c35dc((int)param_2,0x24b8);
  return;
}



// ===== 801af1c8 FUN_801af1c8 =====

/* WARNING: Removing unreachable block (ram,0x801af438) */
/* WARNING: Removing unreachable block (ram,0x801af430) */
/* WARNING: Removing unreachable block (ram,0x801af428) */
/* WARNING: Removing unreachable block (ram,0x801af420) */
/* WARNING: Removing unreachable block (ram,0x801af418) */
/* WARNING: Removing unreachable block (ram,0x801af410) */
/* WARNING: Removing unreachable block (ram,0x801af408) */
/* WARNING: Removing unreachable block (ram,0x801af400) */
/* WARNING: Removing unreachable block (ram,0x801af3f8) */
/* WARNING: Removing unreachable block (ram,0x801af218) */
/* WARNING: Removing unreachable block (ram,0x801af210) */
/* WARNING: Removing unreachable block (ram,0x801af208) */
/* WARNING: Removing unreachable block (ram,0x801af200) */
/* WARNING: Removing unreachable block (ram,0x801af1f8) */
/* WARNING: Removing unreachable block (ram,0x801af1f0) */
/* WARNING: Removing unreachable block (ram,0x801af1e8) */
/* WARNING: Removing unreachable block (ram,0x801af1e0) */
/* WARNING: Removing unreachable block (ram,0x801af1d8) */

void FUN_801af1c8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  double in_f23;
  double in_f24;
  double dVar5;
  double in_f25;
  double dVar6;
  double in_f26;
  double dVar7;
  double in_f27;
  double dVar8;
  double in_f28;
  double dVar9;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double dVar13;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined1 local_c3;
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
  uVar14 = FUN_802559f8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if ((*(int *)(iVar3 + 8) == 0) &&
     (FLOAT_80575b38 <= *(float *)(*(int *)((int)uVar14 + 0x70) + 0x54))) {
    *(undefined4 *)(iVar3 + 8) = 1;
    FUN_8010a75c(-0x7fb46260,0x24bd);
    dVar12 = (double)FLOAT_80575af4;
    dVar5 = (double)FLOAT_80575b4c;
    dVar7 = (double)FLOAT_80575b38;
    dVar8 = (double)FLOAT_80575b50;
    dVar9 = (double)FLOAT_80575af0;
    dVar10 = (double)FLOAT_80575b54;
    dVar11 = (double)FLOAT_80575ad8;
    iVar3 = 0;
    dVar6 = dVar12;
    dVar13 = dVar12;
    do {
      local_d8 = (float)dVar12;
      local_d4 = (float)dVar12;
      local_d0 = (float)dVar12;
      local_cc = (float)dVar12;
      local_c8 = 0;
      local_c4 = 0;
      local_c3 = 0;
      dVar4 = FUN_80262b10(dVar13);
      local_d4 = (float)dVar6;
      local_d8 = (float)(dVar5 * (double)(float)dVar4);
      dVar4 = FUN_80262704(dVar13);
      local_c8 = 0x534d4e44;
      local_cc = (float)dVar13;
      local_d0 = (float)(dVar5 * (double)(float)dVar4);
      local_c4 = 0;
      local_c3 = 0;
      piVar1 = FUN_800eb4f0(0x62,0,&local_d8,0);
      if (piVar1 != (int *)0x0) {
        FUN_8007b03c(&DAT_8046ad74,piVar1);
        piVar1[0x57] = DAT_8046ad78;
        piVar1[0x5b] = (int)(float)((double)(float)piVar1[0x5b] + dVar7);
        if (piVar1[0x52] < 0) {
          piVar1[0x96] = 0;
        }
        else {
          piVar1[0x33] = 1;
          piVar1[0x94] = (int)(float)dVar8;
          piVar1[0x34] = (int)(float)dVar8;
        }
        piVar1[0x52] = piVar1[0x52] | 0x2000000;
        if (piVar1 != (int *)0x0) {
          *(undefined1 *)(piVar1 + 0x58b) = 0;
        }
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
        local_e8 = *puVar2;
        local_e4 = (float)((double)(float)piVar1[0x2d] * dVar9 + (double)(float)puVar2[1]);
        local_e0 = (float)((double)(float)puVar2[2] + dVar10);
        FUN_800d783c(0x74,&local_e8,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      iVar3 = iVar3 + 1;
      dVar13 = (double)(float)(dVar13 + dVar11);
    } while (iVar3 < 4);
  }
  countLeadingZeros(*(undefined4 *)((int)uVar14 + 0x110));
  FUN_80255a44();
  return;
}



// ===== 801af464 FUN_801af464 =====

void FUN_801af464(int param_1)

{
  *(undefined4 *)(param_1 + 0x16c) = 0;
  return;
}



// ===== 801af470 FUN_801af470 =====

/* WARNING: Removing unreachable block (ram,0x801af5cc) */
/* WARNING: Removing unreachable block (ram,0x801af5c4) */
/* WARNING: Removing unreachable block (ram,0x801af5bc) */
/* WARNING: Removing unreachable block (ram,0x801af490) */
/* WARNING: Removing unreachable block (ram,0x801af488) */
/* WARNING: Removing unreachable block (ram,0x801af480) */

void FUN_801af470(void)

{
  float fVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double in_f29;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_68;
  int local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_50;
  uint uStack_4c;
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
  piVar2 = (int *)FUN_80255a08();
  local_64 = piVar2[0x54];
  local_68 = 10;
  dVar7 = FUN_8014a130(&local_68,1);
  dVar10 = (double)FLOAT_80575b24;
  piVar6 = &DAT_8033b360;
  dVar9 = (double)(float)(dVar7 / dVar10);
  iVar5 = 0;
  dVar7 = DOUBLE_80575ae8;
  do {
    dVar8 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
    puVar3 = FUN_8017748c(dVar8,*piVar6,5);
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_60 = *puVar4;
    local_58 = puVar4[2];
    local_5c = (float)((double)(float)puVar4[1] + dVar10);
    if (puVar3 != (undefined *)0x0) {
      FUN_801af464((int)puVar3);
      *(undefined4 *)(puVar3 + 0x100) = local_60;
      *(float *)(puVar3 + 0x104) = local_5c;
      *(undefined4 *)(puVar3 + 0x108) = local_58;
      *(undefined4 *)(puVar3 + 8) = local_60;
      *(float *)(puVar3 + 0xc) = local_5c;
      *(undefined4 *)(puVar3 + 0x10) = local_58;
      *(undefined4 *)(puVar3 + 0x124) = 0x108047;
      FUN_80177d54((int)puVar3,piVar2);
      uStack_4c = FUN_80149604(&local_64);
      uStack_4c = uStack_4c ^ 0x80000000;
      local_50 = 0x43300000;
      fVar1 = (float)(dVar9 * (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - dVar7));
      *(float *)(puVar3 + 0x130) = fVar1;
      *(float *)(puVar3 + 0x24) = fVar1;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 5);
  FUN_80255a54();
  return;
}



// ===== 801af5ec FUN_801af5ec =====

/* WARNING: Removing unreachable block (ram,0x801af82c) */
/* WARNING: Removing unreachable block (ram,0x801af5fc) */

undefined4 FUN_801af5ec(int *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  if (param_2 < 0x29) {
    iVar3 = param_2 / 10 + (param_2 >> 0x1f);
    if (param_2 == (iVar3 - (iVar3 >> 0x1f)) * 10) {
      local_44 = param_1[0x54];
      local_48 = 10;
      dVar8 = FUN_8014a130(&local_48,2);
      dVar9 = (double)(float)(dVar8 / (double)FLOAT_80575b24);
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = FUN_8017748c(dVar8,0xa2,5);
      local_2c = FLOAT_80575af4;
      local_30 = FLOAT_80575af4;
      local_34 = FLOAT_80575af4;
      local_38 = FLOAT_80575af4;
      local_3c = FLOAT_80575af4;
      local_40 = FLOAT_80575af4;
      FUN_801c3208((int)param_1,&local_34);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80234380(&local_34,pfVar6,&local_34);
      FUN_801c2ab8(param_1,&local_40);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_802343a4(&local_40,pfVar6,&local_40);
      bVar2 = false;
      if (((FLOAT_80575af4 == local_40) && (FLOAT_80575af4 == local_3c)) &&
         (FLOAT_80575af4 == local_38)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802343e4(&local_40,&local_40);
      }
      local_28 = 0x43300000;
      iVar3 = param_2 / 10 + (param_2 >> 0x1f);
      uStack_24 = (iVar3 - (iVar3 >> 0x1f)) + 1U ^ 0x80000000;
      FUN_802343c8((double)(FLOAT_80575b58 *
                           (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80575ae8)),
                   &local_40,&local_40);
      FUN_80234380(&local_34,&local_40,&local_34);
      if (puVar5 != (undefined *)0x0) {
        FUN_801af464((int)puVar5);
        *(float *)(puVar5 + 0x100) = local_34;
        *(float *)(puVar5 + 0x104) = local_30;
        *(float *)(puVar5 + 0x108) = local_2c;
        *(float *)(puVar5 + 8) = local_34;
        *(float *)(puVar5 + 0xc) = local_30;
        *(float *)(puVar5 + 0x10) = local_2c;
        *(undefined4 *)(puVar5 + 0x124) = 0x208047;
        FUN_80177d54((int)puVar5,param_1);
        uVar7 = FUN_80149604(&local_44);
        fVar1 = (float)(dVar9 * (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                               DOUBLE_80575ae8));
        *(float *)(puVar5 + 0x130) = fVar1;
        *(float *)(puVar5 + 0x24) = fVar1;
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 801af854 FUN_801af854 =====

/* WARNING: Removing unreachable block (ram,0x801afa78) */
/* WARNING: Removing unreachable block (ram,0x801afa70) */
/* WARNING: Removing unreachable block (ram,0x801afa68) */
/* WARNING: Removing unreachable block (ram,0x801afa60) */
/* WARNING: Removing unreachable block (ram,0x801afa58) */
/* WARNING: Removing unreachable block (ram,0x801afa50) */
/* WARNING: Removing unreachable block (ram,0x801afa48) */
/* WARNING: Removing unreachable block (ram,0x801afa40) */
/* WARNING: Removing unreachable block (ram,0x801af89c) */
/* WARNING: Removing unreachable block (ram,0x801af894) */
/* WARNING: Removing unreachable block (ram,0x801af88c) */
/* WARNING: Removing unreachable block (ram,0x801af884) */
/* WARNING: Removing unreachable block (ram,0x801af87c) */
/* WARNING: Removing unreachable block (ram,0x801af874) */
/* WARNING: Removing unreachable block (ram,0x801af86c) */
/* WARNING: Removing unreachable block (ram,0x801af864) */

void FUN_801af854(void)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double in_f24;
  double in_f25;
  double dVar10;
  double in_f26;
  double dVar11;
  double in_f27;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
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
  int local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  uint uStack_ac;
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
  piVar2 = (int *)FUN_80255a04();
  local_c4 = piVar2[0x54];
  local_c8 = 10;
  dVar7 = FUN_8014a130(&local_c8,3);
  dVar10 = (double)(float)(dVar7 / (double)FLOAT_80575b24);
  dVar8 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
  dVar11 = (double)FLOAT_80575af4;
  piVar6 = &DAT_8033b374;
  dVar12 = (double)FLOAT_80575afc;
  iVar5 = 0;
  dVar13 = (double)FLOAT_80575b08;
  dVar14 = (double)FLOAT_80575b00;
  dVar15 = (double)FLOAT_80575b5c;
  dVar7 = DOUBLE_80575ae8;
  do {
    local_b8 = (float)dVar11;
    local_bc = (float)dVar11;
    local_c0 = (float)dVar11;
    dVar9 = FUN_80262704(dVar8);
    local_c0 = (float)dVar9;
    local_bc = (float)dVar11;
    dVar9 = FUN_80262b10(dVar8);
    local_b8 = (float)dVar9;
    FUN_802343c8((double)FLOAT_80575b1c,&local_c0,&local_c0);
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    FUN_80234380(&local_c0,pfVar3,&local_c0);
    if (dVar8 <= dVar12) {
      if (dVar13 < dVar8) {
        dVar9 = dVar8;
      }
      else {
        dVar9 = (double)(float)(dVar14 + dVar8);
      }
    }
    else {
      dVar9 = (double)(float)(dVar8 - dVar14);
    }
    puVar4 = FUN_8017748c(dVar9,*piVar6,5);
    if (puVar4 != (undefined *)0x0) {
      FUN_801af464((int)puVar4);
      *(float *)(puVar4 + 0x100) = local_c0;
      *(float *)(puVar4 + 0x104) = local_bc;
      *(float *)(puVar4 + 0x108) = local_b8;
      *(float *)(puVar4 + 8) = local_c0;
      *(float *)(puVar4 + 0xc) = local_bc;
      *(float *)(puVar4 + 0x10) = local_b8;
      *(undefined4 *)(puVar4 + 0x124) = 0x808047;
      FUN_80177d54((int)puVar4,piVar2);
      uStack_ac = FUN_80149604(&local_c4);
      uStack_ac = uStack_ac ^ 0x80000000;
      local_b0 = 0x43300000;
      fVar1 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,uStack_ac) - dVar7));
      *(float *)(puVar4 + 0x130) = fVar1;
      *(float *)(puVar4 + 0x24) = fVar1;
      *(undefined4 *)(puVar4 + 0x1a0) = DAT_804863d8;
    }
    iVar5 = iVar5 + 1;
    dVar8 = (double)(float)(dVar8 + dVar15);
    piVar6 = piVar6 + 1;
  } while (iVar5 < 3);
  FUN_80255a50();
  return;
}



// ===== 801afa98 FUN_801afa98 =====

/* WARNING: Removing unreachable block (ram,0x801afba0) */
/* WARNING: Removing unreachable block (ram,0x801afaa8) */

undefined4 FUN_801afa98(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  int local_28;
  int local_24 [3];
  
  local_24[0] = param_1[0x54];
  local_28 = 10;
  dVar7 = FUN_8014a130(&local_28,4);
  dVar8 = (double)(float)(dVar7 / (double)FLOAT_80575b24);
  dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar5 = FUN_8017748c(dVar7,0xa0,5);
  if (puVar5 != (undefined *)0x0) {
    FUN_801af464((int)puVar5);
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    uVar2 = *puVar6;
    *(undefined4 *)(puVar5 + 0x100) = uVar2;
    uVar3 = puVar6[1];
    *(undefined4 *)(puVar5 + 0x104) = uVar3;
    uVar4 = puVar6[2];
    *(undefined4 *)(puVar5 + 0x108) = uVar4;
    *(undefined4 *)(puVar5 + 8) = uVar2;
    *(undefined4 *)(puVar5 + 0xc) = uVar3;
    *(undefined4 *)(puVar5 + 0x10) = uVar4;
    *(undefined4 *)(puVar5 + 0x124) = 0x408047;
    FUN_80177d54((int)puVar5,param_1);
    local_24[2] = FUN_80149604(local_24);
    local_24[2] = local_24[2] ^ 0x80000000;
    local_24[1] = 0x43300000;
    fVar1 = (float)(dVar8 * (double)(float)((double)CONCAT44(0x43300000,local_24[2]) -
                                           DOUBLE_80575ae8));
    *(float *)(puVar5 + 0x130) = fVar1;
    *(float *)(puVar5 + 0x24) = fVar1;
    FUN_8010a75c(-0x7fb46260,0x24cf);
  }
  return 0;
}



// ===== 801afbc0 FUN_801afbc0 =====

void FUN_801afbc0(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 & 3;
  *(uint *)(param_1 + 0x10) = uVar1;
  if ((uVar1 == 0) || (uVar1 == 2)) {
    uVar2 = (**(code **)(*param_2 + 0x1c8))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x1cc))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  }
  FUN_801c35dc((int)param_2,0x245c);
  return;
}



// ===== 801afc98 FUN_801afc98 =====

/* WARNING: Removing unreachable block (ram,0x801afe2c) */
/* WARNING: Removing unreachable block (ram,0x801afca8) */

undefined4 FUN_801afc98(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_2[0x44] == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 1) {
      iVar1 = (*(code *)(&PTR_FUN_80371f58)[*(int *)(param_1 + 0x10)])
                        (param_2,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 == 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
      dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
      dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575b60);
      dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
      (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
      if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 2)) {
        if (FLOAT_80575b64 <= *(float *)(param_2[0x1c] + 0x54)) {
          FUN_801c35dc((int)param_2,0x24c6);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        }
      }
      else if (FLOAT_80575b54 <= *(float *)(param_2[0x1c] + 0x54)) {
        FUN_801c35dc((int)param_2,0x24c6);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801afe50 FUN_801afe50 =====

void FUN_801afe50(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = (**(code **)(*param_2 + 0x20c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  return;
}



// ===== 801afeb8 FUN_801afeb8 =====

/* WARNING: Removing unreachable block (ram,0x801afff0) */
/* WARNING: Removing unreachable block (ram,0x801afec8) */

undefined4 FUN_801afeb8(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575b60);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    if (param_2[0x44] != 0) {
      uVar3 = (**(code **)(*param_2 + 0x204))(param_2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar3,0,1);
      FUN_8010a75c(-0x7fb46260,0x24ba);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return 1;
}



// ===== 801b0014 FUN_801b0014 =====

void FUN_801b0014(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x208))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,1,1);
  param_2[0x34c] = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801b0090 FUN_801b0090 =====

uint FUN_801b0090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 8);
  if (iVar2 == 1) {
    iVar2 = FUN_80097da4();
    uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    if ((iVar2 < 1) && (-1 < iVar2)) {
      *(int *)(param_9 + 8) = iVar2 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 801b00e8 FUN_801b00e8 =====

void FUN_801b00e8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_80074e90(1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*DAT_804863dc + 0x28))();
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_801c1fe8(param_2 + 0xf20,&local_18);
  }
  FUN_801c1fdc(param_2 + 0xf20,1,DAT_804863d8);
  FUN_801c2048((undefined4 *)(param_2 + 0xf20));
  *(undefined4 *)(param_2 + 0xd30) = 0;
  return;
}



// ===== 801b0190 FUN_801b0190 =====

void FUN_801b0190(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1c4))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 801b0204 FUN_801b0204 =====

void FUN_801b0204(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  int aiStack_48 [2];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  FUN_80320f94(aiStack_48,(undefined4 *)(param_1 + 0xf0));
  iVar2 = FUN_80321010(aiStack_48);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(aiStack_48);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      pfVar3 = (float *)(*(int *)(*(int *)(param_2 + 0x70) + 0x38) +
                        *(int *)(*(int *)(param_2 + 0x70) + 0x3c) * 0xa8);
      fVar4 = pfVar3[0x13];
      local_14 = pfVar3[0xb];
      local_18 = *(undefined4 *)((int)fVar4 + 0x28);
      local_1c = pfVar3[9];
      local_20 = pfVar3[8];
      local_24 = pfVar3[7];
      local_28 = *(undefined4 *)((int)fVar4 + 0x18);
      local_2c = pfVar3[5];
      local_30 = pfVar3[4];
      local_34 = pfVar3[3];
      local_38 = *(undefined4 *)((int)fVar4 + 8);
      local_3c = pfVar3[1];
      local_40 = *pfVar3;
      iVar2 = FUN_80321010(aiStack_48);
      FUN_80311368(iVar2,&local_40);
    }
  }
  return;
}



// ===== 801b0310 FUN_801b0310 =====

/* WARNING: Removing unreachable block (ram,0x801b0548) */
/* WARNING: Removing unreachable block (ram,0x801b0320) */

uint FUN_801b0310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  double dVar5;
  undefined8 extraout_f1;
  double dVar6;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  iVar1 = *(int *)(param_9 + 8);
  if (iVar1 == 1) {
    FUN_801b0204(param_9,(int)param_10);
    if (FLOAT_80575b38 <= *(float *)(param_10[0x1c] + 0x54)) {
      FUN_80157f30((int *)(param_9 + 0xf0));
      if (*(int *)(param_9 + 0x54) != 0) {
        FUN_80070068(param_9 + 0xc);
      }
      *(int *)(param_9 + 8) = *(int *)(param_9 + 8) + 1;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_34 = *pfVar3;
    local_30 = pfVar3[1];
    local_2c = pfVar3[2];
    dVar5 = FUN_801c3248(param_10,&local_34,(float *)&DAT_804dc8b0);
    dVar6 = (double)(float)(dVar5 * (double)FLOAT_80575b60);
    dVar5 = (double)(**(code **)(*param_10 + 0x2c))(param_10);
    (**(code **)(*param_10 + 0x24))((double)(float)(dVar6 + dVar5),param_10);
    if (FLOAT_80575b68 <= *(float *)(param_10[0x1c] + 0x54)) {
      local_44 = param_10[0x54];
      local_48 = 10;
      dVar5 = FUN_8014a130(&local_48,0);
      dVar5 = (double)(float)(dVar5 / (double)FLOAT_80575b24);
      uStack_24 = FUN_801495bc(&local_44);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      dVar5 = (double)(float)(dVar5 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                     DOUBLE_80575ae8));
      FUN_8006f570((double)FLOAT_80575b44,dVar5,param_9 + 0xc,0,&DAT_804890c8,param_10,0,0x845);
      local_40 = FLOAT_80575af4;
      local_3c = FLOAT_80575b6c;
      local_38 = FLOAT_80575af4;
      FUN_800701d4(param_9 + 0xc,param_10[0x1c],0xa8,&local_40);
      if (*(int *)(param_9 + 0x54) == 0) {
        FUN_8006ff58(param_9 + 0xc);
      }
      puVar4 = (undefined4 *)(**(code **)(*param_10 + 0x28))(param_10);
      FUN_800d7908(extraout_f1,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,0xf9,puVar4,
                   (undefined4 *)(param_9 + 0xf0));
      FUN_80157f78((double)FLOAT_80575af0,(int *)(param_9 + 0xf0));
      FUN_801b0204(param_9,(int)param_10);
      FUN_8010a75c(-0x7fb46260,0x24bc);
      FUN_801c35dc((int)param_10,0x24b8);
      *(int *)(param_9 + 8) = *(int *)(param_9 + 8) + 1;
    }
  }
  uVar2 = countLeadingZeros(param_10[0x44]);
  return uVar2 >> 5;
}



// ===== 801b0568 FUN_801b0568 =====

void FUN_801b0568(int param_1)

{
  FUN_80157f30((int *)(param_1 + 0xf0));
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_80070068(param_1 + 0xc);
  }
  return;
}



// ===== 801b05dc FUN_801b05dc =====

undefined4 * FUN_801b05dc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1 + 0x3dc != (undefined4 *)0x0) {
      FUN_80070b9c((int)(param_1 + 0x3dc),0);
    }
    FUN_801c28c4(param_1,0);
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



// ===== 801b06c8 FUN_801b06c8 =====

undefined4 FUN_801b06c8(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_805706e8 == 1) {
    if (param_1 == 0x24) {
      FUN_8014d9dc(0x48,1);
      uVar1 = 1;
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



// ===== 801b0718 FUN_801b0718 =====

undefined4 FUN_801b0718(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar6 = 0;
  }
  else if (DAT_805706e8 == 7) {
    iVar7 = FUN_800c423c((int)DAT_804863d8);
    if (iVar7 == 0) {
      uVar6 = 0;
    }
    else {
      puVar9 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
      do {
        if (puVar9 == (undefined4 *)0x0) {
          return 0;
        }
        piVar10 = (int *)puVar9[2];
        puVar9 = (undefined4 *)*puVar9;
      } while (piVar10[0x21] != 0x1f41);
      piVar8 = (int *)(**(code **)(*piVar10 + 0x28))(piVar10);
      piVar3 = DAT_804863d8;
      iVar7 = *piVar8;
      DAT_804863d8[0x21] = iVar7;
      iVar1 = piVar8[1];
      piVar3[0x22] = iVar1;
      iVar2 = piVar8[2];
      piVar3[0x23] = iVar2;
      piVar3[1] = iVar7;
      piVar3[2] = iVar1;
      piVar3[3] = iVar2;
      piVar3 = DAT_804863d8;
      (**(code **)(*piVar10 + 0x2c))(piVar10);
      (**(code **)(*piVar3 + 0x24))(piVar3);
      FUN_800c42fc(DAT_804863d8);
      piVar10[0x2b] = 1;
      fVar4 = FLOAT_80575b70;
      uVar6 = 1;
      piVar10[0x2c] = DAT_804890d4;
      fVar5 = FLOAT_80575b74;
      piVar10[0x2d] = DAT_804890d8;
      piVar10[0x2e] = DAT_804890dc;
      iVar7 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = DAT_80486da8 & 0xffffffe7;
      *(float *)(&DAT_803d1aa0 + iVar7) = fVar4;
      *(float *)(&DAT_803d1a98 + iVar7) = fVar5;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



// ===== 801b08a8 FUN_801b08a8 =====

undefined4 FUN_801b08a8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar1 = 0;
  }
  else if (DAT_805706e8 == 7) {
    if (param_1[0x98] == 0) {
      uVar1 = 0;
    }
    else {
      puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return 0;
        }
        piVar4 = (int *)puVar3[2];
        puVar3 = (undefined4 *)*puVar3;
      } while (piVar4[0x21] != 0x1f41);
      if (piVar4[0x2f] == 0) {
        local_10 = FLOAT_80575b78;
        local_14 = FLOAT_80575b78;
        local_18 = FLOAT_80575b78;
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_18,0xd3,&DAT_804890c8);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          param_1[0x21] = (int)local_18;
          param_1[0x22] = (int)local_14;
          param_1[0x23] = (int)local_10;
          param_1[1] = (int)local_18;
          param_1[2] = (int)local_14;
          param_1[3] = (int)local_10;
          (**(code **)(*piVar4 + 0x2c))(piVar4);
          (**(code **)(*param_1 + 0x24))(param_1);
          piVar4[0x2f] = (int)param_1;
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801b0a04 FUN_801b0a04 =====

undefined4 FUN_801b0a04(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  double dVar10;
  
  piVar6 = DAT_804863d8;
  if ((DAT_8057118c & 8) == 0) {
    uVar7 = 0;
  }
  else if (DAT_805706e8 == 7) {
    puVar8 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar8 == (undefined4 *)0x0) {
        return 0;
      }
      iVar9 = puVar8[2];
      puVar8 = (undefined4 *)*puVar8;
    } while (*(int *)(iVar9 + 0x84) != 0x1f41);
    iVar1 = *param_1;
    iVar2 = param_1[1];
    DAT_804863d8[0x21] = iVar1;
    iVar3 = param_1[2];
    piVar6[0x22] = iVar2;
    dVar10 = (double)FLOAT_80575b78;
    piVar6[0x23] = iVar3;
    piVar6[1] = iVar1;
    piVar6[2] = iVar2;
    piVar6[3] = iVar3;
    (**(code **)(*DAT_804863d8 + 0x24))(dVar10);
    FUN_800c4b50(DAT_804863d8);
    FUN_800c4394((int)DAT_804863d8);
    *(undefined4 *)(iVar9 + 0xac) = 0;
    uVar5 = DAT_803365b0;
    uVar4 = DAT_803365a8;
    *(undefined4 *)(iVar9 + 0xb0) = DAT_804890d4;
    uVar7 = 1;
    *(undefined4 *)(iVar9 + 0xb4) = DAT_804890d8;
    *(undefined4 *)(iVar9 + 0xb8) = DAT_804890dc;
    DAT_80486da8 = 0x7f;
    iVar9 = DAT_805710e0 * 0x6d0;
    *(undefined4 *)(&DAT_803d1aa0 + iVar9) = uVar5;
    *(undefined4 *)(&DAT_803d1a98 + iVar9) = uVar4;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}



// ===== 801b0b54 FUN_801b0b54 =====

undefined4 FUN_801b0b54(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar3 = 0;
  }
  else if (DAT_805706e8 == 7) {
    puVar5 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      iVar6 = puVar5[2];
      puVar5 = (undefined4 *)*puVar5;
    } while (*(int *)(iVar6 + 0x84) != 0x1f41);
    piVar8 = *(int **)(iVar6 + 0xbc);
    if (piVar8 != (int *)0x0) {
      iVar7 = *param_1;
      iVar1 = param_1[1];
      piVar8[0x21] = iVar7;
      iVar2 = param_1[2];
      piVar8[0x22] = iVar1;
      dVar9 = (double)FLOAT_80575b78;
      piVar8[0x23] = iVar2;
      piVar8[1] = iVar7;
      piVar8[2] = iVar1;
      piVar8[3] = iVar2;
      (**(code **)(*piVar8 + 0x24))(dVar9,piVar8);
      *(undefined4 *)(iVar6 + 0xbc) = 0;
      piVar8[0x29f] = 0;
      iVar7 = piVar8[0x97];
      iVar6 = FUN_80097da4();
      cVar4 = FUN_800ed39c(*(int *)(iVar6 + 0xc),iVar7,0xd7);
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80575b7c,piVar8,(int)cVar4,1,0);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 801b0c80 FUN_801b0c80 =====

int FUN_801b0c80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_805706e8 != 7) {
    return 0;
  }
  puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((*(int *)(iVar1 + 0x84) != 0x1f41) || (*(int *)(iVar1 + 0x88) != 1));
  return iVar1;
}



// ===== 801b0cec FUN_801b0cec =====

/* WARNING: Removing unreachable block (ram,0x801b0e18) */
/* WARNING: Removing unreachable block (ram,0x801b0e10) */
/* WARNING: Removing unreachable block (ram,0x801b0d04) */
/* WARNING: Removing unreachable block (ram,0x801b0cfc) */

void FUN_801b0cec(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_88;
  float local_84;
  float local_80;
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar10 = FUN_80255a04();
  pfVar3 = (float *)((ulonglong)uVar10 >> 0x20);
  pfVar6 = local_78;
  uVar5 = 0;
  uVar4 = 0;
  dVar8 = (double)FLOAT_80575b80;
  dVar9 = (double)FLOAT_80575b78;
  local_78[0] = DAT_8033b390;
  local_78[1] = (float)DAT_8033b394;
  local_78[2] = (float)DAT_8033b398;
  local_78[3] = (float)DAT_8033b39c;
  local_68 = DAT_8033b3a0;
  local_64 = DAT_8033b3a4;
  local_60 = DAT_8033b3a8;
  local_5c = DAT_8033b3ac;
  local_58 = DAT_8033b3b0;
  local_54 = DAT_8033b3b4;
  local_50 = DAT_8033b3b8;
  local_4c = DAT_8033b3bc;
  do {
    local_80 = pfVar6[2];
    local_84 = pfVar6[1];
    local_88 = *pfVar6;
    FUN_802343a4(&local_88,(float *)uVar10,&local_88);
    local_84 = (float)dVar9;
    dVar7 = FUN_80234428(&local_88);
    if (dVar7 < dVar8) {
      uVar5 = uVar4;
      dVar8 = dVar7;
    }
    uVar4 = uVar4 + 1;
    pfVar6 = pfVar6 + 3;
  } while (uVar4 < 4);
  fVar1 = local_78[uVar5 * 3 + 1];
  fVar2 = local_78[uVar5 * 3 + 2];
  *pfVar3 = local_78[uVar5 * 3];
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  FUN_80255a50();
  return;
}



// ===== 801b0e38 FUN_801b0e38 =====

void FUN_801b0e38(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar5 = FUN_80255a04();
  puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  local_40 = DAT_8033b3d8;
  local_58[0] = DAT_8033b3c0;
  local_58[1] = DAT_8033b3c4;
  local_58[2] = DAT_8033b3c8;
  local_58[3] = DAT_8033b3cc;
  local_48 = DAT_8033b3d0;
  local_44 = DAT_8033b3d4;
  local_3c = DAT_8033b3dc;
  local_38 = DAT_8033b3e0;
  local_34 = DAT_8033b3e4;
  local_30 = DAT_8033b3e8;
  local_2c = DAT_8033b3ec;
  uVar1 = local_58[iVar4 * 3 + 1];
  uVar2 = local_58[iVar4 * 3 + 2];
  *puVar3 = local_58[iVar4 * 3];
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  FUN_80255a50();
  return;
}



// ===== 801b0ef0 FUN_801b0ef0 =====

void FUN_801b0ef0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar5 = FUN_802559f0();
  puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  local_68[0] = DAT_8033b3f0;
  local_68[1] = DAT_8033b3f4;
  local_68[2] = DAT_8033b3f8;
  local_68[3] = DAT_8033b3fc;
  local_58 = DAT_8033b400;
  local_54 = DAT_8033b404;
  local_50 = DAT_8033b408;
  local_4c = DAT_8033b40c;
  local_48 = DAT_8033b410;
  local_44 = DAT_8033b414;
  local_40 = DAT_8033b418;
  local_3c = DAT_8033b41c;
  uVar1 = local_68[iVar4 * 3 + 1];
  uVar2 = local_68[iVar4 * 3 + 2];
  *puVar3 = local_68[iVar4 * 3];
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  FUN_80255a3c();
  return;
}



// ===== 801b0fd8 FUN_801b0fd8 =====

/* WARNING: Removing unreachable block (ram,0x801b108c) */
/* WARNING: Removing unreachable block (ram,0x801b0fe8) */

void FUN_801b0fd8(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = FLOAT_80575b78;
  local_28 = FLOAT_80575b78;
  local_2c = FLOAT_80575b78;
  uVar3 = FUN_801b0ef0();
  piVar1 = (int *)FUN_801b0c80();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x28))();
    local_28 = *(float *)(iVar2 + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,&local_2c);
    (**(code **)(*piVar1 + 0x24))(uVar3,piVar1);
    FUN_80182cbc((int)piVar1,1);
  }
  return;
}



// ===== 801b10a8 FUN_801b10a8 =====

undefined4 FUN_801b10a8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_801b0c80();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8018095c(iVar1);
  }
  return uVar2;
}



// ===== 801b10dc FUN_801b10dc =====

void FUN_801b10dc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_805706e8;
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (iVar1 == piVar2[0x1f]) {
      if (param_1 == 0) {
        (**(code **)(*piVar2 + 0x7c))(piVar2,0,8);
      }
      piVar2[0x1d] = param_1 << 0x1f | piVar2[0x1d] & 0x7fffffffU;
      (**(code **)(*piVar2 + 0x88))(piVar2,param_1);
    }
  }
  return;
}



// ===== 801b1194 FUN_801b1194 =====

undefined4 FUN_801b1194(double param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (DAT_805706e8 != 0x36) {
    return 0;
  }
  fVar1 = FLOAT_80575b84 / (float)((double)FLOAT_80575b88 * param_1);
  puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = puVar2[2];
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(iVar3 + 0x84) != 0xd6d9);
  if (param_2 == 0) {
    *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x4000000;
    *(float *)(iVar3 + 0x9c) = ABS(fVar1);
  }
  else {
    *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x4000000;
    *(float *)(iVar3 + 0x9c) = -ABS(fVar1);
  }
  return 1;
}



// ===== 801b1248 FUN_801b1248 =====

undefined4 FUN_801b1248(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (DAT_805706e8 == 0x36) {
    puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      piVar3 = (int *)puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
    } while (piVar3[0x21] != 0xd6da);
    (**(code **)(*piVar3 + 0x4c))(piVar3,1);
    uVar1 = FUN_801f196c((int)piVar3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 801b12e8 FUN_801b12e8 =====

void FUN_801b12e8(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_805706e8 == 0x36) {
    puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      piVar1 = (int *)puVar3[2];
      puVar3 = puVar2;
      if ((0xd6d9 < piVar1[0x21]) && (piVar1[0x21] < 0xd6df)) {
        (**(code **)(*piVar1 + 0x4c))(piVar1,param_1);
      }
    }
  }
  return;
}



// ===== 801b1398 FUN_801b1398 =====

undefined4 * FUN_801b1398(undefined4 *param_1)

{
  float fVar1;
  
  FUN_801a0d1c(param_1);
  *param_1 = &DAT_803724fc;
  FUN_80255624((int)(param_1 + 0x21),FUN_8018dbd0,FUN_8018db78,0x94,8);
  fVar1 = FLOAT_80575b90;
  param_1[0x17d] = FLOAT_80575b90;
  param_1[0x17c] = fVar1;
  param_1[0x17b] = fVar1;
  param_1[0x180] = fVar1;
  param_1[0x17f] = fVar1;
  param_1[0x17e] = fVar1;
  FUN_8006f1b4(param_1 + 0x181);
  fVar1 = FLOAT_80575b90;
  param_1[0x1ce] = FLOAT_80575b90;
  param_1[0x181] = &DAT_80350198;
  param_1[0x1cd] = fVar1;
  param_1[0x1cc] = fVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return param_1;
}



// ===== 801b144c FUN_801b144c =====

int FUN_801b144c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x604 != 0) {
      FUN_8006f3ec(param_1 + 0x604,0);
    }
    FUN_8025571c(param_1 + 0x84,FUN_8018db78,0x94,8);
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



// ===== 801b1520 FUN_801b1520 =====

bool FUN_801b1520(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  fVar2 = FLOAT_80575b94;
  fVar1 = FLOAT_80575b90;
  uVar8 = 0;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  param_9[0x179] = -1;
  param_9[0x17a] = -1;
  iVar9 = DAT_8033caa4;
  iVar10 = DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar9;
  iVar9 = DAT_8033caa8;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x1f] = 0;
  param_9[0x1c3] = 0;
  param_9[0x1c4] = 5;
  param_9[0x1c7] = 0;
  param_9[0x1c8] = 5;
  param_9[0x1c5] = 0;
  param_9[0x1c6] = 2;
  param_9[0x1cb] = 0;
  param_9[0x1cc] = (int)fVar1;
  param_9[0x1cd] = (int)fVar2;
  param_9[0x1ce] = (int)fVar1;
  param_9[0x1ca] = 0;
  param_9[0x1c9] = 0;
  param_9[0x1bb] = 300;
  param_9[0x1bc] = 0;
  param_9[0x1bd] = 10;
  param_9[0x1be] = 10;
  param_9[0x1bf] = 0x96;
  param_9[0x1c0] = 0x96;
  param_9[0x1c1] = -1;
  param_9[0x1c2] = -1;
  param_9[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar3 = (undefined4 *)FUN_80097da4();
  uVar4 = FUN_800a3168(*puVar3,0x36);
  param_9[0xd] = uVar4;
  puVar3 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar3,0x36,0);
  uVar4 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar4 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  puVar3 = &DAT_80372418;
  local_18 = DAT_80372418;
  local_14 = DAT_8037241c;
  local_10 = PTR_FUN_80372420;
  uVar6 = DAT_8037241c;
  iVar7 = DAT_80372418;
  uVar11 = FUN_801b2610((int)param_9,&local_18);
  bVar5 = FUN_800a6d5c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x39,uVar6,
                       iVar7,puVar3,uVar8,iVar9,iVar10);
  return bVar5;
}



// ===== 801b1698 FUN_801b1698 =====

undefined4 FUN_801b1698(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_80255850((int *)(param_1 + 0x38));
  if (iVar1 != 0) {
    uVar2 = FUN_802558bc(param_1);
  }
  return uVar2;
}



// ===== 801b16f4 FUN_801b16f4 =====

bool FUN_801b16f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  DAT_8057118c = DAT_8057118c | 8;
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar1 = param_9[0xd];
  uVar4 = FUN_800a31c0(*puVar2,0x36,uVar1);
  bVar3 = FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3b,uVar1,
                       param_12,param_13,param_14,param_15,param_16);
  return bVar3;
}



// ===== 801b1788 FUN_801b1788 =====

undefined4
FUN_801b1788(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_9 + 0x3c))(param_9,1);
  FUN_801b2f44(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return 1;
}



// ===== 801b17d0 FUN_801b17d0 =====

undefined4 FUN_801b17d0(int param_1)

{
  FUN_801b3170(param_1);
  return 1;
}



// ===== 801b17f4 FUN_801b17f4 =====

undefined4 FUN_801b17f4(int *param_1)

{
  int iVar1;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  if (DAT_804bb79c == 0) {
    (**(code **)(*param_1 + 0x3c))(param_1,0);
    param_1[0xe] = param_1[0x11];
    param_1[0xf] = param_1[0x12];
    param_1[0x10] = param_1[0x13];
    iVar1 = DAT_8033caa4;
    param_1[0x11] = DAT_8033caa0;
    param_1[0x12] = iVar1;
    param_1[0x13] = DAT_8033caa8;
  }
  return 1;
}



// ===== 801b1890 FUN_801b1890 =====

undefined4 FUN_801b1890(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_801a0d34(param_1);
  uVar1 = FUN_801b2e30((int)param_1);
  if (uVar1 != 0) {
    uVar1 = *(uint *)(&DAT_8033b430 + (param_1[2] * 2 + 1) * 4);
    param_1[0x1c2] = *(uint *)(&DAT_8033b430 + param_1[2] * 8);
    param_1[0x1c1] = uVar1;
  }
  FUN_8011f6bc(&DAT_804b9e80,1);
  uVar2 = FUN_8010a5d0(-0x7fb46260);
  local_18 = DAT_80372424;
  local_14 = DAT_80372428;
  local_10 = PTR_FUN_8037242c;
  FUN_801b2594((int)param_1,&local_18,uVar2);
  return 1;
}



// ===== 801b194c FUN_801b194c =====

undefined4 FUN_801b194c(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_80372430;
  local_14 = DAT_80372434;
  local_10 = PTR_FUN_80372438;
  FUN_801b2420(param_1,1,&local_18);
  return 1;
}



// ===== 801b1994 FUN_801b1994 =====

undefined4 FUN_801b1994(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar6;
  undefined4 *puVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_800c4b50(DAT_804863d8);
  FUN_801b0718();
  piVar1 = (int *)FUN_801b0c80();
  uVar2 = FUN_801b2e30(param_1);
  if ((((uVar2 != 0) && (piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 8)), piVar3 != (int *)0x0))
      && (piVar3[0x2e] == 1)) && (piVar3[0x96] == 1)) {
    FUN_801b08a8(piVar3);
    iVar4 = FUN_80097da4();
    cVar6 = FUN_800ed39c(*(int *)(iVar4 + 0xc),*(int *)(param_1 + 8),0x13);
    (**(code **)(*piVar3 + 0x54))((double)FLOAT_80575b98,piVar3,(int)cVar6,1,0);
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
  local_20 = *puVar5;
  local_1c = puVar5[1];
  local_18 = puVar5[2];
  FUN_8006e674((double)FLOAT_80575b9c,(double)FLOAT_80575ba0,param_1 + 0x604,0,&local_20,(int *)0x0,
               0,8);
  FUN_80070108(param_1 + 0x604,piVar1[0x1c],0xd3,&DAT_804890c8);
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
  local_2c = FLOAT_80575ba4;
  *(undefined4 *)(param_1 + 0x5ec) = *puVar5;
  local_24 = FLOAT_80575bac;
  local_28 = FLOAT_80575ba8;
  *(undefined4 *)(param_1 + 0x5f0) = puVar5[1];
  *(undefined4 *)(param_1 + 0x5f4) = puVar5[2];
  *(int *)(param_1 + 0x5f8) = piVar1[4];
  *(int *)(param_1 + 0x5fc) = piVar1[5];
  *(int *)(param_1 + 0x600) = piVar1[6];
  (**(code **)(*piVar1 + 0x1c))(piVar1,&local_2c);
  (**(code **)(*piVar1 + 0x24))((double)FLOAT_80575bb0,piVar1);
  FUN_80182eac(piVar1);
  FUN_8018306c((int)piVar1);
  piVar1[0x5b] = 0;
  local_38 = DAT_8037243c;
  local_34 = DAT_80372440;
  local_30 = PTR_FUN_80372444;
  FUN_801b2420(param_1,0,&local_38);
  return 1;
}



// ===== 801b1b98 FUN_801b1b98 =====

undefined4 FUN_801b1b98(int *param_1)

{
  double dVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  
  DAT_8057118c = DAT_8057118c & 0xfffffff7;
  FUN_801a0d9c(param_1);
  (**(code **)(param_1[0x181] + 0x14))(param_1 + 0x181);
  FUN_801b2c18((int)param_1);
  if (0 < param_1[0x1c3]) {
    iVar4 = param_1[0x1c3] + -1;
    param_1[0x1c3] = iVar4;
    if (iVar4 == 0) {
      iVar4 = FUN_801b0c80();
      FUN_801830e4(iVar4);
      FUN_801b2dd4((int)param_1);
      param_1[0x1c9] = 0;
    }
  }
  uVar5 = FUN_801b2e30((int)param_1);
  if (uVar5 != 0) {
    iVar4 = FUN_801b0c80();
    dVar3 = DOUBLE_80575bc8;
    fVar2 = FLOAT_80575bc0;
    if (FLOAT_80575bbc <= *(float *)(iVar4 + 0x174)) {
      if (*(float *)(iVar4 + 0x174) <= FLOAT_80575bc4) {
        if (param_1[0x1c9] == 2) {
          iVar4 = param_1[0x1c7];
          param_1[0x1c7] = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            param_1[0x1c7] = 0;
            FUN_801b2928((int)param_1,0);
          }
        }
        else if (param_1[0x1c9] == 1) {
          iVar4 = param_1[0x1c5];
          param_1[0x1c5] = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            param_1[0x1c5] = 0;
            FUN_801b2928((int)param_1,0);
          }
        }
      }
      else if ((param_1[0x1c9] != 3) && (param_1[0x1c9] != 1)) {
        iVar4 = param_1[0x1c5];
        dVar1 = (double)(CONCAT44(0x43300000,param_1[0x1c6]) ^ 0x80000000) - DOUBLE_80575bc8;
        param_1[0x1c5] = iVar4 + 1;
        if (fVar2 * (float)dVar1 <
            (float)((double)(CONCAT44(0x43300000,iVar4 + 1) ^ 0x80000000) - dVar3)) {
          FUN_801b2928((int)param_1,1);
        }
      }
    }
    else if (param_1[0x1c9] == 2) {
      iVar4 = param_1[0x1c0];
      param_1[0x1c0] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (param_1[0x1c1] != 0xffffffff)) {
        FUN_8010a74c(-0x7fb46260,param_1[0x1c1]);
        param_1[0x1c0] = param_1[0x1bf];
      }
    }
    else {
      iVar4 = param_1[0x1c7];
      dVar1 = (double)(CONCAT44(0x43300000,param_1[0x1c8]) ^ 0x80000000) - DOUBLE_80575bc8;
      param_1[0x1c7] = iVar4 + 1;
      if (fVar2 * (float)dVar1 <=
          (float)((double)(CONCAT44(0x43300000,iVar4 + 1) ^ 0x80000000) - dVar3)) {
        FUN_801b2928((int)param_1,2);
        param_1[0x1c0] = param_1[0x1bf];
      }
    }
  }
  iVar4 = FUN_801b31f4(param_1);
  if (iVar4 == 0) {
    FUN_801b23b8((int)param_1);
  }
  FUN_801b33b8(param_1);
  return 1;
}



// ===== 801b1de4 FUN_801b1de4 =====

undefined4 FUN_801b1de4(int *param_1)

{
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  (**(code **)(*param_1 + 0x3c))(param_1,1);
  FUN_8011f6bc(&DAT_804b9e80,0);
  FUN_8010a6d8(-0x7fb46260);
  local_18 = DAT_80372448;
  local_14 = DAT_8037244c;
  local_10 = PTR_FUN_80372450;
  FUN_801b2594((int)param_1,&local_18,0x68);
  return 1;
}



// ===== 801b1e74 FUN_801b1e74 =====

undefined4 FUN_801b1e74(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x78) = 0x708;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  uVar1 = DAT_80372458;
  *(undefined4 *)(param_1 + 0x38) = DAT_80372454;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8037245c;
  FUN_801b10dc(1);
  return 1;
}



// ===== 801b1ecc FUN_801b1ecc =====

undefined4
FUN_801b1ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  puVar3 = &DAT_80372460;
  local_18 = DAT_80372460;
  local_14 = DAT_80372464;
  local_10 = PTR_FUN_80372468;
  uVar1 = DAT_80372464;
  iVar2 = DAT_80372460;
  FUN_801b2610(param_9,&local_18);
  FUN_800a7ae0();
  uVar4 = FUN_800a796c(1,5);
  FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,uVar1,iVar2,
               puVar3,in_r8,in_r9,in_r10);
  return 1;
}



// ===== 801b1f2c FUN_801b1f2c =====

undefined4 FUN_801b1f2c(int param_1)

{
  undefined4 uVar1;
  
  FUN_800b8708(-0x7fb79258);
  uVar1 = DAT_80372470;
  *(undefined4 *)(param_1 + 0x38) = DAT_8037246c;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_80372474;
  return 1;
}



// ===== 801b1f80 FUN_801b1f80 =====

undefined4 FUN_801b1f80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_8037247c;
  *(undefined4 *)(param_1 + 0x38) = DAT_80372478;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_80372480;
  FUN_8010a74c(-0x7fb46260,0x1115);
  FUN_800c42fc(DAT_804863d8);
  iVar2 = FUN_801b0c80();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x16c) = 1;
  }
  return 1;
}



// ===== 801b1fec FUN_801b1fec =====

undefined4
FUN_801b1fec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  (**(code **)(*(int *)(param_9 + 0x604) + 0x14))(param_9 + 0x604);
  iVar1 = *(int *)(param_9 + 0x6e8) + -1;
  *(int *)(param_9 + 0x6e8) = iVar1;
  if (iVar1 < 1) {
    FUN_8007020c(param_9 + 0x604);
    FUN_801b28b4();
    iVar1 = FUN_801b0c80();
    if (iVar1 != 0) {
      FUN_801830e4(iVar1);
    }
    puVar3 = &DAT_80372484;
    local_18 = DAT_80372484;
    local_14 = DAT_80372488;
    local_10 = PTR_FUN_8037248c;
    uVar2 = DAT_80372488;
    iVar1 = DAT_80372484;
    FUN_801b2610(param_9,&local_18);
    FUN_800a7ae0();
    uVar4 = FUN_800a796c(2,5);
    FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,uVar2,iVar1,
                 puVar3,in_r8,in_r9,in_r10);
  }
  return 1;
}



// ===== 801b20a8 FUN_801b20a8 =====

undefined4 FUN_801b20a8(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  local_18 = DAT_80372490;
  local_14 = DAT_80372494;
  local_10 = PTR_FUN_80372498;
  FUN_801b2420(param_1,1,&local_18);
  DAT_8057118c = DAT_8057118c | 8;
  return 1;
}



// ===== 801b20fc FUN_801b20fc =====

undefined4 FUN_801b20fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  if (DAT_805706d0 == 7) {
    iVar2 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_803724a0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_8037249c;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_803724a4;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
      FUN_802558bc(param_1);
    }
  }
  return 1;
}



// ===== 801b21bc FUN_801b21bc =====

undefined4 FUN_801b21bc(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_14 = FLOAT_80575bd0;
  local_10 = FLOAT_80575bd4;
  local_c = FLOAT_80575bd8;
  local_18 = FLOAT_80575b90;
  local_1c = FLOAT_80575b90;
  local_20 = FLOAT_80575b90;
  FUN_801b0cec();
  FUN_801b0a04((int *)&local_20);
  uVar1 = FUN_801b2e30(param_1);
  if (uVar1 != 0) {
    local_24 = FLOAT_80575b90;
    local_28 = FLOAT_80575b90;
    local_2c = FLOAT_80575b90;
    FUN_801b0e38();
    iVar2 = FUN_801b0c80();
    piVar4 = *(int **)(iVar2 + 0xbc);
    if (piVar4 != (int *)0x0) {
      iVar2 = FUN_80097da4();
      cVar3 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 8),0xd7);
      (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575b98,piVar4,(int)cVar3,1,0);
    }
    FUN_801b0b54((int *)&local_2c);
  }
  piVar4 = (int *)FUN_801b0c80();
  if (piVar4 != (int *)0x0) {
    FUN_80182db8((int)piVar4);
  }
  (**(code **)(*piVar4 + 0x1c))(piVar4,param_1 + 0x5ec);
  piVar4[4] = *(int *)(param_1 + 0x5f8);
  piVar4[5] = *(int *)(param_1 + 0x5fc);
  piVar4[6] = *(int *)(param_1 + 0x600);
  local_38 = DAT_803724a8;
  local_34 = DAT_803724ac;
  local_30 = PTR_FUN_803724b0;
  FUN_801b2420(param_1,0,&local_38);
  return 1;
}



// ===== 801b2318 FUN_801b2318 =====

undefined4
FUN_801b2318(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_800b872c(-0x7fb79258);
  uVar1 = *(uint *)(param_9 + 0x7c);
  if ((int)uVar1 < 0xc9) {
    iVar2 = (-(uint)(100 < uVar1) - ((int)uVar1 >> 0x1f)) + 2;
  }
  else {
    iVar2 = 0;
  }
  FUN_800a7ae0();
  FUN_800a796c(0,5);
  FUN_800a796c(iVar2,6);
  uVar3 = FUN_800a796c(*(undefined4 *)(param_9 + 0x7c),7);
  FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return 0;
}



// ===== 801b23b8 FUN_801b23b8 =====

void FUN_801b23b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_803724b8;
  *(undefined4 *)(param_1 + 0x38) = DAT_803724b4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724bc;
  *(undefined4 *)(param_1 + 0x6e8) = 0x1e;
  FUN_801b2dd4(param_1);
  FUN_8010a74c(-0x7fb46260,0x1116);
  iVar2 = FUN_801b0c80();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x16c) = 0;
  }
  return;
}



// ===== 801b2420 FUN_801b2420 =====

void FUN_801b2420(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_800523b0((double)FLOAT_80575bdc,0,6);
  }
  else {
    FUN_800523b0((double)FLOAT_80575bdc,1,6);
  }
  uVar1 = DAT_803724c4;
  DAT_805710d8 = 0;
  uVar4 = *param_3;
  uVar3 = param_3[1];
  *(undefined4 *)(param_1 + 0x38) = DAT_803724c0;
  uVar2 = param_3[2];
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724c8;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  return;
}



// ===== 801b24c4 FUN_801b24c4 =====

undefined4 FUN_801b24c4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_800a3168(*puVar2,0x9f);
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    FUN_800a31c0(*puVar2,0x9f,0);
    iVar4 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_803724d0;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_803724cc;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_803724d4;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  }
  return 1;
}



// ===== 801b2594 FUN_801b2594 =====

void FUN_801b2594(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x73c) = param_3;
  iVar2 = FUN_80255850(param_2);
  if (iVar2 != 0) {
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar2;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_803724dc;
  *(undefined4 *)(param_1 + 0x38) = DAT_803724d8;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724e0;
  return;
}



// ===== 801b2610 FUN_801b2610 =====

void FUN_801b2610(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x9f,0);
  iVar3 = FUN_80255850(param_2);
  if (iVar3 != 0) {
    iVar3 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar3;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_803724e8;
  *(undefined4 *)(param_1 + 0x38) = DAT_803724e4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724ec;
  return;
}



// ===== 801b269c FUN_801b269c =====

void FUN_801b269c(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  uVar2 = 0xffffffff;
  iVar4 = 0;
  iVar3 = 0;
  if (param_2 == 1) {
    iVar4 = 5;
    iVar3 = 1;
    uVar2 = 0x1114;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + -1;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      iVar4 = 10;
      iVar3 = 2;
      uVar2 = 0x1113;
    }
  }
  else if (param_2 < 3) {
    iVar4 = 1;
    iVar3 = 0;
    uVar2 = 0x1114;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + -1;
  }
  if (uVar2 != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,uVar2);
  }
  uVar2 = FUN_801b2e30(param_1);
  if (((uVar2 != 0) && (*(int *)(param_1 + 0x6f8) == 0)) &&
     (*(uint *)(param_1 + 0x708) != 0xffffffff)) {
    FUN_8010a74c(-0x7fb46260,*(uint *)(param_1 + 0x708));
    *(undefined4 *)(param_1 + 0x6f8) = *(undefined4 *)(param_1 + 0x6f4);
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_38[3] = *puVar1;
  local_28 = puVar1[1];
  local_38[0] = DAT_8033b4a0;
  local_38[1] = DAT_8033b4a4;
  local_38[2] = DAT_8033b4a8;
  local_24 = puVar1[2];
  FUN_800d783c(local_38[iVar3],local_38 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar4;
  iVar3 = FUN_80255880((int *)(param_1 + 0x38),(int *)&DAT_803724f0);
  if (((iVar3 == 0) && (uVar2 = FUN_801b2e30(param_1), uVar2 != 0)) && (param_2 == 0)) {
    iVar3 = FUN_801b0c80();
    FUN_801830b8(iVar3);
    local_20 = 0x43300000;
    uStack_1c = *(uint *)(param_1 + 0x710) ^ 0x80000000;
    iVar3 = (int)(FLOAT_80575bc0 * (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80575bc8)
                 );
    local_18 = (longlong)iVar3;
    *(int *)(param_1 + 0x70c) = iVar3;
    FUN_801b2928(param_1,3);
    FUN_8010a74c(-0x7fb46260,0x1133);
  }
  return;
}



// ===== 801b28b4 FUN_801b28b4 =====

void FUN_801b28b4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_805706e8;
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (iVar1 == piVar2[0x1f]) {
      (**(code **)(*piVar2 + 0x7c))(piVar2,0,5);
    }
  }
  return;
}



// ===== 801b2928 FUN_801b2928 =====

void FUN_801b2928(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x724) != param_2) {
    FUN_801b2dd4(param_1);
  }
  *(int *)(param_1 + 0x724) = param_2;
  FUN_801b297c(param_1,param_2);
  return;
}



// ===== 801b297c FUN_801b297c =====

void FUN_801b297c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int **)(param_1 + 0x72c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x72c));
    *(undefined4 *)(param_1 + 0x72c) = 0;
  }
  iVar5 = -1;
  iVar6 = -1;
  if (param_2 == 2) {
    iVar5 = 0x93;
  }
  else if (param_2 < 2) {
    if ((param_2 != 0) && (-1 < param_2)) {
      iVar5 = 0x94;
    }
  }
  else if (param_2 < 4) {
    iVar5 = 0x32;
    iVar6 = 0x83;
  }
  if (iVar5 != -1) {
    uVar1 = FUN_801b2e30(param_1);
    if (uVar1 != 0) {
      iVar2 = FUN_801b0c80();
      if ((*(int *)(iVar2 + 0xbc) != 0) &&
         (iVar2 = *(int *)(*(int *)(iVar2 + 0xbc) + 0x70), iVar2 != 0)) {
        iVar2 = FUN_80031cf8(iVar2,0xd);
        iVar2 = *(int *)(iVar2 + 0x50);
        local_28 = *(undefined4 *)(iVar2 + 0xc);
        local_24 = *(undefined4 *)(iVar2 + 0x1c);
        local_20 = *(undefined4 *)(iVar2 + 0x2c);
        if ((&DAT_8035616c)[iVar5] != 0) {
          piVar3 = FUN_800d7768(iVar5,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          *(int **)(param_1 + 0x72c) = piVar3;
          if (piVar3 != (int *)0x0) {
            local_4c = *(float *)(param_1 + 0x730);
            local_48 = *(undefined4 *)(param_1 + 0x734);
            local_44 = *(undefined4 *)(param_1 + 0x738);
            FUN_801581cc(*(int **)(param_1 + 0x72c),&local_4c);
          }
        }
      }
    }
    if ((iVar6 != -1) && (*(int *)(param_1 + 0x728) == 0)) {
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_34 = *pfVar4;
      local_30 = pfVar4[1];
      local_2c = pfVar4[2];
      dVar7 = (double)FUN_80089fc8((double)local_34,(double)local_2c,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_30 = (float)dVar7;
      if ((&DAT_8035616c)[iVar6] != 0) {
        piVar3 = FUN_800d7768(iVar6,&local_34,&DAT_804b15c0,(float *)&DAT_804890c8);
        *(int **)(param_1 + 0x728) = piVar3;
        FUN_801b0c80();
        local_40 = FLOAT_80575b90;
        local_54 = (float)DAT_804863d8[5] - FLOAT_80575bb0;
        local_38 = FLOAT_80575b90;
        if (local_54 <= FLOAT_80575bb0) {
          if (local_54 <= FLOAT_80575bb8) {
            local_54 = FLOAT_80575bb4 + local_54;
          }
        }
        else {
          local_54 = local_54 - FLOAT_80575bb4;
        }
        local_58 = FLOAT_80575b90;
        local_50 = FLOAT_80575b90;
        local_3c = local_54;
        FUN_801582b4(*(int **)(param_1 + 0x728),&local_58);
      }
    }
  }
  return;
}



// ===== 801b2c18 FUN_801b2c18 =====

void FUN_801b2c18(int param_1)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x72c) != 0) {
    iVar1 = FUN_801b0c80();
    if (*(int *)(iVar1 + 0xbc) != 0) {
      iVar1 = FUN_80031cf8(*(int *)(*(int *)(iVar1 + 0xbc) + 0x70),0xd);
      iVar1 = *(int *)(iVar1 + 0x50);
      local_1c = *(float *)(iVar1 + 0xc);
      local_18 = *(undefined4 *)(iVar1 + 0x1c);
      local_14 = *(undefined4 *)(iVar1 + 0x2c);
      FUN_80234380(&local_1c,(float *)(param_1 + 0x730),&local_1c);
      local_40 = local_1c;
      local_3c = local_18;
      local_38 = local_14;
      FUN_8015811c(*(int **)(param_1 + 0x72c),&local_40);
    }
  }
  if (*(int *)(param_1 + 0x728) != 0) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar2;
    local_20 = pfVar2[2];
    local_24 = pfVar2[1];
    dVar3 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_48 = (float)dVar3;
    local_4c = local_28;
    local_44 = local_20;
    local_24 = local_48;
    FUN_8015811c(*(int **)(param_1 + 0x728),&local_4c);
    FUN_801b0c80();
    local_34 = FLOAT_80575b90;
    local_54 = (float)DAT_804863d8[5] - FLOAT_80575bb0;
    local_2c = FLOAT_80575b90;
    if (local_54 <= FLOAT_80575bb0) {
      if (local_54 <= FLOAT_80575bb8) {
        local_54 = FLOAT_80575bb4 + local_54;
      }
    }
    else {
      local_54 = local_54 - FLOAT_80575bb4;
    }
    local_58 = FLOAT_80575b90;
    local_50 = FLOAT_80575b90;
    local_30 = local_54;
    FUN_801582b4(*(int **)(param_1 + 0x728),&local_58);
  }
  return;
}



// ===== 801b2dd4 FUN_801b2dd4 =====

void FUN_801b2dd4(int param_1)

{
  if (*(int **)(param_1 + 0x72c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x72c));
    *(undefined4 *)(param_1 + 0x72c) = 0;
  }
  if (*(int **)(param_1 + 0x728) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x728));
    *(undefined4 *)(param_1 + 0x728) = 0;
  }
  return;
}



// ===== 801b2e30 FUN_801b2e30 =====

uint FUN_801b2e30(int param_1)

{
  return (-*(uint *)(param_1 + 8) | *(uint *)(param_1 + 8)) >> 0x1f;
}



// ===== 801b2e44 FUN_801b2e44 =====

void FUN_801b2e44(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1 + 0x21;
  iVar1 = 0;
  piVar3 = param_1;
  do {
    (**(code **)(*param_1 + 0x2c))((double)(float)piVar3[0x14e],param_1,piVar2,1);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 8);
  return;
}



// ===== 801b2ec4 FUN_801b2ec4 =====

void FUN_801b2ec4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1 + 0x21;
  iVar1 = 0;
  piVar3 = param_1;
  do {
    (**(code **)(*param_1 + 0x2c))((double)(float)piVar3[0x14e],param_1,piVar2,0);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x25;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 8);
  return;
}



// ===== 801b2f44 FUN_801b2f44 =====

void FUN_801b2f44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_801b3510((int)param_9);
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x6c0,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x179] = iVar4;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar6 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar6 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar6 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x6c2,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  param_9[0x17a] = iVar4;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar3);
  }
  piVar5 = param_9 + 0x21;
  iVar3 = 0;
  piVar2 = param_9;
  do {
    uVar1 = countLeadingZeros(iVar3);
    if (iVar3 == 4) {
      iVar4 = param_9[0x17a];
    }
    else {
      iVar4 = param_9[0x179];
    }
    (**(code **)(*param_9 + 0x28))
              ((double)(float)piVar2[0x149],(double)(float)piVar2[0x14a],
               (double)(float)piVar2[0x14b],(double)(float)piVar2[0x14c],
               (double)(float)piVar2[0x14d],(double)(float)piVar2[0x14e],param_9,piVar5,iVar4,
               uVar1 >> 5,1);
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 0x25;
    piVar2 = piVar2 + 6;
  } while (iVar3 < 8);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0xda,0);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0xff,0);
  (**(code **)(*param_9 + 0x24))(param_9,param_9 + 0x124,0);
  param_9[0xbf] = 1;
  param_9[0xe4] = 1;
  param_9[0x109] = 1;
  param_9[0x12e] = 1;
  return;
}



// ===== 801b3170 FUN_801b3170 =====

void FUN_801b3170(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  if (*(int *)(param_1 + 0x5e4) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x5e4));
  }
  if (*(int *)(param_1 + 0x5e8) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x5e8));
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5e8) = 0xffffffff;
  return;
}



// ===== 801b31f4 FUN_801b31f4 =====

undefined4 FUN_801b31f4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1[0x1e] < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_1[0x1e] ^ 0x80000000) - DOUBLE_80575bc8)
                 / FLOAT_80575bc0);
    iVar3 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar5 = iVar3 - (iVar3 >> 0x1f);
    iVar4 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x46,iVar1 + (iVar3 - (iVar3 >> 0x1f)) * -10);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x6b,iVar5);
    param_1[0x2b] = 1;
    param_1[0x50] = 1;
    param_1[0x75] = 1;
    param_1[0x9a] = 1;
    if (iVar5 < 1) {
      param_1[0x75] = 0;
    }
    if (iVar4 - (iVar4 >> 0x1f) < 1) {
      param_1[0x9a] = 0;
    }
    if (param_1[0x1e] <= param_1[0x1bb]) {
      if (param_1[0x1bc] == 0) {
        FUN_8010a74c(-0x7fb46260,0x1117);
        param_1[0x1bc] = 0x1e;
      }
      else {
        param_1[0x1bc] = param_1[0x1bc] + -1;
      }
    }
    FUN_801b3370((int)param_1);
    uVar2 = 1;
    param_1[0x1e] = param_1[0x1e] + -1;
  }
  return uVar2;
}



// ===== 801b3370 FUN_801b3370 =====

void FUN_801b3370(int param_1)

{
  FUN_8005250c(param_1 + 0x84);
  FUN_8005250c(param_1 + 0x118);
  FUN_8005250c(param_1 + 0x1ac);
  FUN_8005250c(param_1 + 0x240);
  return;
}



// ===== 801b33b8 FUN_801b33b8 =====

void FUN_801b33b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    param_1[0x20] = 0;
    iVar1 = param_1[0x1f] + iVar1;
    param_1[0x1f] = iVar1;
    iVar2 = iVar1 / 100 + (iVar1 >> 0x1f);
    iVar3 = iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -100;
    iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xda,iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10);
    iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xff,iVar2 - (iVar2 >> 0x1f));
    iVar1 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x124,iVar1 - (iVar1 >> 0x1f));
    param_1[0xbf] = 1;
    param_1[0xe4] = 1;
    param_1[0x109] = 1;
    param_1[0x12e] = 1;
  }
  FUN_801b34c8((int)param_1);
  return;
}



// ===== 801b34c8 FUN_801b34c8 =====

void FUN_801b34c8(int param_1)

{
  FUN_8005250c(param_1 + 0x2d4);
  FUN_8005250c(param_1 + 0x368);
  FUN_8005250c(param_1 + 0x3fc);
  FUN_8005250c(param_1 + 0x490);
  return;
}



// ===== 801b3510 FUN_801b3510 =====

/* WARNING: Removing unreachable block (ram,0x801b3640) */
/* WARNING: Removing unreachable block (ram,0x801b3638) */
/* WARNING: Removing unreachable block (ram,0x801b3630) */
/* WARNING: Removing unreachable block (ram,0x801b3528) */
/* WARNING: Removing unreachable block (ram,0x801b3520) */
/* WARNING: Removing unreachable block (ram,0x801b3518) */

void FUN_801b3510(int param_1)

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
  
  fVar16 = FLOAT_80575c20;
  fVar15 = FLOAT_80575c1c;
  fVar14 = FLOAT_80575c18;
  fVar13 = FLOAT_80575c14;
  fVar12 = FLOAT_80575c10;
  fVar11 = FLOAT_80575c0c;
  fVar10 = FLOAT_80575c08;
  fVar9 = FLOAT_80575c04;
  fVar8 = FLOAT_80575c00;
  fVar7 = FLOAT_80575bfc;
  fVar6 = FLOAT_80575bf8;
  fVar5 = FLOAT_80575bf4;
  fVar4 = FLOAT_80575bf0;
  fVar3 = FLOAT_80575bec;
  fVar2 = FLOAT_80575be8;
  fVar1 = FLOAT_80575be4;
  *(float *)(param_1 + 0x524) = FLOAT_80575be0;
  *(float *)(param_1 + 0x528) = fVar1;
  *(float *)(param_1 + 0x52c) = fVar2;
  *(float *)(param_1 + 0x530) = fVar3;
  *(float *)(param_1 + 0x534) = fVar4;
  *(float *)(param_1 + 0x538) = fVar5;
  *(float *)(param_1 + 0x53c) = fVar6;
  *(float *)(param_1 + 0x540) = fVar7;
  *(float *)(param_1 + 0x544) = fVar8;
  *(float *)(param_1 + 0x548) = fVar9;
  *(float *)(param_1 + 0x54c) = fVar10;
  *(float *)(param_1 + 0x550) = fVar5;
  *(float *)(param_1 + 0x554) = fVar11;
  *(float *)(param_1 + 0x558) = fVar7;
  *(float *)(param_1 + 0x55c) = fVar8;
  *(float *)(param_1 + 0x560) = fVar9;
  *(float *)(param_1 + 0x564) = fVar10;
  *(float *)(param_1 + 0x568) = fVar5;
  *(float *)(param_1 + 0x56c) = fVar12;
  *(float *)(param_1 + 0x570) = fVar7;
  *(float *)(param_1 + 0x574) = fVar8;
  *(float *)(param_1 + 0x578) = fVar9;
  *(float *)(param_1 + 0x57c) = fVar10;
  *(float *)(param_1 + 0x580) = fVar5;
  *(float *)(param_1 + 0x584) = fVar3;
  *(float *)(param_1 + 0x588) = fVar13;
  *(float *)(param_1 + 0x58c) = fVar14;
  *(float *)(param_1 + 0x590) = fVar15;
  *(float *)(param_1 + 0x594) = fVar4;
  *(float *)(param_1 + 0x598) = fVar5;
  *(float *)(param_1 + 0x59c) = fVar6;
  *(float *)(param_1 + 0x5a0) = fVar16;
  *(float *)(param_1 + 0x5a4) = fVar8;
  *(float *)(param_1 + 0x5a8) = fVar9;
  *(float *)(param_1 + 0x5ac) = fVar10;
  *(float *)(param_1 + 0x5b0) = fVar5;
  *(float *)(param_1 + 0x5b4) = fVar11;
  *(float *)(param_1 + 0x5b8) = fVar16;
  *(float *)(param_1 + 0x5bc) = fVar8;
  *(float *)(param_1 + 0x5c0) = fVar9;
  *(float *)(param_1 + 0x5c4) = fVar10;
  *(float *)(param_1 + 0x5c8) = fVar5;
  *(float *)(param_1 + 0x5cc) = fVar12;
  *(float *)(param_1 + 0x5d0) = fVar16;
  *(float *)(param_1 + 0x5d4) = fVar8;
  *(float *)(param_1 + 0x5d8) = fVar9;
  *(float *)(param_1 + 0x5dc) = fVar10;
  *(float *)(param_1 + 0x5e0) = fVar5;
  return;
}



// ===== 801b3658 FUN_801b3658 =====

undefined4 * FUN_801b3658(undefined4 *param_1)

{
  FUN_80185e5c(param_1);
  *param_1 = &DAT_80372540;
  return param_1;
}



// ===== 801b3694 FUN_801b3694 =====

int FUN_801b3694(int param_1,int param_2)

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



// ===== 801b3760 FUN_801b3760 =====

uint FUN_801b3760(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800c43b4(DAT_804863d8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_800f42f4(param_1);
    }
  }
  return uVar1;
}



// ===== 801b37c0 FUN_801b37c0 =====

undefined4
FUN_801b37c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  double dVar9;
  
  fVar5 = FLOAT_80575c34;
  uVar7 = 1;
  iVar6 = *(int *)(param_9 + 0x4c);
  if (iVar6 == 1) {
    if (DAT_805706d0 == 7) {
      (**(code **)(*DAT_804863d8 + 0x28))();
      iVar6 = FUN_801b0cec();
      uVar8 = FUN_801b0fd8();
      FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x4c,iVar6,
                   param_12,param_13,param_14,param_15,param_16);
      piVar4 = DAT_804863d8;
      dVar9 = (double)FLOAT_80575c34;
      DAT_804863d8[0x21] = (int)fVar5;
      piVar4[0x22] = (int)fVar5;
      piVar4[0x23] = (int)fVar5;
      piVar4[1] = (int)fVar5;
      piVar4[2] = (int)fVar5;
      piVar4[3] = (int)fVar5;
      (**(code **)(*DAT_804863d8 + 0x24))(dVar9);
      FUN_800c4b50(DAT_804863d8);
      FUN_800c4394((int)DAT_804863d8);
      iVar6 = *(int *)(param_9 + 0x44);
      dVar9 = (double)FLOAT_80575c30;
      *(undefined4 *)(iVar6 + 0xac) = 0;
      *(undefined4 *)(iVar6 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(iVar6 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(iVar6 + 0xb8) = DAT_804890dc;
      FUN_800523b0(dVar9,0,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 2;
      piVar4 = DAT_80571140;
      uVar3 = DAT_803365a8;
      iVar6 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = 0x7f;
      bVar1 = DAT_80571140 != (int *)0x0;
      *(undefined4 *)(&DAT_803d1aa0 + iVar6) = DAT_803365b0;
      *(undefined4 *)(&DAT_803d1a98 + iVar6) = uVar3;
      if (bVar1) {
        fVar2 = fVar5 + FLOAT_80575c38;
        piVar4[0x21] = (int)fVar2;
        piVar4[0x22] = (int)fVar5;
        piVar4[0x23] = (int)fVar5;
        piVar4[1] = (int)fVar2;
        piVar4[2] = (int)fVar5;
        piVar4[3] = (int)fVar5;
        (**(code **)(*piVar4 + 0x198))();
      }
    }
  }
  else if (iVar6 < 1) {
    if (-1 < iVar6) {
      FUN_800523b0((double)FLOAT_80575c30,1,0xc);
      *(undefined4 *)(param_9 + 0x4c) = 1;
    }
  }
  else if ((iVar6 < 3) && (DAT_805706d0 == 7)) {
    uVar7 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar7;
}



// ===== 801b39d8 FUN_801b39d8 =====

int FUN_801b39d8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (param_2 == 0) {
    return 0;
  }
  if (piVar2[4] != 0) {
    iVar1 = FUN_80040db8(*piVar2,param_2,piVar2[3],piVar2 + 6);
    return iVar1;
  }
  if (piVar2[8] == 0) {
    iVar1 = FUN_80040cd8(*piVar2,param_2,piVar2[3],piVar2 + 6);
    return iVar1;
  }
  iVar1 = FUN_80094e80((int)(piVar2 + 9),0x20,param_2);
  return iVar1;
}



// ===== 801b3a38 FUN_801b3a38 =====

void FUN_801b3a38(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1[4] != 0) {
    FUN_80040e98(*piVar1,param_2);
    return;
  }
  if (piVar1[8] == 0) {
    FUN_80040e98(*piVar1,param_2);
    return;
  }
  FUN_80094ec0((int)(piVar1 + 9),param_2);
  return;
}



// ===== 801b3a7c FUN_801b3a7c =====

int FUN_801b3a7c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = &DAT_80571388;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = &DAT_80571380;
    }
  }
  else if (param_1 < 3) {
    puVar1 = &DAT_80571390;
  }
  return (int)puVar1;
}



// ===== 801b3ac0 FUN_801b3ac0 =====

void FUN_801b3ac0(int param_1)

{
  int *piVar1;
  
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
  return;
}



// ===== 801b3b44 FUN_801b3b44 =====

int FUN_801b3b44(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_801b3ac0(param_1);
  }
  return param_1;
}



// ===== 801b3b84 FUN_801b3b84 =====

void FUN_801b3b84(void)

{
  DAT_80571380 = FUN_800545e4();
  puRam80571384 = &DAT_80372588;
  FUN_802551b8(&DAT_80571380,FUN_801b3b44,(undefined4 *)&DAT_804dc4d0);
  DAT_80571388 = FUN_8005a0c8();
  puRam8057138c = &DAT_80372588;
  FUN_802551b8(&DAT_80571388,FUN_801b3b44,(undefined4 *)&DAT_804dc4dc);
  DAT_80571390 = FUN_800545e4();
  puRam80571394 = &DAT_80372588;
  FUN_802551b8(&DAT_80571390,FUN_801b3b44,(undefined4 *)&DAT_804dc4e8);
  return;
}



// ===== 801b3c2c FUN_801b3c2c =====

undefined4 * FUN_801b3c2c(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80372598;
  return param_1;
}



// ===== 801b3c78 FUN_801b3c78 =====

bool FUN_801b3c78(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800fa3f4(*(int *)(param_1 + 0x1c));
  if (uVar1 != 0) {
    FUN_800fa318(*(int *)(param_1 + 0x1c));
  }
  return uVar1 == 0;
}



// ===== 801b3ccc FUN_801b3ccc =====

int FUN_801b3ccc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b3d0c FUN_801b3d0c =====

undefined4 FUN_801b3d0c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0x21) {
    return 0xb7;
  }
  uVar2 = (uint)(byte)(&DAT_8049b035)[param_2 * 0x38];
  uVar1 = *(undefined4 *)(&DAT_8033b4b0 + param_2 * 4);
  if (param_2 == 7) {
    uVar1 = *(undefined4 *)(&DAT_8033b530 + uVar2 * 4);
  }
  else if (param_2 == 0x1e) {
    uVar1 = *(undefined4 *)(&DAT_8033b53c + uVar2 * 4);
  }
  else if (param_2 == 0x1f) {
    uVar1 = *(undefined4 *)(&DAT_8033b548 + uVar2 * 4);
  }
  if (param_2 == 0x12) {
    if (param_3 == 1) {
      return 0x47;
    }
    if (param_3 == 2) {
      return 0x47;
    }
    return uVar1;
  }
  if (param_2 != 0x15) {
    if (param_3 == 1) {
      return *(undefined4 *)(&DAT_8033b558 + param_2 * 4);
    }
    if (param_3 == 2) {
      return *(undefined4 *)(&DAT_8033b590 + param_2 * 4);
    }
    return uVar1;
  }
  if (param_3 == 1) {
    return 0x4b;
  }
  if (param_3 == 2) {
    return 0x4b;
  }
  return uVar1;
}



// ===== 801b3e08 FUN_801b3e08 =====

void FUN_801b3e08(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1284) == 0x21) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1288);
  bVar1 = (&DAT_8049b037)[*(int *)(param_1 + 0x1284) * 0x38];
  if (iVar2 == 1) {
    if ((bVar1 & 4) == 0) {
      *(undefined4 *)(param_1 + 0x1288) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x1288) = 2;
    }
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    if ((bVar1 & 2) == 0) {
      if ((bVar1 & 4) != 0) {
        *(undefined4 *)(param_1 + 0x1288) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1288) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1288) = 0;
  }
  *(undefined4 *)(param_1 + 0x128c) = 0x2e;
  return;
}



// ===== 801b3ea8 FUN_801b3ea8 =====

void FUN_801b3ea8(int param_1)

{
  *(undefined4 *)(param_1 + 0x1288) = 0;
  return;
}



// ===== 801b3eb4 FUN_801b3eb4 =====

void FUN_801b3eb4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1284) != param_2) {
    FUN_801b3ea8(param_1);
  }
  *(int *)(param_1 + 0x1284) = param_2;
  return;
}



// ===== 801b3efc FUN_801b3efc =====

void FUN_801b3efc(int param_1)

{
  FUN_80210e90((int *)(param_1 + 0x6c),0xb7);
  return;
}



// ===== 801b3f08 FUN_801b3f08 =====

void FUN_801b3f08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar5;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar5,s_Lnk_lRight_8033b6e0,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x1ec);
  if (piVar2 != (int *)0x0) {
    param_12 = 0x1c;
    FUN_801892cc(piVar2,2,3,0x1c);
    piVar2[10] = (int)&DAT_803726a8;
    FUN_80163efc(piVar2 + 0x2e);
    FUN_80190604(piVar2 + 0x31);
    FUN_801f0da4((int)(piVar2 + 0x67));
    piVar2[0xc] = (int)piVar1;
    piVar2[99] = 0;
    piVar2[100] = 0;
    piVar2[0x66] = 0;
    piVar2[0x65] = 0;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803725ec;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372658;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372634;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372610;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803725c8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  uVar6 = FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  *(undefined4 *)(param_9 + 0x1284) = 0x21;
  *(undefined4 *)(param_9 + 0x68) = 0xb7;
  piVar1 = FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x24),s_Lnk_xModel_8033b6eb,param_12,param_13,param_14,
                        param_15,param_16);
  FUN_80210c88(param_9 + 0x6c,piVar1);
  uVar4 = FUN_801bfb7c(8);
  FUN_80210c90(param_9 + 0x6c,uVar4);
  (**(code **)(*(int *)(param_9 + 0x6c) + 0x48))(param_9 + 0x6c,0xb7,&DAT_804890c8,&DAT_804890d4);
  *(undefined4 *)(DAT_80571398 + 0xe4) = 0x21;
  return;
}



// ===== 801b4178 FUN_801b4178 =====

int FUN_801b4178(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801b41dc FUN_801b41dc =====

void FUN_801b41dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    *(undefined4 *)(param_9 + 0x24) = 0;
    uVar2 = (**(code **)(*(int *)(param_9 + 0x6c) + 0x18))();
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_801b52a0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15
                   ,param_16);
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



// ===== 801b4268 FUN_801b4268 =====

int FUN_801b4268(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801f0de8(param_1 + 0x19c,-1);
    if (param_1 != -0xc4) {
      FUN_8025571c(param_1 + 0xd4,FUN_801b4178,0x58,2);
    }
    FUN_80163f08(param_1 + 0xb8,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801b42fc FUN_801b42fc =====

void FUN_801b42fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  uVar1 = FUN_80210870();
  uVar1 = FUN_8019124c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_801b5a38(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28),extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801b4340 FUN_801b4340 =====

int FUN_801b4340(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44c;
}



// ===== 801b434c FUN_801b434c =====

int FUN_801b434c(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801b4358 FUN_801b4358 =====

void FUN_801b4358(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801b434c(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801b434c(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801b43bc thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801b43c0 FUN_801b43c0 =====

void FUN_801b43c0(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801b43e4 FUN_801b43e4 =====

void FUN_801b43e4(int param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_801b434c(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b434c(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = FUN_801b434c(param_1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0xc))(*(int *)(param_1 + 0x28),iVar1);
  }
  dVar2 = (double)FLOAT_80575c40;
  *(undefined4 *)(param_1 + 0x128c) = 0x16;
  FUN_80210af0(dVar2,param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x1288) = 0;
  return;
}



// ===== 801b449c FUN_801b449c =====

bool FUN_801b449c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b5990(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b4358(param_9);
  if (*(int *)(param_9 + 0x28) != 0) {
    iVar1 = FUN_801b434c(param_9);
    iVar1 = FUN_801b5438(*(int *)(param_9 + 0x28),
                         *(int *)(iVar1 + 0x3ec) + *(int *)(*(int *)(param_9 + 0x28) + 0x10));
    FUN_801b3eb4(param_9,iVar1);
  }
  *(int *)(param_9 + 0x128c) = *(int *)(param_9 + 0x128c) + 1;
  iVar1 = FUN_801b434c(param_9);
  if (*(int *)(iVar1 + 0x3f0) != 0) {
    *(undefined4 *)(param_9 + 0x128c) = 0;
  }
  iVar1 = FUN_801b3d0c(param_9,*(int *)(param_9 + 0x1284),*(int *)(param_9 + 0x1288));
  if (iVar1 == 0xb7) {
    *(undefined4 *)(param_9 + 0x128c) = 0x2e;
  }
  if ((0x2d < *(int *)(param_9 + 0x128c)) &&
     (*(undefined4 *)(param_9 + 0x128c) = 0, *(int *)(param_9 + 0x68) != iVar1)) {
    FUN_80210e90((int *)(param_9 + 0x6c),iVar1);
    *(int *)(param_9 + 0x68) = iVar1;
    if (iVar1 != 0xb7) {
      iVar1 = 0;
      if (*(int *)(param_9 + 0x1288) != 0) {
        iVar1 = 0x29;
      }
      FUN_80210878((int *)(param_9 + 0x6c),iVar1 + *(int *)(DAT_80571398 + 0xe4));
      if (*(int *)(param_9 + 0x1288) == 0) {
        iVar1 = 0;
        iVar2 = 0;
        do {
          FUN_80210c98(param_9 + 0x6c,
                       *(int *)(&DAT_8049b004 + *(int *)(param_9 + 0x1284) * 0x38 + iVar2),
                       0xffffffff);
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 4;
        } while (iVar1 < 0xc);
      }
      else {
        FUN_80210df0(param_9 + 0x6c);
      }
    }
  }
  FUN_8021076c((int *)(param_9 + 0x6c));
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_80210928(param_9 + 0x6c);
  }
  return iVar1 != 0;
}



// ===== 801b4668 FUN_801b4668 =====

void FUN_801b4668(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_in_8033b6f6,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b4340(*(int *)(param_9 + 0x1c));
  FUN_8014b890(iVar1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (*(int *)(iVar1 + 0x1284) == 0x21) {
    FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xbd0,0x19);
  }
  else if ((((&DAT_8049b037)[*(int *)(iVar1 + 0x1284) * 0x38] & 2) == 0) &&
          (((&DAT_8049b037)[*(int *)(iVar1 + 0x1284) * 0x38] & 4) == 0)) {
    FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x13);
  }
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}



// ===== 801b475c FUN_801b475c =====

undefined4
FUN_801b475c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_in_8033b6f6,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801b434c(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801b47ec FUN_801b47ec =====

undefined4 FUN_801b47ec(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(iVar2 + 0x1284);
  if (iVar4 == 0x21) {
    FUN_8020f18c(*(int *)(iVar2 + 0x1c) + 0xbd0,0x19);
  }
  else if ((((&DAT_8049b037)[iVar4 * 0x38] & 2) == 0) && (((&DAT_8049b037)[iVar4 * 0x38] & 4) == 0))
  {
    FUN_8020f18c(*(int *)(iVar2 + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x13);
  }
  iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar2);
  if (iVar4 == *(int *)(*(int *)(param_1 + 0x1c) + 0x1284)) {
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
        if (uVar1 == 0) {
          if (DAT_803541bc == 0) {
            uVar1 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar1 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = DAT_80354184;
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
          if (uVar1 != 0) {
            FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
            FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
            return 1;
          }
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
            uVar1 = uVar1 & *DAT_803541a4;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar1 = uVar1 & *DAT_803541b4;
          }
          else {
            uVar1 = 0;
          }
          if (uVar1 == 0) {
            return 1;
          }
          FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
          FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
          return 1;
        }
      }
      iVar2 = FUN_801b434c(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(iVar2 + 0x3f0) = 1;
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
    }
    else {
      FUN_801b3e08(*(int *)(param_1 + 0x1c));
    }
  }
  else {
    FUN_801b3efc(*(int *)(param_1 + 0x1c));
  }
  return 1;
}



// ===== 801b4c98 FUN_801b4c98 =====

void FUN_801b4c98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_801b434c(*(int *)(param_9 + 0x1c));
  uVar3 = FUN_8011a004(iVar1,1);
  FUN_800fe848(iVar2,s_cu_out_8033b6fc,(char *)0x0);
  FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801b4cf0 FUN_801b4cf0 =====

undefined4
FUN_801b4cf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_out_8033b6fc,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801b4d84 FUN_801b4d84 =====

undefined4 FUN_801b4d84(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801b4db4 FUN_801b4db4 =====

void FUN_801b4db4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b703,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_cu_out_8033b6fc,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801b4e20 FUN_801b4e20 =====

undefined4
FUN_801b4e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b703,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_cu_out_8033b6fc,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801b43c0(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801b4ec0 FUN_801b4ec0 =====

void FUN_801b4ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar4 = 0;
  uVar7 = 0x21;
  iVar9 = 0;
  iVar8 = 0;
  iVar10 = 3;
  do {
    *(undefined4 *)(param_9 + iVar4 + 0x3c) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x40) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x44) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x48) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x4c) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x50) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x54) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x58) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x5c) = 0x21;
    iVar5 = param_9 + iVar4;
    iVar4 = iVar4 + 0x28;
    *(undefined4 *)(iVar5 + 0x60) = 0x21;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar4 = 1;
  do {
    if (((iVar4 != 0x18) && (iVar4 != 0x1d)) && (iVar10 = FUN_8014da9c(iVar4,0xf), iVar10 != 0)) {
      iVar10 = param_9 + iVar9;
      iVar9 = iVar9 + 4;
      *(int *)(iVar10 + 0x3c) = iVar4;
      iVar8 = iVar8 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1e);
  if (DAT_8049912e != '!') {
    iVar4 = FUN_8014da9c(0x1e,0xf);
    if (iVar4 != 0) {
      *(undefined4 *)(param_9 + iVar8 * 4 + 0x3c) = 0x1e;
    }
    iVar4 = FUN_8014da9c(0x1f,0xf);
    if (iVar4 != 0) {
      *(undefined4 *)(param_9 + iVar8 * 4 + 0x3c) = 0x1f;
    }
  }
  uVar11 = FUN_801b58fc(param_9);
  uVar1 = FUN_801bfb7c(0x18);
  uVar6 = 0;
  piVar2 = FUN_800f9458(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,uVar7,in_r7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x198) = piVar2;
  FUN_800fef2c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar6,uVar7,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x19c),*(undefined4 *)(param_9 + 0x198));
  FUN_801f100c((int *)(param_9 + 0x19c),-0x7fcc48f6);
  uVar11 = FUN_801f10d8(param_9 + 0x19c);
  uVar1 = thunk_FUN_80037178(0x5ee);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar8 = FUN_801b39d8(puVar3,uVar1);
  *(int *)(param_9 + 0x18c) = iVar8;
  iVar4 = param_9;
  uVar11 = FUN_801e5b50(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar8,0x5ee,
                        FUN_801b5268,param_9,in_r7,in_r8,in_r9,in_r10);
  uVar7 = FUN_800f939c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5ed,
                       -0x7fe4af28,param_9,iVar4,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x38) = uVar7;
  *(undefined4 *)(param_9 + 0x34) = 0;
  return;
}



// ===== 801b50d8 FUN_801b50d8 =====

void FUN_801b50d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined *local_48 [4];
  undefined *local_38;
  undefined *local_34;
  undefined *local_30 [4];
  undefined *local_20;
  undefined *local_1c;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  uVar12 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                        param_11,param_12,param_13,param_14,param_15,param_16);
  uVar12 = FUN_80163f48(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x2e,param_9[0xb],&DAT_80571250,param_12,param_13,param_14,
                        param_15,param_16);
  ppuVar9 = &PTR_s_Icn_nFace00_8033b610;
  local_30[0] = PTR_s_Icn_nFace00_8033b610;
  local_30[1] = PTR_s_Icn_nFace01_8033b614;
  local_30[2] = PTR_s_Icn_nFace02_8033b618;
  local_30[3] = PTR_s_Icn_nFace03_8033b61c;
  local_20 = PTR_s_Icn_nFace04_8033b620;
  local_1c = PTR_s_Icn_nFace05_8033b624;
  puVar5 = PTR_s_Icn_nFace02_8033b618;
  puVar6 = PTR_s_Icn_nFace01_8033b614;
  puVar7 = PTR_s_Icn_nFace00_8033b610;
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,*param_9 << 2);
  param_9[100] = iVar3;
  ppuVar8 = local_30;
  iVar10 = 0;
  for (iVar3 = 0; iVar3 < *param_9; iVar3 = iVar3 + 1) {
    uVar4 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],*ppuVar8,puVar5,puVar6,puVar7,ppuVar9,param_16);
    ppuVar8 = ppuVar8 + 1;
    *(undefined4 *)(param_9[100] + iVar10) = uVar4;
    iVar10 = iVar10 + 4;
    uVar12 = extraout_f1;
  }
  ppuVar8 = &PTR_s_Icn_iList_00_8033b688;
  ppuVar11 = local_48;
  local_48[0] = PTR_s_Icn_iList_00_8033b688;
  local_48[1] = PTR_s_Icn_iList_01_8033b68c;
  local_48[2] = PTR_s_Icn_iList_02_8033b690;
  local_48[3] = PTR_s_Icn_iList_03_8033b694;
  local_38 = PTR_s_Icn_iList_04_8033b698;
  local_34 = PTR_s_Icn_iList_05_8033b69c;
  puVar5 = PTR_s_Icn_iList_01_8033b68c;
  puVar6 = PTR_s_Icn_iList_00_8033b688;
  for (iVar3 = 0; iVar3 < *param_9; iVar3 = iVar3 + 1) {
    uVar4 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],*ppuVar11,puVar5,puVar6,ppuVar8,ppuVar9,param_16
                        );
    uVar12 = FUN_801894c8((int)param_9,iVar3,uVar4);
    ppuVar11 = ppuVar11 + 1;
  }
  FUN_801906f8(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x31,
               param_9[0xb],(param_9[3] / param_9[1] - param_9[2]) + 1,puVar5,puVar6,ppuVar8,ppuVar9
               ,param_16);
  param_9[0xd] = 1;
  return;
}



// ===== 801b5268 FUN_801b5268 =====

void FUN_801b5268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_801ebca8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x18c),0xffffffff,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  *(int *)(param_9 + 0xb4) = iVar1;
  return;
}



// ===== 801b52a0 FUN_801b52a0 =====

void FUN_801b52a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xb8),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar2 = *(int *)(param_9 + 400);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 400) = 0;
  }
  iVar2 = *(int *)(param_9 + 0x18c);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_9 + 0x18c) = 0;
  }
  return;
}



// ===== 801b5320 FUN_801b5320 =====

void FUN_801b5320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 extraout_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *in_stack_ffffffb8;
  uint auStack_38 [6];
  
  iVar6 = 0;
  iVar7 = *(int *)(param_9 + 0x10);
  do {
    iVar5 = *(int *)(param_9 + (iVar6 + iVar7) * 4 + 0x3c);
    if (((iVar5 == 7) || (iVar5 == 0x1e)) || (iVar5 == 0x1f)) {
      param_12 = &DAT_8049afe0 + iVar5 * 0x38;
      pcVar3 = (char *)auStack_38[(byte)(&DAT_8049b035)[iVar5 * 0x38] - 4];
      in_stack_ffffffb8 = PTR_s_NPC_FACE_02dN_S_8033b6d0;
    }
    else if (iVar5 == 0x21) {
      pcVar3 = s_NPC_FACE99_8033b70f;
    }
    else {
      pcVar3 = s_NPC_FACE_02dN_8033b71a;
    }
    uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_38,pcVar3,iVar5,param_12,param_13,param_14,param_15,param_16,
                         in_stack_ffffffb8);
    piVar1 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0xb4),extraout_r4,iVar5,param_12,param_13,
                                 param_14,param_15,param_16);
    uVar8 = FUN_801ed080(piVar1,auStack_38);
    iVar4 = iVar6;
    piVar1 = (int *)FUN_801b5420(param_9,iVar6);
    piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0xb4),iVar4,iVar5,param_12,param_13,param_14,
                                 param_15,param_16);
    param_1 = FUN_801ec6bc(piVar2,piVar1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  return;
}



// ===== 801b5420 FUN_801b5420 =====

undefined4 FUN_801b5420(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 400) + param_2 * 4);
}



// ===== 801b5438 FUN_801b5438 =====

undefined4 FUN_801b5438(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x3c);
}



// ===== 801b5448 FUN_801b5448 =====

void FUN_801b5448(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_801b5540:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_801b5630;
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
    if (uVar1 != 0) goto LAB_801b5540;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_801b5630;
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
    if (uVar1 == 0) goto LAB_801b5630;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_801b5630:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  *(int *)(param_1 + 0x194) = iVar3;
  *(undefined4 *)(DAT_80571398 + 0xe4) =
       *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x10) + *(int *)(param_2 + 0x3ec)) * 4 + 0x3c);
  return;
}



// ===== 801b5684 FUN_801b5684 =====

void FUN_801b5684(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_801b576c:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80190b30((int)(param_1 + 0x31),1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0x31),0);
    }
    goto LAB_801b58cc;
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
    if (uVar1 != 0) goto LAB_801b576c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801b58cc;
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
    if (uVar1 == 0) goto LAB_801b58cc;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0x31),1);
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80190b84((int)(param_1 + 0x31),1);
    }
  }
LAB_801b58cc:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 801b58fc FUN_801b58fc =====

void FUN_801b58fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(DAT_80571398 + 0xcc) = *(undefined4 *)(param_1 + iVar1 * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd0) = *(undefined4 *)(param_1 + (iVar1 + 1) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd4) = *(undefined4 *)(param_1 + (iVar1 + 2) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xd8) = *(undefined4 *)(param_1 + (iVar1 + 3) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xdc) = *(undefined4 *)(param_1 + (iVar1 + 4) * 4 + 0x3c);
  *(undefined4 *)(DAT_80571398 + 0xe0) = *(undefined4 *)(param_1 + (iVar1 + 5) * 4 + 0x3c);
  return;
}



// ===== 801b5990 FUN_801b5990 =====

void FUN_801b5990(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  uVar1 = FUN_801b58fc(param_9);
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    uVar1 = FUN_800fec80(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x2c),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
  }
  uVar1 = FUN_801f0fa0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x19c),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8019087c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc4,
               extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 801b59e0 FUN_801b59e0 =====

void FUN_801b59e0(int param_1)

{
  int *piVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  piVar1 = (int *)FUN_801b5420(param_1,*(int *)(param_1 + 0x194));
  FUN_800f8f10(piVar1,*(int **)(param_1 + 0x198),1);
  FUN_80190938((int *)(param_1 + 0xc4));
  return;
}



// ===== 801b5a38 FUN_801b5a38 =====

void FUN_801b5a38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xb8),param_10,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_801b5320(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80190984(param_9 + 0xc4);
  if (*(int **)(param_9 + 0x198) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 0x198));
  }
  return;
}



// ===== 801b5a88 FUN_801b5a88 =====

int FUN_801b5a88(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802103fc(param_1 + 0x6c,-1), 0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5ae4 FUN_801b5ae4 =====

int FUN_801b5ae4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5b24 FUN_801b5b24 =====

int FUN_801b5b24(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5b64 FUN_801b5b64 =====

int FUN_801b5b64(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5ba4 FUN_801b5ba4 =====

int FUN_801b5ba4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5be4 FUN_801b5be4 =====

int FUN_801b5be4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b5c24 FUN_801b5c24 =====

undefined4 * FUN_801b5c24(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80372774;
  FUN_800f82d0(param_1 + 0xb);
  return param_1;
}



// ===== 801b5c68 FUN_801b5c68 =====

void FUN_801b5c68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                        &DAT_80571250,iVar4,s_Lnk_lList_8033b728,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x110);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,1,7,0x1d);
    piVar2[10] = (int)&DAT_803727a0;
    FUN_80163efc(piVar2 + 0xf);
    FUN_80190604(piVar2 + 0x12);
    piVar2[0xc] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803726e4;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372750;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_8037272c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372708;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803726c0;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}



// ===== 801b5e44 FUN_801b5e44 =====

int FUN_801b5e44(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801b5ea8 FUN_801b5ea8 =====

void FUN_801b5ea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    iVar1 = *(int *)(param_9 + 0x28);
    *(undefined4 *)(param_9 + 0x24) = 0;
    if (iVar1 != 0) {
      FUN_801b6970(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar1,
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



// ===== 801b5f28 FUN_801b5f28 =====

int FUN_801b5f28(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 != -0x48) {
      FUN_8025571c(param_1 + 0x58,FUN_801b5e44,0x58,2);
    }
    FUN_80163f08(param_1 + 0x3c,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801b5fb0 FUN_801b5fb0 =====

void FUN_801b5fb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,*(int *)(param_9 + 0x1c),param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801b6ca0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801b5fec FUN_801b5fec =====

int FUN_801b5fec(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801b5ff8 FUN_801b5ff8 =====

void FUN_801b5ff8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801b5fec(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801b5fec(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801b605c thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801b6060 FUN_801b6060 =====

void FUN_801b6060(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801b6084 FUN_801b6084 =====

void FUN_801b6084(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801b5fec(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b5fec(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b8a8(*(int *)(param_1 + 0x1c) + 0x44c);
  return;
}



// ===== 801b6100 FUN_801b6100 =====

bool FUN_801b6100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b6c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b5ff8(param_9);
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  return iVar1 != 0;
}



// ===== 801b6168 FUN_801b6168 =====

void FUN_801b6168(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_in_8033b732,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x19);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}



// ===== 801b61f0 FUN_801b61f0 =====

undefined4
FUN_801b61f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_in_8033b732,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801b5fec(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801b6280 FUN_801b6280 =====

undefined4 FUN_801b6280(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_801b5fec(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar1 = FUN_801b5fec(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar1);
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



// ===== 801b65ec FUN_801b65ec =====

void FUN_801b65ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_out_8033b738,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b5fec(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801b6648 FUN_801b6648 =====

undefined4
FUN_801b6648(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_out_8033b738,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801b66dc FUN_801b66dc =====

undefined4 FUN_801b66dc(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801b670c FUN_801b670c =====

void FUN_801b670c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b73f,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_hi_out_8033b738,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801b6778 FUN_801b6778 =====

undefined4
FUN_801b6778(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b73f,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_hi_out_8033b738,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801b6060(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801b6818 FUN_801b6818 =====

void FUN_801b6818(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 0x38) = 0;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f3,
                       -0x7fe497a0,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x34) = uVar1;
  return;
}



// ===== 801b6860 FUN_801b6860 =====

void FUN_801b6860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xd]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  uVar5 = FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0
                       ,1,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801906f8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x12,
                       param_9[0xb],(param_9[3] / param_9[1] - param_9[2]) + 1,param_12,param_13,
                       param_14,param_15,param_16);
  *(undefined4 *)(DAT_80571398 + 0x194) = 0;
  *(undefined4 *)(DAT_80571398 + 0x198) = 0;
  uVar5 = FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xf,
                       param_9[0xb],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  iVar4 = 0;
  if (0 < *param_9) {
    for (; iVar4 < *param_9; iVar4 = iVar4 + 1) {
      iVar3 = iVar4;
      uVar5 = FUN_8025b994(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(acStackY_2c + 4),s__s_02d_8033b750,s_Icn_iList_8033b746,iVar4,
                           param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      uVar2 = thunk_FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,param_9[0xb],acStackY_2c + 4,iVar3,param_13,param_14,
                                 param_15,param_16);
      uVar5 = FUN_801894c8((int)param_9,iVar4,uVar2);
    }
  }
  param_9[0xe] = 1;
  return;
}



// ===== 801b6970 FUN_801b6970 =====

void FUN_801b6970(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801b6c1c FUN_801b6c1c =====

void FUN_801b6c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_8019087c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x48,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 801b6c60 FUN_801b6c60 =====

void FUN_801b6c60(int param_1)

{
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  FUN_80190938((int *)(param_1 + 0x48));
  return;
}



// ===== 801b6ca0 FUN_801b6ca0 =====

void FUN_801b6ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_80190984(param_9 + 0x48);
  return;
}



// ===== 801b6cd8 FUN_801b6cd8 =====

int FUN_801b6cd8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6d18 FUN_801b6d18 =====

int FUN_801b6d18(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6d58 FUN_801b6d58 =====

int FUN_801b6d58(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6d98 FUN_801b6d98 =====

int FUN_801b6d98(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6dd8 FUN_801b6dd8 =====

int FUN_801b6dd8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6e18 FUN_801b6e18 =====

int FUN_801b6e18(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6e58 FUN_801b6e58 =====

undefined4 * FUN_801b6e58(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_803727b8;
  return param_1;
}



// ===== 801b6ea8 FUN_801b6ea8 =====

undefined4 FUN_801b6ea8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800fa628(*(int *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),1);
  }
  return 1;
}



// ===== 801b6ef8 FUN_801b6ef8 =====

int FUN_801b6ef8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b6f38 FUN_801b6f38 =====

undefined4 * FUN_801b6f38(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_8037289c;
  FUN_800f82d0(param_1 + 0xc);
  param_1[0x1d] = 0;
  return param_1;
}



// ===== 801b6f84 FUN_801b6f84 =====

void FUN_801b6f84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_28 [4];
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar6;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar6,s_Lnk_lRight_8033b768,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,*(int *)(param_9 + 0x24),s_Lnk_lLeft_8033b773,param_12,
                        param_13,param_14,param_15,param_16);
  FUN_8012db10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar8 = (uint)DAT_80492833;
  local_28[0] = DAT_8033b758;
  local_28[1] = DAT_8033b75c;
  local_28[2] = DAT_8033b760;
  local_28[3] = DAT_8033b764;
  *(uint *)(param_9 + 0x78) = uVar8;
  piVar3 = (int *)FUN_8018925c(0x2f0);
  if (piVar3 == (int *)0x0) goto LAB_801b7100;
  iVar6 = local_28[uVar8];
  FUN_801892cc(piVar3,1,iVar6,iVar6);
  piVar3[10] = (int)&DAT_80363700;
  FUN_80163efc(piVar3 + 0xe);
  FUN_801f0da4((int)(piVar3 + 0x12));
  uVar7 = iVar6 * 10;
  piVar3[0xbb] = 0;
  iVar6 = 0;
  if (0 < (int)uVar7) {
    uVar9 = uVar7 >> 3;
    iVar4 = iVar6;
    if (uVar9 != 0) {
      do {
        *(undefined4 *)((int)piVar3 + iVar4 + 0xb8) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xbc) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xc0) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xc4) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 200) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xcc) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xd0) = 0;
        iVar6 = iVar4 + 0x20;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xd4) = 0;
        uVar9 = uVar9 - 1;
        iVar4 = iVar6;
      } while (uVar9 != 0);
      uVar7 = uVar7 & 7;
      if (uVar7 == 0) goto LAB_801b70f8;
    }
    do {
      *(undefined4 *)((int)piVar3 + iVar6 + 0xb8) = 0;
      uVar7 = uVar7 - 1;
      iVar6 = iVar6 + 4;
    } while (uVar7 != 0);
  }
LAB_801b70f8:
  piVar3[0xba] = -1;
LAB_801b7100:
  *(int **)(param_9 + 0x28) = piVar3;
  piVar3 = (int *)FUN_8018925c(0x8e0);
  if (piVar3 != (int *)0x0) {
    FUN_801892cc(piVar3,1,1,local_28[uVar8]);
    piVar3[10] = (int)&DAT_803636d0;
    FUN_80255624((int)(piVar3 + 0xf),FUN_8012ba78,FUN_8012bb48,0x114,7);
    FUN_800f82d0(piVar3 + 499);
    FUN_80255624((int)(piVar3 + 0x20b),FUN_801b7310,FUN_801b7344,0x58,2);
    piVar3[0x237] = 0;
  }
  *(int **)(param_9 + 0x2c) = piVar3;
  FUN_8012c60c(*(int *)(param_9 + 0x28),piVar2);
  FUN_8012ccc8(*(int *)(param_9 + 0x2c),piVar1);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x28) + 0x28) + 0x14))();
  (**(code **)(*(int *)(*(int *)(param_9 + 0x2c) + 0x28) + 0x14))();
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_8037280c;
  }
  FUN_800f8658(param_9 + 0x30,(int)piVar1);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372878;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372854;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372830;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_803727e8;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  FUN_800f832c((undefined4 *)(param_9 + 0x30),piVar1);
  return;
}



// ===== 801b7310 FUN_801b7310 =====

int FUN_801b7310(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 801b7344 FUN_801b7344 =====

int FUN_801b7344(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801b73a0 FUN_801b73a0 =====

undefined4 FUN_801b73a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8012c8c8(*(int *)(param_1 + 0x28));
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = FUN_8012ccc0(*(int *)(param_1 + 0x2c)), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801b740c FUN_801b740c =====

void FUN_801b740c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    iVar1 = *(int *)(param_9 + 0x2c);
    *(undefined4 *)(param_9 + 0x24) = 0;
    uVar2 = 0;
    if (iVar1 != 0) {
      param_1 = FUN_8012d034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             iVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x2c);
      uVar2 = extraout_r4;
      if (iVar1 != 0) {
        param_1 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar2 = extraout_r4_00;
      }
      *(undefined4 *)(param_9 + 0x2c) = 0;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_8012c74c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      iVar1 = *(int *)(param_9 + 0x28);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x28) = 0;
    }
    FUN_8012db64();
    FUN_800f8388((undefined4 *)(param_9 + 0x30));
  }
  return;
}



// ===== 801b74c8 FUN_801b74c8 =====

void FUN_801b74c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  
  if (0 < *(int *)(param_9 + 0x78)) {
    if (*(int *)(param_9 + 0x2c) != 0) {
      param_1 = FUN_8012d0c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      param_1 = FUN_8012c614(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_00;
    }
  }
  if (*(int *)(param_9 + 0x74) != 0) {
    param_1 = FUN_801f87a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x74),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4_01;
  }
  FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x9c8,param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 801b7538 FUN_801b7538 =====

int FUN_801b7538(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44c;
}



// ===== 801b7544 FUN_801b7544 =====

int FUN_801b7544(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801b7550 FUN_801b7550 =====

void FUN_801b7550(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = FUN_801b7544(param_1);
    FUN_8012d718(*(int *)(param_1 + 0x2c),iVar1);
    uVar2 = FUN_8012d718(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x1c) + 0x44);
    iVar1 = FUN_801b7544(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801b75c0 thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801b75c4 FUN_801b75c4 =====

void FUN_801b75c4(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801b75d4 FUN_801b75d4 =====

void FUN_801b75d4(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_8012cfa4(*(int *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_8012c704(*(int *)(param_1 + 0x28));
  }
  return;
}



// ===== 801b7620 FUN_801b7620 =====

void FUN_801b7620(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined *puVar3;
  
  iVar1 = FUN_801b7544(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b7544(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b8d8(*(int *)(param_1 + 0x1c) + 0x44c);
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (*(int *)(param_1 + 0x78) == 0) {
    pwVar2 = FUN_801412f8(0xd,0x5e,(int *)0x0);
    puVar3 = FUN_80052e18();
    *(undefined **)(param_1 + 0x74) = puVar3;
    if (puVar3 == (undefined *)0x0) {
      FUN_80052dc0();
      puVar3 = FUN_80052e18();
      *(undefined **)(param_1 + 0x74) = puVar3;
    }
    FUN_801f8638(*(int *)(param_1 + 0x74),(int)pwVar2,-1);
    FUN_801f89b0(*(undefined4 *)(param_1 + 0x74),0);
  }
  return;
}



// ===== 801b76f8 FUN_801b76f8 =====

undefined4
FUN_801b76f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  
  uVar2 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x30),1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_9 + 0x2c) != 0) {
      param_1 = FUN_8012ceb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x2c),uVar2,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      uVar2 = extraout_r4;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_8012c6b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
    if ((*(int *)(param_9 + 0x2c) != 0) && (*(int *)(param_9 + 0x28) != 0)) {
      iVar1 = FUN_8012d6e0(*(int *)(param_9 + 0x2c));
      FUN_8012c8b4(*(int *)(param_9 + 0x28),iVar1);
    }
    FUN_801b7550(param_9);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801b7790 FUN_801b7790 =====

void FUN_801b7790(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_80052dc0();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return;
}



// ===== 801b77d0 FUN_801b77d0 =====

void FUN_801b77d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  uVar3 = 0;
  iVar4 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar4 + 0x24),s_mo_in_8033b77d,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b7538(*(int *)(param_9 + 0x1c));
  FUN_8014b494(iVar1,7);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  uVar5 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x78) < 1) {
    piVar2 = (int *)FUN_801b7544(*(int *)(param_9 + 0x1c));
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0,uVar3,iVar4,
                 in_r7,in_r8,in_r9,in_r10);
  }
  return;
}



// ===== 801b7884 FUN_801b7884 =====

undefined4
FUN_801b7884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_mo_in_8033b77d,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),2);
    iVar1 = FUN_801b7544(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801b7914 FUN_801b7914 =====

undefined4 FUN_801b7914(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x78)) {
    iVar1 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
    (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar1);
    iVar1 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
    iVar2 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    uVar3 = FUN_8012d718(iVar5,iVar1);
    FUN_80119ffc(iVar2,uVar3);
  }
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
        uVar4 = uVar4 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = uVar4 & *DAT_803541b4;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),3);
        return 1;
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
      if (uVar4 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),3);
        return 1;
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
      if (uVar4 == 0) {
        return 1;
      }
      iVar1 = *(int *)(DAT_80571398 + 0x1a0);
      if ((iVar1 < 0) || (0x45 < iVar1)) {
        FUN_8010a75c(-0x7fb46260,4);
        return 1;
      }
      iVar1 = FUN_800c8794(-0x7fb63b00,iVar1);
      if (iVar1 < 0xab) {
        iVar1 = FUN_801b7538(*(int *)(param_1 + 0x1c));
        FUN_8014b8f0(iVar1);
        FUN_8010a75c(-0x7fb46260,6);
        return 1;
      }
      FUN_8010a75c(-0x7fb46260,4);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),4);
  return 1;
}



// ===== 801b7df4 FUN_801b7df4 =====

void FUN_801b7df4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_mo_out_8033b783,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b7544(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801b7e50 FUN_801b7e50 =====

undefined4
FUN_801b7e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  uVar4 = 0;
  iVar5 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar5 + 0x24),s_mo_out_8033b783,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar6 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    uVar6 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),0);
    piVar3 = (int *)FUN_801b7544(*(int *)(param_9 + 0x1c));
    FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar4,iVar5,
                 in_r7,in_r8,in_r9,in_r10);
  }
  return 1;
}



// ===== 801b7ef4 FUN_801b7ef4 =====

undefined4 FUN_801b7ef4(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),1);
  return 1;
}



// ===== 801b7f24 FUN_801b7f24 =====

void FUN_801b7f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b78a,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_mo_out_8033b783,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801b7f90 FUN_801b7f90 =====

undefined4
FUN_801b7f90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b78a,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_mo_out_8033b783,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801b75c4(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801b8030 FUN_801b8030 =====

int FUN_801b8030(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b8070 FUN_801b8070 =====

int FUN_801b8070(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b80b0 FUN_801b80b0 =====

int FUN_801b80b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b80f0 FUN_801b80f0 =====

int FUN_801b80f0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b8130 FUN_801b8130 =====

int FUN_801b8130(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b8170 FUN_801b8170 =====

int FUN_801b8170(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801b81b0 FUN_801b81b0 =====

undefined4 * FUN_801b81b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_8037297c;
  FUN_800f82d0(param_1 + 0xb);
  return param_1;
}



// ===== 801b81f4 FUN_801b81f4 =====

void FUN_801b81f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                        &DAT_80571250,iVar4,s_Lnk_lList_8033b798,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x1fc);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,1,5,5);
    piVar2[10] = (int)&DAT_803729a8;
    FUN_80163efc(piVar2 + 0xe);
    FUN_801b98a0(piVar2 + 0x12,2,1,2);
    piVar2[0x1c] = (int)&DAT_80372aa0;
    FUN_801b98a0(piVar2 + 0x21,1,1,1);
    piVar2[0x2b] = (int)&DAT_80372a68;
    FUN_801e6108(piVar2 + 0x30);
    FUN_801b98a0(piVar2 + 0x4d,1,1,1);
    piVar2[0x57] = (int)&DAT_80372a30;
    FUN_801b98a0(piVar2 + 0x5c,5,1,5);
    piVar2[0x66] = (int)&DAT_803729f8;
    FUN_801b98a0(piVar2 + 0x6b,5,1,5);
    piVar2[0x75] = (int)&DAT_803729c0;
    piVar2[0xc] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803728ec;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372958;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372934;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372910;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803728c8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = 0;
  return;
}



// ===== 801b8480 FUN_801b8480 =====

int FUN_801b8480(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 801b84d8 FUN_801b84d8 =====

int FUN_801b84d8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 801b8534 FUN_801b8534 =====

int FUN_801b8534(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801e6158(param_1 + 0x3c,-1);
    if (param_1 != 0) {
      FUN_80189440(param_1,0);
    }
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801b85a4 FUN_801b85a4 =====

int FUN_801b85a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 801b8600 FUN_801b8600 =====

int FUN_801b8600(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 801b865c FUN_801b865c =====

int FUN_801b865c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80189440(param_1,0), 0 < param_2)) {
    FUN_80189294(param_1);
  }
  return param_1;
}



// ===== 801b86c0 FUN_801b86c0 =====

void FUN_801b86c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    iVar1 = *(int *)(param_9 + 0x28);
    *(undefined4 *)(param_9 + 0x24) = 0;
    if (iVar1 != 0) {
      FUN_801b93d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar1,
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



// ===== 801b8740 FUN_801b8740 =====

int FUN_801b8740(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1ac != 0) {
      FUN_80189440(param_1 + 0x1ac,0);
    }
    if (param_1 + 0x170 != 0) {
      FUN_80189440(param_1 + 0x170,0);
    }
    if (param_1 + 0x134 != 0) {
      FUN_80189440(param_1 + 0x134,0);
    }
    if (param_1 != -0x84) {
      FUN_801e6158(param_1 + 0xc0,-1);
      if (param_1 + 0x84 != 0) {
        FUN_80189440(param_1 + 0x84,0);
      }
    }
    if (param_1 + 0x48 != 0) {
      FUN_80189440(param_1 + 0x48,0);
    }
    FUN_80163f08(param_1 + 0x38,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801b881c FUN_801b881c =====

void FUN_801b881c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,*(int *)(param_9 + 0x1c),param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801b97d8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801b8858 FUN_801b8858 =====

int FUN_801b8858(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44c;
}



// ===== 801b8864 FUN_801b8864 =====

int FUN_801b8864(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801b8870 FUN_801b8870 =====

void FUN_801b8870(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 != 0) {
    iVar1 = FUN_801b8864(param_1);
    uVar2 = FUN_801b97a8(iVar3,iVar1);
    iVar3 = FUN_801b8864(param_1);
    FUN_80119ffc(iVar3,uVar2);
  }
  return;
}



// ===== 801b88d0 thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801b88d4 FUN_801b88d4 =====

void FUN_801b88d4(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801b88f8 FUN_801b88f8 =====

void FUN_801b88f8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801b8864(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b8864(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b8c0(*(int *)(param_1 + 0x1c) + 0x44c);
  return;
}



// ===== 801b8974 FUN_801b8974 =====

bool FUN_801b8974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b9664(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b8870(param_9);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x430);
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  return iVar1 != 0;
}



// ===== 801b89ec FUN_801b89ec =====

void FUN_801b89ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_op_in_8033b7a2,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b8858(*(int *)(param_9 + 0x1c));
  FUN_8014b494(iVar1,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x19);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}



// ===== 801b8a84 FUN_801b8a84 =====

undefined4
FUN_801b8a84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_op_in_8033b7a2,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801b8864(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801b8b14 FUN_801b8b14 =====

undefined4 FUN_801b8b14(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar2);
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  if (*(int *)(iVar2 + 0x3ec) == 3) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x12);
  }
  else {
    iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
    if (*(int *)(iVar2 + 0x3ec) == 4) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x1a);
      FUN_8020f178(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,7);
      FUN_8020f164(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,9);
    }
    else {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x19);
    }
  }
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
    if (uVar1 == 0) goto LAB_801b8d64;
  }
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  FUN_801b9738(*(int *)(*(int *)(param_1 + 0x1c) + 0x28),iVar2);
LAB_801b8d64:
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
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354150;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354184;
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
      if (uVar1 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
        return 1;
      }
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
        uVar1 = uVar1 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541b4;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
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



// ===== 801b9088 FUN_801b9088 =====

void FUN_801b9088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_op_out_8033b7a8,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b8864(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801b90e4 FUN_801b90e4 =====

undefined4
FUN_801b90e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_op_out_8033b7a8,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801b9178 FUN_801b9178 =====

undefined4 FUN_801b9178(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801b91a8 FUN_801b91a8 =====

void FUN_801b91a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b7af,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_op_out_8033b7a8,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801b9214 FUN_801b9214 =====

undefined4
FUN_801b9214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b7af,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_op_out_8033b7a8,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801b88d4(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801b92b4 FUN_801b92b4 =====

void FUN_801b92b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 0x44) = 0;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f0,
                       -0x7fe46d04,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x34) = uVar1;
  return;
}



// ===== 801b92fc FUN_801b92fc =====

void FUN_801b92fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x34),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  iVar2 = param_9 + 0x48;
  *(int *)(param_9 + 0x1e8) = iVar2;
  iVar3 = 0;
  *(int *)(param_9 + 0x1ec) = param_9 + 0x134;
  *(int *)(param_9 + 0x1f0) = param_9 + 0x170;
  *(int *)(param_9 + 500) = param_9 + 0x1ac;
  *(int *)(param_9 + 0x1f8) = param_9 + 0x84;
  iVar4 = param_9;
  do {
    (**(code **)(*(int *)(*(int *)(iVar4 + 0x1e8) + 0x28) + 0x1c))
              (*(int *)(iVar4 + 0x1e8),*(undefined4 *)(param_9 + 0x2c));
    uVar5 = (**(code **)(*(int *)(*(int *)(iVar4 + 0x1e8) + 0x28) + 0x14))();
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 5);
  FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x38)
               ,*(int *)(param_9 + 0x2c),&DAT_80571250,iVar2,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x44) = 1;
  return;
}



// ===== 801b93d0 FUN_801b93d0 =====

void FUN_801b93d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801b9454 FUN_801b9454 =====

void FUN_801b9454(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_801b953c:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 != 0) {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_801b9634;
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
    if (uVar1 != 0) goto LAB_801b953c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801b9634;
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
    if (uVar1 == 0) goto LAB_801b9634;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
LAB_801b9634:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 801b9664 FUN_801b9664 =====

void FUN_801b9664(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_9 + 0x1e8) + 0x28) + 0x18))();
    iVar1 = iVar1 + 1;
    param_9 = param_9 + 4;
  } while (iVar1 < 5);
  return;
}



// ===== 801b96d0 FUN_801b96d0 =====

void FUN_801b96d0(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x28) + 0x24))();
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 5);
  return;
}



// ===== 801b9738 FUN_801b9738 =====

void FUN_801b9738(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_2 + 0x3ec) * 4 + 0x1e8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x28) + 0x2c))();
  }
  if (*(int *)(param_2 + 0x3ec) == 4) {
    FUN_801b9838(param_1);
  }
  return;
}



// ===== 801b97a8 FUN_801b97a8 =====

undefined4 FUN_801b97a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_2 + 0x3ec) * 4 + 0x1e8);
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801b97cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x28) + 0x28))();
  return uVar2;
}



// ===== 801b97d8 FUN_801b97d8 =====

void FUN_801b97d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_9 + 0x1e8) + 0x28) + 0x20))();
    iVar1 = iVar1 + 1;
    param_9 = param_9 + 4;
  } while (iVar1 < 5);
  return;
}



// ===== 801b9838 FUN_801b9838 =====

void FUN_801b9838(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x28) + 0x34))();
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 5);
  FUN_8010a75c(-0x7fb46260,2);
  return;
}



// ===== 801b98a0 FUN_801b98a0 =====

int * FUN_801b98a0(int *param_1,int param_2,int param_3,int param_4)

{
  FUN_801892cc(param_1,param_2,param_3,param_4);
  param_1[0xe] = 0;
  param_1[10] = (int)&DAT_80372ad8;
  param_1[0xd] = 0;
  return param_1;
}



// ===== 801b98e8 FUN_801b98e8 =====

void FUN_801b98e8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if ((DAT_803541cc & 8) != 0) {
LAB_801b99c8:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_801b9ab8;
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
    if (uVar1 != 0) goto LAB_801b99c8;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_801b9ab8;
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
    if (uVar1 == 0) goto LAB_801b9ab8;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_801b9ab8:
  *(int *)(param_1 + 0x2c) = iVar3;
  return;
}



// ===== 801b9aec FUN_801b9aec =====

void FUN_801b9aec(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
  return;
}



// ===== 801b9b00 FUN_801b9b00 =====

void FUN_801b9b00(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801894d8(param_1,param_1[0xd]);
  FUN_800f8f10(piVar1,(int *)param_1[0xe],1);
  return;
}



// ===== 801b9b3c FUN_801b9b3c =====

void FUN_801b9b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_9 + 0x2c) = 0;
  uVar1 = FUN_801bfb7c(0x14);
  uVar3 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x38) = piVar2;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar3,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x38),&DAT_8033b7b6,(char *)0x0);
  FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = countLeadingZeros(DAT_8049e134 - 1);
  if (uVar1 >> 5 == 0) {
    *(undefined4 *)(param_9 + 0x2c) = 1;
  }
  else {
    *(undefined4 *)(param_9 + 0x2c) = 0;
  }
  *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(param_9 + 0x2c);
  *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x2c);
  return;
}



// ===== 801b9bec FUN_801b9bec =====

void FUN_801b9bec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Icn_iList00_8033b7bb,param_12,param_13,param_14,param_15,param_16
                      );
  uVar2 = FUN_801894c8(param_9,0,uVar1);
  uVar1 = FUN_801032a4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Icn_iList01_8033b7c7,param_12,param_13,param_14,param_15,param_16)
  ;
  FUN_801894c8(param_9,1,uVar1);
  return;
}



// ===== 801b9c6c FUN_801b9c6c =====

void FUN_801b9c6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  if (*(int **)(param_9 + 0x38) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar1 = countLeadingZeros(*(undefined4 *)(param_9 + 0x34));
  DAT_8049e134 = uVar1 >> 5 == 1;
  if (*(int *)(param_9 + 0x30) != *(int *)(param_9 + 0x2c)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(param_9 + 0x2c);
  return;
}



// ===== 801b9d28 FUN_801b9d28 =====

void FUN_801b9d28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801894d8(param_9,0);
  FUN_801e61b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf),
               0x5ff,uVar1,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = 0;
  return;
}



// ===== 801b9d70 FUN_801b9d70 =====

void FUN_801b9d70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Lnk_lPnl01_8033b7d3,param_12,param_13,param_14,param_15,param_16)
  ;
  FUN_801894c8(param_9,0,uVar1);
  return;
}



// ===== 801b9de4 FUN_801b9de4 =====

void FUN_801b9de4(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575c48;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x2c) = (int)(fVar1 * DAT_804b9e00);
  return;
}



// ===== 801b9e1c FUN_801b9e1c =====

void FUN_801b9e1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Icn_iList20_8033b7de,param_12,param_13,param_14,param_15,param_16
                      );
  FUN_801894c8(param_9,0,uVar1);
  return;
}



// ===== 801b9e68 FUN_801b9e68 =====

void FUN_801b9e68(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801894d8(param_1,0);
  FUN_800f8f10(piVar1,(int *)param_1[0xe],1);
  return;
}



// ===== 801b9ea4 FUN_801b9ea4 =====

void FUN_801b9ea4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((DAT_803541c8 & 8) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) goto LAB_801b9f84;
    }
    if ((DAT_803541c8 & 2) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      iVar3 = iVar2;
      if (uVar1 == 0) goto LAB_801ba04c;
    }
    iVar3 = iVar2 + 1;
  }
  else {
LAB_801b9f84:
    iVar3 = iVar2 + -1;
  }
LAB_801ba04c:
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x80 < iVar3) {
    iVar3 = 0x80;
  }
  if (iVar3 != iVar2) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  return;
}



// ===== 801ba0a4 FUN_801ba0a4 =====

void FUN_801ba0a4(int param_1)

{
  FUN_8011f2cc(-0x7fb46250,*(uint *)(param_1 + 0x2c));
  DAT_8049e121 = (undefined1)*(uint *)(param_1 + 0x2c);
  FUN_8011f2cc(-0x7fb46250,*(uint *)(param_1 + 0x2c) & 0xff);
  return;
}



// ===== 801ba110 FUN_801ba110 =====

void FUN_801ba110(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575c48;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x2c) = (int)(fVar1 * DAT_804b9e8c);
  return;
}



// ===== 801ba148 FUN_801ba148 =====

void FUN_801ba148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Icn_iList30_8033b7ea,param_12,param_13,param_14,param_15,param_16
                      );
  FUN_801894c8(param_9,0,uVar1);
  return;
}



// ===== 801ba194 FUN_801ba194 =====

void FUN_801ba194(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801894d8(param_1,0);
  FUN_800f8f10(piVar1,(int *)param_1[0xe],1);
  return;
}



// ===== 801ba1d0 FUN_801ba1d0 =====

void FUN_801ba1d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((DAT_803541c8 & 8) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) goto LAB_801ba2b0;
    }
    if ((DAT_803541c8 & 2) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      iVar3 = iVar2;
      if (uVar1 == 0) goto LAB_801ba378;
    }
    iVar3 = iVar2 + 1;
  }
  else {
LAB_801ba2b0:
    iVar3 = iVar2 + -1;
  }
LAB_801ba378:
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x80 < iVar3) {
    iVar3 = 0x80;
  }
  if (iVar3 != iVar2) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  return;
}



// ===== 801ba3d0 FUN_801ba3d0 =====

void FUN_801ba3d0(int param_1)

{
  FUN_80120d14(-0x7fb46180,*(uint *)(param_1 + 0x2c));
  DAT_8049e122 = (undefined1)*(uint *)(param_1 + 0x2c);
  FUN_80120d14(-0x7fb46180,*(uint *)(param_1 + 0x2c) & 0xff);
  FUN_8014d27c(-0x7fb44920,*(uint *)(param_1 + 0x2c));
  DAT_8049e123 = (undefined1)*(uint *)(param_1 + 0x2c);
  FUN_8014d27c(-0x7fb44920,*(uint *)(param_1 + 0x2c) & 0xff);
  return;
}



// ===== 801ba464 FUN_801ba464 =====

void FUN_801ba464(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80575c48;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x2c) = (int)(fVar1 * DAT_804b9e60);
  return;
}



// ===== 801ba49c FUN_801ba49c =====

void FUN_801ba49c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Icn_iList40_8033b7f6,param_12,param_13,param_14,param_15,param_16
                      );
  FUN_801894c8(param_9,0,uVar1);
  return;
}



// ===== 801ba4e8 FUN_801ba4e8 =====

void FUN_801ba4e8(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801894d8(param_1,0);
  FUN_800f8f10(piVar1,(int *)param_1[0xe],1);
  return;
}



// ===== 801ba524 FUN_801ba524 =====

void FUN_801ba524(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((DAT_803541c8 & 8) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) goto LAB_801ba604;
    }
    if ((DAT_803541c8 & 2) == 0) {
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
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      iVar3 = iVar2;
      if (uVar1 == 0) goto LAB_801ba6cc;
    }
    iVar3 = iVar2 + 1;
  }
  else {
LAB_801ba604:
    iVar3 = iVar2 + -1;
  }
LAB_801ba6cc:
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x80 < iVar3) {
    iVar3 = 0x80;
  }
  if (iVar3 != iVar2) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  return;
}



// ===== 801ba724 FUN_801ba724 =====

void FUN_801ba724(int param_1)

{
  FUN_8011ebbc(-0x7fb461ec,*(uint *)(param_1 + 0x2c));
  DAT_8049e124 = (undefined1)*(uint *)(param_1 + 0x2c);
  FUN_8011ebbc(-0x7fb461ec,*(uint *)(param_1 + 0x2c) & 0xff);
  return;
}



// ===== 801ba784 FUN_801ba784 =====

void FUN_801ba784(int param_1)

{
  FUN_801b9aec(param_1);
  if (DAT_804b9e64 == 0) {
    FUN_8010a924(-0x7fb46260,0x33ae);
  }
  return;
}



// ===== 801ba7d4 FUN_801ba7d4 =====

int FUN_801ba7d4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba814 FUN_801ba814 =====

int FUN_801ba814(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba854 FUN_801ba854 =====

int FUN_801ba854(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba894 FUN_801ba894 =====

int FUN_801ba894(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba8d4 FUN_801ba8d4 =====

int FUN_801ba8d4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba914 FUN_801ba914 =====

int FUN_801ba914(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801ba954 FUN_801ba954 =====

undefined4 * FUN_801ba954(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80372bc4;
  FUN_800f82d0(param_1 + 0xb);
  return param_1;
}



// ===== 801ba998 FUN_801ba998 =====

int FUN_801ba998(int param_1)

{
  return *(int *)(param_1 + 0x1c) + 0x44;
}



// ===== 801ba9a4 FUN_801ba9a4 =====

void FUN_801ba9a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_801ba998(param_1);
    uVar2 = FUN_801894d8(piVar3,*(int *)(iVar1 + 0x3ec));
    iVar1 = FUN_801ba998(param_1);
    FUN_80119ffc(iVar1,uVar2);
  }
  return;
}



// ===== 801baa08 FUN_801baa08 =====

void FUN_801baa08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                        &DAT_80571250,iVar4,s_Lnk_lList_8033b808,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x1b0);
  if (piVar2 != (int *)0x0) {
    FUN_801970c0(piVar2,9,5,0x2d);
    piVar2[10] = (int)&DAT_80372bf0;
    FUN_80161490(piVar2 + 0xe);
    piVar2[0x69] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_80372b34;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372ba0;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b7c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b58;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b10;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}



// ===== 801babe4 FUN_801babe4 =====

void FUN_801babe4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    FUN_800f8388((undefined4 *)(param_1 + 0x2c));
  }
  return;
}



// ===== 801bac58 FUN_801bac58 =====

int FUN_801bac58(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80372bf0;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x19c) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x38));
      if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x38),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 801bad1c FUN_801bad1c =====

void FUN_801bad1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_801bae7c();
  FUN_8019124c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x9c8,extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_801bbd28(*(int **)(param_9 + 0x28));
  return;
}



// ===== 801bad5c FUN_801bad5c =====

void FUN_801bad5c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801ba998(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801ba998(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b838(*(int *)(param_1 + 0x1c) + 0x44c,
               (uint)*(ushort *)(**(int **)(*(int *)(param_1 + 0x28) + 0x2c) + 0xbc));
  return;
}



// ===== 801bade8 FUN_801bade8 =====

bool FUN_801bade8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x18))();
  }
  iVar1 = FUN_800f857c((int *)(param_1 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_801ba9a4(param_1);
  }
  return iVar1 != 0;
}



// ===== 801bae7c FUN_801bae7c =====

void FUN_801bae7c(void)

{
  return;
}



// ===== 801bae80 thunk_FUN_80221898 =====

void thunk_FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 801bae84 FUN_801bae84 =====

void FUN_801bae84(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 801bae94 FUN_801bae94 =====

void FUN_801bae94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_ra_in_8033b812,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8014b810(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44c,
               (uint)*(ushort *)
                      (**(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c) + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
               (ushort *)(**(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c) + 0xbc));
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x19);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}



// ===== 801baf5c FUN_801baf5c =====

undefined4
FUN_801baf5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_ra_in_8033b812,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801ba998(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}



// ===== 801baff4 FUN_801baff4 =====

undefined4 FUN_801baff4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_801ba998(*(int *)(param_1 + 0x1c));
  iVar3 = 0;
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  if (iVar1 != 0) {
    iVar3 = FUN_801ba998(*(int *)(param_1 + 0x1c));
    (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar3);
    iVar3 = FUN_801ba998(*(int *)(param_1 + 0x1c));
    iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + (*(int *)(iVar3 + 0x3ec) + *(int *)(iVar1 + 0x10)) * 4
                    );
  }
  FUN_8014b838(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c,(uint)*(ushort *)(iVar3 + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar3 + 0xbc));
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



// ===== 801bb3c0 FUN_801bb3c0 =====

void FUN_801bb3c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_ra_out_8033b818,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801ba998(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}



// ===== 801bb41c FUN_801bb41c =====

undefined4
FUN_801bb41c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_ra_out_8033b818,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}



// ===== 801bb4b0 FUN_801bb4b0 =====

undefined4 FUN_801bb4b0(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),1);
  return 1;
}



// ===== 801bb4e0 FUN_801bb4e0 =====

void FUN_801bb4e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  FUN_800fe848(iVar1,s_bg_out_8033b81f,(char *)0x0);
  uVar2 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_ra_out_8033b818,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801bb54c FUN_801bb54c =====

undefined4
FUN_801bb54c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b81f,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_ra_out_8033b818,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801bae84(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 801bb5ec FUN_801bb5ec =====

void FUN_801bb5ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 0x1ac) = 0;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f1,
                       -0x7fe449cc,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x1a8) = uVar1;
  return;
}



// ===== 801bb634 FUN_801bb634 =====

void FUN_801bb634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  piVar3 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x6a],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  param_9[0x68] = (int)piVar3;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3,0,1,
               param_12,param_13,param_14,param_15,param_16);
  uVar11 = FUN_801614cc(param_9 + 0xe);
  uVar10 = param_9[3];
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar10 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar5,FUN_8016172c,FUN_801617b8,0xd0,uVar10);
    param_13 = uVar10;
  }
  param_9[0xd] = (int)piVar3;
  iVar6 = 0;
  iVar8 = 0;
  for (iVar9 = 0; iVar9 < param_9[3]; iVar9 = iVar9 + 1) {
    iVar2 = param_9[0xd] + iVar6;
    iVar6 = iVar6 + 0xd0;
    *(int *)(param_9[0xb] + iVar8) = iVar2;
    iVar8 = iVar8 + 4;
  }
  local_18 = 0x2e8;
  iVar6 = 0;
  local_16 = 1;
  iVar8 = 0x1ce;
  local_15 = 1;
  do {
    bVar1 = false;
    if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar10 = countLeadingZeros((byte)(&DAT_80498f66)[iVar8] - 1);
      uVar10 = uVar10 >> 5;
    }
    else {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      local_18 = (undefined2)iVar8;
      FUN_80004338(*(int *)(param_9[0xb] + iVar6) + 0xbc,(uint)&local_18,4);
      uVar11 = FUN_80161a60(*(int *)(param_9[0xb] + iVar6));
      piVar3 = (int *)(param_9[0xb] + iVar6);
      iVar6 = iVar6 + 4;
      *(int **)(*piVar3 + 0xa8) = param_9 + 0xe;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x1f8);
  iVar8 = 0;
  for (iVar6 = 0; iVar6 < *param_9; iVar6 = iVar6 + 1) {
    uVar7 = FUN_801033bc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0x68],iVar6,iVar9,param_13,param_14,param_15,param_16
                        );
    uVar11 = FUN_801894c8((int)param_9,iVar6,uVar7);
    piVar3 = (int *)(param_9[0xb] + iVar8);
    iVar8 = iVar8 + 4;
    *(undefined4 *)(*piVar3 + 0x54) = uVar7;
  }
  FUN_80197454(param_9);
  param_9[0x6b] = 1;
  return;
}



// ===== 801bb838 FUN_801bb838 =====

void FUN_801bb838(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_801bb930:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_801bba20;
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
    if (uVar1 != 0) goto LAB_801bb930;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_801bba20;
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
    if (uVar1 == 0) goto LAB_801bba20;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_801bba20:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}



// ===== 801bba50 FUN_801bba50 =====

void FUN_801bba50(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_801bbb38:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80197454(param_1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
    }
    goto LAB_801bbc78;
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
    if (uVar1 != 0) goto LAB_801bbb38;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801bbc78;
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
    if (uVar1 == 0) goto LAB_801bbc78;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80197454(param_1);
    }
  }
LAB_801bbc78:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}



// ===== 801bbca8 FUN_801bbca8 =====

void FUN_801bbca8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8007ae84((undefined4 *)(param_9 + 0x38));
  if (*(int **)(param_9 + 0x1a0) != (int *)0x0) {
    FUN_800fec80(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x1a0),extraout_r4,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
  }
  return;
}



