// ===== 8021421c FUN_8021421c =====

/* WARNING: Removing unreachable block (ram,0x80214768) */
/* WARNING: Removing unreachable block (ram,0x8021422c) */

void FUN_8021421c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double in_f31;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar2 = FUN_80255a08();
  uVar15 = extraout_f1;
  iVar3 = FUN_80074e90(9);
  if (((iVar3 != 0) &&
      (uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(iVar2 + 0x5c),0,param_11,param_12,param_13,param_14,param_15,
                            param_16), uVar4 == 0)) &&
     (piVar5 = (int *)FUN_800a4500(9), piVar5 != (int *)0x0)) {
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))();
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_34 = *pfVar7;
    local_30 = pfVar7[1];
    local_2c = pfVar7[2];
    FUN_802343a4(&local_34,pfVar6,&local_34);
    dVar16 = FUN_80234440(&local_34);
    cVar11 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xd7);
    cVar12 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xe7);
    cVar13 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xa3);
    iVar14 = (int)cVar13;
    cVar1 = (char)piVar5[0x40];
    iVar3 = (int)cVar1;
    if (iVar3 == cVar11) {
      cVar13 = cVar1;
      if (DOUBLE_80576978 < dVar16) {
        cVar13 = cVar12;
      }
    }
    else if (iVar3 == cVar12) {
      if ((dVar16 < (double)FLOAT_80576980) && (cVar13 = cVar1, dVar16 < DOUBLE_80576978)) {
        cVar13 = cVar11;
      }
    }
    else {
      cVar13 = cVar11;
      if ((iVar3 == iVar14) && (cVar13 = cVar1, dVar16 <= (double)FLOAT_80576984)) {
        cVar13 = cVar12;
      }
    }
    if (iVar3 != cVar13) {
      (**(code **)(*piVar5 + 0x54))((double)FLOAT_80576988,piVar5,(int)cVar13,1,0);
    }
    iVar3 = (int)cVar13;
    if (iVar3 != cVar11) {
      if (iVar3 == cVar12) {
        FUN_800acaf8((double)(float)(dVar16 / DOUBLE_80576990),(double)FLOAT_80576998,
                     (double)FLOAT_8057699c);
        (**(code **)(*piVar5 + 0x50))(piVar5);
      }
      else if (iVar3 == iVar14) {
        FUN_800acaf8((double)(float)(dVar16 / DOUBLE_805769a0),(double)FLOAT_80576998,
                     (double)FLOAT_8057699c);
        (**(code **)(*piVar5 + 0x50))(piVar5);
      }
    }
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    uVar4 = countLeadingZeros((uint)(ABS(*pfVar7 - *pfVar6) < FLOAT_80576964));
    uVar4 = uVar4 >> 5;
    if (uVar4 == 0) {
      uVar4 = countLeadingZeros((uint)(ABS(pfVar7[1] - pfVar6[1]) < FLOAT_80576964));
      uVar4 = uVar4 >> 5;
    }
    if (uVar4 == 0) {
      uVar4 = countLeadingZeros((uint)(ABS(pfVar7[2] - pfVar6[2]) < FLOAT_80576964));
      uVar4 = uVar4 >> 5;
    }
    if (uVar4 != 0) {
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_58 = *pfVar7;
      local_54 = pfVar7[1];
      local_50 = pfVar7[2];
      FUN_802343a4(&local_58,pfVar6,&local_58);
      local_44 = FLOAT_80576960;
      local_48 = FLOAT_80576960;
      local_4c = FLOAT_80576960;
      FUN_802343e4(&local_58,&local_4c);
      dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      if ((float)dVar17 <= FLOAT_80576968) {
        dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        if (FLOAT_80576970 < (float)dVar17) {
          dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
          dVar17 = (double)(float)dVar17;
        }
        else {
          dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
          dVar17 = (double)(FLOAT_8057696c + (float)dVar17);
        }
      }
      else {
        dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar17 = (double)((float)dVar17 - FLOAT_8057696c);
      }
      (**(code **)(*piVar5 + 0x24))(dVar17,piVar5);
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_40 = *puVar8;
    local_3c = puVar8[1];
    local_38 = puVar8[2];
    if (((dVar16 < (double)FLOAT_805769a8) &&
        ((double)FLOAT_805769a8 <= (double)*(float *)(iVar2 + 0x9c0))) &&
       (*(char *)(iVar2 + 0x9c4) != '\0')) {
      *(undefined1 *)(iVar2 + 0x9c4) = 0;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      puVar9 = FUN_80212878();
      FUN_8010a794((int)puVar9,0xfc7,pfVar6);
      piVar10 = FUN_800d783c(0x3f,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar10 != (int *)0x0) {
        FUN_80157f78((double)FLOAT_805769ac,piVar10);
      }
    }
    if ((((double)FLOAT_805769b0 <= dVar16) &&
        ((double)*(float *)(iVar2 + 0x9c0) < (double)FLOAT_805769b0)) &&
       (*(char *)(iVar2 + 0x9c4) == '\0')) {
      *(undefined1 *)(iVar2 + 0x9c4) = 1;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      puVar9 = FUN_80212878();
      FUN_8010a794((int)puVar9,0xfc6,pfVar6);
    }
    if ((*(char *)(iVar2 + 0x9c4) != '\0') &&
       (piVar5 = FUN_800d7768(0xcd,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8),
       piVar5 != (int *)0x0)) {
      FUN_80157f78((double)FLOAT_80576998,piVar5);
      FUN_80157f70((int)piVar5,5);
    }
    *(float *)(iVar2 + 0x9c0) = (float)dVar16;
  }
  FUN_80255a54();
  return;
}
