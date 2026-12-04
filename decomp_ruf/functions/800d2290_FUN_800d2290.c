// ===== 800d2290 FUN_800d2290 =====

/* WARNING: Removing unreachable block (ram,0x800d2750) */
/* WARNING: Removing unreachable block (ram,0x800d2748) */
/* WARNING: Removing unreachable block (ram,0x800d22a8) */
/* WARNING: Removing unreachable block (ram,0x800d22a0) */

int FUN_800d2290(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar4 = FUN_800d1cf8(param_1);
  if (iVar4 == 0) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    }
    else {
      pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    }
    local_34 = *pfVar5;
    local_30 = pfVar5[1];
    local_2c = pfVar5[2];
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
    }
    else {
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x20) + 0x2c))();
    }
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_40 = *pfVar5;
    local_3c = pfVar5[1];
    local_38 = pfVar5[2];
    FUN_802343a4(&local_40,&local_34,&local_40);
    fVar3 = DAT_804890dc;
    fVar2 = DAT_804890d4;
    dVar8 = FUN_80262704(dVar7);
    dVar8 = (double)(float)dVar8;
    dVar7 = FUN_80262b10(dVar7);
    fVar1 = (float)((double)fVar2 * dVar8 + (double)(float)((double)fVar3 * (double)(float)dVar7));
    fVar2 = (float)((double)fVar2 * -(double)(float)dVar7 + (double)(float)((double)fVar3 * dVar8));
    dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
    if ((float)dVar7 <= FLOAT_805730d0) {
      dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
      if (FLOAT_805730e8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
        dVar7 = (double)(FLOAT_805730e4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
      dVar7 = (double)((float)dVar7 - FLOAT_805730e4);
    }
    dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
    if ((float)dVar8 <= FLOAT_805730d0) {
      dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      if (FLOAT_805730e8 < (float)dVar8) {
        dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar8 = (double)(float)dVar8;
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar8 = (double)(FLOAT_805730e4 + (float)dVar8);
      }
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      dVar8 = (double)((float)dVar8 - FLOAT_805730e4);
    }
    if (dVar7 <= (double)FLOAT_805730d0) {
      if ((double)FLOAT_805730e8 < dVar7) {
        dVar9 = dVar7;
      }
      else {
        dVar9 = (double)(float)((double)FLOAT_805730e4 + dVar7);
      }
    }
    else {
      dVar9 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
    }
    dVar9 = (double)(float)(dVar9 - dVar8);
    if (dVar9 <= (double)FLOAT_805730d0) {
      if (dVar9 < (double)FLOAT_805730e8) {
        dVar9 = (double)(float)(dVar9 + (double)FLOAT_805730e4);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_805730e4);
    }
    dVar6 = (double)FLOAT_805730d0;
    if (dVar9 <= dVar6) {
      if (dVar7 <= dVar6) {
        if ((double)FLOAT_805730e8 < dVar7) {
          dVar9 = dVar7;
        }
        else {
          dVar9 = (double)(float)((double)FLOAT_805730e4 + dVar7);
        }
      }
      else {
        dVar9 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
      }
      dVar9 = (double)(float)(dVar9 - dVar8);
      if (dVar9 <= (double)FLOAT_805730d0) {
        if (dVar9 < (double)FLOAT_805730e8) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_805730e4);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_805730e4);
      }
      dVar6 = (double)FLOAT_805730e8;
      if (dVar6 < dVar9) {
        if (dVar7 <= (double)FLOAT_805730d0) {
          if (dVar7 <= dVar6) {
            dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_805730d0) {
          if (fVar1 < FLOAT_805730e8) {
            fVar1 = fVar1 + FLOAT_805730e4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730e4;
        }
      }
      else {
        if (dVar7 <= (double)FLOAT_805730d0) {
          if (dVar7 <= dVar6) {
            dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_805730d0) {
          if (fVar1 < FLOAT_805730e8) {
            fVar1 = fVar1 + FLOAT_805730e4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730e4;
        }
        fVar1 = FLOAT_805730e4 + fVar1;
      }
    }
    else {
      if (dVar7 <= dVar6) {
        if (dVar7 <= (double)FLOAT_805730e8) {
          dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_805730d0) {
        if (fVar1 < FLOAT_805730e8) {
          fVar1 = fVar1 + FLOAT_805730e4;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730e4;
      }
      fVar1 = fVar1 - FLOAT_805730e4;
    }
    if (FLOAT_805730ec <= ABS(fVar1)) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x138) = *(undefined4 *)(param_1 + 0x2c);
    }
  }
  return iVar4;
}
