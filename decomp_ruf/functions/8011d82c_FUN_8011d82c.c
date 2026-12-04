// ===== 8011d82c FUN_8011d82c =====

void FUN_8011d82c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  int extraout_r4;
  float local_48;
  float local_44 [3];
  float local_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  
  FUN_80255a0c();
  FUN_802e45a4(local_38 + 2,extraout_r4);
  local_38[1] = 0.0;
  local_44[2] = local_38[2];
  local_38[0] = local_2c;
  local_44[1] = 0.0;
  local_48 = local_28;
  local_44[0] = local_24;
  FUN_80042474(local_44 + 2,(float *)(extraout_r4 + 0x84),local_44 + 2);
  FUN_80042474(&local_48,(float *)(extraout_r4 + 0x84),&local_48);
  FUN_8011d7e4(local_44 + 2,local_38);
  FUN_8011d7e4(&local_48,local_44);
  if (param_3 != (float *)0x0) {
    *param_3 = local_44[2];
  }
  if (param_4 != (float *)0x0) {
    *param_4 = local_38[0];
  }
  if (param_5 != (float *)0x0) {
    *param_5 = ABS(local_48 - local_44[2]);
  }
  if (param_6 != (float *)0x0) {
    *param_6 = ABS(local_44[0] - local_38[0]);
  }
  FUN_80255a58();
  return;
}
