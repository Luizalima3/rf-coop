// ===== 80037e20 FUN_80037e20 =====

int FUN_80037e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9)

{
  int iVar1;
  
  iVar1 = *param_9;
  FUN_80037a90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(iVar1 + 0x10)
               ,(uint *)s_banner_bin_80335a07);
  return *(int *)(iVar1 + 0x10);
}
