// ===== 8032b440 FUN_8032b440 =====

/* WARNING: Removing unreachable block (ram,0x8032b7a4) */
/* WARNING: Removing unreachable block (ram,0x8032b450) */

void FUN_8032b440(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  uint uStack_1c;
  
  uVar4 = (uint)*(byte *)(param_2 + 0x9a);
  local_30 = *(float *)(param_2 + 0x40);
  local_2c = *(float *)(param_2 + 0x44);
  local_28 = *(float *)(param_2 + 0x48);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_30 = local_30 +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x9b);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_2c = local_2c +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x9c);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_28 = local_28 +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  iVar3 = *(int *)(param_2 + 200);
  local_30 = local_30 + *(float *)(iVar3 + 0x60);
  local_2c = local_2c + *(float *)(iVar3 + 100);
  dVar5 = (double)FLOAT_80577c40;
  local_28 = local_28 + *(float *)(iVar3 + 0x68);
  local_34 = FLOAT_80577c40;
  local_38 = FLOAT_80577c48;
  local_3c = FLOAT_80577c40;
  local_40 = FLOAT_80577c48;
  local_44 = FLOAT_80577c40;
  local_48 = FLOAT_80577c48;
  if (param_3 == 2) {
    if (dVar5 != (double)local_28) {
      FUN_80320a58(-(double)local_28,&local_44,&local_48);
    }
    fVar2 = FLOAT_80577c48;
    fVar1 = FLOAT_80577c40;
    *param_1 = local_48;
    param_1[1] = -local_44;
    param_1[2] = fVar1;
    param_1[3] = fVar1;
    param_1[4] = local_44;
    param_1[5] = local_48;
    param_1[6] = fVar1;
    param_1[7] = fVar1;
    param_1[8] = fVar1;
    param_1[9] = fVar1;
    param_1[10] = fVar2;
    param_1[0xb] = fVar1;
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      if (dVar5 != (double)local_30) {
        FUN_80320a58(-(double)local_30,&local_34,&local_38);
      }
      fVar2 = FLOAT_80577c48;
      fVar1 = FLOAT_80577c40;
      param_1[1] = FLOAT_80577c40;
      *param_1 = fVar2;
      param_1[2] = fVar1;
      param_1[3] = fVar1;
      param_1[4] = fVar1;
      param_1[5] = local_38;
      param_1[6] = -local_34;
      param_1[7] = fVar1;
      param_1[8] = fVar1;
      param_1[9] = local_34;
      param_1[10] = local_38;
      param_1[0xb] = fVar1;
      return;
    }
    if (-1 < param_3) {
      if (dVar5 != (double)local_2c) {
        FUN_80320a58(-(double)local_2c,&local_3c,&local_40);
      }
      fVar2 = FLOAT_80577c48;
      fVar1 = FLOAT_80577c40;
      *param_1 = local_40;
      param_1[1] = fVar1;
      param_1[2] = local_3c;
      param_1[3] = fVar1;
      param_1[4] = fVar1;
      param_1[5] = fVar2;
      param_1[6] = fVar1;
      param_1[7] = fVar1;
      param_1[8] = -local_3c;
      param_1[9] = fVar1;
      param_1[10] = local_40;
      param_1[0xb] = fVar1;
      return;
    }
  }
  if ((double)FLOAT_80577c40 != (double)local_30) {
    FUN_80320a58(-(double)local_30,&local_34,&local_38);
  }
  if ((double)FLOAT_80577c40 != (double)local_2c) {
    FUN_80320a58(-(double)local_2c,&local_3c,&local_40);
  }
  if ((double)FLOAT_80577c40 != (double)local_28) {
    FUN_80320a58(-(double)local_28,&local_44,&local_48);
  }
  fVar1 = FLOAT_80577c40;
  param_1[3] = FLOAT_80577c40;
  param_1[7] = fVar1;
  param_1[8] = -local_3c;
  param_1[4] = local_40 * local_44;
  *param_1 = local_40 * local_48;
  param_1[2] = local_38 * local_3c * local_48 + local_34 * local_44;
  param_1[6] = local_38 * local_3c * local_44 - local_34 * local_48;
  param_1[5] = local_34 * local_3c * local_44 + local_38 * local_48;
  param_1[1] = local_34 * local_3c * local_48 - local_38 * local_44;
  param_1[9] = local_40 * local_34;
  param_1[10] = local_38 * local_40;
  param_1[0xb] = fVar1;
  return;
}
