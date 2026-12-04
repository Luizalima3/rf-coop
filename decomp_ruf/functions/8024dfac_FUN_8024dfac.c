// ===== 8024dfac FUN_8024dfac =====

void FUN_8024dfac(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  double dVar4;
  uint local_98;
  uint local_94 [3];
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint auStack_78 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  local_7c = CONCAT31(CONCAT21(CONCAT11(DAT_80576c94,DAT_80576c95),DAT_80576c96),DAT_80576c97);
  local_80 = CONCAT31(CONCAT21(CONCAT11(DAT_80576c98,DAT_80576c99),DAT_80576c9a),DAT_80576c9b);
  iVar1 = FUN_8023f4ac();
  if (iVar1 == 2) {
    puVar3 = &DAT_8038e378;
    goto LAB_8024e084;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      puVar3 = &DAT_8038e300;
      goto LAB_8024e084;
    }
    if (-1 < iVar1) {
      puVar3 = &DAT_8038e3b4;
      goto LAB_8024e084;
    }
  }
  else if (iVar1 == 5) {
    puVar3 = &DAT_8038e3f0;
    goto LAB_8024e084;
  }
  puVar3 = &DAT_8038e300;
LAB_8024e084:
  local_84 = local_7c;
  FUN_802514f8((undefined1 *)&local_84,0xffffff);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  FUN_8024ff44(1,1,5,0x3c,0,0x7d);
  FUN_8024ff44(2,1,6,0x3c,0,0x7d);
  FUN_8024ff44(3,1,7,0x3c,0,0x7d);
  FUN_8024ff44(4,1,8,0x3c,0,0x7d);
  FUN_8024ff44(5,1,9,0x3c,0,0x7d);
  FUN_8024ff44(6,1,10,0x3c,0,0x7d);
  FUN_8024ff44(7,1,0xb,0x3c,0,0x7d);
  FUN_8025016c(1);
  FUN_8024f870();
  FUN_8024ff34();
  uVar2 = 9;
  do {
    FUN_8024fef4(uVar2,DAT_80576c88,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x19);
  uVar2 = 0;
  do {
    FUN_8024fa44(uVar2,(int *)&DAT_8038df00);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_80250d98(6,0);
  FUN_80250dcc(6,0);
  FUN_80250e00(0,0,0);
  FUN_80250e00(1,0,0);
  FUN_80250e00(2,0,0);
  FUN_80250e00(3,0,0);
  FUN_80250e00(4,0,0);
  FUN_80250e00(5,0,0);
  FUN_80250e00(6,0,0);
  FUN_80250e00(7,0,0);
  local_54 = FLOAT_80576c90;
  local_58 = FLOAT_80576c9c;
  local_50 = FLOAT_80576c90;
  local_4c = FLOAT_80576c90;
  local_48 = FLOAT_80576c90;
  local_44 = FLOAT_80576c9c;
  local_40 = FLOAT_80576c90;
  local_3c = FLOAT_80576c90;
  local_38 = FLOAT_80576c90;
  local_34 = FLOAT_80576c90;
  local_30 = FLOAT_80576c9c;
  local_2c = FLOAT_80576c90;
  FUN_802544a0(&local_58,0);
  FUN_802544f0(&local_58,0);
  FUN_80254548(0);
  FUN_80254568(&local_58,0x3c,0);
  FUN_80254568(&local_58,0x7d,0);
  uStack_24 = (uint)*(ushort *)(puVar3 + 4);
  uStack_1c = (uint)*(ushort *)(puVar3 + 8);
  dVar4 = (double)FLOAT_80576c90;
  FUN_802546e8(dVar4,dVar4,(double)(float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576ca8),
               (double)(float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_80576ca8),dVar4,
               (double)FLOAT_80576c9c);
  FUN_80254414((float *)&DAT_8038dfd0);
  FUN_80250e98();
  FUN_80250e64(0);
  FUN_80250e3c(2);
  FUN_802547e8(0);
  FUN_80254744(0,0,(uint)*(ushort *)(puVar3 + 4),(uint)*(ushort *)(puVar3 + 6));
  FUN_802547ac(0,0);
  FUN_80251e90(0);
  FUN_80251eb4(4,0,0,1,0,0,2);
  local_88 = 0;
  FUN_80251ce0(4,&local_88);
  local_94[2] = local_80;
  FUN_80251db8(4,local_94 + 2);
  FUN_80251eb4(5,0,0,1,0,0,2);
  local_94[1] = 0;
  FUN_80251ce0(5,local_94 + 1);
  local_94[0] = local_80;
  FUN_80251db8(5,local_94);
  FUN_80252904();
  FUN_8025294c(FUN_8024d6f4);
  FUN_80252960(&LAB_8024d7e8);
  FUN_8025213c(auStack_78,&DAT_8038dee0,4,4,3,0,0,0);
  FUN_80252720(auStack_78,0);
  FUN_80252720(auStack_78,1);
  FUN_80252720(auStack_78,2);
  FUN_80252720(auStack_78,3);
  FUN_80252720(auStack_78,4);
  FUN_80252720(auStack_78,5);
  FUN_80252720(auStack_78,6);
  FUN_80252720(auStack_78,7);
  FUN_80253860(0,0,0,4);
  FUN_80253860(1,1,1,4);
  FUN_80253860(2,2,2,4);
  FUN_80253860(3,3,3,4);
  FUN_80253860(4,4,4,4);
  FUN_80253860(5,5,5,4);
  FUN_80253860(6,6,6,4);
  FUN_80253860(7,7,7,4);
  FUN_80253860(8,0xff,0xff,0xff);
  FUN_80253860(9,0xff,0xff,0xff);
  FUN_80253860(10,0xff,0xff,0xff);
  FUN_80253860(0xb,0xff,0xff,0xff);
  FUN_80253860(0xc,0xff,0xff,0xff);
  FUN_80253860(0xd,0xff,0xff,0xff);
  FUN_80253860(0xe,0xff,0xff,0xff);
  FUN_80253860(0xf,0xff,0xff,0xff);
  FUN_802539bc(1);
  FUN_80253360(0,3);
  FUN_8025379c(7,0,0,7,0);
  FUN_802537d4(0,0x11,0);
  uVar2 = 0;
  do {
    FUN_80253644(uVar2,6);
    FUN_80253694(uVar2,0);
    FUN_802536e4(uVar2,0,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_80253720(0,0,1,2,3);
  FUN_80253720(1,0,0,0,3);
  FUN_80253720(2,1,1,1,3);
  FUN_80253720(3,2,2,2,3);
  uVar2 = 0;
  do {
    FUN_8025326c(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_8025324c(0);
  FUN_8025307c(0,0,0);
  FUN_8025307c(1,0,0);
  FUN_8025307c(2,0,0);
  FUN_8025307c(3,0,0);
  local_98 = 0;
  FUN_802539e0((double)FLOAT_80576c90,(double)FLOAT_80576c9c,(double)FLOAT_80576ca0,
               (double)FLOAT_80576c9c,0,&local_98);
  FUN_80253d98(0,0,(ushort *)0x0);
  FUN_80253ebc(0,4,5,0);
  FUN_80253f0c(1);
  FUN_80253f38(1);
  FUN_80253f64(1,3,1);
  FUN_80253f98(1);
  FUN_80254070(1);
  FUN_8025409c(0,0);
  FUN_80253fc8(0,0);
  FUN_802540cc(1,1);
  FUN_80254100((uint)(byte)puVar3[0x18],
               (uint)((uint)*(ushort *)(puVar3 + 0x10) == (uint)*(ushort *)(puVar3 + 8) << 1));
  FUN_80250ff4(0,0,(uint)*(ushort *)(puVar3 + 4),(uint)*(ushort *)(puVar3 + 6));
  FUN_80251074((uint)*(ushort *)(puVar3 + 4));
  uStack_24 = (uint)*(ushort *)(puVar3 + 8);
  uStack_1c = (uint)*(ushort *)(puVar3 + 6);
  FUN_8025142c((double)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576ca8) /
                       (float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_80576ca8)));
  FUN_802511d4(3);
  FUN_80251570((uint)(byte)puVar3[0x19],puVar3 + 0x1a,1,puVar3 + 0x32);
  FUN_80251754(0);
  FUN_802511b4(0);
  FUN_802519fc();
  FUN_802506b0(1);
  FUN_80250640(1);
  FUN_802506dc(0);
  FUN_80250654(0,0,1,0xf);
  FUN_80250618(7,0);
  FUN_80250628(1);
  FUN_802506c4(0,0);
  FUN_802506f0(1,7,1);
  FUN_80254898(0x23,0x16);
  FUN_802550c4();
  return;
}
