// ===== 800a64ac FUN_800a64ac =====

/* WARNING: Removing unreachable block (ram,0x800a6844) */
/* WARNING: Removing unreachable block (ram,0x800a64bc) */

int FUN_800a64ac(float *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double in_f31;
  double in_ps31_1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_30 = FLOAT_80572ad8;
  local_34 = FLOAT_80572ad8;
  local_38 = FLOAT_80572ad8;
  FUN_802343e4(param_1,&local_38);
  dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar3 <= FLOAT_80572b0c) {
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_80572b14 < (float)dVar3) {
      dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar3 = (double)(float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar3 = (double)(FLOAT_80572b10 + (float)dVar3);
    }
  }
  else {
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar3 = (double)((float)dVar3 - FLOAT_80572b10);
  }
  local_24 = FLOAT_80572ad8;
  local_28 = FLOAT_80572ad8;
  local_2c = FLOAT_80572ad8;
  FUN_802343e4((float *)&DAT_804890d4,&local_2c);
  dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
  if ((float)dVar4 <= FLOAT_80572b0c) {
    dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
    if (FLOAT_80572b14 < (float)dVar4) {
      dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
      dVar4 = (double)(float)dVar4;
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
      dVar4 = (double)(FLOAT_80572b10 + (float)dVar4);
    }
  }
  else {
    dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
    dVar4 = (double)((float)dVar4 - FLOAT_80572b10);
  }
  if (dVar3 <= (double)FLOAT_80572b0c) {
    if ((double)FLOAT_80572b14 < dVar3) {
      dVar5 = dVar3;
    }
    else {
      dVar5 = (double)(float)((double)FLOAT_80572b10 + dVar3);
    }
  }
  else {
    dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
  }
  dVar5 = (double)(float)(dVar5 - dVar4);
  if (dVar5 <= (double)FLOAT_80572b0c) {
    if (dVar5 < (double)FLOAT_80572b14) {
      dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572b10);
    }
  }
  else {
    dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572b10);
  }
  dVar2 = (double)FLOAT_80572b0c;
  if (dVar5 <= dVar2) {
    if (dVar3 <= dVar2) {
      if ((double)FLOAT_80572b14 < dVar3) {
        dVar5 = dVar3;
      }
      else {
        dVar5 = (double)(float)((double)FLOAT_80572b10 + dVar3);
      }
    }
    else {
      dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
    }
    dVar5 = (double)(float)(dVar5 - dVar4);
    if (dVar5 <= (double)FLOAT_80572b0c) {
      if (dVar5 < (double)FLOAT_80572b14) {
        dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572b10);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572b10);
    }
    dVar2 = (double)FLOAT_80572b14;
    if (dVar2 < dVar5) {
      if (dVar3 <= (double)FLOAT_80572b0c) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572b0c) {
        if (fVar1 < FLOAT_80572b14) {
          fVar1 = fVar1 + FLOAT_80572b10;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572b10;
      }
    }
    else {
      if (dVar3 <= (double)FLOAT_80572b0c) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572b0c) {
        if (fVar1 < FLOAT_80572b14) {
          fVar1 = fVar1 + FLOAT_80572b10;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572b10;
      }
      fVar1 = FLOAT_80572b10 + fVar1;
    }
  }
  else {
    if (dVar3 <= dVar2) {
      if (dVar3 <= (double)FLOAT_80572b14) {
        dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
      }
    }
    else {
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
    }
    fVar1 = (float)(dVar3 - dVar4);
    if (fVar1 <= FLOAT_80572b0c) {
      if (fVar1 < FLOAT_80572b14) {
        fVar1 = fVar1 + FLOAT_80572b10;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572b10;
    }
    fVar1 = fVar1 - FLOAT_80572b10;
  }
  fVar1 = (FLOAT_80572b18 * fVar1) / FLOAT_80572b0c;
  if (fVar1 < FLOAT_80572ad8) {
    fVar1 = fVar1 + FLOAT_80572b1c;
  }
  return (int)fVar1;
}
