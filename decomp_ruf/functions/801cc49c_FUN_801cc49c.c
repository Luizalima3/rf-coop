// ===== 801cc49c FUN_801cc49c =====

void FUN_801cc49c(int param_1,uint param_2)

{
  undefined4 uVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  uVar1 = DAT_803d27ac;
  if (*(int *)(param_1 + 0xec0) != 0) {
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_1c = DAT_803d27ac;
    dVar2 = FUN_80262b10((double)*(float *)(param_1 + 0xec4));
    DAT_803d27a0 = (FLOAT_80575e98 + (float)dVar2) * (FLOAT_80570978 - FLOAT_80575e98) *
                   FLOAT_80575e9c + FLOAT_80575e98;
    DAT_803d27a4 = DAT_803d27a0;
    DAT_803d27a8 = DAT_803d27a0;
    DAT_803d27ac = uVar1;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_80040728((double)*(float *)(param_1 + 0xcdc),*(int *)(param_1 + 0x70));
  FUN_80064b98(param_1,param_2);
  if (*(int *)(param_1 + 0xec0) != 0) {
    DAT_803d27a0 = local_28;
    DAT_803d27a4 = local_24;
    DAT_803d27a8 = local_20;
    DAT_803d27ac = local_1c;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_8007e768();
  return;
}
