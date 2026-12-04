// ===== 801eca2c FUN_801eca2c =====

void FUN_801eca2c(int param_1,int *param_2,float *param_3)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_24 [6];
  
  FUN_80100ddc(local_24,param_2,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
  local_38 = local_24[0];
  FUN_80100ddc(auStack_30,param_2,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
  local_34 = local_2c;
  *(int **)(param_1 + 0x5c) = param_2;
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
  FUN_801ecac0(param_1,&local_38,param_3);
  return;
}
