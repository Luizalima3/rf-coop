// ===== 800a012c FUN_800a012c =====

undefined4 FUN_800a012c(byte *param_1,byte *param_2,uint param_3)

{
  *param_1 = (byte)(param_3 >> 2) & 3;
  *param_2 = (byte)param_3 & 3;
  return 1;
}
