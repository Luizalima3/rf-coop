// ===== 8032c228 FUN_8032c228 =====

void FUN_8032c228(float *param_1,float *param_2,int param_3)

{
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_8023411c(param_1,param_2,&local_24);
  FUN_8023411c(param_1,param_2 + 3,&local_30);
  FUN_8023411c(param_1,param_2 + 6,&local_3c);
  FUN_8023411c(param_1,param_2 + 9,&local_48);
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = local_24;
  DAT_cc008000 = local_20;
  DAT_cc008000 = local_1c;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 0;
  }
  DAT_cc008000 = local_30;
  DAT_cc008000 = local_2c;
  DAT_cc008000 = local_28;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 1;
  }
  DAT_cc008000 = local_3c;
  DAT_cc008000 = local_38;
  DAT_cc008000 = local_34;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 2;
  }
  DAT_cc008000 = local_48;
  DAT_cc008000 = local_44;
  DAT_cc008000 = local_40;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 3;
  }
  return;
}
