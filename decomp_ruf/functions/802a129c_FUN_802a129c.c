// ===== 802a129c FUN_802a129c =====

void FUN_802a129c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_802559f8();
  puVar2 = (undefined2 *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  puVar2[2] = 0;
  iVar5 = uVar3 * 0x16 + 4;
  puVar2[1] = (short)iVar5;
  *(undefined1 *)(puVar2 + 4) = 0x11;
  *(undefined1 *)((int)puVar2 + 9) = 0xc;
  *(char *)(puVar2 + 5) = (char)iVar5 + -3;
  if (0xb < uVar3) {
    uVar3 = 0xb;
  }
  *(char *)((int)puVar2 + 0xb) = (char)uVar3;
  puVar4 = puVar2 + 6;
  if (0 < (int)uVar3) {
    do {
      *(undefined1 *)puVar4 = param_3[5];
      *(undefined1 *)((int)puVar4 + 1) = param_3[4];
      *(undefined1 *)(puVar4 + 1) = param_3[3];
      *(undefined1 *)((int)puVar4 + 3) = param_3[2];
      *(undefined1 *)(puVar4 + 2) = param_3[1];
      uVar1 = *param_3;
      param_3 = param_3 + 6;
      *(undefined1 *)((int)puVar4 + 5) = uVar1;
      *(undefined1 *)(puVar4 + 3) = param_4[0xf];
      *(undefined1 *)((int)puVar4 + 7) = param_4[0xe];
      *(undefined1 *)(puVar4 + 4) = param_4[0xd];
      *(undefined1 *)((int)puVar4 + 9) = param_4[0xc];
      *(undefined1 *)(puVar4 + 5) = param_4[0xb];
      *(undefined1 *)((int)puVar4 + 0xb) = param_4[10];
      *(undefined1 *)(puVar4 + 6) = param_4[9];
      *(undefined1 *)((int)puVar4 + 0xd) = param_4[8];
      *(undefined1 *)(puVar4 + 7) = param_4[7];
      *(undefined1 *)((int)puVar4 + 0xf) = param_4[6];
      *(undefined1 *)(puVar4 + 8) = param_4[5];
      *(undefined1 *)((int)puVar4 + 0x11) = param_4[4];
      *(undefined1 *)(puVar4 + 9) = param_4[3];
      *(undefined1 *)((int)puVar4 + 0x13) = param_4[2];
      *(undefined1 *)(puVar4 + 10) = param_4[1];
      uVar1 = *param_4;
      param_4 = param_4 + 0x10;
      *(undefined1 *)((int)puVar4 + 0x15) = uVar1;
      puVar4 = puVar4 + 0xb;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_8029db78(puVar2);
  FUN_80255a44();
  return;
}
