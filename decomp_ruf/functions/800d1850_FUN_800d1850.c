// ===== 800d1850 FUN_800d1850 =====

void FUN_800d1850(int *param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a794(-0x7fb46260,0x2739,pfVar2);
  if (param_1[0x51] == 0) {
    param_1[0x52] = *(int *)(param_1[0x1e] + 0x20);
  }
  else {
    param_1[0x52] = *(int *)(param_1[0x1e] + 0x24);
  }
  FUN_80035740(param_1[0x1c],param_1[0x52],0);
  fVar1 = FLOAT_805730c4;
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_805730c8;
    *(float *)(param_1[0x1c] + 0x54) = *(float *)(param_1[0x52] + 0x18) - fVar1;
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_805730c4;
  }
  param_1[0x49] = 0;
  return;
}
