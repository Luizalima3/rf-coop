// ===== 80327b38 FUN_80327b38 =====

/* WARNING: Removing unreachable block (ram,0x80327cf4) */
/* WARNING: Removing unreachable block (ram,0x80327cec) */
/* WARNING: Removing unreachable block (ram,0x80327ce8) */
/* WARNING: Removing unreachable block (ram,0x80327cdc) */
/* WARNING: Removing unreachable block (ram,0x80327cbc) */
/* WARNING: Removing unreachable block (ram,0x80327cb0) */
/* WARNING: Removing unreachable block (ram,0x80327bec) */
/* WARNING: Removing unreachable block (ram,0x80327be4) */
/* WARNING: Removing unreachable block (ram,0x80327be0) */
/* WARNING: Removing unreachable block (ram,0x80327bd4) */
/* WARNING: Removing unreachable block (ram,0x80327bac) */
/* WARNING: Removing unreachable block (ram,0x80327ba8) */

int * FUN_80327b38(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[1] = param_2;
  *param_1 = param_3;
  FUN_80313b9c(*(int *)(param_3 + 0x20),param_1 + 2);
  FUN_8031efa8(param_3,param_1 + 0xe);
  FUN_8023386c((float *)(param_1 + 0xe),(float *)(param_1 + 0x1a));
  local_10 = (float)param_1[0xb];
  local_14 = (float)param_1[7];
  local_18 = (float)param_1[3];
  FUN_802f031c(&local_18,(float *)(param_1 + 0x1a),&local_18);
  dVar5 = (double)local_18 * (double)local_18 + (double)local_14 * (double)local_14 +
          (double)local_10 * (double)local_10;
  if ((double)FLOAT_80577c08 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_18 = (float)((double)local_18 * dVar5);
    local_14 = (float)((double)local_14 * dVar5);
    local_10 = (float)((double)local_10 * dVar5);
  }
  else {
    local_18 = FLOAT_80577be4;
    local_14 = FLOAT_80577be0;
    local_10 = FLOAT_80577be4;
  }
  local_1c = param_1[0xd];
  param_1[0x26] = (int)local_18;
  local_20 = param_1[9];
  local_24 = (float)param_1[5];
  param_1[0x27] = (int)local_14;
  param_1[0x28] = (int)local_10;
  FUN_8023411c((float *)(param_1 + 0x1a),&local_24,&local_24);
  param_1[0x29] = (int)local_24;
  param_1[0x2a] = local_20;
  param_1[0x2b] = local_1c;
  bVar1 = *(byte *)(*(int *)(param_3 + 0x24) + 0x14a);
  if (bVar1 != 6) {
    if (bVar1 < 6) {
      if (bVar1 < 5) {
        return param_1;
      }
    }
    else if (7 < bVar1) {
      return param_1;
    }
    fVar2 = (float)param_1[0x23];
    fVar3 = (float)param_1[0x1f];
    fVar4 = (float)param_1[0x1b];
    dVar6 = (double)fVar3;
    dVar7 = (double)fVar2;
    dVar5 = (double)fVar4;
    dVar5 = dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7;
    if ((double)FLOAT_80577c08 <= dVar5) {
      dVar5 = FUN_802eff54(dVar5);
      local_30 = (float)((double)fVar4 * dVar5);
      local_2c = (float)((double)fVar3 * dVar5);
      local_28 = (float)((double)fVar2 * dVar5);
    }
    else {
      local_30 = FLOAT_80577be4;
      local_2c = FLOAT_80577be0;
      local_28 = FLOAT_80577be4;
    }
    param_1[0x2c] = (int)local_30;
    param_1[0x2d] = (int)local_2c;
    param_1[0x2e] = (int)local_28;
  }
  return param_1;
}
