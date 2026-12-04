// ===== 80092464 FUN_80092464 =====

void FUN_80092464(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  double dVar11;
  undefined8 uVar12;
  undefined1 uStack00000000;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar12 = FUN_80255a08();
  pfVar5 = (float *)((ulonglong)uVar12 >> 0x20);
  pfVar7 = (float *)uVar12;
  uVar9 = (uint)(*param_4 < *pfVar5);
  if (pfVar5[3] < *param_4) {
    uVar9 = uVar9 | 2;
  }
  if (param_4[1] < pfVar5[1]) {
    uVar9 = uVar9 | 4;
  }
  if (pfVar5[4] < param_4[1]) {
    uVar9 = uVar9 | 8;
  }
  if (param_4[2] < pfVar5[2]) {
    uVar9 = uVar9 | 0x10;
  }
  if (pfVar5[5] < param_4[2]) {
    uVar9 = uVar9 | 0x20;
  }
  if (&uStack00000000 != (undefined1 *)0x34) {
    local_34 = uVar9;
  }
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  else {
    uVar8 = (uint)(*param_5 < *pfVar5);
    if (pfVar5[3] < *param_5) {
      uVar8 = uVar8 | 2;
    }
    if (param_5[1] < pfVar5[1]) {
      uVar8 = uVar8 | 4;
    }
    if (pfVar5[4] < param_5[1]) {
      uVar8 = uVar8 | 8;
    }
    if (param_5[2] < pfVar5[2]) {
      uVar8 = uVar8 | 0x10;
    }
    if (pfVar5[5] < param_5[2]) {
      uVar8 = uVar8 | 0x20;
    }
    if (&uStack00000000 != (undefined1 *)0x38) {
      local_38 = uVar8;
    }
    uVar9 = countLeadingZeros(uVar9 & uVar8);
    uVar9 = uVar9 >> 5;
  }
  if (uVar9 != 0) {
    if (local_34 == 0) {
      fVar1 = param_4[1];
      fVar2 = param_4[2];
      *pfVar7 = *param_4;
      local_30 = *param_5;
      pfVar7[1] = fVar1;
      local_2c = param_5[1];
      pfVar7[2] = fVar2;
      local_28 = param_5[2];
      FUN_802343a4(&local_30,param_4,&local_30);
      fVar1 = FLOAT_805729c8;
      *param_3 = local_30;
      param_3[1] = local_2c;
      param_3[2] = local_28;
      param_3[1] = fVar1;
      dVar11 = FUN_80234440(param_3);
      if (dVar11 < (double)FLOAT_805729cc) {
        *param_3 = DAT_804890d4;
        param_3[1] = DAT_804890d8;
        param_3[2] = DAT_804890dc;
      }
      bVar10 = false;
      if (((FLOAT_805729c8 == *param_3) && (FLOAT_805729c8 == param_3[1])) &&
         (FLOAT_805729c8 == param_3[2])) {
        bVar10 = true;
      }
      if (!bVar10) {
        FUN_802343e4(param_3,param_3);
      }
      dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      if ((float)dVar11 <= FLOAT_805729d0) {
        dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        if (FLOAT_805729d8 < (float)dVar11) {
          dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
          fVar1 = (float)dVar11;
        }
        else {
          dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
          fVar1 = FLOAT_805729d4 + (float)dVar11;
        }
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        fVar1 = (float)dVar11 - FLOAT_805729d4;
      }
      fVar4 = FLOAT_805729f4;
      fVar3 = FLOAT_805729e8;
      fVar2 = FLOAT_805729c8;
      fVar1 = (FLOAT_805729dc * fVar1) / FLOAT_805729d0;
      if ((FLOAT_805729e0 < fVar1) || (fVar1 < FLOAT_805729e4)) {
        if ((fVar1 <= FLOAT_805729e0) || (FLOAT_805729ec < fVar1)) {
          if ((FLOAT_805729e4 <= fVar1) || (fVar1 < FLOAT_805729f0)) {
            *param_3 = FLOAT_805729c8;
            param_3[2] = fVar4;
            param_3[1] = fVar2;
          }
          else {
            param_3[2] = FLOAT_805729c8;
            *param_3 = fVar4;
            param_3[1] = fVar2;
          }
        }
        else {
          param_3[2] = FLOAT_805729c8;
          *param_3 = fVar3;
          param_3[1] = fVar2;
        }
      }
      else {
        *param_3 = FLOAT_805729c8;
        param_3[2] = fVar3;
        param_3[1] = fVar2;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 1;
      }
    }
    else {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      if ((local_34 & 1) != 0) {
        iVar6 = FUN_80092278((double)*pfVar5,(int)pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (*param_4 <= *param_5) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          *param_3 = fVar2;
          param_3[2] = fVar1;
          param_3[1] = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 2) != 0) {
        iVar6 = FUN_80092278((double)pfVar5[3],(int)pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (*param_4 <= *param_5) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          *param_3 = fVar2;
          param_3[2] = fVar1;
          param_3[1] = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 4) != 0) {
        iVar6 = FUN_8009231c((double)pfVar5[1],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[1] <= param_5[1]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[1] = fVar2;
          param_3[2] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 8) != 0) {
        iVar6 = FUN_8009231c((double)pfVar5[4],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[1] <= param_5[1]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[1] = fVar2;
          param_3[2] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 0x10) != 0) {
        iVar6 = FUN_800923c0((double)pfVar5[2],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[2] <= param_5[2]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[2] = fVar2;
          param_3[1] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if ((local_34 & 0x20) != 0) {
        iVar6 = FUN_800923c0((double)pfVar5[5],pfVar5,pfVar7,param_4,param_5);
        fVar1 = FLOAT_805729c8;
        if (iVar6 != 0) {
          if (param_4[2] <= param_5[2]) {
            fVar2 = FLOAT_805729f4;
          }
          else {
            fVar2 = FLOAT_805729e8;
          }
          param_3[2] = fVar2;
          param_3[1] = fVar1;
          *param_3 = fVar1;
          goto LAB_800932e0;
        }
      }
      if (local_38 == 0) {
        if ((local_34 & 1) != 0) {
          FUN_80092278((double)*pfVar5,(int)pfVar5,pfVar7,param_4,param_5);
          fVar1 = pfVar7[1];
          if (pfVar5[1] <= fVar1) {
            if (fVar1 <= pfVar5[4]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = pfVar5[1];
              fVar2 = pfVar7[1];
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[4], fVar2 <= pfVar5[4])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              pfVar7[1] = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = *param_4;
              fVar3 = *param_5;
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              *param_3 = fVar1;
              param_3[2] = fVar2;
              param_3[1] = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 2) != 0) {
          FUN_80092278((double)pfVar5[3],(int)pfVar5,pfVar7,param_4,param_5);
          fVar1 = pfVar7[1];
          if (pfVar5[1] <= fVar1) {
            if (fVar1 <= pfVar5[4]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = pfVar5[1];
              fVar2 = pfVar7[1];
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[4], fVar2 <= pfVar5[4])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              pfVar7[1] = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = *param_4;
              fVar3 = *param_5;
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              *param_3 = fVar1;
              param_3[2] = fVar2;
              param_3[1] = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 4) != 0) {
          FUN_8009231c((double)pfVar5[1],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[1];
              fVar3 = param_5[1];
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[1] = fVar1;
              param_3[2] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 8) != 0) {
          FUN_8009231c((double)pfVar5[4],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[2];
            if (pfVar5[2] <= fVar1) {
              if (fVar1 <= pfVar5[5]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[5]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[2] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[2];
              fVar3 = pfVar7[2];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[5], fVar3 <= pfVar5[5])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[1];
              fVar3 = param_5[1];
              pfVar7[2] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[1] = fVar1;
              param_3[2] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 0x10) != 0) {
          FUN_800923c0((double)pfVar5[2],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[1];
            if (pfVar5[1] <= fVar1) {
              if (fVar1 <= pfVar5[4]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[1];
              fVar3 = pfVar7[1];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[4], fVar3 <= pfVar5[4])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[2];
              fVar3 = param_5[2];
              pfVar7[1] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[2] = fVar1;
              param_3[1] = fVar2;
              *param_3 = fVar2;
              goto LAB_800932e0;
            }
          }
        }
        if ((local_34 & 0x20) != 0) {
          FUN_800923c0((double)pfVar5[5],pfVar5,pfVar7,param_4,param_5);
          fVar1 = *pfVar7;
          if (*pfVar5 <= fVar1) {
            if (fVar1 <= pfVar5[3]) {
              bVar10 = true;
            }
            else {
              bVar10 = (double)(fVar1 - pfVar5[3]) < DOUBLE_805729f8;
            }
          }
          else {
            bVar10 = (double)(*pfVar5 - fVar1) < DOUBLE_805729f8;
          }
          if (bVar10) {
            fVar1 = pfVar7[1];
            if (pfVar5[1] <= fVar1) {
              if (fVar1 <= pfVar5[4]) {
                bVar10 = true;
              }
              else {
                bVar10 = (double)(fVar1 - pfVar5[4]) < DOUBLE_805729f8;
              }
            }
            else {
              bVar10 = (double)(pfVar5[1] - fVar1) < DOUBLE_805729f8;
            }
            if (bVar10) {
              fVar1 = *pfVar5;
              fVar2 = *pfVar7;
              if ((fVar1 <= fVar2) && (fVar1 = pfVar5[3], fVar2 <= pfVar5[3])) {
                fVar1 = fVar2;
              }
              fVar2 = pfVar5[1];
              fVar3 = pfVar7[1];
              *pfVar7 = fVar1;
              if ((fVar2 <= fVar3) && (fVar2 = pfVar5[4], fVar3 <= pfVar5[4])) {
                fVar2 = fVar3;
              }
              fVar1 = param_4[2];
              fVar3 = param_5[2];
              pfVar7[1] = fVar2;
              fVar2 = FLOAT_805729c8;
              if (fVar1 <= fVar3) {
                fVar1 = FLOAT_805729f4;
              }
              else {
                fVar1 = FLOAT_805729e8;
              }
              param_3[2] = fVar1;
              param_3[1] = fVar2;
              *param_3 = fVar2;
            }
          }
        }
      }
    }
  }
LAB_800932e0:
  FUN_80255a54();
  return;
}
