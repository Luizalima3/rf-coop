// ===== 80034c44 FUN_80034c44 =====

/* WARNING: Removing unreachable block (ram,0x80034cdc) */
/* WARNING: Removing unreachable block (ram,0x80034c54) */

void FUN_80034c44(undefined8 param_1,int param_2,short *param_3)

{
  if (*param_3 != 0) {
    (**(code **)(param_3 + 10))();
  }
  if (param_3[0xc] != 0) {
    (**(code **)(param_3 + 0x16))(param_1,param_2 + 8,param_3 + 0xc);
    *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * FLOAT_80571e78;
  }
  if (param_3[0x18] != 0) {
    (**(code **)(param_3 + 0x22))(param_1,param_2 + 4,param_3 + 0x18);
  }
  return;
}
