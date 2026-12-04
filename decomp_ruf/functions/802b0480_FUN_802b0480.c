// ===== 802b0480 FUN_802b0480 =====

void FUN_802b0480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,uint param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = (ushort *)FUN_8028a274(2);
  if (puVar1 != (ushort *)0x0) {
    puVar1[2] = 0xc;
    uVar2 = (param_10 & 0xff) << 2 | 3;
    *(byte *)(puVar1 + 10) =
         (char)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7 & 2U | 0x51;
    *(undefined1 *)((int)puVar1 + 0x15) = 5;
    *(char *)(puVar1 + 0xb) = (char)uVar2;
    *(char *)((int)puVar1 + 0x17) = (char)(param_12 | 1);
    puVar1[1] = 4;
    FUN_802affd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,puVar1,
                 param_12 | 1,uVar2,param_14,param_15,param_16);
  }
  return;
}
