// ===== 801d0f64 FUN_801d0f64 =====

bool FUN_801d0f64(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  bVar2 = true;
  if (param_10 == 0) {
    param_9[0xe9] = 1;
  }
  else if (param_10 == 1) {
    iVar1 = param_9[0xea];
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        param_9[0xea] = -1;
        param_9[0xec] = 0;
        (**(code **)(*param_9 + 0x54))((double)FLOAT_80575ed4,param_9,param_9[0xe2],0,0);
        FUN_801d1744((int)param_9,0);
        param_9[0xe9] = 1;
        (**(code **)(*param_9 + 0x1a8))(param_9,1);
      }
      else if (iVar1 == -1) {
        uVar3 = FUN_801d1878((int)param_9,0);
        bVar2 = param_9[0x44] == 0;
        if (!bVar2) {
          uVar3 = FUN_801d1928((int)param_9,0);
          param_9[0xe9] = 0;
        }
        if ((DAT_80570994 < param_9[0xdc]) && ((param_9[0xec] & 1U) == 0)) {
          param_9[0xec] = param_9[0xec] | 1;
          FUN_801ce2f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[200],
                       param_9[200],4,1);
        }
      }
    }
    else {
      param_9[0xea] = iVar1 + -1;
    }
  }
  return bVar2;
}
