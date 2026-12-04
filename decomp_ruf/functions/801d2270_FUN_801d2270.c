// ===== 801d2270 FUN_801d2270 =====

undefined4 FUN_801d2270(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar1 = param_1[0xdd];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        dVar2 = (double)FLOAT_80575ed4;
        param_1[0xdd] = -1;
        (**(code **)(*param_1 + 0x54))(dVar2,param_1,0,1,1);
        (**(code **)(*param_1 + 0x1a8))(param_1,1);
        param_1[0xdb] = 0;
      }
      else if (iVar1 == -1) {
        if ((9 < param_1[0xdc]) && ((param_1[0xdb] & 1U) == 0)) {
          param_1[0xdb] = param_1[0xdb] | 1;
          FUN_8010a74c(-0x7fb46260,0xfc4);
        }
        if (param_1[0x44] != 0) {
          param_1[0xdb] = 0;
        }
      }
    }
    else {
      param_1[0xdd] = iVar1 + -1;
    }
  }
  return 1;
}
