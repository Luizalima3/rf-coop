// ===== 8020d17c FUN_8020d17c =====

/* WARNING: Removing unreachable block (ram,0x8020dcf4) */
/* WARNING: Removing unreachable block (ram,0x8020dcec) */
/* WARNING: Removing unreachable block (ram,0x8020d194) */
/* WARNING: Removing unreachable block (ram,0x8020d18c) */

void FUN_8020d17c(undefined4 param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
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
  
  piVar3 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  pfVar4 = *(float **)(param_2 + 0x50);
  if (*(int *)(param_2 + 0x40) == 0) {
    pfVar2 = *(float **)(param_2 + 0x54);
  }
  else {
    pfVar2 = (float *)(*(int *)(*(int *)(param_2 + 0x40) + 0x20) + 0x40);
  }
  local_3c = FLOAT_805767e0 * (pfVar2[3] - *pfVar2) + *pfVar2;
  local_38 = FLOAT_805767e0 * (pfVar2[4] - pfVar2[1]) + pfVar2[1];
  local_40 = FLOAT_805767c8;
  local_44 = FLOAT_805767c8;
  local_34 = FLOAT_805767e0 * (pfVar2[5] - pfVar2[2]) + pfVar2[2];
  local_48 = FLOAT_805767c8;
  FUN_80042474(&local_48,pfVar4,&local_3c);
  local_4c = FLOAT_805767c8;
  local_50 = FLOAT_805767c8;
  local_54 = FLOAT_805767c8;
  local_58 = FLOAT_805767c8;
  local_5c = FLOAT_805767c8;
  local_60 = FLOAT_805767c8;
  FUN_8020d070(piVar3,&local_60);
  pfVar2 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  local_6c = local_60;
  local_68 = local_5c;
  local_64 = local_58;
  FUN_802343a4(&local_6c,pfVar2,&local_6c);
  bVar5 = false;
  local_68 = FLOAT_805767c8;
  if ((FLOAT_805767c8 == local_6c) && (FLOAT_805767c8 == local_64)) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_6c,&local_6c);
  }
  local_78 = DAT_804890d4;
  local_74 = DAT_804890d8;
  local_70 = DAT_804890dc;
  dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  local_a8 = local_78;
  local_a4 = local_74;
  local_a0 = local_70;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  local_b8 = FLOAT_805767c8;
  local_bc = FLOAT_805767c8;
  local_78 = (float)((double)local_a8 * dVar7 +
                    (double)(float)((double)local_a0 * (double)(float)dVar6));
  local_c0 = FLOAT_805767c8;
  local_70 = (float)((double)local_a8 * -(double)(float)dVar6 +
                    (double)(float)((double)local_a0 * dVar7));
  FUN_802343e4(&local_78,&local_c0);
  dVar6 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    }
    else {
      thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
  }
  local_ac = FLOAT_805767c8;
  local_b0 = FLOAT_805767c8;
  local_b4 = FLOAT_805767c8;
  FUN_802343e4(&local_6c,&local_b4);
  dVar6 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    }
    else {
      thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
  }
  local_84 = local_60;
  local_80 = local_5c;
  local_7c = local_58;
  FUN_802343a4(&local_84,&local_48,&local_84);
  local_90 = -DAT_804890d4;
  local_8c = -DAT_804890d8;
  local_88 = -DAT_804890dc;
  FUN_800424c8(&local_90,*(float **)(param_2 + 0x30),&local_90);
  bVar5 = false;
  local_9c = local_90;
  local_98 = local_8c;
  local_94 = local_88;
  if (((FLOAT_805767c8 == local_90) && (FLOAT_805767c8 == local_8c)) && (FLOAT_805767c8 == local_88)
     ) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_9c,&local_9c);
  }
  local_d0 = FLOAT_805767c8;
  local_d4 = FLOAT_805767c8;
  local_d8 = FLOAT_805767c8;
  FUN_802343e4(&local_78,&local_d8);
  dVar6 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    }
    else {
      thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
  }
  local_c4 = FLOAT_805767c8;
  local_c8 = FLOAT_805767c8;
  local_cc = FLOAT_805767c8;
  FUN_802343e4(&local_9c,&local_cc);
  dVar6 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
    }
    else {
      thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
  }
  FUN_8006606c(&local_84,&local_dc,&local_e0);
  FUN_8006606c(&local_90,&local_e4,&local_e8);
  local_e0 = local_e0 - local_e8;
  local_dc = local_dc - local_e4;
  if (FLOAT_805767cc < ABS(local_e0)) {
    if (local_e0 <= FLOAT_805767c8) {
      local_e0 = FLOAT_805767d0 + local_e0;
    }
    else {
      local_e0 = local_e0 - FLOAT_805767d0;
    }
  }
  if (FLOAT_805767cc < ABS(local_dc)) {
    if (local_dc <= FLOAT_805767c8) {
      local_dc = FLOAT_805767d0 + local_dc;
    }
    else {
      local_dc = local_dc - FLOAT_805767d0;
    }
  }
  if (((ABS(local_e0) < FLOAT_805767e4) && (ABS(local_dc) < FLOAT_805767e8)) ||
     ((piVar3[0x24] != 0 && ((ABS(local_e0) < FLOAT_805767fc && (ABS(local_dc) < FLOAT_80576800)))))
     ) {
    if ((FLOAT_805767e4 < ABS(local_dc)) &&
       (bVar5 = local_dc <= FLOAT_805767c8, local_dc = FLOAT_805767e4, bVar5)) {
      local_dc = FLOAT_805767ec;
    }
    if ((FLOAT_805767f0 < ABS(local_e0)) &&
       (bVar5 = local_e0 <= FLOAT_805767c8, local_e0 = FLOAT_805767f0, bVar5)) {
      local_e0 = FLOAT_805767f4;
    }
    fVar1 = FLOAT_805767f8 * (local_dc - (float)piVar3[0x23]) + (float)piVar3[0x23];
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x23] = (int)fVar1;
    fVar1 = FLOAT_805767f8 * (local_e0 - (float)piVar3[0x22]) + (float)piVar3[0x22];
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x22] = (int)fVar1;
    piVar3[0x24] = 1;
  }
  else {
    fVar1 = -(FLOAT_805767f8 * (float)piVar3[0x23] - (float)piVar3[0x23]);
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x23] = (int)fVar1;
    fVar1 = -(FLOAT_805767f8 * (float)piVar3[0x22] - (float)piVar3[0x22]);
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x22] = (int)fVar1;
    piVar3[0x24] = 0;
  }
  FUN_80066110((double)(local_e4 + (float)piVar3[0x23]),-(double)FLOAT_805767c8,&local_54);
  FUN_802343c8((double)FLOAT_80576804,&local_54,&local_54);
  FUN_80065f10(pfVar4,&local_54);
  return;
}
