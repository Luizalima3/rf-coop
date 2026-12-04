// ===== 8017b190 FUN_8017b190 =====

int FUN_8017b190(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int local_1e8 [4];
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0 [4];
  int local_1b0 [4];
  int local_1a0 [4];
  int local_190 [4];
  int local_180 [4];
  int local_170 [4];
  int local_160 [4];
  int local_150 [4];
  int local_140;
  int local_138 [4];
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118 [4];
  int local_108;
  int local_104;
  int local_100;
  int local_fc [4];
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0 [4];
  int local_d0;
  int local_cc;
  int local_c8 [4];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a8 [4];
  int local_98;
  int local_94;
  int local_90 [4];
  int local_80;
  int local_7c [4];
  int local_6c;
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  puVar1 = (uint *)FUN_800bf01c(param_2);
  if (*puVar1 < param_3) {
    iVar2 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      iVar2 = param_1 + 0x840;
      break;
    case 1:
      local_7c[0] = param_1 + 0x1500;
      local_7c[1] = param_1 + 0x15a0;
      local_7c[2] = param_1 + 0x1600;
      local_7c[3] = param_1 + 0x1660;
      local_6c = param_1 + 0x16c0;
      iVar2 = local_7c[param_3];
      break;
    case 2:
      local_160[0] = param_1 + 0x1760;
      local_160[1] = param_1 + 0x1800;
      local_160[2] = param_1 + 0x18a0;
      local_160[3] = param_1 + 0x1900;
      iVar2 = local_160[param_3];
      break;
    case 3:
      local_170[0] = param_1 + 0x1960;
      local_170[1] = param_1 + 0x1a00;
      local_170[2] = param_1 + 0x1aa0;
      iVar2 = local_170[param_3];
      break;
    case 4:
      local_1d8 = param_1 + 0x1b00;
      local_1d4 = param_1 + 0x1ba0;
      iVar2 = local_1e8[param_3 + 4];
      break;
    case 5:
      iVar2 = param_1 + 0x1c40;
      break;
    case 6:
      local_180[0] = param_1 + 0x1ce0;
      local_180[1] = param_1 + 0x1e00;
      local_180[2] = param_1 + 0x1f20;
      local_180[3] = param_1 + 0x1fc0;
      iVar2 = local_180[param_3];
      break;
    case 7:
      local_40[0] = param_1 + 0x2060;
      local_40[1] = param_1 + 0x2100;
      local_40[2] = param_1 + 0x22c0;
      local_40[3] = param_1 + 0x2320;
      local_30 = param_1 + 0x2380;
      local_2c = param_1 + 0x23e0;
      local_28 = param_1 + 0x2480;
      local_24 = param_1 + 0x2520;
      local_20 = param_1 + 0x25c0;
      local_1c = param_1 + 0x2660;
      iVar2 = local_40[param_3];
      break;
    case 8:
      local_90[0] = param_1 + 0x26c0;
      local_90[1] = param_1 + 0x2760;
      local_90[2] = param_1 + 0x27c0;
      local_90[3] = param_1 + 0x2860;
      local_80 = param_1 + 0x2900;
      iVar2 = local_90[param_3];
      break;
    case 9:
      local_190[0] = param_1 + 0x29a0;
      local_190[1] = param_1 + 0x2a40;
      local_190[2] = param_1 + 0x2ae0;
      local_190[3] = param_1 + 0x2b80;
      iVar2 = local_190[param_3];
      break;
    case 10:
      local_1e8[2] = param_1 + 0x2c20;
      local_1e8[3] = param_1 + 0x2cc0;
      iVar2 = local_1e8[param_3 + 2];
      break;
    case 0xb:
      local_a8[0] = param_1 + 0x2d60;
      local_a8[1] = param_1 + 0x2dc0;
      local_a8[2] = param_1 + 0x2e60;
      local_a8[3] = param_1 + 0x2f00;
      local_98 = param_1 + 0x2fa0;
      local_94 = param_1 + 0x3040;
      iVar2 = local_a8[param_3];
      break;
    case 0xc:
      local_c8[0] = param_1 + 0x30e0;
      local_c8[1] = param_1 + 0x3200;
      local_c8[2] = param_1 + 0x32a0;
      local_c8[3] = param_1 + 0x3340;
      local_b8 = param_1 + 0x33e0;
      local_b4 = param_1 + 0x3480;
      local_b0 = param_1 + 0x3520;
      iVar2 = local_c8[param_3];
      break;
    case 0xd:
      local_e0[0] = param_1 + 0x3640;
      local_e0[1] = param_1 + 0x3760;
      local_e0[2] = param_1 + 0x3880;
      local_e0[3] = param_1 + 0x3920;
      local_d0 = param_1 + 0x39c0;
      local_cc = param_1 + 0x3a60;
      iVar2 = local_e0[param_3];
      break;
    case 0xe:
      local_fc[0] = param_1 + 0x3b00;
      local_fc[1] = param_1 + 0x3ba0;
      local_fc[2] = param_1 + 0x3c40;
      local_fc[3] = param_1 + 0x3ce0;
      local_ec = param_1 + 0x3d80;
      local_e8 = param_1 + 0x3e20;
      local_e4 = param_1 + 0x3fe0;
      iVar2 = local_fc[param_3];
      break;
    case 0xf:
      local_118[0] = param_1 + 0x4080;
      local_118[1] = param_1 + 0x4120;
      local_118[2] = param_1 + 0x41c0;
      local_118[3] = param_1 + 0x4260;
      local_108 = param_1 + 0x4300;
      local_104 = param_1 + 0x43a0;
      local_100 = param_1 + 0x4440;
      iVar2 = local_118[param_3];
      break;
    case 0x10:
      local_1e8[0] = param_1 + 0x44e0;
      local_1e8[1] = param_1 + 0x4580;
      iVar2 = local_1e8[param_3];
      break;
    case 0x11:
      local_138[0] = param_1 + 0x46a0;
      local_138[1] = param_1 + 0x4740;
      local_138[2] = param_1 + 0x47e0;
      local_138[3] = param_1 + 0x4880;
      local_128 = param_1 + 0x4920;
      local_124 = param_1 + 0x49c0;
      local_120 = param_1 + 0x4a60;
      local_11c = param_1 + 0x4b00;
      iVar2 = local_138[param_3];
      break;
    case 0x12:
      local_1a0[0] = param_1 + 0x4c20;
      local_1a0[1] = param_1 + 0x4d40;
      local_1a0[2] = param_1 + 0x4e60;
      local_1a0[3] = param_1 + 0x4f00;
      iVar2 = local_1a0[param_3];
      break;
    case 0x13:
      local_1b0[0] = param_1 + 0x4fa0;
      local_1b0[1] = param_1 + 0x5040;
      local_1b0[2] = param_1 + 0x50e0;
      local_1b0[3] = param_1 + 0x5180;
      iVar2 = local_1b0[param_3];
      break;
    case 0x14:
      local_150[0] = param_1 + 0x5220;
      local_150[1] = param_1 + 0x52c0;
      local_150[2] = param_1 + 0x5360;
      local_150[3] = param_1 + 0x5480;
      local_140 = param_1 + 0x55a0;
      iVar2 = local_150[param_3];
      break;
    case 0x15:
      local_1c0[0] = param_1 + 0x56c0;
      local_1c0[1] = param_1 + 0x57e0;
      local_1c0[2] = param_1 + 0x5900;
      local_1c0[3] = param_1 + 0x59a0;
      iVar2 = local_1c0[param_3];
      break;
    case 0x16:
      local_1d0 = param_1 + 0x5ac0;
      local_1cc = param_1 + 0x5b60;
      local_1c8 = param_1 + 0x5c00;
      local_1c4 = param_1 + 0x5ca0;
      iVar2 = local_1e8[param_3 + 6];
      break;
    case 0x17:
      iVar2 = param_1 + 24000;
      break;
    case 0x18:
      local_68[0] = param_1 + 0x6000;
      local_68[1] = param_1 + 0x6120;
      local_68[2] = param_1 + 0x6240;
      local_68[3] = param_1 + 0x6360;
      local_58 = param_1 + 0x6480;
      local_54 = param_1 + 0x6520;
      local_50 = param_1 + 0x65c0;
      local_4c = param_1 + 0x6660;
      local_48 = param_1 + 0x6700;
      local_44 = param_1 + 0x67a0;
      iVar2 = local_68[param_3];
      break;
    default:
      iVar2 = 0;
    }
  }
  return iVar2;
}
