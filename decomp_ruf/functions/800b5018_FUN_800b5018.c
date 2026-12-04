// ===== 800b5018 FUN_800b5018 =====

/* WARNING: Removing unreachable block (ram,0x800b50b0) */
/* WARNING: Removing unreachable block (ram,0x800b5028) */

void FUN_800b5018(double param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800b1048(param_2,1);
  fVar1 = FLOAT_80572bf8;
  if (uVar2 != 0) {
    param_1 = (double)(float)(param_1 * (double)FLOAT_80572c14);
  }
  if ((param_1 < (double)FLOAT_80572bf8) &&
     ((double)FLOAT_80572bf8 <= (double)*(float *)(param_2 + 0x10c))) {
    *(float *)(*(int *)(param_2 + 0x70) + 0x54) =
         *(float *)(*(int *)(*(int *)(param_2 + 0x70) + 0x48) + 0x18) - FLOAT_80572c00;
    *(float *)(*(int *)(param_2 + 0x70) + 0x60) = fVar1;
  }
  *(float *)(param_2 + 0x10c) = (float)param_1;
  *(float *)(*(int *)(param_2 + 0x70) + 0x58) = (float)param_1;
  if (*(int *)(param_2 + 0x1668) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x1668) + 0x58) = *(undefined4 *)(param_2 + 0x10c);
  }
  return;
}
