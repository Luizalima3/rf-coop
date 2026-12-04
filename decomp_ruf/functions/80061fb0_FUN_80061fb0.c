// ===== 80061fb0 FUN_80061fb0 =====

uint FUN_80061fb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  FUN_80061594(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_80061fac();
  return (7U - *(int *)(param_9 + 0xc) | *(int *)(param_9 + 0xc) - 7U) >> 0x1f;
}
