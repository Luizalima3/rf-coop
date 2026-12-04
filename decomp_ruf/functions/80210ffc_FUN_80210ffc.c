// ===== 80210ffc FUN_80210ffc =====

void FUN_80210ffc(int param_1)

{
  int iVar1;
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
  
  if (*(int *)(param_1 + 0x70) != 0) {
    if ((*(int *)(param_1 + 0x7c) != 0) &&
       (iVar1 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(uint *)(param_1 + 0x80)),
       iVar1 != 0)) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x38) + 0x30) =
           *(undefined4 *)(iVar1 + 0x50);
    }
    local_28 = FLOAT_80576880;
    local_38 = FLOAT_80576898;
    local_18 = FLOAT_80576880;
    local_34 = FLOAT_80576880;
    local_24 = FLOAT_80576898;
    local_14 = FLOAT_80576880;
    local_30 = FLOAT_80576880;
    local_20 = FLOAT_80576880;
    local_10 = FLOAT_80576898;
    local_2c = FLOAT_80576880;
    local_1c = FLOAT_80576880;
    local_c = FLOAT_80576880;
    FUN_800315c0(*(float **)(param_1 + 0x70),&local_38);
  }
  return;
}
