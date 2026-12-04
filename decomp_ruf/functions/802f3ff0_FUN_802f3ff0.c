// ===== 802f3ff0 FUN_802f3ff0 =====

void FUN_802f3ff0(int *param_1,short *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_8022c2d8();
  }
  else {
    sVar1 = *param_2;
    *(short *)(iVar3 + 0x3c) = sVar1;
    uVar2 = (uint)(sVar1 != 0);
    sVar1 = param_2[1];
    *(short *)(iVar3 + 0x3e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = 5;
    }
    sVar1 = param_2[2];
    *(short *)(iVar3 + 0x40) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 2;
    }
    sVar1 = param_2[3];
    *(short *)(iVar3 + 0x42) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 6;
    }
    sVar1 = param_2[4];
    *(short *)(iVar3 + 0x44) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x10000;
    }
    sVar1 = param_2[5];
    *(short *)(iVar3 + 0x46) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x50000;
    }
    sVar1 = param_2[6];
    *(short *)(iVar3 + 0x48) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x20000;
    }
    sVar1 = param_2[7];
    *(short *)(iVar3 + 0x4a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x60000;
    }
    sVar1 = param_2[8];
    *(short *)(iVar3 + 0x4c) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x200000;
    }
    sVar1 = param_2[9];
    *(short *)(iVar3 + 0x4e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0xa00000;
    }
    sVar1 = param_2[10];
    *(short *)(iVar3 + 0x50) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x400000;
    }
    sVar1 = param_2[0xb];
    *(short *)(iVar3 + 0x52) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0xc00000;
    }
    sVar1 = param_2[0xc];
    *(short *)(iVar3 + 0x54) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x4000000;
    }
    sVar1 = param_2[0xd];
    *(short *)(iVar3 + 0x56) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x14000000;
    }
    sVar1 = param_2[0xe];
    *(short *)(iVar3 + 0x58) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x8000000;
    }
    sVar1 = param_2[0xf];
    *(short *)(iVar3 + 0x5a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x18000000;
    }
    sVar1 = param_2[0x10];
    *(short *)(iVar3 + 0x5c) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 8;
    }
    sVar1 = param_2[0x11];
    *(short *)(iVar3 + 0x5e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x18;
    }
    sVar1 = param_2[0x12];
    *(short *)(iVar3 + 0x60) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    sVar1 = param_2[0x13];
    *(short *)(iVar3 + 0x62) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x180000;
    }
    sVar1 = param_2[0x14];
    *(short *)(iVar3 + 100) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x1000000;
    }
    sVar1 = param_2[0x15];
    *(short *)(iVar3 + 0x66) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x3000000;
    }
    sVar1 = param_2[0x16];
    *(short *)(iVar3 + 0x68) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x20000000;
    }
    sVar1 = param_2[0x17];
    *(short *)(iVar3 + 0x6a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x60000000;
    }
    *(uint *)(*param_1 + 0x34) = uVar2;
    if (param_3 == 0) {
      param_1[1] = param_1[1] | 0x12;
    }
    else {
      *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x12;
    }
    FUN_8022c2d8();
  }
  return;
}
