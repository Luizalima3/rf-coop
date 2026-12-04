// ===== 8015d4d8 FUN_8015d4d8 =====

void FUN_8015d4d8(int param_1,undefined4 param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)*(float *)(param_1 + 0x494);
  dVar2 = (double)*(float *)(param_1 + 0x498);
  if ((double)FLOAT_805749e8 == dVar1) {
    dVar1 = (double)FLOAT_805749a8;
  }
  if ((double)FLOAT_805749e8 == dVar2) {
    dVar2 = (double)FLOAT_805749a8;
  }
  FUN_8015be94(dVar1,dVar2,(double)*(float *)(param_1 + 0x490),(double)*(float *)(param_1 + 0x47c),
               param_1 + 0x10,param_2,*(int *)(param_1 + 0x478),*(int *)(param_1 + 0x4a4),0);
  if (*(int *)(param_1 + 0x474) != 0) {
    thunk_FUN_800d3338((undefined4 *)(param_1 + 0x10));
  }
  FUN_8015d1ec(param_1);
  FUN_800a7894();
  return;
}
