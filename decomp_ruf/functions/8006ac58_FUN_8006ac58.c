// ===== 8006ac58 FUN_8006ac58 =====

void FUN_8006ac58(int param_1,float *param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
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
  
  puVar2 = &DAT_80471ed0;
  iVar4 = 10;
  do {
    iVar3 = *(int *)(puVar2 + 0xbf8);
    if (iVar3 != 0) {
      bVar1 = false;
      if ((*(float *)(iVar3 + 0x18) <= *param_2) && (*param_2 <= *(float *)(iVar3 + 0x24))) {
        if ((*(float *)(iVar3 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(iVar3 + 0x2c))) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        bVar1 = true;
        goto LAB_8006ad64;
      }
    }
    iVar3 = *(int *)(puVar2 + 0xbfc);
    if (iVar3 != 0) {
      bVar1 = false;
      if ((*(float *)(iVar3 + 0x18) <= *param_2) && (*param_2 <= *(float *)(iVar3 + 0x24))) {
        if ((*(float *)(iVar3 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(iVar3 + 0x2c))) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        bVar1 = true;
        goto LAB_8006ad64;
      }
    }
    puVar2 = puVar2 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  bVar1 = false;
LAB_8006ad64:
  if ((bVar1) && ((*(int *)(param_1 + 0x290) < 10 || (0x12 < *(int *)(param_1 + 0x290))))) {
    local_3c = param_2[2];
    local_5c = *param_2;
    local_4c = param_2[1];
    local_38 = FLOAT_805725e0;
    local_28 = FLOAT_805725d8;
    local_18 = FLOAT_805725d8;
    local_34 = FLOAT_805725d8;
    local_24 = FLOAT_805725e0;
    local_14 = FLOAT_805725d8;
    local_30 = FLOAT_805725d8;
    local_20 = FLOAT_805725d8;
    local_10 = FLOAT_805725e0;
    local_2c = FLOAT_805725d8;
    local_1c = FLOAT_805725d8;
    local_c = FLOAT_805725d8;
    local_68 = FLOAT_805725e0;
    local_58 = FLOAT_805725d8;
    local_48 = FLOAT_805725d8;
    local_64 = FLOAT_805725d8;
    local_54 = FLOAT_805725e0;
    local_44 = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_50 = FLOAT_805725d8;
    local_40 = FLOAT_805725e0;
    FUN_802337a0(&local_68,&local_38,&local_38);
    FUN_800315c0(DAT_80472b1c,&local_38);
    FUN_800318a8((int)DAT_80472b1c,7);
  }
  return;
}
