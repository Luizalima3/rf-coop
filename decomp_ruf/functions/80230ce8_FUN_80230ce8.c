// ===== 80230ce8 FUN_80230ce8 =====

int FUN_80230ce8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (DAT_80571524 == 0) {
    iVar1 = -10;
  }
  else {
    FUN_8022c2b0();
    if (DAT_80571534 == 0) {
      DAT_80571534 = 1;
      FUN_8022c2d8();
      DAT_804e0ce0 = param_1 << 7 | param_3 | param_2 << 3;
      DAT_804e0ce4 = 0;
      DAT_804e0ce8 = 0;
      DAT_804e0cec = 0;
      DAT_804e0cf0 = 0;
      DAT_804e0cf4 = 0xffffffff;
      DAT_804e0cf8 = 0xffff0000;
      DAT_804e0cfc = 0;
      iVar1 = FUN_8026fd70(DAT_80571528,0x5001,0x804e0ce0,0x20,0x804e0d00,0x20,-0x7fdcf1a8,0);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
    }
    else {
      FUN_8022c2d8();
      iVar1 = 0;
    }
  }
  return iVar1;
}
