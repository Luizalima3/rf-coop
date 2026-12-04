// ===== 801a6d0c FUN_801a6d0c =====

void FUN_801a6d0c(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  FUN_802343a4(&local_18,(float *)(param_2 + 0x5b2),&local_18);
  bVar1 = false;
  local_14 = FLOAT_805759c8;
  if ((FLOAT_805759c8 == local_18) && (FLOAT_805759c8 == local_10)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_18,&local_18);
  }
  fVar3 = FLOAT_805759dc;
  *(int *)(param_1 + 0x1c) = param_2[0x5b6];
  fVar2 = FLOAT_805759c8;
  *(int *)(param_1 + 0x20) = param_2[0x5b7];
  *(int *)(param_1 + 0x24) = param_2[0x5b8];
  *(float *)(param_1 + 0x28) = fVar3;
  *(float *)(param_1 + 0x10) = fVar3;
  *(float *)(param_1 + 0xc) = fVar2;
  *(float *)(param_1 + 0x14) = fVar2;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_2[0x3b4] = 0x25;
  param_2[0x27] = param_2[0x27] | 0x2000000;
  return;
}
