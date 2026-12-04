// ===== 800a5104 FUN_800a5104 =====

undefined8
FUN_800a5104(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  if ((uint)(param_6 < param_2) + (param_1 ^ 0x80000000) <= (param_5 ^ 0x80000000)) {
    param_5 = param_1;
    param_6 = param_2;
  }
  if ((param_5 ^ 0x80000000) < (uint)(param_6 < param_4) + (param_3 ^ 0x80000000)) {
    return CONCAT44(param_3,param_4);
  }
  return CONCAT44(param_5,param_6);
}
