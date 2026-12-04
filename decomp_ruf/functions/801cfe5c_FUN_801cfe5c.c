// ===== 801cfe5c FUN_801cfe5c =====

undefined4 FUN_801cfe5c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  uVar3 = 0xb;
  fVar1 = (FLOAT_80575eac * *(float *)(param_1 + 0xdf0)) / FLOAT_80575ee8;
  fVar2 = ABS(*(float *)(param_1 + 0x2dc));
  if ((fVar2 <= fVar1 + (FLOAT_80575eac * *(float *)(param_1 + 0xde4)) / FLOAT_80575ee8) &&
     (fVar1 <= fVar2)) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdf8)) {
      if (FLOAT_80575ea8 <= *(float *)(param_1 + 0x2dc)) {
        uVar3 = 4;
      }
      else {
        uVar3 = 5;
      }
    }
  }
  return uVar3;
}
