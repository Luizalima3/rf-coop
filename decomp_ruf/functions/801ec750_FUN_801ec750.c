// ===== 801ec750 FUN_801ec750 =====

void FUN_801ec750(int *param_1,int *param_2)

{
  float local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  float local_14 [3];
  
  FUN_80100dd0(local_14,param_2);
  local_28 = local_14[0];
  FUN_80100dd0(auStack_20,param_2);
  local_24 = local_1c;
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
  param_1[0x17] = (int)param_2;
  FUN_801ec7c4(param_1,&local_28);
  return;
}
