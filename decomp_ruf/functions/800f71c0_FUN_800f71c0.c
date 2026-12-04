// ===== 800f71c0 FUN_800f71c0 =====

void FUN_800f71c0(int *param_1,int param_2)

{
  float fVar1;
  
  *param_1 = param_2;
  fVar1 = FLOAT_80573bd0;
  if (param_2 != 0) {
    *(float *)(param_2 + 0x14) = FLOAT_80573bd0;
    *(float *)(param_2 + 0x10) = fVar1;
    *(float *)(param_2 + 0xc) = fVar1;
    *(float *)(param_2 + 0x20) = fVar1;
    *(float *)(param_2 + 0x1c) = fVar1;
    *(float *)(param_2 + 0x18) = fVar1;
    *(float *)(param_2 + 0x3c) = fVar1;
    *(float *)(param_2 + 0x38) = fVar1;
    *(float *)(param_2 + 0x34) = fVar1;
    *(float *)(param_2 + 0x48) = fVar1;
    *(float *)(param_2 + 0x44) = fVar1;
    *(float *)(param_2 + 0x40) = fVar1;
    *(float *)(param_2 + 100) = fVar1;
    *(float *)(param_2 + 0x60) = fVar1;
    *(float *)(param_2 + 0x5c) = fVar1;
    *(float *)(param_2 + 0x70) = fVar1;
    *(float *)(param_2 + 0x6c) = fVar1;
    *(float *)(param_2 + 0x68) = fVar1;
    FUN_8000443c(param_2,0,0x170);
    *(undefined4 *)(param_2 + 0x164) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x168) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x16c) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  *(undefined4 *)*param_1 = 0;
  return;
}
