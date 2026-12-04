// ===== 80227210 FUN_80227210 =====

uint FUN_80227210(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = ~(param_2 - 1U) & (param_2 + DAT_80570a50) - 1;
  DAT_80570a50 = ~(param_2 - 1U) & (uVar1 + param_1 + param_2) - 1;
  return uVar1;
}
