// ===== 801cbe6c FUN_801cbe6c =====

int FUN_801cbe6c(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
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
  
  if (FLOAT_80575e68 < param_2[4]) {
    local_38 = *param_2;
    local_34 = param_2[1];
    local_30 = param_2[2];
    local_2c = param_2[3];
    local_28 = param_2[4];
    local_24 = param_2[5];
    local_20 = param_2[6];
    local_1c = param_2[7];
    local_18 = param_2[8];
    local_14 = param_2[9];
    FUN_802fa7a8((int)param_3,&local_38);
    uVar2 = FUN_802fa654((int)param_3);
    iVar1 = FUN_8004fb4c(uVar2);
    if (iVar1 != 0) {
      (**(code **)(*param_3 + 0x1c))(param_3,iVar1,uVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
