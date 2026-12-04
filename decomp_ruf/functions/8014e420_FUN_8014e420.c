// ===== 8014e420 FUN_8014e420 =====

void FUN_8014e420(int param_1)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float afStack_28 [3];
  float afStack_1c [6];
  
  iVar2 = *(int *)(param_1 + 0x78);
  local_2c = FLOAT_80574760;
  local_30 = FLOAT_80574760;
  local_34 = FLOAT_80574760;
  local_38 = FLOAT_80574760;
  local_3c = FLOAT_80574760;
  local_40 = FLOAT_80574760;
  local_4c = *(float *)(iVar2 + 0xc);
  local_48 = *(float *)(iVar2 + 0x1c);
  local_44 = *(float *)(iVar2 + 0x2c);
  iVar2 = FUN_80031cf8(iVar2,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x50);
    local_30 = *(float *)(iVar2 + 0x1c);
    local_70 = *(float *)(iVar2 + 0xc);
    local_68 = *(float *)(iVar2 + 0x2c);
    local_6c = local_30 - (local_30 - local_48);
    local_50 = FLOAT_80574760;
    local_64 = local_70;
    local_60 = local_6c;
    local_5c = local_68;
    local_34 = local_70;
    local_2c = local_68;
    FUN_802343a4(&local_70,&local_4c,&local_70);
    bVar1 = false;
    local_4c = local_70;
    local_44 = local_68;
    local_48 = FLOAT_80574760;
    if ((FLOAT_80574760 == local_70) && (FLOAT_80574760 == local_68)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((FLOAT_80574760 == local_70) && (FLOAT_80574760 == local_68)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_4c,&local_4c);
      }
    }
    local_40 = local_4c;
    local_3c = local_48;
    local_38 = local_44;
  }
  dVar3 = (double)FLOAT_80574760;
  if (*(int *)(param_1 + 0x11c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x78);
  }
  if (iVar2 != 0) {
    FUN_80031998();
    dVar3 = FUN_802344e8(afStack_1c,afStack_28);
    *(float *)(param_1 + 0x264) = (float)((double)FLOAT_80574778 * dVar3);
  }
  FUN_80148000((double)FLOAT_80574760,dVar3,(float *)(param_1 + 0x210),&local_34,&local_40,
               (float *)(param_1 + 0x220));
  *(undefined4 *)(param_1 + 0x240) = 1;
  return;
}
