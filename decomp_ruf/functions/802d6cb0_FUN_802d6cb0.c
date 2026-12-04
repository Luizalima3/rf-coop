// ===== 802d6cb0 FUN_802d6cb0 =====

void FUN_802d6cb0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  *(undefined1 *)(param_1 + 0x1a) = uVar3;
  *(undefined1 *)(param_1 + 0x1b) = uVar4;
  *(undefined1 *)(param_1 + 8) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar3;
  *(undefined1 *)(param_1 + 0xb) = uVar4;
  if (*(int *)(param_1 + 0x20) == 1) {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0xc) = *puVar6;
  *(undefined1 *)(param_1 + 0xd) = puVar6[1];
  *(undefined1 *)(param_1 + 0xe) = puVar6[2];
  *(undefined1 *)(param_1 + 0xf) = puVar6[3];
  if (*(int *)(param_1 + 0x20) == 2) {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x10) = *puVar6;
  *(undefined1 *)(param_1 + 0x11) = puVar6[1];
  *(undefined1 *)(param_1 + 0x12) = puVar6[2];
  *(undefined1 *)(param_1 + 0x13) = puVar6[3];
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar6 = (undefined1 *)(param_1 + 0x18);
  }
  else {
    puVar6 = (undefined1 *)(param_1 + 0x1c);
  }
  *(undefined1 *)(param_1 + 0x14) = *puVar6;
  uVar7 = (uint)*(byte *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x15) = puVar6[1];
  *(undefined1 *)(param_1 + 0x16) = puVar6[2];
  bVar5 = puVar6[3];
  *(char *)(param_1 + 0xb) = (char)((*(byte *)(param_1 + 0xb) * uVar7) / 0xff);
  *(char *)(param_1 + 0xf) = (char)((*(byte *)(param_1 + 0xf) * uVar7) / 0xff);
  *(char *)(param_1 + 0x13) = (char)((*(byte *)(param_1 + 0x13) * uVar7) / 0xff);
  *(char *)(param_1 + 0x17) = (char)((bVar5 * uVar7) / 0xff);
  return;
}
