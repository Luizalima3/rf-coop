// ===== 800f0bfc FUN_800f0bfc =====

void FUN_800f0bfc(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = *(int *)(param_2 + 0x18);
  local_1c = *(float *)(iVar4 + 0xcf4);
  local_18 = *(float *)(iVar4 + 0xcf8);
  local_14 = *(float *)(iVar4 + 0xcfc);
  FUN_802343a4(&local_1c,param_3,&local_1c);
  dVar5 = FUN_80234440(&local_1c);
  if ((double)FLOAT_80573aec < dVar5) {
    bVar2 = false;
    if (((FLOAT_80573ad8 == local_1c) && (FLOAT_80573ad8 == local_18)) &&
       (FLOAT_80573ad8 == local_14)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_1c,&local_1c);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    uVar3 = FUN_800b1048(iVar4,1);
    if (uVar3 == 0) {
      fVar1 = *(float *)(iVar4 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar4 + 0xd50) * FLOAT_80573afc;
    }
    FUN_802343c8((double)fVar1,&local_1c,&local_1c);
  }
  iVar4 = *(int *)(param_2 + 0x18);
  local_28 = *(float *)(iVar4 + 0xd18);
  local_24 = *(undefined4 *)(iVar4 + 0xd1c);
  local_20 = *(undefined4 *)(iVar4 + 0xd20);
  *param_1 = local_1c;
  param_1[1] = local_18;
  param_1[2] = local_14;
  FUN_802343a4(param_1,&local_28,param_1);
  return;
}
