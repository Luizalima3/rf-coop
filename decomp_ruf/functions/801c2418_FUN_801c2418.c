// ===== 801c2418 FUN_801c2418 =====

/* WARNING: Removing unreachable block (ram,0x801c2558) */
/* WARNING: Removing unreachable block (ram,0x801c2428) */

undefined4 FUN_801c2418(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  float local_38;
  float local_34;
  float local_30;
  
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  FUN_802343a4(&local_38,(float *)(param_1 + 8),&local_38);
  dVar6 = (double)(*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20));
  dVar5 = FUN_80234428(&local_38);
  if (dVar5 <= dVar6) {
    bVar3 = false;
    local_34 = FLOAT_80575cfc;
    if ((FLOAT_80575cfc == local_38) && (FLOAT_80575cfc == local_30)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_38,&local_38);
    }
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
    dVar5 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    fVar1 = (float)dVar5 - *(float *)(param_1 + 0xe4);
    if (fVar1 <= FLOAT_80575d0c) {
      if (fVar1 <= FLOAT_80575d14) {
        fVar1 = FLOAT_80575d10 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575d10;
    }
    if (FLOAT_80575d18 * *(float *)(param_1 + 0xe8) <= ABS(fVar1)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
