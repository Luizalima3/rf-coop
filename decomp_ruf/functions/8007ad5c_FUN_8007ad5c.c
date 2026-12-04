// ===== 8007ad5c FUN_8007ad5c =====

void FUN_8007ad5c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 int param_5)

{
  byte *pbVar1;
  
  pbVar1 = FUN_8007ab44(param_4,param_5);
  *(undefined4 *)pbVar1 = *param_1;
  *param_1 = pbVar1;
  return;
}
