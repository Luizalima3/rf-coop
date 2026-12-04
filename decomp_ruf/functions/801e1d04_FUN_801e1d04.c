// ===== 801e1d04 FUN_801e1d04 =====

void FUN_801e1d04(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar2 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239e,pfVar2);
  pfVar2 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x23a1,pfVar2);
  if (param_1[10] != 0) {
    local_10 = FLOAT_805761f0;
    local_14 = FLOAT_805761f0;
    local_18 = FLOAT_805761f0;
    local_40 = FLOAT_805761f0;
    local_44 = FLOAT_805761f0;
    local_48 = FLOAT_805761f0;
    local_34 = FLOAT_805761f0;
    local_38 = FLOAT_805761f0;
    local_3c = FLOAT_805761f0;
    pfVar2 = (float *)FUN_801ddaf4(param_1);
    local_3c = *pfVar2;
    local_38 = pfVar2[1] + FLOAT_805762dc;
    local_34 = pfVar2[2];
    pfVar2 = (float *)FUN_801ddb34();
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    FUN_802343a4(&local_30,&local_3c,&local_30);
    bVar1 = false;
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
    if (((FLOAT_805761f0 == local_30) && (FLOAT_805761f0 == local_2c)) &&
       (FLOAT_805761f0 == local_28)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    iVar3 = param_1[10];
    *(float *)(iVar3 + 0x174) = local_48;
    *(float *)(iVar3 + 0x178) = local_44;
    *(float *)(iVar3 + 0x17c) = local_40;
  }
  return;
}
