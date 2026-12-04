// ===== 802e81b8 FUN_802e81b8 =====

/* WARNING: Removing unreachable block (ram,0x802e8364) */
/* WARNING: Removing unreachable block (ram,0x802e835c) */
/* WARNING: Removing unreachable block (ram,0x802e81d0) */
/* WARNING: Removing unreachable block (ram,0x802e81c8) */

void FUN_802e81b8(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  char local_48 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar1 = FLOAT_80577488;
  dVar3 = (double)FLOAT_80577488;
  *param_1 = FLOAT_80577488;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  param_1[3] = fVar1;
  *(float *)(param_2 + 0x2c) = fVar1;
  *(float *)(param_2 + 0x30) = fVar1;
  do {
    local_40 = (float)dVar3;
    local_3c = (float)dVar3;
    local_38 = (float)dVar3;
    local_34 = (float)dVar3;
    iVar2 = FUN_802e7720(&local_40,param_2,param_3,param_4,local_48);
    param_3 = param_3 + iVar2 * 2;
    param_4 = param_4 - iVar2;
    fVar1 = local_40;
    if (*param_1 <= local_40) {
      fVar1 = *param_1;
    }
    *param_1 = fVar1;
    fVar1 = local_3c;
    if (param_1[1] <= local_3c) {
      fVar1 = param_1[1];
    }
    param_1[1] = fVar1;
    fVar1 = local_38;
    if (local_38 <= param_1[2]) {
      fVar1 = param_1[2];
    }
    param_1[2] = fVar1;
    fVar1 = local_34;
    if (local_34 <= param_1[3]) {
      fVar1 = param_1[3];
    }
    param_1[3] = fVar1;
    if (local_48[0] != '\0') {
      FUN_802e7720(&local_40,param_2,-0x7fa8f0e0,1,local_48);
      if (*param_1 <= local_40) {
        local_40 = *param_1;
      }
      *param_1 = local_40;
      if (param_1[1] <= local_3c) {
        local_3c = param_1[1];
      }
      param_1[1] = local_3c;
      if (local_38 <= param_1[2]) {
        local_38 = param_1[2];
      }
      param_1[2] = local_38;
      if (local_34 <= param_1[3]) {
        local_34 = param_1[3];
      }
      param_1[3] = local_34;
    }
  } while (0 < param_4);
  return;
}
