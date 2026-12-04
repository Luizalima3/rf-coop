// ===== 801c45f0 FUN_801c45f0 =====

uint FUN_801c45f0(int param_1,int *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d50) {
    dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)(dVar2 + (double)*(float *)(param_1 + 0xc)),param_2);
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8010a75c(-0x7fb46260,0x2464);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    local_18 = (float)param_2[0x5f];
    local_14 = param_2[0x60];
    local_10 = param_2[0x61];
    FUN_802343c8((double)(FLOAT_80570964 * (float)param_2[0x34e]),&local_18,&local_18);
    param_2[0x5f] = (int)local_18;
    param_2[0x60] = local_14;
    param_2[0x61] = local_10;
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}
