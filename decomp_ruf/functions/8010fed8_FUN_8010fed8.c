// ===== 8010fed8 FUN_8010fed8 =====

double FUN_8010fed8(float *param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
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
  
  iVar2 = FUN_800a7854();
  local_14 = *(float *)(iVar2 + 0x78);
  local_10 = *(float *)(iVar2 + 0x7c);
  local_c = *(float *)(iVar2 + 0x80);
  local_18 = FLOAT_80574124;
  local_1c = FLOAT_80574124;
  local_20 = FLOAT_80574124;
  local_2c = *param_1;
  local_28 = param_1[1];
  local_24 = param_1[2];
  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  FUN_802343a4(&local_38,&local_2c,&local_38);
  bVar1 = false;
  local_20 = local_38;
  local_1c = local_34;
  local_18 = local_30;
  if (((FLOAT_80574124 == local_38) && (FLOAT_80574124 == local_34)) && (FLOAT_80574124 == local_30)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_20,&local_20);
  }
  return (double)(local_c * local_18 + local_14 * local_20 + local_10 * local_1c);
}
