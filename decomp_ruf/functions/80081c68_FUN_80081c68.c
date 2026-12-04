// ===== 80081c68 FUN_80081c68 =====

int FUN_80081c68(undefined4 param_1,int param_2)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  
  iVar1 = 0;
  switch(param_1) {
  case 0:
    if (DAT_804990ac < 99) {
      if (param_2 + (uint)DAT_804990b8 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ac * 4))
      {
        DAT_804990b8 = (ushort)(param_2 + (uint)DAT_804990b8);
      }
      else {
        DAT_804990ac = DAT_804990ac + 1;
        iVar1 = 1;
        DAT_804990b8 = 0;
      }
    }
    break;
  case 1:
    if (DAT_804990ad < 99) {
      if (param_2 + (uint)DAT_804990ba < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ad * 4))
      {
        DAT_804990ba = (ushort)(param_2 + (uint)DAT_804990ba);
      }
      else {
        DAT_804990ad = DAT_804990ad + 1;
        iVar1 = 1;
        DAT_804990ba = 0;
      }
    }
    break;
  case 2:
    if (DAT_804990ae < 99) {
      if (param_2 + (uint)DAT_804990bc < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ae * 4))
      {
        DAT_804990bc = (ushort)(param_2 + (uint)DAT_804990bc);
      }
      else {
        DAT_804990ae = DAT_804990ae + 1;
        iVar1 = 1;
        DAT_804990bc = 0;
      }
    }
    break;
  case 3:
    if (DAT_804990af < 99) {
      if (param_2 + (uint)DAT_804990be < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990af * 4))
      {
        DAT_804990be = (ushort)(param_2 + (uint)DAT_804990be);
      }
      else {
        DAT_804990af = DAT_804990af + 1;
        iVar1 = 1;
        DAT_804990be = 0;
      }
    }
    break;
  case 4:
    if (DAT_804990b0 < 99) {
      if (param_2 + (uint)DAT_804990c0 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b0 * 4))
      {
        DAT_804990c0 = (ushort)(param_2 + (uint)DAT_804990c0);
      }
      else {
        DAT_804990b0 = DAT_804990b0 + 1;
        iVar1 = 1;
        DAT_804990c0 = 0;
      }
    }
    break;
  case 5:
    if (DAT_804990b1 < 99) {
      if (param_2 + (uint)DAT_804990c2 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b1 * 4))
      {
        DAT_804990c2 = (ushort)(param_2 + (uint)DAT_804990c2);
      }
      else {
        DAT_804990b1 = DAT_804990b1 + 1;
        iVar1 = 1;
        DAT_804990c2 = 0;
      }
    }
    break;
  case 6:
    if (DAT_804990b2 < 99) {
      if (param_2 + (uint)DAT_804990c4 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b2 * 4))
      {
        DAT_804990c4 = (ushort)(param_2 + (uint)DAT_804990c4);
      }
      else {
        DAT_804990b2 = DAT_804990b2 + 1;
        iVar1 = 1;
        DAT_804990c4 = 0;
      }
    }
    break;
  case 7:
    if (DAT_804990b3 < 99) {
      if (param_2 + (uint)DAT_804990c6 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b3 * 4))
      {
        DAT_804990c6 = (ushort)(param_2 + (uint)DAT_804990c6);
      }
      else {
        DAT_804990b3 = DAT_804990b3 + 1;
        iVar1 = 1;
        DAT_804990c6 = 0;
      }
    }
    break;
  case 8:
    if (DAT_804990b4 < 99) {
      if (param_2 + (uint)DAT_804990c8 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b4 * 4))
      {
        DAT_804990c8 = (ushort)(param_2 + (uint)DAT_804990c8);
      }
      else {
        DAT_804990b4 = DAT_804990b4 + 1;
        iVar1 = 1;
        DAT_804990c8 = 0;
      }
    }
    break;
  case 9:
    if (DAT_804990b5 < 99) {
      if (param_2 + (uint)DAT_804990ca < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b5 * 4))
      {
        DAT_804990ca = (ushort)(param_2 + (uint)DAT_804990ca);
      }
      else {
        DAT_804990b5 = DAT_804990b5 + 1;
        iVar1 = 1;
        DAT_804990ca = 0;
      }
    }
  }
  if (iVar1 != 0) {
    local_10 = FLOAT_805728c8;
    local_14 = FLOAT_805728c8;
    local_18 = FLOAT_805728c8;
    FUN_8019fbdc(DAT_804863d8,&local_18);
    FUN_800d783c(0x2e,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  return iVar1;
}
