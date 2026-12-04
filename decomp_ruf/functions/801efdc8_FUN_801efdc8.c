// ===== 801efdc8 FUN_801efdc8 =====

int * FUN_801efdc8(int *param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  double dVar4;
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
  
  iVar1 = FUN_80031cf8(param_1[0x1e],3);
  if (iVar1 == 0) {
    piVar2 = FUN_800da1fc(param_1);
  }
  else {
    local_1c = FLOAT_80576580;
    local_20 = FLOAT_80576580;
    local_24 = FLOAT_80576580;
    local_30 = FLOAT_80576580;
    local_2c = FLOAT_80576580;
    local_28 = FLOAT_80576580;
    FUN_80042474(&local_24,*(float **)(iVar1 + 0x50),&local_30);
    FUN_80234380(&local_24,(float *)(param_1 + 1),&local_24);
    if (*(int *)(iVar1 + 0x40) == 0) {
      pfVar3 = *(float **)(iVar1 + 0x54);
    }
    else {
      pfVar3 = (float *)(*(int *)(*(int *)(iVar1 + 0x40) + 0x20) + 0x40);
    }
    local_3c = local_24;
    local_38 = local_20;
    local_34 = local_1c;
    FUN_80234380(&local_3c,pfVar3,&local_3c);
    local_48 = local_24;
    local_44 = local_20;
    local_40 = local_1c;
    FUN_80234380(&local_48,pfVar3 + 3,&local_48);
    dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    FUN_800ca4dc(dVar4,(float *)(param_1 + 0x20),&local_24,&local_3c,&local_48);
    piVar2 = param_1 + 0x20;
  }
  return piVar2;
}
