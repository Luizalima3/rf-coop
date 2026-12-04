// ===== 801153a0 FUN_801153a0 =====

void FUN_801153a0(int param_1,char *param_2)

{
  int iVar1;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  float local_20;
  float local_1c;
  float local_18;
  
  local_24 = *param_2;
  local_23 = param_2[1];
  local_22 = param_2[2];
  local_21 = param_2[3];
  FUN_8010fa28((float *)(param_1 + 0x40),&local_24);
  if (*(int *)(param_1 + 0x70) != 0) {
    local_18 = FLOAT_80574124;
    local_1c = FLOAT_80574124;
    local_20 = FLOAT_80574124;
    iVar1 = *(int *)(param_1 + 0x30);
    *param_2 = *param_2 + -1;
    (**(code **)(iVar1 + 0x18))(param_1,&local_20);
    local_28 = *param_2;
    local_27 = param_2[1];
    local_26 = param_2[2];
    local_25 = param_2[3];
    FUN_8010f888((double)local_20,(double)local_18,(double)FLOAT_80574120,&local_28);
  }
  return;
}
