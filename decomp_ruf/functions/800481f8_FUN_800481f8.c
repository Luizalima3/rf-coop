// ===== 800481f8 FUN_800481f8 =====

void FUN_800481f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  float afStack_90 [12];
  float afStack_60 [16];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  uVar1 = (uint)*(ushort *)(param_1 + 6);
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  FUN_80253fc8(0,0);
  uStack_1c = uVar1 ^ 0x80000000;
  uStack_14 = uVar2 ^ 0x80000000;
  dVar3 = (double)FLOAT_8057215c;
  FUN_802342e8(dVar3,(double)(float)((double)(CONCAT44(local_20,uVar1) ^ 0x80000000) -
                                    DOUBLE_80572188),dVar3,
               (double)(float)((double)(CONCAT44(local_18,uVar2) ^ 0x80000000) - DOUBLE_80572188),
               dVar3,(double)FLOAT_8057217c,afStack_60);
  FUN_802543b0(afStack_60,1);
  uStack_1c = uVar2 ^ 0x80000000;
  uStack_14 = uVar1 ^ 0x80000000;
  dVar3 = (double)FLOAT_8057215c;
  FUN_802546e8(dVar3,dVar3,
               (double)(float)((double)(CONCAT44(local_20,uVar2) ^ 0x80000000) - DOUBLE_80572188),
               (double)(float)((double)(CONCAT44(local_18,uVar1) ^ 0x80000000) - DOUBLE_80572188),
               dVar3,(double)FLOAT_80572180);
  FUN_80254744(0,0,uVar2,uVar1);
  FUN_80233740(afStack_90);
  FUN_802544a0(afStack_90,0);
  FUN_80254548(0);
  FUN_80253f64(1,7,0);
  FUN_80253ebc(0,1,0,0);
  FUN_80253f0c(1);
  FUN_80253f38(0);
  FUN_80251754(0);
  FUN_80251e90(0);
  FUN_8025016c(2);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  FUN_8024ff44(1,1,4,0x3c,0,0x7d);
  FUN_80252904();
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xd,1);
  FUN_8024f8a4(7,9,1,4,0);
  FUN_8024f8a4(7,0xd,1,4,0);
  FUN_80044e50(7,0);
  FUN_802539bc(4);
  FUN_80253860(0,1,1,0xff);
  FUN_802533f4(0,0xf,8,0xe,2);
  FUN_80253474(0,0,0,0,0,0);
  FUN_80253434(0,7,4,6,1);
  FUN_802534cc(0,1,0,0,0,0);
  FUN_80253644(0,0xc);
  FUN_80253694(0,0x1c);
  FUN_802536e4(0,0,0);
  FUN_80253860(1,1,2,0xff);
  FUN_802533f4(1,0xf,8,0xe,0);
  FUN_80253474(1,0,0,1,0,0);
  FUN_80253434(1,7,4,6,0);
  FUN_802534cc(1,1,0,0,0,0);
  FUN_80253644(1,0xd);
  FUN_80253694(1,0x1d);
  FUN_802536e4(1,0,0);
  FUN_80253860(2,0,0,0xff);
  FUN_802533f4(2,0xf,8,0xc,0);
  FUN_80253474(2,0,0,0,1,0);
  FUN_80253434(2,4,7,7,0);
  FUN_802534cc(2,0,0,0,1,0);
  FUN_802536e4(2,0,0);
  FUN_80253860(3,0xff,0xff,0xff);
  FUN_802533f4(3,1,0,0xe,0xf);
  FUN_80253474(3,0,0,0,1,0);
  FUN_80253434(3,7,7,7,7);
  FUN_802534cc(3,0,0,0,1,0);
  FUN_802536e4(3,0,0);
  FUN_80253644(3,0xe);
  local_98 = DAT_80572168;
  local_96 = DAT_8057216a;
  local_94 = DAT_8057216c;
  local_92 = DAT_8057216e;
  FUN_80253584(1,(uint *)&local_98);
  local_a0 = DAT_80572170;
  local_9f = DAT_80572171;
  local_9e = DAT_80572172;
  local_9d = DAT_80572173;
  FUN_802535e8(0,(uint *)&local_a0);
  local_a4 = DAT_80572174;
  local_a3 = DAT_80572175;
  local_a2 = DAT_80572176;
  local_a1 = DAT_80572177;
  FUN_802535e8(1,(uint *)&local_a4);
  local_a8 = DAT_80572178;
  local_a7 = DAT_80572179;
  local_a6 = DAT_8057217a;
  local_a5 = DAT_8057217b;
  FUN_802535e8(2,(uint *)&local_a8);
  FUN_80253720(0,0,1,2,3);
  return;
}
