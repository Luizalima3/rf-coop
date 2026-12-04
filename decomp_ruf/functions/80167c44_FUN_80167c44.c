// ===== 80167c44 FUN_80167c44 =====

void FUN_80167c44(int param_1,uint param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_803d27ac;
  uVar4 = DAT_803d27a8;
  uVar3 = DAT_803d27a4;
  uVar2 = DAT_803d27a0;
  fVar1 = *(float *)(param_1 + 0x16f0);
  if (FLOAT_80574bfc <= fVar1) {
    FUN_800b62f8(param_1,param_2);
  }
  else {
    DAT_803d27ac = DAT_8033a804;
    DAT_803d27a0 = fVar1;
    DAT_803d27a4 = fVar1;
    DAT_803d27a8 = fVar1;
    FUN_8004a4fc(&DAT_803d27a0);
    FUN_800b62f8(param_1,param_2);
    DAT_803d27a0 = (float)uVar2;
    DAT_803d27a4 = (float)uVar3;
    DAT_803d27a8 = (float)uVar4;
    DAT_803d27ac = uVar5;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_801674cc(param_1 + 0x16d0,param_2);
  return;
}
