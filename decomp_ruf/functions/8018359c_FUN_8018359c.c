// ===== 8018359c FUN_8018359c =====

uint FUN_8018359c(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_80183414(param_1,*(int *)(param_1 + 8),param_2,
                                (char)*(undefined4 *)(param_1 + 0x18));
  return *puVar1 & 0xffff;
}
