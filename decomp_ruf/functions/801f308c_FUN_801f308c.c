// ===== 801f308c FUN_801f308c =====

int FUN_801f308c(int param_1)

{
  FUN_80255624(param_1 + 0x3c4,&LAB_801f3110,FUN_801f3130,0xc,0xf0);
  *(undefined4 *)(param_1 + 0xf08) = 0;
  *(undefined4 *)(param_1 + 0xf0c) = 0;
  *(undefined4 *)(param_1 + 0xf04) = 0;
  *(int *)(param_1 + 0xf08) = param_1 + 0xf08;
  *(int *)(param_1 + 0xf0c) = param_1 + 0xf08;
  *(undefined4 *)(param_1 + 0xfd0) = 0;
  *(undefined4 *)(param_1 + 0xfd4) = 0;
  *(undefined4 *)(param_1 + 0xfe4) = 0;
  *(undefined4 *)(param_1 + 0xfe8) = 0;
  *(undefined4 *)(param_1 + 0xfb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfb8) = 0xffffffff;
  return param_1;
}
