// ===== 80335618 FUN_80335618 =====

/* WARNING: Removing unreachable block (ram,0x803357f0) */
/* WARNING: Removing unreachable block (ram,0x803357e8) */
/* WARNING: Removing unreachable block (ram,0x803357e4) */
/* WARNING: Removing unreachable block (ram,0x803357d8) */
/* WARNING: Removing unreachable block (ram,0x803357b4) */
/* WARNING: Removing unreachable block (ram,0x803357b0) */
/* WARNING: Removing unreachable block (ram,0x803357ac) */
/* WARNING: Removing unreachable block (ram,0x803357a4) */
/* WARNING: Removing unreachable block (ram,0x803357a0) */
/* WARNING: Removing unreachable block (ram,0x8033579c) */
/* WARNING: Removing unreachable block (ram,0x80335790) */
/* WARNING: Removing unreachable block (ram,0x8033578c) */
/* WARNING: Removing unreachable block (ram,0x80335788) */
/* WARNING: Removing unreachable block (ram,0x80335780) */
/* WARNING: Removing unreachable block (ram,0x8033577c) */
/* WARNING: Removing unreachable block (ram,0x80335774) */
/* WARNING: Removing unreachable block (ram,0x80335754) */
/* WARNING: Removing unreachable block (ram,0x80335750) */
/* WARNING: Removing unreachable block (ram,0x8033574c) */
/* WARNING: Removing unreachable block (ram,0x80335744) */
/* WARNING: Removing unreachable block (ram,0x80335740) */
/* WARNING: Removing unreachable block (ram,0x8033573c) */
/* WARNING: Removing unreachable block (ram,0x80335734) */
/* WARNING: Removing unreachable block (ram,0x80335730) */
/* WARNING: Removing unreachable block (ram,0x80335728) */
/* WARNING: Removing unreachable block (ram,0x80335720) */
/* WARNING: Removing unreachable block (ram,0x8033571c) */
/* WARNING: Removing unreachable block (ram,0x80335718) */
/* WARNING: Removing unreachable block (ram,0x80335710) */
/* WARNING: Removing unreachable block (ram,0x8033570c) */
/* WARNING: Removing unreachable block (ram,0x80335700) */
/* WARNING: Removing unreachable block (ram,0x803356f8) */
/* WARNING: Removing unreachable block (ram,0x803356f4) */
/* WARNING: Removing unreachable block (ram,0x803356ec) */
/* WARNING: Removing unreachable block (ram,0x803356d0) */
/* WARNING: Removing unreachable block (ram,0x803356cc) */
/* WARNING: Removing unreachable block (ram,0x803356c8) */
/* WARNING: Removing unreachable block (ram,0x803356c0) */
/* WARNING: Removing unreachable block (ram,0x803356bc) */
/* WARNING: Removing unreachable block (ram,0x803356b8) */
/* WARNING: Removing unreachable block (ram,0x803356ac) */
/* WARNING: Removing unreachable block (ram,0x803356a8) */

void FUN_80335618(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar1 = *(int *)(param_3 + uVar2); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
      iVar1 = *(int *)(iVar1 + uVar2)) {
  }
  for (iVar3 = *(int *)(param_3 + uVar2 + 4); (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + uVar2 + 4)) {
  }
  local_1c = FLOAT_80577cf0;
  local_18 = FLOAT_80577cf0;
  local_14 = FLOAT_80577cf0;
  if (iVar1 != 0) {
    local_1c = *(float *)(iVar1 + 0xac) - *(float *)(param_3 + 0xac);
    local_18 = *(float *)(iVar1 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_14 = *(float *)(iVar1 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar4 = (double)local_1c * (double)local_1c + (double)local_18 * (double)local_18 +
            (double)local_14 * (double)local_14;
    if ((double)FLOAT_80577ce8 <= dVar4) {
      dVar4 = FUN_802eff54(dVar4);
      local_1c = (float)((double)local_1c * dVar4);
      local_18 = (float)((double)local_18 * dVar4);
      local_14 = (float)((double)local_14 * dVar4);
    }
  }
  if (iVar3 == 0) {
    local_28 = (float)param_2[0x29] - *(float *)(param_3 + 0xac);
    local_24 = (float)param_2[0x2a] - *(float *)(param_3 + 0xb0);
    local_20 = (float)param_2[0x2b] - *(float *)(param_3 + 0xb4);
  }
  else {
    local_28 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    local_24 = *(float *)(iVar3 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_20 = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)local_28 * (double)local_28 + (double)local_24 * (double)local_24 +
          (double)local_20 * (double)local_20;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_28 = (float)((double)local_28 * dVar4);
    local_24 = (float)((double)local_24 * dVar4);
    local_20 = (float)((double)local_20 * dVar4);
  }
  dVar4 = (double)FLOAT_80577ce8;
  *param_1 = local_1c - local_28;
  param_1[1] = local_18 - local_24;
  param_1[2] = local_14 - local_20;
  dVar5 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar4 <= dVar5) {
    dVar4 = FUN_802eff54(dVar5);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}
