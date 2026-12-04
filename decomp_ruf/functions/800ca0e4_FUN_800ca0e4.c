// ===== 800ca0e4 FUN_800ca0e4 =====

void FUN_800ca0e4(int *param_1,int param_2)

{
  undefined *puVar1;
  float *pfVar2;
  
  puVar1 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar1 + 4) == 1) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_8010a794(-0x7fb46260,0x2739,pfVar2);
  }
  else {
    puVar1 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar1 + 4) == 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x271e,pfVar2);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2b27,pfVar2);
    }
  }
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80572f58;
    *(undefined4 *)(param_1[0x1c] + 0x54) = *(undefined4 *)(*(int *)(param_1[0x1c] + 0x48) + 0x18);
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80572f54;
  }
  param_1[0x49] = 0;
  return;
}
