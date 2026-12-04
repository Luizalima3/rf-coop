// ===== 802d6e10 FUN_802d6e10 =====

void FUN_802d6e10(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = *param_3;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  uVar8 = param_3[3];
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  *(undefined1 *)(param_1 + 0x1a) = uVar3;
  *(undefined1 *)(param_1 + 0x1b) = uVar4;
  *(undefined1 *)(param_1 + 0x1c) = uVar5;
  *(undefined1 *)(param_1 + 0x1d) = uVar6;
  *(undefined1 *)(param_1 + 0x1e) = uVar7;
  *(undefined1 *)(param_1 + 0x1f) = uVar8;
  *(undefined1 *)(param_1 + 8) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar3;
  *(undefined1 *)(param_1 + 0xb) = uVar4;
  if (*(int *)(param_1 + 0x20) == 1) {
    puVar10 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar10 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0xc) = *puVar10;
  *(undefined1 *)(param_1 + 0xd) = puVar10[1];
  *(undefined1 *)(param_1 + 0xe) = puVar10[2];
  *(undefined1 *)(param_1 + 0xf) = puVar10[3];
  if (*(int *)(param_1 + 0x20) == 2) {
    puVar10 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar10 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x10) = *puVar10;
  *(undefined1 *)(param_1 + 0x11) = puVar10[1];
  *(undefined1 *)(param_1 + 0x12) = puVar10[2];
  *(undefined1 *)(param_1 + 0x13) = puVar10[3];
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar10 = (undefined1 *)(param_1 + 0x18);
  }
  else {
    puVar10 = (undefined1 *)(param_1 + 0x1c);
  }
  *(undefined1 *)(param_1 + 0x14) = *puVar10;
  uVar11 = (uint)*(byte *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x15) = puVar10[1];
  *(undefined1 *)(param_1 + 0x16) = puVar10[2];
  bVar9 = puVar10[3];
  *(char *)(param_1 + 0xb) = (char)((*(byte *)(param_1 + 0xb) * uVar11) / 0xff);
  *(char *)(param_1 + 0xf) = (char)((*(byte *)(param_1 + 0xf) * uVar11) / 0xff);
  *(char *)(param_1 + 0x13) = (char)((*(byte *)(param_1 + 0x13) * uVar11) / 0xff);
  *(char *)(param_1 + 0x17) = (char)((bVar9 * uVar11) / 0xff);
  return;
}
