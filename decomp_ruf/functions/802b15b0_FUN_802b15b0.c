// ===== 802b15b0 FUN_802b15b0 =====

void FUN_802b15b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r30;
  
  if (3 < DAT_8054161c) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_rfc_timer_start___timeout__d_80397850,param_10,param_12,param_13,param_14,
                 param_15,param_16,unaff_r30);
  }
  param_9[4] = (int)param_9;
  FUN_8028d220(param_9,0xb,param_10);
  return;
}
