// ===== 802a09e8 FUN_802a09e8 =====

void FUN_802a09e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  puVar1 = (undefined2 *)((ulonglong)uVar3 >> 0x20);
  puVar2 = (undefined1 *)uVar3;
  puVar1[1] = 0x18;
  puVar1[2] = 0;
  *(undefined1 *)(puVar1 + 4) = 0x29;
  *(undefined1 *)((int)puVar1 + 9) = 4;
  *(undefined1 *)(puVar1 + 5) = 0x15;
  *(undefined1 *)((int)puVar1 + 0xb) = puVar2[5];
  *(undefined1 *)(puVar1 + 6) = puVar2[4];
  *(undefined1 *)((int)puVar1 + 0xd) = puVar2[3];
  *(undefined1 *)(puVar1 + 7) = puVar2[2];
  *(undefined1 *)((int)puVar1 + 0xf) = puVar2[1];
  *(undefined1 *)(puVar1 + 8) = *puVar2;
  *(char *)((int)puVar1 + 0x11) = (char)param_3;
  *(char *)(puVar1 + 9) = (char)((uint)param_3 >> 8);
  *(char *)((int)puVar1 + 0x13) = (char)((uint)param_3 >> 0x10);
  *(char *)(puVar1 + 10) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)puVar1 + 0x15) = (char)param_4;
  *(char *)(puVar1 + 0xb) = (char)((uint)param_4 >> 8);
  *(char *)((int)puVar1 + 0x17) = (char)((uint)param_4 >> 0x10);
  *(char *)(puVar1 + 0xc) = (char)((uint)param_4 >> 0x18);
  *(char *)((int)puVar1 + 0x19) = (char)param_5;
  *(char *)(puVar1 + 0xd) = (char)((ushort)param_5 >> 8);
  *(char *)((int)puVar1 + 0x1b) = (char)param_6;
  *(char *)(puVar1 + 0xe) = (char)((ushort)param_6 >> 8);
  *(undefined1 *)((int)puVar1 + 0x1d) = param_7;
  *(char *)(puVar1 + 0xf) = (char)param_8;
  *(char *)((int)puVar1 + 0x1f) = (char)((ushort)param_8 >> 8);
  FUN_8029db78(puVar1);
  FUN_80255a50();
  return;
}
