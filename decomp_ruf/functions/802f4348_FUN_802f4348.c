// ===== 802f4348 FUN_802f4348 =====

void FUN_802f4348(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_8022c2b0();
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    sVar1 = *param_2;
    *(short *)(iVar2 + 0x102) = sVar1;
    uVar3 = (ushort)(sVar1 != 0);
    sVar1 = param_2[1];
    *(short *)(iVar2 + 0x104) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 2;
    }
    sVar1 = param_2[2];
    *(short *)(iVar2 + 0x106) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 4;
    }
    sVar1 = param_2[3];
    *(short *)(iVar2 + 0x108) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 8;
    }
    sVar1 = param_2[4];
    *(short *)(iVar2 + 0x10a) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x10;
    }
    sVar1 = param_2[5];
    *(short *)(iVar2 + 0x10c) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x20;
    }
    sVar1 = param_2[6];
    *(short *)(iVar2 + 0x10e) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x40;
    }
    sVar1 = param_2[7];
    *(short *)(iVar2 + 0x110) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x80;
    }
    sVar1 = param_2[8];
    *(short *)(iVar2 + 0x112) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x100;
    }
    sVar1 = param_2[9];
    *(short *)(iVar2 + 0x114) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x200;
    }
    sVar1 = param_2[10];
    *(short *)(iVar2 + 0x116) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x400;
    }
    sVar1 = param_2[0xb];
    *(short *)(iVar2 + 0x118) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x800;
    }
    sVar1 = param_2[0xc];
    *(short *)(iVar2 + 0x11a) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x1000;
    }
    sVar1 = param_2[0xd];
    *(short *)(iVar2 + 0x11c) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x2000;
    }
    sVar1 = param_2[0xe];
    *(short *)(iVar2 + 0x11e) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x4000;
    }
    sVar1 = param_2[0xf];
    *(short *)(iVar2 + 0x120) = sVar1;
    if (sVar1 != 0) {
      uVar3 = uVar3 | 0x8000;
    }
    *(ushort *)(*param_1 + 0x100) = uVar3;
    param_1[1] = param_1[1] | 0x3000000;
    FUN_8022c2d8();
  }
  return;
}
