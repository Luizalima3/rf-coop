// ===== 80207608 FUN_80207608 =====

void FUN_80207608(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  if (*(int *)(param_1 + 0x16b8) != 0) {
    dVar3 = (double)FUN_80089fc8((double)local_1c,(double)local_14,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    fVar1 = (float)((double)*(float *)(param_1 + 0x16c8) + (double)*(float *)(param_1 + 0x16cc));
    fVar2 = (float)((double)*(float *)(param_1 + 0x16cc) + DOUBLE_805766f8);
    *(float *)(param_1 + 0x16c8) = fVar1;
    *(float *)(param_1 + 0x16cc) = fVar2;
    if ((double)fVar1 < dVar3) {
      *(float *)(param_1 + 0x16c8) = (float)dVar3;
      *(float *)(param_1 + 0x16cc) = ABS(fVar2);
      FUN_800aef78(param_1,0x2008);
    }
    local_24 = *(undefined4 *)(param_1 + 0x16c8);
    local_28 = local_1c;
    local_20 = local_14;
    local_18 = (float)local_24;
    FUN_8015811c(*(int **)(param_1 + 0x16b8),&local_28);
  }
  return;
}
