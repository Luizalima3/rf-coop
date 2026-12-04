// ===== 802b0530 FUN_802b0530 =====

void FUN_802b0530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined1 *param_12,
                 uint param_13,uint param_14,uint param_15,int param_16)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  uVar3 = param_13;
  uVar4 = extraout_f1;
  puVar1 = (ushort *)FUN_8028a274(2);
  if (puVar1 != (ushort *)0x0) {
    puVar1[2] = 0xc;
    *(byte *)(puVar1 + 10) =
         (char)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7 & 2U | 0x91;
    if (param_12 == (undefined1 *)0x0) {
      uVar2 = 3;
      *(undefined1 *)((int)puVar1 + 0x15) = 3;
      *(byte *)(puVar1 + 0xb) = (byte)((int)uVar5 << 2) | 3;
      puVar1[1] = 3;
    }
    else {
      *(undefined1 *)((int)puVar1 + 0x15) = 0x11;
      uVar2 = param_13 >> 8 & 0xff;
      *(byte *)(puVar1 + 0xb) = (byte)((int)uVar5 << 2) | 3;
      *(undefined1 *)((int)puVar1 + 0x17) = *param_12;
      param_14 = (uint)(byte)param_12[1];
      param_15 = (uint)(byte)param_12[3] << 3;
      param_16 = (uint)(byte)param_12[4] << 4;
      *(byte *)(puVar1 + 0xc) = (byte)param_16 | (byte)param_15 | param_12[1] | param_12[2] << 2;
      *(undefined1 *)((int)puVar1 + 0x19) = param_12[5];
      *(undefined1 *)(puVar1 + 0xd) = param_12[7];
      uVar3 = (uint)(byte)param_12[8];
      *(undefined1 *)((int)puVar1 + 0x1b) = param_12[8];
      *(char *)(puVar1 + 0xe) = (char)param_13;
      *(char *)((int)puVar1 + 0x1d) = (char)(param_13 >> 8);
      puVar1[1] = 10;
    }
    FUN_802affd8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),0,puVar1,uVar2,uVar3,param_14,param_15,param_16);
  }
  FUN_80255a58();
  return;
}
