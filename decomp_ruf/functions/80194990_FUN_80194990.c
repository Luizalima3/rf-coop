// ===== 80194990 FUN_80194990 =====

void FUN_80194990(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  FUN_801945d0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x90) = *param_4;
  *(undefined4 *)(param_1 + 0x94) = param_4[1];
  FUN_80194634(param_1,3);
  FUN_801949fc(param_1,param_3);
  return;
}
