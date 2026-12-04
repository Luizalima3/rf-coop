// ===== 802d30b0 FUN_802d30b0 =====

void FUN_802d30b0(float *param_1,int param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  double dVar6;
  undefined8 uVar7;
  float local_80;
  float local_7c;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  fVar3 = DAT_80348a80;
  dVar6 = (double)DAT_80348a80;
  *param_1 = DAT_80348a80;
  param_1[1] = fVar3;
  param_1[2] = fVar3;
  param_1[3] = fVar3;
  FUN_802d72e8(dVar6,dVar6,(int)param_3);
  local_78 = *param_3;
  local_77 = param_3[1];
  local_76 = param_3[2];
  local_75 = param_3[3];
  local_74 = param_3[4];
  local_73 = param_3[5];
  local_72 = param_3[6];
  local_71 = param_3[7];
  local_70 = param_3[8];
  local_6f = param_3[9];
  local_6e = param_3[10];
  local_6d = param_3[0xb];
  local_6c = param_3[0xc];
  local_6b = param_3[0xd];
  local_6a = param_3[0xe];
  local_69 = param_3[0xf];
  local_68 = param_3[0x10];
  local_67 = param_3[0x11];
  local_66 = param_3[0x12];
  local_65 = param_3[0x13];
  local_64 = param_3[0x14];
  local_63 = param_3[0x15];
  local_62 = param_3[0x16];
  local_61 = param_3[0x17];
  local_60 = param_3[0x18];
  local_5f = param_3[0x19];
  local_5e = param_3[0x1a];
  local_5d = param_3[0x1b];
  local_5c = param_3[0x1c];
  local_5b = param_3[0x1d];
  local_5a = param_3[0x1e];
  local_59 = param_3[0x1f];
  local_58 = *(undefined4 *)(param_3 + 0x20);
  local_54 = *(undefined4 *)(param_3 + 0x24);
  local_50 = *(undefined4 *)(param_3 + 0x28);
  local_4c = *(undefined4 *)(param_3 + 0x2c);
  local_48 = *(undefined4 *)(param_3 + 0x30);
  local_44 = *(undefined4 *)(param_3 + 0x34);
  local_40 = *(undefined4 *)(param_3 + 0x38);
  local_3c = *(undefined4 *)(param_3 + 0x3c);
  local_38 = param_3[0x40];
  local_37 = param_3[0x41];
  local_36 = param_3[0x42];
  local_35 = param_3[0x43];
  local_34 = *(undefined4 *)(param_3 + 0x44);
  local_30 = *(undefined4 *)(param_3 + 0x48);
  local_2c = *(undefined4 *)(param_3 + 0x4c);
  local_28 = *(undefined4 *)(param_3 + 0x50);
  local_24 = *(undefined4 *)(param_3 + 0x54);
  local_20 = *(undefined4 *)(param_3 + 0x58);
  local_1c = *(undefined4 *)(param_3 + 0x5c);
  FUN_802d33e8(param_1,&local_78,*(int *)(param_2 + 0xd4),(uint)*(ushort *)(param_2 + 0xfa));
  FUN_802d8dac((int)&local_78,-1);
  uVar7 = FUN_802d1834(param_2);
  uVar5 = (uint)*(byte *)(param_2 + 0xfc) % 3;
  if (uVar5 == 1) {
    fVar3 = DAT_80348a90;
  }
  else if ((uVar5 == 0) || (2 < uVar5)) {
    fVar3 = DAT_80348a80;
  }
  else {
    fVar3 = DAT_80348a94;
  }
  uVar5 = *(byte *)(param_2 + 0xfc) / 3;
  if (uVar5 == 1) {
    fVar4 = DAT_80348a90;
  }
  else if ((uVar5 == 0) || (2 < uVar5)) {
    fVar4 = DAT_80348a80;
  }
  else {
    fVar4 = DAT_80348a94;
  }
  fVar1 = param_1[1];
  fVar2 = *param_1;
  local_7c = (float)uVar7;
  local_80 = (float)((ulonglong)uVar7 >> 0x20);
  local_7c = local_7c + (*(float *)(param_2 + 0x50) - (param_1[3] - fVar1)) * fVar4;
  local_80 = local_80 + (*(float *)(param_2 + 0x4c) - (param_1[2] - fVar2)) * fVar3;
  param_1[1] = local_7c;
  *param_1 = local_80;
  param_1[3] = local_7c + (param_1[3] - fVar1);
  param_1[2] = local_80 + (param_1[2] - fVar2);
  return;
}
