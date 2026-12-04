// ===== 800652e8 FUN_800652e8 =====

/* WARNING: Removing unreachable block (ram,0x80065eec) */
/* WARNING: Removing unreachable block (ram,0x80065ee4) */
/* WARNING: Removing unreachable block (ram,0x80065300) */
/* WARNING: Removing unreachable block (ram,0x800652f8) */

void FUN_800652e8(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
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
  
  piVar4 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  local_34 = FLOAT_80572550;
  local_38 = FLOAT_80572550;
  local_3c = FLOAT_80572550;
  if ((piVar4[0x4e] == 0) || ((DAT_8057118c & 2) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar4 + 0x90))(piVar4,&local_3c);
  }
  if (iVar2 != 0) {
    pfVar5 = *(float **)(param_2 + 0x50);
    if (*(int *)(param_2 + 0x40) == 0) {
      pfVar3 = *(float **)(param_2 + 0x54);
    }
    else {
      pfVar3 = (float *)(*(int *)(*(int *)(param_2 + 0x40) + 0x20) + 0x40);
    }
    local_48 = FLOAT_8057259c * (pfVar3[3] - *pfVar3) + *pfVar3;
    local_44 = FLOAT_8057259c * (pfVar3[4] - pfVar3[1]) + pfVar3[1];
    local_4c = FLOAT_80572550;
    local_50 = FLOAT_80572550;
    local_40 = FLOAT_8057259c * (pfVar3[5] - pfVar3[2]) + pfVar3[2];
    local_54 = FLOAT_80572550;
    FUN_80042474(&local_54,pfVar5,&local_48);
    local_58 = FLOAT_80572550;
    local_5c = FLOAT_80572550;
    local_60 = FLOAT_80572550;
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_6c = local_3c;
    local_68 = local_38;
    local_64 = local_34;
    FUN_802343a4(&local_6c,pfVar3,&local_6c);
    local_68 = FLOAT_80572550;
    dVar7 = FUN_80234440(&local_6c);
    if ((double)FLOAT_80572578 <= dVar7) {
      bVar6 = false;
      if (((FLOAT_80572550 == local_6c) && (FLOAT_80572550 == local_68)) &&
         (FLOAT_80572550 == local_64)) {
        bVar6 = true;
      }
      if (!bVar6) {
        FUN_802343e4(&local_6c,&local_6c);
      }
      local_78 = DAT_804890d4;
      local_74 = DAT_804890d8;
      local_70 = DAT_804890dc;
      dVar7 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
      local_a8 = local_78;
      local_a4 = local_74;
      local_a0 = local_70;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      local_b8 = FLOAT_80572550;
      local_bc = FLOAT_80572550;
      local_78 = (float)((double)local_a8 * dVar8 +
                        (double)(float)((double)local_a0 * (double)(float)dVar7));
      local_c0 = FLOAT_80572550;
      local_70 = (float)((double)local_a8 * -(double)(float)dVar7 +
                        (double)(float)((double)local_a0 * dVar8));
      FUN_802343e4(&local_78,&local_c0);
      dVar7 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        }
        else {
          thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
      }
      local_ac = FLOAT_80572550;
      local_b0 = FLOAT_80572550;
      local_b4 = FLOAT_80572550;
      FUN_802343e4(&local_6c,&local_b4);
      dVar7 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        }
        else {
          thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
      }
      local_84 = local_3c;
      local_80 = local_38;
      local_7c = local_34;
      FUN_802343a4(&local_84,&local_54,&local_84);
      local_90 = -DAT_804890d4;
      local_8c = -DAT_804890d8;
      local_88 = -DAT_804890dc;
      FUN_800424c8(&local_90,*(float **)(param_2 + 0x30),&local_90);
      bVar6 = false;
      local_9c = local_90;
      local_98 = local_8c;
      local_94 = local_88;
      if (((FLOAT_80572550 == local_90) && (FLOAT_80572550 == local_8c)) &&
         (FLOAT_80572550 == local_88)) {
        bVar6 = true;
      }
      if (!bVar6) {
        FUN_802343e4(&local_9c,&local_9c);
      }
      local_d0 = FLOAT_80572550;
      local_d4 = FLOAT_80572550;
      local_d8 = FLOAT_80572550;
      FUN_802343e4(&local_78,&local_d8);
      dVar7 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        }
        else {
          thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
      }
      local_c4 = FLOAT_80572550;
      local_c8 = FLOAT_80572550;
      local_cc = FLOAT_80572550;
      FUN_802343e4(&local_9c,&local_cc);
      dVar7 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
        if (FLOAT_80572584 < (float)dVar7) {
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
      if (FLOAT_8057257c < ABS(local_e0)) {
        if (local_e0 <= FLOAT_80572550) {
          local_e0 = FLOAT_80572580 + local_e0;
        }
        else {
          local_e0 = local_e0 - FLOAT_80572580;
        }
      }
      if (FLOAT_8057257c < ABS(local_dc)) {
        if (local_dc <= FLOAT_80572550) {
          local_dc = FLOAT_80572580 + local_dc;
        }
        else {
          local_dc = local_dc - FLOAT_80572580;
        }
      }
      if (((ABS(local_e0) < FLOAT_805725b0) && (ABS(local_dc) < FLOAT_805725b4)) ||
         ((piVar4[0x4f] != 0 &&
          ((ABS(local_e0) < FLOAT_805725c8 && (ABS(local_dc) < FLOAT_805725cc)))))) {
        if ((FLOAT_805725b0 < ABS(local_dc)) &&
           (bVar6 = local_dc <= FLOAT_80572550, local_dc = FLOAT_805725b0, bVar6)) {
          local_dc = FLOAT_805725b8;
        }
        if ((FLOAT_805725bc < ABS(local_e0)) &&
           (bVar6 = local_e0 <= FLOAT_80572550, local_e0 = FLOAT_805725bc, bVar6)) {
          local_e0 = FLOAT_805725c0;
        }
        fVar1 = FLOAT_805725c4 * (local_dc - (float)piVar4[0x4d]) + (float)piVar4[0x4d];
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4d] = (int)fVar1;
        fVar1 = FLOAT_805725c4 * (local_e0 - (float)piVar4[0x4c]) + (float)piVar4[0x4c];
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4c] = (int)fVar1;
        piVar4[0x4f] = 1;
      }
      else {
        fVar1 = -(FLOAT_805725c4 * (float)piVar4[0x4d] - (float)piVar4[0x4d]);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4d] = (int)fVar1;
        fVar1 = -(FLOAT_805725c4 * (float)piVar4[0x4c] - (float)piVar4[0x4c]);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4c] = (int)fVar1;
        piVar4[0x4f] = 0;
      }
      FUN_80066110((double)(local_e4 + (float)piVar4[0x4d]),-(double)FLOAT_80572550,&local_60);
      FUN_802343c8((double)FLOAT_80572560,&local_60,&local_60);
      FUN_80065f10(pfVar5,&local_60);
      return;
    }
  }
  fVar1 = FLOAT_80572550;
  piVar4[0x4d] = (int)FLOAT_80572550;
  piVar4[0x4c] = (int)fVar1;
  piVar4[0x49] = DAT_804890c8;
  piVar4[0x4a] = DAT_804890cc;
  piVar4[0x4b] = DAT_804890d0;
  piVar4[0x4f] = 0;
  return;
}
