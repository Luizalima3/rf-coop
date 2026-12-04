// ===== 801d4e1c FUN_801d4e1c =====

/* WARNING: Removing unreachable block (ram,0x801d4fe8) */
/* WARNING: Removing unreachable block (ram,0x801d4fe0) */
/* WARNING: Removing unreachable block (ram,0x801d4e34) */
/* WARNING: Removing unreachable block (ram,0x801d4e2c) */

double FUN_801d4e1c(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  local_40 = FLOAT_8057600c;
  local_3c = FLOAT_8057600c;
  local_38 = FLOAT_80576034;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  fVar3 = local_38;
  fVar2 = local_40;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_40 = (float)((double)fVar2 * dVar5 + (double)(float)((double)fVar3 * (double)(float)dVar4));
  local_38 = (float)((double)fVar2 * -(double)(float)dVar4 + (double)(float)((double)fVar3 * dVar5))
  ;
  dVar4 = FUN_80234428(&local_40);
  if (dVar4 <= (double)FLOAT_80576038) {
    local_40 = DAT_804890c8;
    local_3c = DAT_804890cc;
    local_38 = DAT_804890d0;
  }
  else {
    bVar1 = false;
    if (((FLOAT_8057600c == local_40) && (FLOAT_8057600c == local_3c)) &&
       (FLOAT_8057600c == local_38)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_40,&local_40);
    }
  }
  FUN_801d4938(&local_4c,param_1);
  dVar4 = FUN_80234428(&local_4c);
  if (dVar4 <= (double)FLOAT_80576038) {
    local_4c = DAT_804890c8;
    local_48 = DAT_804890cc;
    local_44 = DAT_804890d0;
  }
  else {
    bVar1 = false;
    if (((FLOAT_8057600c == local_4c) && (FLOAT_8057600c == local_48)) &&
       (FLOAT_8057600c == local_44)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_4c,&local_4c);
    }
  }
  return (double)(local_38 * local_44 + local_40 * local_4c + local_3c * local_48);
}
