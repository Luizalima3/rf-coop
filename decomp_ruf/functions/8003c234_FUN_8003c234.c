// ===== 8003c234 FUN_8003c234 =====

void FUN_8003c234(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8003bf48();
  if (uVar1 == 1) {
    *(float *)(param_1 + 0x34) = FLOAT_80571f90;
  }
  else {
    *(float *)(param_1 + 0x34) = FLOAT_80571f64;
  }
  *(float *)(param_1 + 0x38) = FLOAT_80571f64;
  iVar2 = FUN_8003c9a8();
  if (iVar2 == 1) {
    uVar1 = FUN_8003c9c8();
    *(float *)(param_1 + 0x30) =
         FLOAT_80571f94 * (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f98)
    ;
  }
  else {
    uVar1 = FUN_8003c9c8();
    *(float *)(param_1 + 0x30) =
         (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80571f98);
  }
  return;
}
