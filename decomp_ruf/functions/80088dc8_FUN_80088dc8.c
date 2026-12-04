// ===== 80088dc8 FUN_80088dc8 =====

/* WARNING: Removing unreachable block (ram,0x80089204) */
/* WARNING: Removing unreachable block (ram,0x80088dd8) */

undefined4 FUN_80088dc8(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar3 = 0;
  iVar5 = 0x28;
  iVar4 = param_1;
  while ((*(int *)(iVar4 + 0x2a74) != 2 || (param_2 != *(int *)(iVar4 + 0x2a78)))) {
    iVar4 = iVar4 + 0x2c;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  local_50 = FLOAT_80572908;
  iVar4 = param_1 + iVar3 * 0x2c;
  local_54 = FLOAT_80572908;
  local_58 = FLOAT_80572908;
  FUN_802343e4((float *)(iVar4 + 0x2a94),&local_58);
  dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
  if ((float)dVar7 <= FLOAT_80572910) {
    dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    if (FLOAT_8057291c < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar7 = (double)(FLOAT_80572918 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    dVar7 = (double)((float)dVar7 - FLOAT_80572918);
  }
  local_44 = FLOAT_80572908;
  local_48 = FLOAT_80572908;
  local_4c = FLOAT_80572908;
  FUN_802343e4((float *)&DAT_804890d4,&local_4c);
  dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
  if ((float)dVar8 <= FLOAT_80572910) {
    dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    if (FLOAT_8057291c < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar8 = (double)(float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar8 = (double)(FLOAT_80572918 + (float)dVar8);
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    dVar8 = (double)((float)dVar8 - FLOAT_80572918);
  }
  if (dVar7 <= (double)FLOAT_80572910) {
    if ((double)FLOAT_8057291c < dVar7) {
      dVar9 = dVar7;
    }
    else {
      dVar9 = (double)(float)((double)FLOAT_80572918 + dVar7);
    }
  }
  else {
    dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572918);
  }
  dVar9 = (double)(float)(dVar9 - dVar8);
  if (dVar9 <= (double)FLOAT_80572910) {
    if (dVar9 < (double)FLOAT_8057291c) {
      dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572918);
    }
  }
  else {
    dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572918);
  }
  dVar6 = (double)FLOAT_80572910;
  if (dVar9 <= dVar6) {
    if (dVar7 <= dVar6) {
      if ((double)FLOAT_8057291c < dVar7) {
        dVar9 = dVar7;
      }
      else {
        dVar9 = (double)(float)((double)FLOAT_80572918 + dVar7);
      }
    }
    else {
      dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572918);
    }
    dVar9 = (double)(float)(dVar9 - dVar8);
    if (dVar9 <= (double)FLOAT_80572910) {
      if (dVar9 < (double)FLOAT_8057291c) {
        dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572918);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572918);
    }
    dVar6 = (double)FLOAT_8057291c;
    if (dVar6 < dVar9) {
      if (dVar7 <= (double)FLOAT_80572910) {
        if (dVar7 <= dVar6) {
          dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
    }
    else {
      if (dVar7 <= (double)FLOAT_80572910) {
        if (dVar7 <= dVar6) {
          dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
      fVar1 = FLOAT_80572918 + fVar1;
    }
  }
  else {
    if (dVar7 <= dVar6) {
      if (dVar7 <= (double)FLOAT_8057291c) {
        dVar7 = (double)(float)((double)FLOAT_80572918 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572918);
    }
    fVar1 = (float)(dVar7 - dVar8);
    if (fVar1 <= FLOAT_80572910) {
      if (fVar1 < FLOAT_8057291c) {
        fVar1 = fVar1 + FLOAT_80572918;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572918;
    }
    fVar1 = fVar1 - FLOAT_80572918;
  }
  *param_4 = fVar1;
  fVar1 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a80) + *(float *)(iVar4 + 0x2a8c));
  fVar2 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a84) + *(float *)(iVar4 + 0x2a90));
  *param_3 = FLOAT_80572934 * (*(float *)(iVar4 + 0x2a7c) + *(float *)(iVar4 + 0x2a88));
  param_3[2] = fVar2;
  param_3[1] = fVar1;
  return 1;
}
