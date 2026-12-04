// ===== 800b2200 FUN_800b2200 =====

/* WARNING: Removing unreachable block (ram,0x800b2450) */
/* WARNING: Removing unreachable block (ram,0x800b2448) */
/* WARNING: Removing unreachable block (ram,0x800b2440) */
/* WARNING: Removing unreachable block (ram,0x800b2220) */
/* WARNING: Removing unreachable block (ram,0x800b2218) */
/* WARNING: Removing unreachable block (ram,0x800b2210) */

void FUN_800b2200(double param_1,double param_2,int param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  pfVar4 = (float *)FUN_800b3344(param_3);
  local_48 = *pfVar4;
  local_44 = pfVar4[1];
  local_40 = pfVar4[2];
  FUN_802343a4(&local_48,(float *)(param_3 + 0xcf4),&local_48);
  dVar5 = FUN_80234440(&local_48);
  if ((double)FLOAT_80572bfc < dVar5) {
    bVar1 = false;
    if (((FLOAT_80572bf8 == local_48) && (FLOAT_80572bf8 == local_44)) &&
       (FLOAT_80572bf8 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    fVar3 = local_40;
    fVar2 = local_48;
    if (param_4 == 2) {
      dVar5 = FUN_80262704(DOUBLE_80572c50);
      dVar6 = (double)(float)dVar5;
      dVar5 = FUN_80262b10(DOUBLE_80572c50);
      local_48 = (float)((double)fVar2 * dVar6 +
                        (double)(float)((double)fVar3 * (double)(float)dVar5));
      local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                        (double)(float)((double)fVar3 * dVar6));
    }
    else if (param_4 < 2) {
      if (0 < param_4) {
        dVar5 = FUN_80262704(DOUBLE_80572c48);
        dVar6 = (double)(float)dVar5;
        dVar5 = FUN_80262b10(DOUBLE_80572c48);
        local_48 = (float)((double)fVar2 * dVar6 +
                          (double)(float)((double)fVar3 * (double)(float)dVar5));
        local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                          (double)(float)((double)fVar3 * dVar6));
      }
    }
    else if (param_4 < 4) {
      dVar5 = FUN_80262704(DOUBLE_80572c58);
      dVar6 = (double)(float)dVar5;
      dVar5 = FUN_80262b10(DOUBLE_80572c58);
      local_48 = (float)((double)fVar2 * dVar6 +
                        (double)(float)((double)fVar3 * (double)(float)dVar5));
      local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                        (double)(float)((double)fVar3 * dVar6));
    }
    FUN_802343c8(param_1,&local_48,&local_48);
    local_54 = local_48;
    local_50 = local_44;
    local_4c = local_40;
    FUN_80234380(&local_54,(float *)(param_3 + 0xcf4),&local_54);
    FUN_800b2cdc(param_2,param_3,&local_54,0,0,1,0);
  }
  return;
}
