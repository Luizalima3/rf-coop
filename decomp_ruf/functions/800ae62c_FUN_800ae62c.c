// ===== 800ae62c FUN_800ae62c =====

/* WARNING: Removing unreachable block (ram,0x800ae98c) */
/* WARNING: Removing unreachable block (ram,0x800ae984) */
/* WARNING: Removing unreachable block (ram,0x800ae97c) */
/* WARNING: Removing unreachable block (ram,0x800ae974) */
/* WARNING: Removing unreachable block (ram,0x800ae96c) */
/* WARNING: Removing unreachable block (ram,0x800ae964) */
/* WARNING: Removing unreachable block (ram,0x800ae95c) */
/* WARNING: Removing unreachable block (ram,0x800ae954) */
/* WARNING: Removing unreachable block (ram,0x800ae674) */
/* WARNING: Removing unreachable block (ram,0x800ae66c) */
/* WARNING: Removing unreachable block (ram,0x800ae664) */
/* WARNING: Removing unreachable block (ram,0x800ae65c) */
/* WARNING: Removing unreachable block (ram,0x800ae654) */
/* WARNING: Removing unreachable block (ram,0x800ae64c) */
/* WARNING: Removing unreachable block (ram,0x800ae644) */
/* WARNING: Removing unreachable block (ram,0x800ae63c) */

bool FUN_800ae62c(double param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  
  local_a0 = *param_5;
  local_9c = param_5[1];
  local_98 = param_5[2];
  FUN_802343a4(&local_a0,param_4,&local_a0);
  local_ac = *param_2;
  local_a8 = param_2[1];
  local_a4 = param_2[2];
  FUN_802343a4(&local_ac,param_4,&local_ac);
  local_b8 = *param_3;
  local_b4 = param_3[1];
  local_b0 = param_3[2];
  FUN_802343a4(&local_b8,param_2,&local_b8);
  dVar12 = (double)(local_a4 * local_98 + local_ac * local_a0 + local_a8 * local_9c);
  dVar11 = (double)(local_b0 * local_98 + local_b8 * local_a0 + local_b4 * local_9c);
  dVar10 = (double)(local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c);
  if (((double)FLOAT_80572bf8 <= dVar12) ||
     ((double)FLOAT_80572bf8 <= (double)(float)(dVar12 + dVar11))) {
    if ((dVar12 <= dVar10) || ((double)(float)(dVar12 + dVar11) <= dVar10)) {
      dVar9 = (double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4);
      dVar7 = (double)(float)(dVar10 * dVar9 - (double)(float)(dVar11 * dVar11));
      dVar8 = (double)(local_a4 * local_b0 + local_ac * local_b8 + local_a8 * local_b4);
      dVar6 = -(double)(float)(param_1 * param_1 -
                              (double)(local_a4 * local_a4 +
                                      local_ac * local_ac + local_a8 * local_a8));
      dVar3 = (double)(float)(dVar10 * dVar6 - (double)(float)(dVar12 * dVar12));
      if (FLOAT_80572bfc <= (float)ABS(dVar7)) {
        dVar5 = (double)(float)(dVar10 * dVar8 - (double)(float)(dVar11 * dVar12));
        dVar3 = (double)(float)(dVar5 * dVar5 - (double)(float)(dVar7 * dVar3));
        if ((double)FLOAT_80572bf8 <= dVar3) {
          dVar3 = thunk_FUN_80262c78(dVar3);
          dVar4 = (double)FLOAT_80572bf8;
          fVar1 = (float)((double)(float)(-dVar5 - (double)(float)dVar3) / dVar7);
          dVar3 = (double)fVar1;
          *param_6 = fVar1;
          if ((dVar3 < dVar4) || ((double)FLOAT_80572c00 < dVar3)) {
            bVar2 = false;
          }
          else {
            dVar3 = (double)(float)(dVar3 * dVar11 + dVar12);
            if (dVar4 <= dVar3) {
              if (dVar3 <= dVar10) {
                bVar2 = true;
              }
              else if (dVar11 < dVar4) {
                dVar3 = (double)FLOAT_80572c04;
                fVar1 = (float)((double)(float)(dVar10 - dVar12) / dVar11);
                dVar7 = (double)fVar1;
                *param_6 = fVar1;
                bVar2 = (double)(float)(dVar7 * (double)(float)(dVar3 * (double)(float)(dVar8 - 
                                                  dVar11) + (double)(float)(dVar7 * dVar9)) +
                                       -(double)(float)(dVar3 * dVar12 -
                                                       (double)(float)(dVar6 + dVar10))) <= dVar4;
              }
              else {
                bVar2 = false;
              }
            }
            else if (dVar4 < dVar11) {
              dVar10 = (double)FLOAT_80572c04;
              dVar3 = (double)(float)(-dVar12 / dVar11);
              *param_6 = (float)(-dVar12 / dVar11);
              bVar2 = (double)(float)((double)(float)(dVar10 * dVar3) *
                                      (double)(float)(dVar3 * dVar9 + dVar8) + dVar6) <= dVar4;
            }
            else {
              bVar2 = false;
            }
          }
        }
        else {
          bVar2 = false;
        }
      }
      else if (dVar3 <= (double)FLOAT_80572bf8) {
        if ((double)FLOAT_80572bf8 <= dVar12) {
          if (dVar12 <= dVar10) {
            *param_6 = FLOAT_80572bf8;
          }
          else {
            *param_6 = (float)((double)(float)(dVar11 - dVar8) / dVar9);
          }
        }
        else {
          *param_6 = (float)(-dVar8 / dVar9);
        }
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
