// ===== 801c3aec FUN_801c3aec =====

void FUN_801c3aec(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  param_2[0x34d] = 0;
  uVar1 = (**(code **)(*param_2 + 0x1ec))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  if (param_2[0x6f] == 0x47) {
    FUN_801c35dc((int)param_2,0x2455);
  }
  else {
    FUN_801c35dc((int)param_2,0x24b9);
  }
  return;
}
