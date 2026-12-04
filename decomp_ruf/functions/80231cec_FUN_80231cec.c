// ===== 80231cec FUN_80231cec =====

int FUN_80231cec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8022efe4();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    iVar2 = FUN_8026f5f8(s__dev_net_kd_time_80386c08,0);
    if (iVar2 < 0) {
      if (iVar2 == -6) {
        iVar1 = -0x1d;
      }
      else {
        iVar1 = -0x2a;
      }
    }
    else {
      iVar1 = 0;
    }
    if (-1 < iVar1) {
      DAT_804e0fc0 = param_1;
      DAT_804e0fc4 = param_2;
      iVar1 = FUN_8026fea8(iVar2,0x17,0x804e0fc0,0x20,0x804e0fe0,0x20);
      if (iVar1 < 0) {
        iVar1 = -0x2a;
      }
      else {
        iVar1 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = DAT_804e0fe0;
      }
      iVar2 = FUN_8026f7d8(iVar2);
      if (iVar2 < 0) {
        iVar2 = -0x2a;
      }
      else {
        iVar2 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}
