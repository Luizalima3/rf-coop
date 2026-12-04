// ===== 80004000 FUN_80004000 =====

void FUN_80004000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if ((DAT_800030e4 & 0xeef) == 0xeef) {
    FUN_8022e224(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  return;
}
