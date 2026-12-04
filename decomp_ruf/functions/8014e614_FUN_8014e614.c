// ===== 8014e614 FUN_8014e614 =====

void FUN_8014e614(int param_1)

{
  int iVar1;
  float *pfVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar1 = FUN_80031cf8(*(int *)(param_1 + 0x78),1);
  if (iVar1 != 0) {
    local_c = FLOAT_80574760;
    local_10 = FLOAT_80574760;
    local_14 = FLOAT_80574760;
    local_20 = FLOAT_80574760;
    local_1c = FLOAT_80574760;
    local_18 = FLOAT_80574760;
    FUN_80042474(&local_14,*(float **)(iVar1 + 0x50),&local_20);
    if (*(int *)(iVar1 + 0x40) == 0) {
      pfVar2 = *(float **)(iVar1 + 0x54);
    }
    else {
      pfVar2 = (float *)(*(int *)(*(int *)(iVar1 + 0x40) + 0x20) + 0x40);
    }
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    FUN_80234380(&local_2c,pfVar2,&local_2c);
    local_38 = local_14;
    local_34 = local_10;
    local_30 = local_c;
    FUN_80234380(&local_38,pfVar2 + 3,&local_38);
    FUN_800ca4dc((double)FLOAT_80574760,(float *)(param_1 + 0x198),&local_14,&local_2c,&local_38);
    *(undefined4 *)(param_1 + 0x1b0) = 1;
  }
  return;
}
