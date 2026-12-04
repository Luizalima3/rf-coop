// ===== 800a7328 FUN_800a7328 =====

uint FUN_800a7328(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_cr1;
  int local_108;
  uint local_104;
  undefined *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a8;
  char local_a4 [4];
  undefined4 *local_a0;
  int *local_9c;
  int local_98 [32];
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_e8 = param_1;
    local_e0 = param_2;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c8 = param_5;
    local_c0 = param_6;
    local_b8 = param_7;
    local_b0 = param_8;
  }
  local_a0 = &param_17;
  local_9c = &local_108;
  piVar3 = local_98;
  local_a4[0] = '\x04';
  local_a4[1] = '\0';
  local_a4[2] = '\0';
  local_a4[3] = '\0';
  local_108 = param_9;
  local_104 = param_10;
  local_100 = param_11;
  local_fc = param_12;
  local_f8 = param_13;
  local_f4 = param_14;
  local_f0 = param_15;
  local_ec = param_16;
  for (iVar2 = 0; iVar2 < param_12; iVar2 = iVar2 + 1) {
    piVar1 = FUN_802550f0(local_a4,1);
    *piVar3 = *piVar1;
    piVar3 = piVar3 + 1;
  }
  local_a8 = 0;
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,(int)local_98,0,1,&local_a8);
  return local_a8;
}
