// ===== 80069f9c FUN_80069f9c =====

void FUN_80069f9c(int param_1)

{
  bool bVar1;
  int iVar2;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  if ((((*(int *)(param_1 + 0xa48) == 0) && (iVar2 = *(int *)(param_1 + 0x290), iVar2 != 0x19)) &&
      (iVar2 != 0x18)) && ((iVar2 != 0x1a && (DAT_805711ec == 0)))) {
    if (*(int *)(param_1 + 0x9e4) == 0) {
      FUN_8006a190(param_1,*(undefined4 *)(param_1 + 0x9e8),*(int *)(param_1 + 0x9ec),
                   (float *)(param_1 + 0x9bc),0);
    }
    else {
      FUN_8006a190(param_1,*(undefined4 *)(param_1 + 0x9e8),*(int *)(param_1 + 0x9ec),
                   (float *)(param_1 + 0x9bc),1);
    }
    bVar1 = false;
    if ((-1 < *(int *)(param_1 + 0x5c0)) && (*(int *)(param_1 + 0x5c0) < 0x25)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_1c = *(undefined4 *)(param_1 + 0x9ac);
      local_28 = FLOAT_80572680;
      local_24 = FLOAT_80572680;
      local_20 = FLOAT_80572684;
      local_38 = DAT_803d27a0;
      local_34 = DAT_803d27a4;
      local_30 = DAT_803d27a8;
      local_2c = DAT_803d27ac;
      DAT_803d27a0 = FLOAT_80572680;
      DAT_803d27a4 = FLOAT_80572680;
      DAT_803d27a8 = FLOAT_80572684;
      DAT_803d27ac = local_1c;
      FUN_8004a4fc(&DAT_803d27a0);
      local_48 = *(float *)(param_1 + 0x9b0);
      local_44 = *(float *)(param_1 + 0x9b4) + FLOAT_805725f4;
      local_40 = *(undefined4 *)(param_1 + 0x9b8);
      FUN_8006ac58(param_1,&local_48);
      DAT_803d27a0 = (float)local_38;
      DAT_803d27a4 = (float)local_34;
      DAT_803d27a8 = (float)local_30;
      DAT_803d27ac = local_2c;
      FUN_8004a4fc(&DAT_803d27a0);
    }
  }
  return;
}
