// ===== 800633c0 FUN_800633c0 =====

/* WARNING: Removing unreachable block (ram,0x80063d30) */
/* WARNING: Removing unreachable block (ram,0x80063d28) */
/* WARNING: Removing unreachable block (ram,0x80063d20) */
/* WARNING: Removing unreachable block (ram,0x800633e0) */
/* WARNING: Removing unreachable block (ram,0x800633d8) */
/* WARNING: Removing unreachable block (ram,0x800633d0) */

void FUN_800633c0(undefined4 param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  
  local_50 = *param_4;
  local_48 = param_4[2];
  local_4c = FLOAT_80572550;
  local_54 = FLOAT_80572550;
  local_58 = FLOAT_80572550;
  local_5c = FLOAT_80572550;
  FUN_80234484((float *)(param_5 + 0x14),(float *)&DAT_804890ec,&local_5c);
  bVar3 = false;
  local_58 = FLOAT_80572550;
  if ((FLOAT_80572550 == local_5c) && (FLOAT_80572550 == local_54)) {
    bVar3 = true;
  }
  if (bVar3) {
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
  }
  else {
    bVar3 = false;
    if ((FLOAT_80572550 == local_5c) && (FLOAT_80572550 == local_54)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_5c,&local_5c);
    }
    local_60 = FLOAT_80572550;
    local_64 = FLOAT_80572550;
    local_68 = FLOAT_80572550;
    local_74 = local_5c;
    local_70 = local_58;
    local_6c = local_54;
    FUN_802343c8((double)FLOAT_80572560,&local_74,&local_74);
    dVar6 = FUN_80234440(&local_50);
    if ((double)FLOAT_80572578 <= dVar6) {
      bVar3 = false;
      if (((FLOAT_80572550 == local_50) && (FLOAT_80572550 == local_4c)) &&
         (FLOAT_80572550 == local_48)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_50,&local_50);
      }
      local_a8 = FLOAT_80572550;
      local_ac = FLOAT_80572550;
      local_b0 = FLOAT_80572550;
      FUN_802343e4(&local_5c,&local_b0);
      dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        if (FLOAT_80572584 < (float)dVar7) {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(float)dVar7;
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(FLOAT_80572580 + (float)dVar7);
        }
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        dVar7 = (double)((float)dVar7 - FLOAT_80572580);
      }
      local_9c = FLOAT_80572550;
      local_a0 = FLOAT_80572550;
      local_a4 = FLOAT_80572550;
      FUN_802343e4(&local_50,&local_a4);
      dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
      if ((float)dVar8 <= FLOAT_8057257c) {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        if (FLOAT_80572584 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(FLOAT_80572580 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        dVar8 = (double)((float)dVar8 - FLOAT_80572580);
      }
      if (dVar7 <= (double)FLOAT_8057257c) {
        if ((double)FLOAT_80572584 < dVar7) {
          dVar9 = dVar7;
        }
        else {
          dVar9 = (double)(float)((double)FLOAT_80572580 + dVar7);
        }
      }
      else {
        dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572580);
      }
      dVar9 = (double)(float)(dVar9 - dVar8);
      if (dVar9 <= (double)FLOAT_8057257c) {
        if (dVar9 < (double)FLOAT_80572584) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572580);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572580);
      }
      dVar4 = (double)FLOAT_8057257c;
      if (dVar9 <= dVar4) {
        if (dVar7 <= dVar4) {
          if ((double)FLOAT_80572584 < dVar7) {
            dVar9 = dVar7;
          }
          else {
            dVar9 = (double)(float)((double)FLOAT_80572580 + dVar7);
          }
        }
        else {
          dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572580);
        }
        dVar9 = (double)(float)(dVar9 - dVar8);
        if (dVar9 <= (double)FLOAT_8057257c) {
          if (dVar9 < (double)FLOAT_80572584) {
            dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572580);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572580);
        }
        dVar4 = (double)FLOAT_80572584;
        if (dVar4 < dVar9) {
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
          dVar7 = (double)(float)(dVar7 - dVar8);
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 < (double)FLOAT_80572584) {
              dVar7 = (double)(float)(dVar7 + (double)FLOAT_80572580);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
        }
        else {
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar7 - dVar8);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
          dVar7 = (double)(FLOAT_80572580 + fVar1);
        }
      }
      else {
        if (dVar7 <= dVar4) {
          if (dVar7 <= (double)FLOAT_80572584) {
            dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 < FLOAT_80572584) {
            fVar1 = fVar1 + FLOAT_80572580;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        dVar7 = (double)(fVar1 - FLOAT_80572580);
      }
      local_c0 = FLOAT_80572550;
      local_c4 = FLOAT_80572550;
      local_c8 = FLOAT_80572550;
      FUN_802343e4(&local_74,&local_c8);
      dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      if ((float)dVar8 <= FLOAT_8057257c) {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        if (FLOAT_80572584 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(FLOAT_80572580 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar8 = (double)((float)dVar8 - FLOAT_80572580);
      }
      local_b4 = FLOAT_80572550;
      local_b8 = FLOAT_80572550;
      local_bc = FLOAT_80572550;
      FUN_802343e4(&local_50,&local_bc);
      dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      if ((float)dVar9 <= FLOAT_8057257c) {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        if (FLOAT_80572584 < (float)dVar9) {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(float)dVar9;
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(FLOAT_80572580 + (float)dVar9);
        }
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar9 = (double)((float)dVar9 - FLOAT_80572580);
      }
      if (dVar8 <= (double)FLOAT_8057257c) {
        if ((double)FLOAT_80572584 < dVar8) {
          dVar4 = dVar8;
        }
        else {
          dVar4 = (double)(float)((double)FLOAT_80572580 + dVar8);
        }
      }
      else {
        dVar4 = (double)(float)(dVar8 - (double)FLOAT_80572580);
      }
      dVar4 = (double)(float)(dVar4 - dVar9);
      if (dVar4 <= (double)FLOAT_8057257c) {
        if (dVar4 < (double)FLOAT_80572584) {
          dVar4 = (double)(float)(dVar4 + (double)FLOAT_80572580);
        }
      }
      else {
        dVar4 = (double)(float)(dVar4 - (double)FLOAT_80572580);
      }
      dVar5 = (double)FLOAT_8057257c;
      if (dVar4 <= dVar5) {
        if (dVar8 <= dVar5) {
          if ((double)FLOAT_80572584 < dVar8) {
            dVar4 = dVar8;
          }
          else {
            dVar4 = (double)(float)((double)FLOAT_80572580 + dVar8);
          }
        }
        else {
          dVar4 = (double)(float)(dVar8 - (double)FLOAT_80572580);
        }
        dVar4 = (double)(float)(dVar4 - dVar9);
        if (dVar4 <= (double)FLOAT_8057257c) {
          if (dVar4 < (double)FLOAT_80572584) {
            dVar4 = (double)(float)(dVar4 + (double)FLOAT_80572580);
          }
        }
        else {
          dVar4 = (double)(float)(dVar4 - (double)FLOAT_80572580);
        }
        dVar5 = (double)FLOAT_80572584;
        if (dVar5 < dVar4) {
          if (dVar8 <= (double)FLOAT_8057257c) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar8 - dVar9);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
        }
        else {
          if (dVar8 <= (double)FLOAT_8057257c) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar8 - dVar9);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
          fVar1 = FLOAT_80572580 + fVar1;
        }
      }
      else {
        if (dVar8 <= dVar5) {
          if (dVar8 <= (double)FLOAT_80572584) {
            dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
          }
        }
        else {
          dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
        }
        fVar1 = (float)(dVar8 - dVar9);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 < FLOAT_80572584) {
            fVar1 = fVar1 + FLOAT_80572580;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        fVar1 = fVar1 - FLOAT_80572580;
      }
      fVar1 = ABS(fVar1);
      if (fVar1 <= (float)ABS(dVar7)) {
        local_68 = local_74;
        local_64 = local_70;
        local_60 = local_6c;
      }
      else {
        local_68 = local_5c;
        local_64 = local_58;
        local_60 = local_54;
        fVar1 = (float)ABS(dVar7);
      }
      dVar7 = (double)(FLOAT_80572554 - fVar1 / FLOAT_80572588);
      local_98 = local_68;
      local_94 = local_64;
      local_90 = local_60;
      FUN_802343c8(dVar6,&local_98,&local_98);
      local_8c = local_98;
      local_88 = local_94;
      local_84 = local_90;
      FUN_802343c8(dVar7,&local_8c,&local_8c);
      local_80 = *param_3;
      local_7c = param_3[1];
      local_78 = param_3[2];
      FUN_80234380(&local_80,&local_8c,&local_80);
      *param_2 = local_80;
      param_2[1] = local_7c;
      param_2[2] = local_78;
    }
    else {
      fVar1 = param_3[1];
      fVar2 = param_3[2];
      *param_2 = *param_3;
      param_2[1] = fVar1;
      param_2[2] = fVar2;
    }
  }
  return;
}
