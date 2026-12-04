// ===== 8004cc20 FUN_8004cc20 =====

/* WARNING: Removing unreachable block (ram,0x8004ccd4) */
/* WARNING: Removing unreachable block (ram,0x8004ccd0) */
/* WARNING: Removing unreachable block (ram,0x8004cccc) */
/* WARNING: Removing unreachable block (ram,0x8004ccc8) */
/* WARNING: Removing unreachable block (ram,0x8004ccc4) */
/* WARNING: Removing unreachable block (ram,0x8004ccc0) */
/* WARNING: Removing unreachable block (ram,0x8004ccbc) */
/* WARNING: Removing unreachable block (ram,0x8004ccb8) */
/* WARNING: Removing unreachable block (ram,0x8004ccb4) */
/* WARNING: Removing unreachable block (ram,0x8004ccb0) */
/* WARNING: Removing unreachable block (ram,0x8004ccac) */
/* WARNING: Removing unreachable block (ram,0x8004cca8) */
/* WARNING: Removing unreachable block (ram,0x8004cc9c) */
/* WARNING: Removing unreachable block (ram,0x8004cc98) */
/* WARNING: Removing unreachable block (ram,0x8004cc94) */
/* WARNING: Removing unreachable block (ram,0x8004cc90) */
/* WARNING: Removing unreachable block (ram,0x8004cc8c) */
/* WARNING: Removing unreachable block (ram,0x8004cc88) */
/* WARNING: Removing unreachable block (ram,0x8004cc84) */
/* WARNING: Removing unreachable block (ram,0x8004cc80) */
/* WARNING: Removing unreachable block (ram,0x8004cc7c) */
/* WARNING: Removing unreachable block (ram,0x8004cc78) */
/* WARNING: Removing unreachable block (ram,0x8004cc74) */
/* WARNING: Removing unreachable block (ram,0x8004cc70) */

void FUN_8004cc20(int param_1,float *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_8004d970();
  uVar1 = param_1 * 3;
  if (param_2 == (float *)0x0) {
    DAT_803c6378 = puVar2[10];
    DAT_803c637c = puVar2[0xb];
    DAT_803c6380 = puVar2[0xc];
    DAT_803c6384 = puVar2[0xd];
    DAT_803c6388 = puVar2[0xe];
    DAT_803c638c = puVar2[0xf];
    DAT_803c6390 = puVar2[0x10];
    DAT_803c6394 = puVar2[0x11];
    DAT_803c6398 = puVar2[0x12];
    DAT_803c639c = puVar2[0x13];
    DAT_803c63a0 = puVar2[0x14];
    DAT_803c63a4 = puVar2[0x15];
    DAT_803c63e8 = FLOAT_805721c8;
    DAT_803c63d8 = FLOAT_805721d8;
    DAT_803c63f8 = FLOAT_805721c8;
    DAT_803c63dc = FLOAT_805721c8;
    DAT_803c63ec = FLOAT_805721d8;
    DAT_803c63fc = FLOAT_805721c8;
    DAT_803c63e0 = FLOAT_805721c8;
    DAT_803c63f0 = FLOAT_805721c8;
    DAT_803c6400 = FLOAT_805721d8;
    DAT_803c63e4 = FLOAT_805721c8;
    DAT_803c63f4 = FLOAT_805721c8;
    DAT_803c6404 = FLOAT_805721c8;
  }
  else {
    FUN_802337a0((float *)(puVar2 + 10),param_2,(float *)&DAT_803c6378);
    DAT_803c63d8 = *param_2;
    DAT_803c63dc = param_2[1];
    DAT_803c63e0 = param_2[2];
    DAT_803c63e4 = param_2[3];
    DAT_803c63e8 = param_2[4];
    DAT_803c63ec = param_2[5];
    DAT_803c63f0 = param_2[6];
    DAT_803c63f4 = param_2[7];
    DAT_803c63f8 = param_2[8];
    DAT_803c63fc = param_2[9];
    DAT_803c6400 = param_2[10];
    DAT_803c6404 = param_2[0xb];
  }
  FUN_80233964((float *)&DAT_803c6378,(float *)&DAT_803c63a8);
  FUN_802544a0((float *)&DAT_803c6378,uVar1);
  FUN_802544f0((float *)&DAT_803c63a8,uVar1);
  FUN_80254548(uVar1);
  return;
}
