// ===== 8008b15c FUN_8008b15c =====

/* WARNING: Removing unreachable block (ram,0x8008b49c) */
/* WARNING: Removing unreachable block (ram,0x8008b16c) */

double FUN_8008b15c(float *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
  if ((float)dVar3 <= FLOAT_80572910) {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    if (FLOAT_8057291c < (float)dVar3) {
      dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
      dVar3 = (double)(float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
      dVar3 = (double)(FLOAT_80572918 + (float)dVar3);
    }
  }
  else {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    dVar3 = (double)((float)dVar3 - FLOAT_80572918);
  }
  dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
  if ((float)dVar4 <= FLOAT_80572910) {
    dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
    if (FLOAT_8057291c < (float)dVar4) {
      dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
      dVar4 = (double)(float)dVar4;
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
      dVar4 = (double)(FLOAT_80572918 + (float)dVar4);
    }
  }
  else {
    dVar4 = thunk_FUN_8025f2dc((double)*param_2,(double)param_2[2]);
    dVar4 = (double)((float)dVar4 - FLOAT_80572918);
  }
  if (dVar3 <= (double)FLOAT_80572910) {
    if ((double)FLOAT_8057291c < dVar3) {
      dVar5 = dVar3;
    }
    else {
      dVar5 = (double)(float)((double)FLOAT_80572918 + dVar3);
    }
  }
  else {
    dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572918);
  }
  dVar5 = (double)(float)(dVar5 - dVar4);
  if (dVar5 <= (double)FLOAT_80572910) {
    if (dVar5 < (double)FLOAT_8057291c) {
      dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572918);
    }
  }
  else {
    dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572918);
  }
  dVar2 = (double)FLOAT_80572910;
  if (dVar5 <= dVar2) {
    if (dVar3 <= dVar2) {
      if ((double)FLOAT_8057291c < dVar3) {
        dVar5 = dVar3;
      }
      else {
        dVar5 = (double)(float)((double)FLOAT_80572918 + dVar3);
      }
    }
    else {
      dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572918);
    }
    dVar5 = (double)(float)(dVar5 - dVar4);
    if (dVar5 <= (double)FLOAT_80572910) {
      if (dVar5 < (double)FLOAT_8057291c) {
        dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572918);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572918);
    }
    dVar2 = (double)FLOAT_8057291c;
    if (dVar2 < dVar5) {
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
      dVar3 = (double)(float)(dVar3 - dVar4);
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 < (double)FLOAT_8057291c) {
          dVar3 = (double)(float)(dVar3 + (double)FLOAT_80572918);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
    }
    else {
      if (dVar3 <= (double)FLOAT_80572910) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572910) {
        if (fVar1 < FLOAT_8057291c) {
          fVar1 = fVar1 + FLOAT_80572918;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572918;
      }
      dVar3 = (double)(FLOAT_80572918 + fVar1);
    }
  }
  else {
    if (dVar3 <= dVar2) {
      if (dVar3 <= (double)FLOAT_8057291c) {
        dVar3 = (double)(float)((double)FLOAT_80572918 + dVar3);
      }
    }
    else {
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572918);
    }
    fVar1 = (float)(dVar3 - dVar4);
    if (fVar1 <= FLOAT_80572910) {
      if (fVar1 < FLOAT_8057291c) {
        fVar1 = fVar1 + FLOAT_80572918;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572918;
    }
    dVar3 = (double)(fVar1 - FLOAT_80572918);
  }
  return dVar3;
}
