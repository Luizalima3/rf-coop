// ===== 801d75fc FUN_801d75fc =====

void FUN_801d75fc(int *param_1)

{
  uint uVar1;
  
  FUN_801d9978(param_1,0);
  uVar1 = FUN_801dae48();
  if (uVar1 != 0) {
    FUN_801dada8(param_1);
  }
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
  if (param_1[0x37e] != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    param_1[0x37e] = 0;
  }
  thunk_FUN_8007e848((int)param_1);
  DAT_805713a8 = DAT_805713a8 + -1;
  return;
}
