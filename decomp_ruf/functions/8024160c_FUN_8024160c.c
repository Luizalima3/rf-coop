// ===== 8024160c FUN_8024160c =====

void FUN_8024160c(void)

{
  ushort uVar1;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_54;
  byte local_53;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_40;
  byte local_3f;
  byte local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  local_44 = 0x6a;
  local_43 = 1;
  FUN_8023fda4(0xe0,&local_44,2);
  FUN_8023f958();
  local_47 = 1;
  local_48 = 0x65;
  FUN_8023fda4(0xe0,&local_48,2);
  FUN_8023f958();
  uVar1 = FUN_8023f56c();
  FUN_80240374((char)uVar1);
  local_4c = 0;
  local_4b = 0;
  FUN_8023fda4(0xe0,&local_4c,2);
  FUN_8023f958();
  local_38 = 0x71;
  local_37 = 0x8e;
  local_36 = 0x8e;
  FUN_8023fda4(0xe0,&local_38,3);
  FUN_8023f958();
  local_50 = 2;
  local_4f = 7;
  FUN_8023fda4(0xe0,&local_50,2);
  FUN_8023f958();
  DAT_80570b28 = 0;
  DAT_80570b29 = 0;
  DAT_80570b2a = 0;
  local_3c = 5;
  local_3b = 0;
  local_3a = 0;
  FUN_8023fda4(0xe0,&local_3c,3);
  FUN_8023f958();
  if ((((DAT_80570b2b != 0) || (DAT_80570b2c != '\0')) || (DAT_80570b2d != 0)) ||
     (DAT_80570b2e != 0)) {
    DAT_80570b2b = 0;
    DAT_80571758 = DAT_80571758 | 2;
    DAT_80570b2c = '\0';
    DAT_80570b2d = 0;
    DAT_80570b2e = 0;
  }
  local_3f = DAT_80570b2c << 4 | DAT_80570b2b & 0xf;
  local_40 = 8;
  local_3e = (DAT_80570b2e & 7) << 3 | DAT_80570b2d & 7;
  FUN_8023fda4(0xe0,&local_40,3);
  FUN_8023f958();
  if (((DAT_80570b2f != 0) || (DAT_80570b30 != 0)) || ((DAT_80570b31 != 0 || (DAT_80570b32 != 0))))
  {
    DAT_80570b2f = 0;
    DAT_80571758 = DAT_80571758 | 4;
    DAT_80570b30 = 0;
    DAT_80570b31 = 0;
    DAT_80570b32 = 0;
  }
  local_33 = DAT_80570b2f & 0x7f;
  local_32 = DAT_80570b30 & 0x7f;
  local_31 = DAT_80570b31 & 0x7f;
  local_34 = 0x7a;
  local_30 = DAT_80570b32 & 0x7f;
  FUN_8023fda4(0xe0,&local_34,5);
  FUN_8023f958();
  local_2b = DAT_804e62b0;
  local_2a = DAT_804e62b1;
  local_29 = DAT_804e62b2;
  local_28 = DAT_804e62b3;
  local_27 = DAT_804e62b4;
  local_26 = DAT_804e62b5;
  local_25 = DAT_804e62b6;
  local_24 = DAT_804e62b7;
  local_23 = DAT_804e62b8;
  local_22 = DAT_804e62b9;
  local_21 = DAT_804e62ba;
  local_20 = DAT_804e62bb;
  local_1f = DAT_804e62bc;
  local_1e = DAT_804e62bd;
  local_1d = DAT_804e62be;
  local_1c = DAT_804e62bf;
  local_2c = 0x40;
  local_1b = DAT_804e62c0;
  local_1a = DAT_804e62c1;
  local_19 = DAT_804e62c2;
  local_18 = DAT_804e62c3;
  local_17 = DAT_804e62c4;
  local_16 = DAT_804e62c5;
  local_15 = DAT_804e62c6;
  local_14 = DAT_804e62c7;
  local_13 = DAT_804e62c8;
  local_12 = DAT_804e62c9;
  FUN_8023fda4(0xe0,&local_2c,0x1b);
  FUN_8023f958();
  if (DAT_8057175c != 0) {
    DAT_8057175c = 0;
    DAT_80571758 = DAT_80571758 | 0x40;
  }
  if (DAT_80571768 == 3) {
    local_54 = 10;
    local_53 = (byte)(DAT_8057175c << 1) | 1;
    FUN_8023fda4(0xe0,&local_54,2);
    FUN_8023f958();
  }
  else {
    local_54 = 10;
    local_53 = 0;
    FUN_8023fda4(0xe0,&local_54,2);
    FUN_8023f958();
  }
  local_58 = 3;
  local_57 = 1;
  FUN_8023fda4(0xe0,&local_58,2);
  FUN_8023f958();
  FUN_80241308((undefined2 *)&DAT_80388f8c);
  return;
}
