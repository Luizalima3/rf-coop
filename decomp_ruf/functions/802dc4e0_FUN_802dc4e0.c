// ===== 802dc4e0 FUN_802dc4e0 =====

void FUN_802dc4e0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = DAT_8039c2d0;
  uVar1 = DAT_8039c140;
  uVar5 = 0;
  iVar6 = 2;
  do {
    iVar4 = param_1 + (uVar5 & 0xff) * 4;
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 8);
    iVar3 = param_1 + (uVar5 & 0xff);
    uVar5 = uVar5 + 8;
    *(undefined4 *)(iVar4 + 0x6c) = uVar2;
    *(undefined1 *)(iVar3 + 0xec) = 0x40;
    *(undefined4 *)(iVar4 + 0xac) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x70) = uVar2;
    *(undefined1 *)(iVar3 + 0xed) = 0x40;
    *(undefined4 *)(iVar4 + 0xb0) = uVar1;
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x74) = uVar2;
    *(undefined1 *)(iVar3 + 0xee) = 0x40;
    *(undefined4 *)(iVar4 + 0xb4) = uVar1;
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x78) = uVar2;
    *(undefined1 *)(iVar3 + 0xef) = 0x40;
    *(undefined4 *)(iVar4 + 0xb8) = uVar1;
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x7c) = uVar2;
    *(undefined1 *)(iVar3 + 0xf0) = 0x40;
    *(undefined4 *)(iVar4 + 0xbc) = uVar1;
    *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x80) = uVar2;
    *(undefined1 *)(iVar3 + 0xf1) = 0x40;
    *(undefined4 *)(iVar4 + 0xc0) = uVar1;
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x84) = uVar2;
    *(undefined1 *)(iVar3 + 0xf2) = 0x40;
    *(undefined4 *)(iVar4 + 0xc4) = uVar1;
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x88) = uVar2;
    *(undefined1 *)(iVar3 + 0xf3) = 0x40;
    *(undefined4 *)(iVar4 + 200) = uVar1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}
