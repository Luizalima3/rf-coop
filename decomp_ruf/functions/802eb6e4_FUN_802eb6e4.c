// ===== 802eb6e4 FUN_802eb6e4 =====

void FUN_802eb6e4(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = uRam80577d3e;
  uVar2 = uRam80577d3c;
  uVar1 = uRam80577d3a;
  *(undefined2 *)(param_1 + 0x10) = DAT_80577d38;
  *(undefined2 *)(param_1 + 0x12) = uVar1;
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x16) = uVar3;
  *(undefined2 *)(param_1 + 0x18) = 0xff;
  *(undefined2 *)(param_1 + 0x1a) = 0xff;
  *(undefined2 *)(param_1 + 0x1c) = 0xff;
  *(undefined2 *)(param_1 + 0x1e) = 0xff;
  *(undefined2 *)(param_1 + 0x20) = 0xff;
  *(undefined2 *)(param_1 + 0x22) = 0xff;
  *(undefined2 *)(param_1 + 0x24) = 0xff;
  *(undefined2 *)(param_1 + 0x26) = 0xff;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0x1f;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0x1f;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
