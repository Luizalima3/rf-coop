// ===== 802e2b38 FUN_802e2b38 =====

/* WARNING: Removing unreachable block (ram,0x802e2c34) */
/* WARNING: Removing unreachable block (ram,0x802e2b48) */

void FUN_802e2b38(int param_1,float *param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  double dVar3;
  uint local_38 [2];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar2 = FLOAT_80577444;
  iVar1 = param_4 * 2;
  dVar3 = (double)FLOAT_80577444;
  *param_2 = FLOAT_80577444;
  param_2[2] = fVar2;
  param_2[1] = fVar2;
  param_2[3] = fVar2;
  *(float *)(param_1 + 0x2c) = fVar2;
  *(float *)(param_1 + 0x30) = fVar2;
  local_38[0] = param_3;
  do {
    local_30 = (float)dVar3;
    local_2c = (float)dVar3;
    local_28 = (float)dVar3;
    local_24 = (float)dVar3;
    FUN_802e24b0(param_1,&local_30,local_38,param_4);
    param_4 = (int)((param_3 + iVar1) - local_38[0]) / 2;
    if (*param_2 <= local_30) {
      local_30 = *param_2;
    }
    *param_2 = local_30;
    if (param_2[1] <= local_2c) {
      local_2c = param_2[1];
    }
    param_2[1] = local_2c;
    if (local_28 <= param_2[2]) {
      local_28 = param_2[2];
    }
    param_2[2] = local_28;
    if (local_24 <= param_2[3]) {
      local_24 = param_2[3];
    }
    param_2[3] = local_24;
  } while (0 < param_4);
  return;
}
