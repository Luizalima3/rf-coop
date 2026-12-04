// ===== 80034ddc FUN_80034ddc =====

/* WARNING: Removing unreachable block (ram,0x80034f74) */
/* WARNING: Removing unreachable block (ram,0x80034dec) */

void FUN_80034ddc(undefined8 param_1,float *param_2,short *param_3)

{
  double dVar1;
  float local_38 [2];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_20 = DAT_80571e88;
  local_1c = DAT_80571e8c;
  local_28 = DAT_80571e90;
  local_24 = DAT_80571e94;
  local_30 = DAT_80571e98;
  local_2c = DAT_80571e9c;
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))(local_38);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_20 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_1c = (float)dVar1;
    }
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,local_38,param_3 + 0xc);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_30 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_2c = (float)dVar1;
    }
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,local_38,param_3 + 0x18);
    if ((double)FLOAT_80571e50 != (double)local_38[0]) {
      dVar1 = FUN_80262b10((double)local_38[0]);
      local_28 = (float)dVar1;
      dVar1 = FUN_80262704((double)local_38[0]);
      local_24 = (float)dVar1;
    }
  }
  param_2[3] = local_2c * local_1c * local_24 - local_30 * local_20 * local_28;
  *param_2 = local_2c * local_20 * local_24 + local_30 * local_1c * local_28;
  param_2[1] = local_2c * local_1c * local_28 + local_30 * local_20 * local_24;
  param_2[2] = local_30 * local_1c * local_24 + local_2c * local_20 * local_28;
  return;
}
