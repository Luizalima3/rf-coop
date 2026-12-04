// ===== 80231ac8 FUN_80231ac8 =====

int FUN_80231ac8(void)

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
    iVar2 = FUN_8026f5f8(s__dev_net_kd_request_80386b78,0);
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
      iVar1 = FUN_8026fea8(iVar2,1,0,0,0x804e0f60,0x20);
      if (iVar1 < 0) {
        iVar1 = -0x2a;
      }
      else {
        iVar1 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = DAT_804e0f60;
      }
      iVar2 = FUN_8026f7d8(iVar2);
      if (iVar2 < 0) {
        iVar2 = -0x2a;
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 < 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}
