// ===== 802affd8 FUN_802affd8 =====

void FUN_802affd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,ushort *param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  cVar1 = *(char *)(param_9 + 0x6d);
  uVar2 = param_11[2];
  param_11[2] = uVar2 - 3;
  if (0x7f < param_11[1]) {
    param_11[2] = uVar2 - 4;
  }
  if (param_10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_11[3] & 0xff;
  }
  if (uVar3 != 0) {
    param_11[2] = param_11[2] - 1;
  }
  iVar7 = (int)param_11 + (uint)param_11[2];
  *(byte *)(iVar7 + 8) = (cVar1 != '\0') << 1 | 1U | (byte)(param_10 << 2);
  *(byte *)(iVar7 + 9) = (byte)((int)-uVar3 >> 0x1f) & 0x10 | 0xef;
  cVar1 = (char)param_11[1];
  if (param_11[1] < 0x80) {
    *(byte *)(iVar7 + 10) = cVar1 << 1 | 1;
    puVar4 = (undefined1 *)(iVar7 + 0xb);
    param_11[1] = param_11[1] + 3;
  }
  else {
    *(byte *)(iVar7 + 10) = cVar1 << 1;
    *(char *)(iVar7 + 0xb) = (char)((int)(uint)param_11[1] >> 7);
    puVar4 = (undefined1 *)(iVar7 + 0xc);
    param_11[1] = param_11[1] + 4;
  }
  if (uVar3 != 0) {
    *puVar4 = (char)uVar3;
    param_11[1] = param_11[1] + 1;
  }
  uVar2 = param_11[1];
  uVar6 = (int)param_11 + (uint)param_11[2];
  param_11[1] = uVar2 + 1;
  iVar8 = uVar6 + uVar2;
  puVar5 = param_11;
  uVar3 = FUN_802b134c(2,(byte *)(uVar6 + 8));
  *(char *)(iVar8 + 8) = (char)uVar3;
  if (param_10 == 0) {
    FUN_802b1ac8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int)param_11,puVar5,uVar6,iVar7,param_14,param_15,param_16);
  }
  else {
    FUN_802a5e34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_9 + 0x68),param_11,puVar5,uVar6,iVar7,param_14,param_15,
                 param_16);
  }
  return;
}
