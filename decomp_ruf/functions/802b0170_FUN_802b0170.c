// ===== 802b0170 FUN_802b0170 =====

void FUN_802b0170(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined1 param_13,undefined1 param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  ushort *puVar2;
  undefined1 extraout_r4;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80255a08();
  uVar3 = extraout_f1;
  puVar2 = (ushort *)FUN_8028a274(2);
  if (puVar2 != (ushort *)0x0) {
    puVar2[2] = 0xc;
    *(byte *)(puVar2 + 10) =
         (char)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7 & 2U | 0x81;
    *(undefined1 *)((int)puVar2 + 0x15) = 0x11;
    *(undefined1 *)(puVar2 + 0xb) = extraout_r4;
    *(undefined1 *)((int)puVar2 + 0x17) = param_13;
    if (param_11 == 0) {
      *(undefined1 *)(puVar2 + 0xc) = (undefined1)DAT_80541210;
    }
    else {
      *(undefined1 *)(puVar2 + 0xc) = 0;
    }
    *(undefined1 *)((int)puVar2 + 0x19) = 0;
    *(char *)(puVar2 + 0xd) = (char)param_12;
    *(char *)((int)puVar2 + 0x1b) = (char)(param_12 >> 8);
    *(undefined1 *)(puVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar2 + 0x1d) = param_14;
    puVar2[1] = 10;
    FUN_802affd8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,puVar2,
                 param_12 >> 8 & 0xff,0,(uint)((int)puVar2 + 0x19),param_15,param_16);
  }
  FUN_80255a54();
  return;
}
