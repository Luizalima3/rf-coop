// ===== 801a37d0 FUN_801a37d0 =====

void FUN_801a37d0(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  
  if (param_2 == 8) {
    if (param_1[0x3bd] != 0) {
      local_30 = FLOAT_80575868;
      local_34 = FLOAT_80575868;
      local_38 = FLOAT_80575868;
      iVar1 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
      iVar1 = *(int *)(iVar1 + 0x50);
      local_5c = *(undefined4 *)(iVar1 + 0xc);
      local_58 = *(undefined4 *)(iVar1 + 0x1c);
      local_54 = *(undefined4 *)(iVar1 + 0x2c);
      local_38 = (float)local_5c;
      local_34 = (float)local_58;
      local_30 = (float)local_54;
      FUN_8015811c((int *)param_1[0x3bd],&local_5c);
      dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_64 = (float)dVar2;
      local_44 = FLOAT_80575868;
      local_3c = FLOAT_80575868;
      local_68 = FLOAT_80575868;
      local_60 = FLOAT_80575868;
      local_40 = local_64;
      FUN_801582b4((int *)param_1[0x3bd],&local_68);
    }
  }
  else if (((param_2 < 8) && (param_2 == 0)) && (param_1[0x3bc] != 0)) {
    local_18 = FLOAT_80575868;
    local_1c = FLOAT_80575868;
    local_20 = FLOAT_80575868;
    iVar1 = FUN_80031be0(param_1[0x1c],s_BIP01_HEAD_8033b014);
    iVar1 = *(int *)(iVar1 + 0x50);
    local_20 = *(float *)(iVar1 + 0xc);
    local_1c = *(float *)(iVar1 + 0x1c);
    local_18 = *(float *)(iVar1 + 0x2c);
    local_2c = FLOAT_80575868;
    local_28 = FLOAT_8057591c;
    local_24 = FLOAT_80575868;
    FUN_80234380(&local_20,&local_2c,&local_20);
    local_50 = local_20;
    local_4c = local_1c;
    local_48 = local_18;
    FUN_8015811c((int *)param_1[0x3bc],&local_50);
  }
  return;
}
