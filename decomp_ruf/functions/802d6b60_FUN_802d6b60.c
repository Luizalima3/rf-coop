// ===== 802d6b60 FUN_802d6b60 =====

void FUN_802d6b60(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x20) = param_2;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_1 + 0x1b);
  if (param_2 == 1) {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0xc) = *puVar2;
  *(undefined1 *)(param_1 + 0xd) = puVar2[1];
  *(undefined1 *)(param_1 + 0xe) = puVar2[2];
  *(undefined1 *)(param_1 + 0xf) = puVar2[3];
  if (*(int *)(param_1 + 0x20) == 2) {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  *(undefined1 *)(param_1 + 0x10) = *puVar2;
  *(undefined1 *)(param_1 + 0x11) = puVar2[1];
  *(undefined1 *)(param_1 + 0x12) = puVar2[2];
  *(undefined1 *)(param_1 + 0x13) = puVar2[3];
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined1 *)(param_1 + 0x18);
  }
  else {
    puVar2 = (undefined1 *)(param_1 + 0x1c);
  }
  *(undefined1 *)(param_1 + 0x14) = *puVar2;
  uVar3 = (uint)*(byte *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x15) = puVar2[1];
  *(undefined1 *)(param_1 + 0x16) = puVar2[2];
  bVar1 = puVar2[3];
  *(char *)(param_1 + 0xb) = (char)((*(byte *)(param_1 + 0xb) * uVar3) / 0xff);
  *(char *)(param_1 + 0xf) = (char)((*(byte *)(param_1 + 0xf) * uVar3) / 0xff);
  *(char *)(param_1 + 0x13) = (char)((*(byte *)(param_1 + 0x13) * uVar3) / 0xff);
  *(char *)(param_1 + 0x17) = (char)((bVar1 * uVar3) / 0xff);
  return;
}
