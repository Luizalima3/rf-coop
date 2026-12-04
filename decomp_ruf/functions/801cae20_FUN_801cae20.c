// ===== 801cae20 FUN_801cae20 =====

void FUN_801cae20(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0xf;
  if (param_3 == 1) {
    uVar1 = FUN_801cb0a0(param_1,param_2);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      uVar1 = FUN_801cae9c(param_1,param_2);
    }
  }
  else if (param_3 < 3) {
    uVar2 = thunk_FUN_801cb2c4(param_1,param_2);
    uVar1 = (uint)uVar2;
  }
  FUN_8011f1e0((double)FLOAT_80575e60,-0x7fb46250,uVar1);
  return;
}
