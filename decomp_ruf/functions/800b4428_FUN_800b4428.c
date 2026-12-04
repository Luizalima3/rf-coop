// ===== 800b4428 FUN_800b4428 =====

/* WARNING: Removing unreachable block (ram,0x800b4bbc) */
/* WARNING: Removing unreachable block (ram,0x800b4bb4) */
/* WARNING: Removing unreachable block (ram,0x800b4440) */
/* WARNING: Removing unreachable block (ram,0x800b4438) */

void FUN_800b4428(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  int local_e8;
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
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  int local_98;
  int local_94;
  float local_90;
  int local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  int local_74;
  int local_70;
  float local_6c;
  float local_68;
  int local_64;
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
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  local_3c = *pfVar4;
  local_38 = pfVar4[1];
  local_34 = pfVar4[2];
  FUN_802343a4(&local_3c,(float *)(param_1 + 0x340),&local_3c);
  dVar7 = FUN_80234440(&local_3c);
  if (dVar7 < DOUBLE_80572c68) {
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x8000U;
  }
  else {
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x8000U;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x340] = *piVar5;
  param_1[0x341] = piVar5[1];
  param_1[0x342] = piVar5[2];
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x33d] = *piVar5;
  param_1[0x33e] = piVar5[1];
  local_48 = FLOAT_80572bf8;
  param_1[0x33f] = piVar5[2];
  param_1[0x349] = param_1[0x346];
  param_1[0x34a] = param_1[0x347];
  param_1[0x34b] = param_1[0x348];
  local_44 = local_48;
  local_40 = local_48;
  if (param_1[0x369] == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(param_1[0x369] + 4);
  }
  if (iVar3 == 0) {
    param_1[0x346] = param_1[0x34c];
    param_1[0x347] = param_1[0x34d];
    param_1[0x348] = param_1[0x34e];
    param_1[0x34c] = DAT_804890c8;
    param_1[0x34d] = DAT_804890cc;
    param_1[0x34e] = DAT_804890d0;
  }
  else if ((param_1[0x3de] & 0x80U) == 0x80) {
    FUN_802343c8((double)FLOAT_80572c70,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  else if ((param_1[0x3de] & 0x100U) == 0x100) {
    FUN_802343c8((double)FLOAT_80572c74,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  else {
    iVar3 = FUN_800b5164();
    if (iVar3 == 0) {
      FUN_800eff0c(&local_84,(float *)(param_1 + 0x3d7));
      local_48 = local_84;
      local_44 = local_80;
      local_40 = local_7c;
      if ((param_1[0x3de] & 0x80000U) == 0x80000) {
        local_9c = (float)param_1[0x346];
        local_98 = param_1[0x347];
        local_94 = param_1[0x348];
        local_90 = local_9c;
        local_8c = local_98;
        local_88 = local_94;
        FUN_802343c8((double)(float)param_1[0x3f7],&local_90,&local_90);
        param_1[0x346] = (int)local_90;
        param_1[0x347] = local_8c;
        param_1[0x348] = local_88;
      }
      else {
        dVar7 = FUN_80234440(&local_48);
        if (dVar7 <= (double)FLOAT_80572bfc) {
          FUN_802343c8((double)FLOAT_80572c78,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346))
          ;
        }
      }
    }
    else {
      FUN_802343c8((double)FLOAT_80572c78,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
    }
  }
  local_e4 = local_48;
  local_e0 = local_44;
  local_dc = local_40;
  local_cc = local_48;
  local_c8 = local_44;
  local_c4 = local_40;
  if (FLOAT_80572bf8 == (float)param_1[0x356]) {
    local_54 = local_48;
    local_50 = local_44;
    local_4c = local_40;
  }
  else {
    FUN_802343c8((double)(FLOAT_80572c00 / (float)param_1[0x356]),&local_cc,&local_cc);
    local_54 = local_cc;
    local_50 = local_c8;
    local_4c = local_c4;
  }
  local_cc = local_54;
  local_c8 = local_50;
  local_c4 = local_4c;
  FUN_80234380((float *)(param_1 + 0x346),&local_54,(float *)(param_1 + 0x346));
  param_1[0x347] = (int)FLOAT_80572bf8;
  dVar7 = FUN_80234440((float *)(param_1 + 0x346));
  uVar6 = FUN_800b1048((int)param_1,1);
  if (uVar6 == 0) {
    fVar1 = (float)param_1[0x354];
  }
  else {
    fVar1 = (float)param_1[0x354] * FLOAT_80572c14;
  }
  dVar8 = (double)fVar1;
  if (dVar8 < dVar7) {
    bVar2 = false;
    if (((FLOAT_80572bf8 == (float)param_1[0x346]) && (FLOAT_80572bf8 == (float)param_1[0x347])) &&
       (FLOAT_80572bf8 == (float)param_1[0x348])) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4((float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
    }
    FUN_802343c8(dVar8,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  if ((*(byte *)(param_1 + 0xd6) >> 5 & 1) == 0) {
    *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) | 0x40;
  }
  else {
    dVar7 = FUN_800f003c((int)(param_1 + 0x3d7));
    if (FLOAT_80572bfc <= (float)ABS(dVar7)) {
      param_1[0x350] = (int)(float)((double)(float)param_1[0x350] + dVar7);
    }
    else {
      param_1[0x350] = (int)((float)param_1[0x350] * FLOAT_80572c78);
    }
    param_1[0x33e] = (int)((float)param_1[0x33e] + (float)param_1[0x350]);
    dVar7 = FUN_800b42e4((int)param_1,(float *)(param_1 + 0x33d));
    if (dVar7 < (double)(float)param_1[0x33e]) {
      *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) & 0xbf;
    }
    else {
      param_1[0x33e] = (int)(float)dVar7;
      *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) | 0x40;
    }
  }
  if ((param_1[0x3a2] & 0x2000U) == 0) {
    if ((param_1[0x3a2] & 0x800U) == 0) {
      local_60 = FLOAT_80572bf8;
      local_5c = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      local_64 = param_1[0x348];
      local_6c = (float)param_1[0x346];
      local_68 = FLOAT_80572bf8;
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_d8 = local_60;
      local_d4 = local_5c;
      local_d0 = local_58;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      local_60 = (float)((double)local_d8 * dVar8 +
                        (double)(float)((double)local_d0 * (double)(float)dVar7));
      local_58 = (float)((double)local_d8 * -(double)(float)dVar7 +
                        (double)(float)((double)local_d0 * dVar8));
      dVar7 = FUN_80234440(&local_6c);
      FUN_802343c8(dVar7,&local_60,&local_60);
      FUN_80234380((float *)(param_1 + 0x33d),&local_60,(float *)(param_1 + 0x33d));
      if ((*(byte *)(param_1 + 0xd6) >> 5 & 1) != 0) {
        param_1[0x33e] = (int)((float)param_1[0x33e] + (float)param_1[0x347]);
      }
    }
    else {
      FUN_80234380((float *)(param_1 + 0x33d),(float *)(param_1 + 0x346),(float *)(param_1 + 0x33d))
      ;
    }
  }
  if (*(char *)(param_1 + 0x34f) != '\0') {
    *(undefined1 *)(param_1 + 0x34f) = 0;
    param_1[0x33d] = param_1[0x343];
    param_1[0x33e] = param_1[0x344];
    param_1[0x33f] = param_1[0x345];
  }
  *param_2 = param_1[0x33d];
  param_2[1] = param_1[0x33e];
  param_2[2] = param_1[0x33f];
  dVar7 = FUN_80234440((float *)(param_1 + 0x346));
  if (dVar7 <= DOUBLE_80572c68) {
    *param_3 = (float)param_1[0x351];
  }
  else {
    dVar7 = FUN_800b4be0(param_1,param_1 + 0x346,0);
    *param_3 = (float)dVar7;
    param_1[0x351] = (int)(float)dVar7;
  }
  if ((float)param_1[0x351] == (float)param_1[0x352]) {
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x20000U;
  }
  else {
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x20000U;
  }
  if ((param_1[0x3a2] & 0x4000U) == 0) {
    fVar1 = (float)param_1[0x351];
    if (fVar1 <= FLOAT_80572c30) {
      if (fVar1 <= FLOAT_80572c34) {
        fVar1 = FLOAT_80572c1c + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572c1c;
    }
    param_1[5] = (int)fVar1;
  }
  if ((param_1[0x3a2] & 0x8000U) == 0) {
    param_1[0x358] = param_1[0x358] + 1;
  }
  else {
    param_1[0x358] = 0;
  }
  *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) & 0x7f;
  param_1[0x51a] = -1;
  param_1[0x21] = param_1[0x33d];
  param_1[0x22] = param_1[0x33e];
  param_1[0x23] = param_1[0x33f];
  if (param_1[0x59b] != 0) {
    local_e8 = (**(code **)(*param_1 + 0x19c))(param_1);
    local_78 = param_1[0x33d];
    local_74 = param_1[0x33e];
    local_70 = param_1[0x33f];
    iVar3 = FUN_80149868(&local_e8);
    iVar3 = FUN_802550d4(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_80149868(&local_e8);
      (**(code **)(*param_1 + 0x38))(param_1,&local_78,iVar3,&DAT_804890c8);
    }
    local_a8 = local_78;
    local_a4 = local_74;
    local_a0 = local_70;
    FUN_8015811c((int *)param_1[0x59b],&local_a8);
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_bc = (float)dVar7;
    local_c0 = FLOAT_80572bf8;
    local_b8 = FLOAT_80572bf8;
    local_b4 = FLOAT_80572bf8;
    local_ac = FLOAT_80572bf8;
    local_b0 = local_bc;
    FUN_801582b4((int *)param_1[0x59b],&local_b4);
  }
  param_1[0x352] = param_1[0x351];
  return;
}
