// ===== 802e659c FUN_802e659c =====

undefined4 *
FUN_802e659c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,int *param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 extraout_f1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  FUN_802e42a8(param_9,param_10);
  *param_9 = &DAT_8039cd50;
  FUN_80255624((int)(param_9 + 0x36),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802ef3c0((undefined1 *)(param_9 + 0x3a));
  uVar5 = 8;
  if (*(byte *)(param_10 + 0x5e) < 9) {
    uVar5 = (uint)*(byte *)(param_10 + 0x5e);
  }
  if (uVar5 != 0) {
    FUN_802ef424((byte *)(param_9 + 0x3a),uVar5);
  }
  uVar4 = *(undefined4 *)(param_10 + 0x50);
  uVar2 = *(undefined4 *)(param_10 + 0x54);
  uVar1 = *(undefined4 *)(param_10 + 0x58);
  param_9[0x36] = *(undefined4 *)(param_10 + 0x4c);
  param_9[0x37] = uVar4;
  param_9[0x38] = uVar2;
  param_9[0x39] = uVar1;
  if ((uVar5 != 0) && (*(char *)(param_9 + 0x3a) != '\0')) {
    FUN_802ef658((int)(param_9 + 0x3a),(undefined4 *)(param_10 + 0x60),uVar5);
  }
  local_20 = param_11[2];
  local_28 = *param_11;
  local_24 = param_11[1];
  local_1c = param_11[3];
  iVar6 = local_20 + *(int *)(local_20 + (uint)*(ushort *)(param_10 + 0x5c) * 4 + 0xc);
  iVar3 = FUN_8026d490(DAT_80571d40);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802ead38(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                         iVar6,&local_28);
  }
  param_9[10] = uVar1;
  return param_9;
}
