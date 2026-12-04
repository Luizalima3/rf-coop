// ===== 801cbf9c FUN_801cbf9c =====

int FUN_801cbf9c(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (FLOAT_80575e68 < param_2[2]) {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    local_1c = param_2[3];
    local_18 = param_2[4];
    FUN_802fa34c((int)param_3,&local_28);
    uVar2 = FUN_802fa1f8((int)param_3);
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
