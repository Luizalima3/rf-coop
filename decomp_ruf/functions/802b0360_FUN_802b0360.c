// ===== 802b0360 FUN_802b0360 =====

void FUN_802b0360(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,byte *param_12)

{
  byte bVar1;
  byte bVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  bVar1 = *param_12;
  bVar2 = param_12[1];
  uVar7 = extraout_f1;
  puVar3 = (ushort *)FUN_8028a274(2);
  if (puVar3 != (ushort *)0x0) {
    puVar3[2] = 0xc;
    uVar5 = 2 - ((int)-(uint)bVar2 >> 0x1f);
    *(byte *)(puVar3 + 10) =
         (char)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7 & 2U | 0xe1;
    *(byte *)((int)puVar3 + 0x15) = (char)uVar5 * '\x02' | 1;
    *(byte *)(puVar3 + 0xb) = (byte)((int)uVar8 << 2) | 3;
    uVar6 = -(bVar1 >> 1 & 1) & 8;
    iVar4 = -(bVar1 >> 2 & 1);
    *(byte *)((int)puVar3 + 0x17) =
         -(bVar1 >> 3 & 1) & 0x80 |
         (byte)iVar4 & 0x40 | (byte)-(bVar1 & 1) & 4 | (byte)((int)-(uint)param_12[4] >> 0x1f) & 2 |
         (byte)uVar6 | 1;
    if (bVar2 != 0) {
      *(byte *)(puVar3 + 0xc) = bVar2 << 4 | 3;
    }
    puVar3[1] = (short)uVar5 + 2;
    FUN_802affd8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar8 >> 0x20),0,puVar3,iVar4,puVar3 + 0xc,-(bVar1 & 1),uVar5,
                 uVar6);
  }
  FUN_80255a54();
  return;
}
