// ===== 801d7bb8 FUN_801d7bb8 =====

void FUN_801d7bb8(int *param_1)

{
  uint uVar1;
  
  if ((int *)param_1[0x35a] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35a]);
    param_1[0x35a] = 0;
  }
  if ((int *)param_1[0x35b] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35b]);
    param_1[0x35b] = 0;
  }
  if ((int *)param_1[0x35c] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35c]);
    param_1[0x35c] = 0;
  }
  if ((param_1[0x36b] != -1) && (uVar1 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar1 != 0)) {
    FUN_801206f4(-0x7fb46180,param_1[0x36b]);
    param_1[0x36b] = -1;
  }
  param_1[0x339] = 2;
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,7,1);
  FUN_801dada8(param_1);
  if (param_1[0x37e] != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    param_1[0x37e] = 0;
  }
  return;
}
