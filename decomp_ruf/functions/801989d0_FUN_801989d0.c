// ===== 801989d0 FUN_801989d0 =====

void FUN_801989d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (param_2 != 2) {
    if (1 < param_2) {
      if (3 < param_2) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0xb4);
      if (iVar3 == 2) {
        return;
      }
      if (1 < iVar3) {
        if (3 < iVar3) {
          return;
        }
        fVar1 = *(float *)(param_1 + 0xb0);
        if (fVar1 < FLOAT_8057566c) {
          *(float *)(param_1 + 0xac) = FLOAT_8057563c;
          return;
        }
        if (fVar1 <= FLOAT_80575670) {
          *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575670 - fVar1)) / FLOAT_80575650;
          return;
        }
        if (FLOAT_80575648 <= fVar1) {
          if (FLOAT_8057564c < fVar1) {
            *(float *)(param_1 + 0xac) = FLOAT_8057563c;
            return;
          }
          *(float *)(param_1 + 0xac) =
               FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
          return;
        }
        *(float *)(param_1 + 0xac) = FLOAT_80575638;
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (fVar1 < FLOAT_80575648) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      if (fVar1 <= FLOAT_8057564c) {
        *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
        return;
      }
      if (FLOAT_8057565c <= fVar1) {
        fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
        fVar2 = FLOAT_8057563c;
        if (FLOAT_8057563c <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)(param_1 + 0xac) = fVar2;
        return;
      }
      *(float *)(param_1 + 0xac) = FLOAT_80575638;
      return;
    }
    if (param_2 != 0) {
      if (param_2 < 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0xb4);
      if (iVar3 == 2) {
        return;
      }
      if (1 < iVar3) {
        if (3 < iVar3) {
          return;
        }
        fVar1 = *(float *)(param_1 + 0xb0);
        if (fVar1 < FLOAT_80575654) {
          *(float *)(param_1 + 0xac) = FLOAT_8057563c;
          return;
        }
        if (fVar1 <= FLOAT_80575658) {
          *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
          return;
        }
        if (FLOAT_80575664 <= fVar1) {
          if (FLOAT_80575668 < fVar1) {
            *(float *)(param_1 + 0xac) = FLOAT_8057563c;
            return;
          }
          *(float *)(param_1 + 0xac) =
               FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575668 - fVar1)) / FLOAT_80575650;
          return;
        }
        *(float *)(param_1 + 0xac) = FLOAT_80575638;
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (fVar1 < FLOAT_80575664) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      if (fVar1 <= FLOAT_80575668) {
        *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575668 - fVar1)) / FLOAT_80575650;
        return;
      }
      if (FLOAT_8057565c <= fVar1) {
        fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
        fVar2 = FLOAT_8057563c;
        if (FLOAT_8057563c <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)(param_1 + 0xac) = fVar2;
        return;
      }
      *(float *)(param_1 + 0xac) = FLOAT_80575638;
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 == 2) {
    return;
  }
  if (1 < iVar3) {
    if (3 < iVar3) {
      return;
    }
    fVar1 = *(float *)(param_1 + 0xb0);
    if (fVar1 < FLOAT_80575648) {
      *(float *)(param_1 + 0xac) = FLOAT_8057563c;
      return;
    }
    if (fVar1 <= FLOAT_8057564c) {
      *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_8057564c - fVar1)) / FLOAT_80575650;
      return;
    }
    if (FLOAT_80575654 <= fVar1) {
      if (FLOAT_80575658 < fVar1) {
        *(float *)(param_1 + 0xac) = FLOAT_8057563c;
        return;
      }
      *(float *)(param_1 + 0xac) =
           FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
      return;
    }
    *(float *)(param_1 + 0xac) = FLOAT_80575638;
    return;
  }
  if (iVar3 < 1) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xb0);
  if (fVar1 < FLOAT_80575654) {
    *(float *)(param_1 + 0xac) = FLOAT_8057563c;
    return;
  }
  if (fVar1 <= FLOAT_80575658) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575650 - (FLOAT_80575658 - fVar1)) / FLOAT_80575650;
    return;
  }
  if (FLOAT_8057565c <= fVar1) {
    fVar1 = FLOAT_80575638 - (FLOAT_80575650 - (FLOAT_80575644 - fVar1)) / FLOAT_80575660;
    fVar2 = FLOAT_8057563c;
    if (FLOAT_8057563c <= fVar1) {
      fVar2 = fVar1;
    }
    *(float *)(param_1 + 0xac) = fVar2;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_80575638;
  return;
}
