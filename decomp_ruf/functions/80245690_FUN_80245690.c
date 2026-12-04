// ===== 80245690 FUN_80245690 =====

void FUN_80245690(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_805718f8 = DAT_805718f8 + 1;
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = DAT_805718e8 + *(int *)(param_1 + 0x18) * 0x140;
  if (uVar2 == 0) {
    *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(uVar3 + 0x10);
    *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(uVar3 + 0x6a);
    *(undefined2 *)(param_1 + 0xa2) = *(undefined2 *)(uVar3 + 0x7a);
    *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(uVar3 + 0x7c);
  }
  else if ((uVar2 & 0x80000000) == 0) {
    if ((uVar2 & 1) != 0) {
      *(undefined2 *)(uVar3 + 8) = *(undefined2 *)(param_1 + 0x30);
      *(undefined2 *)(uVar3 + 10) = *(undefined2 *)(param_1 + 0x32);
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)(uVar3 + 0xc) = *(undefined4 *)(param_1 + 0x34);
    }
    if ((uVar2 & 4) == 0) {
      *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(uVar3 + 0x10);
    }
    else {
      *(undefined2 *)(uVar3 + 0x10) = *(undefined2 *)(param_1 + 0x38);
    }
    if ((uVar2 & 8) != 0) {
      *(undefined2 *)(uVar3 + 0x12) = *(undefined2 *)(param_1 + 0x3a);
    }
    if ((uVar2 & 0x10) != 0) {
      FUN_80004338(uVar3 + 0x14,param_1 + 0x3c,0x30);
    }
    if ((uVar2 & 0x40) == 0) {
      if ((uVar2 & 0x20) != 0) {
        *(undefined2 *)(uVar3 + 0x44) = *(undefined2 *)(param_1 + 0x6c);
        *(undefined2 *)(uVar3 + 0x46) = *(undefined2 *)(param_1 + 0x6e);
        *(undefined2 *)(uVar3 + 0x48) = *(undefined2 *)(param_1 + 0x70);
        *(undefined2 *)(uVar3 + 0x4a) = *(undefined2 *)(param_1 + 0x72);
        *(undefined2 *)(uVar3 + 0x4c) = *(undefined2 *)(param_1 + 0x74);
        *(undefined2 *)(uVar3 + 0x4e) = *(undefined2 *)(param_1 + 0x76);
        *(undefined2 *)(uVar3 + 0x50) = *(undefined2 *)(param_1 + 0x78);
        puVar1 = *(undefined4 **)(param_1 + 0x24);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0xf] = 0;
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0x4e) = *(undefined2 *)(param_1 + 0x76);
      *(undefined2 *)(uVar3 + 0x50) = *(undefined2 *)(param_1 + 0x78);
    }
    if ((uVar2 & 0x80) != 0) {
      FUN_80004338(uVar3 + 0x52,param_1 + 0x7a,0x18);
    }
    if ((uVar2 & 0x200) == 0) {
      if ((uVar2 & 0x100) != 0) {
        *(undefined2 *)(uVar3 + 0x6a) = *(undefined2 *)(param_1 + 0x92);
        *(undefined2 *)(uVar3 + 0x6c) = *(undefined2 *)(param_1 + 0x94);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(uVar3 + 0x6a);
      *(undefined2 *)(uVar3 + 0x6c) = *(undefined2 *)(param_1 + 0x94);
    }
    if ((uVar2 & 0x7800) == 0) {
      if ((uVar2 & 0x400) == 0) {
        *(undefined2 *)(param_1 + 0xa2) = *(undefined2 *)(uVar3 + 0x7a);
        *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(uVar3 + 0x7c);
      }
      else {
        *(undefined4 *)(uVar3 + 0x6e) = *(undefined4 *)(param_1 + 0x96);
        *(undefined4 *)(uVar3 + 0x72) = *(undefined4 *)(param_1 + 0x9a);
        *(undefined4 *)(uVar3 + 0x76) = *(undefined4 *)(param_1 + 0x9e);
        *(undefined4 *)(uVar3 + 0x7a) = *(undefined4 *)(param_1 + 0xa2);
      }
    }
    else {
      if ((uVar2 & 0x800) != 0) {
        *(undefined2 *)(uVar3 + 0x6e) = *(undefined2 *)(param_1 + 0x96);
      }
      if ((uVar2 & 0x1000) != 0) {
        *(undefined4 *)(uVar3 + 0x72) = *(undefined4 *)(param_1 + 0x9a);
      }
      if ((uVar2 & 0x2000) != 0) {
        *(undefined4 *)(uVar3 + 0x76) = *(undefined4 *)(param_1 + 0x9e);
      }
      if ((uVar2 & 0x4000) == 0) {
        *(undefined4 *)(param_1 + 0xa2) = *(undefined4 *)(uVar3 + 0x7a);
      }
      else {
        *(undefined4 *)(uVar3 + 0x7a) = *(undefined4 *)(param_1 + 0xa2);
      }
    }
    if ((uVar2 & 0x8000) != 0) {
      *(undefined4 *)(uVar3 + 0x7e) = *(undefined4 *)(param_1 + 0xa6);
      *(undefined4 *)(uVar3 + 0x82) = *(undefined4 *)(param_1 + 0xaa);
      *(undefined4 *)(uVar3 + 0x86) = *(undefined4 *)(param_1 + 0xae);
      *(undefined4 *)(uVar3 + 0x8a) = *(undefined4 *)(param_1 + 0xb2);
      *(undefined4 *)(uVar3 + 0x8e) = *(undefined4 *)(param_1 + 0xb6);
      *(undefined4 *)(uVar3 + 0x92) = *(undefined4 *)(param_1 + 0xba);
      *(undefined4 *)(uVar3 + 0x96) = *(undefined4 *)(param_1 + 0xbe);
      *(undefined4 *)(uVar3 + 0x9a) = *(undefined4 *)(param_1 + 0xc2);
      *(undefined4 *)(uVar3 + 0x9e) = *(undefined4 *)(param_1 + 0xc6);
      *(undefined4 *)(uVar3 + 0xa2) = *(undefined4 *)(param_1 + 0xca);
    }
    if ((uVar2 & 0x20000) == 0) {
      if ((uVar2 & 0x10000) != 0) {
        *(undefined2 *)(uVar3 + 0xa6) = *(undefined2 *)(param_1 + 0xce);
        *(undefined2 *)(uVar3 + 0xa8) = *(undefined2 *)(param_1 + 0xd0);
        *(undefined2 *)(uVar3 + 0xaa) = *(undefined2 *)(param_1 + 0xd2);
        *(undefined2 *)(uVar3 + 0xac) = *(undefined2 *)(param_1 + 0xd4);
        *(undefined2 *)(uVar3 + 0xae) = *(undefined2 *)(param_1 + 0xd6);
        *(undefined2 *)(uVar3 + 0xb0) = *(undefined2 *)(param_1 + 0xd8);
        *(undefined2 *)(uVar3 + 0xb2) = *(undefined2 *)(param_1 + 0xda);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xa6) = *(undefined2 *)(param_1 + 0xce);
      *(undefined2 *)(uVar3 + 0xa8) = *(undefined2 *)(param_1 + 0xd0);
    }
    if ((uVar2 & 0x40000) != 0) {
      *(undefined2 *)(uVar3 + 0xb4) = *(undefined2 *)(param_1 + 0xdc);
      *(undefined2 *)(uVar3 + 0xb6) = *(undefined2 *)(param_1 + 0xde);
      *(undefined2 *)(uVar3 + 0xb8) = *(undefined2 *)(param_1 + 0xe0);
    }
    if ((uVar2 & 0x100000) == 0) {
      if ((uVar2 & 0x80000) != 0) {
        *(undefined2 *)(uVar3 + 0xba) = *(undefined2 *)(param_1 + 0xe2);
        *(undefined2 *)(uVar3 + 0xbc) = *(undefined2 *)(param_1 + 0xe4);
        *(undefined2 *)(uVar3 + 0xbe) = *(undefined2 *)(param_1 + 0xe6);
        *(undefined2 *)(uVar3 + 0xc0) = *(undefined2 *)(param_1 + 0xe8);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xbe) = *(undefined2 *)(param_1 + 0xe6);
      *(undefined2 *)(uVar3 + 0xc0) = *(undefined2 *)(param_1 + 0xe8);
    }
    if ((uVar2 & 0x400000) == 0) {
      if ((uVar2 & 0x200000) != 0) {
        *(undefined2 *)(uVar3 + 0xc2) = *(undefined2 *)(param_1 + 0xea);
        *(undefined2 *)(uVar3 + 0xc4) = *(undefined2 *)(param_1 + 0xec);
        *(undefined2 *)(uVar3 + 0xc6) = *(undefined2 *)(param_1 + 0xee);
        *(undefined2 *)(uVar3 + 200) = *(undefined2 *)(param_1 + 0xf0);
        *(undefined2 *)(uVar3 + 0xca) = *(undefined2 *)(param_1 + 0xf2);
        *(undefined2 *)(uVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xf4);
        *(undefined2 *)(uVar3 + 0xce) = *(undefined2 *)(param_1 + 0xf6);
        *(undefined2 *)(uVar3 + 0xd0) = *(undefined2 *)(param_1 + 0xf8);
        *(undefined2 *)(uVar3 + 0xd2) = *(undefined2 *)(param_1 + 0xfa);
        *(undefined2 *)(uVar3 + 0xd4) = *(undefined2 *)(param_1 + 0xfc);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xf4);
      *(undefined2 *)(uVar3 + 0xce) = *(undefined2 *)(param_1 + 0xf6);
      *(undefined2 *)(uVar3 + 0xd0) = *(undefined2 *)(param_1 + 0xf8);
      *(undefined2 *)(uVar3 + 0xd2) = *(undefined2 *)(param_1 + 0xfa);
      *(undefined2 *)(uVar3 + 0xd4) = *(undefined2 *)(param_1 + 0xfc);
    }
    if ((uVar2 & 0x800000) != 0) {
      *(undefined2 *)(uVar3 + 0xd6) = *(undefined2 *)(param_1 + 0xfe);
    }
    if ((uVar2 & 0x1000000) != 0) {
      *(undefined2 *)(uVar3 + 0xd8) = *(undefined2 *)(param_1 + 0x100);
    }
    if ((uVar2 & 0x2000000) != 0) {
      FUN_80004338(uVar3 + 0xda,param_1 + 0x102,0x20);
    }
    if ((uVar2 & 0x4000000) != 0) {
      FUN_80004338(uVar3 + 0xfa,param_1 + 0x122,0x10);
    }
    if ((uVar2 & 0x8000000) != 0) {
      FUN_80004338(uVar3 + 0x10a,param_1 + 0x132,10);
    }
    if ((uVar2 & 0x20000000) == 0) {
      if ((uVar2 & 0x40000000) == 0) {
        if ((uVar2 & 0x10000000) != 0) {
          *(undefined2 *)(uVar3 + 0x114) = *(undefined2 *)(param_1 + 0x13c);
          *(undefined2 *)(uVar3 + 0x116) = *(undefined2 *)(param_1 + 0x13e);
          *(undefined2 *)(uVar3 + 0x118) = *(undefined2 *)(param_1 + 0x140);
          *(undefined2 *)(uVar3 + 0x11a) = *(undefined2 *)(param_1 + 0x142);
          *(undefined2 *)(uVar3 + 0x11c) = *(undefined2 *)(param_1 + 0x144);
          *(undefined2 *)(uVar3 + 0x11e) = *(undefined2 *)(param_1 + 0x146);
          *(undefined2 *)(uVar3 + 0x120) = *(undefined2 *)(param_1 + 0x148);
          *(undefined2 *)(uVar3 + 0x122) = *(undefined2 *)(param_1 + 0x14a);
          *(undefined2 *)(uVar3 + 0x124) = *(undefined2 *)(param_1 + 0x14c);
          *(undefined2 *)(uVar3 + 0x126) = *(undefined2 *)(param_1 + 0x14e);
        }
      }
      else {
        *(undefined2 *)(uVar3 + 0x11e) = *(undefined2 *)(param_1 + 0x146);
        *(undefined2 *)(uVar3 + 0x120) = *(undefined2 *)(param_1 + 0x148);
        *(undefined2 *)(uVar3 + 0x122) = *(undefined2 *)(param_1 + 0x14a);
        *(undefined2 *)(uVar3 + 0x124) = *(undefined2 *)(param_1 + 0x14c);
        *(undefined2 *)(uVar3 + 0x126) = *(undefined2 *)(param_1 + 0x14e);
      }
    }
    else {
      *(undefined2 *)(uVar3 + 0x118) = *(undefined2 *)(param_1 + 0x140);
      *(undefined2 *)(uVar3 + 0x11a) = *(undefined2 *)(param_1 + 0x142);
    }
  }
  else {
    FUN_80004338(uVar3,param_1 + 0x28,0x140);
  }
  return;
}
