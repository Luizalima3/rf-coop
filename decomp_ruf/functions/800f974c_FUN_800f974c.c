// ===== 800f974c FUN_800f974c =====

/* WARNING: Removing unreachable block (ram,0x800f9990) */
/* WARNING: Removing unreachable block (ram,0x800f9988) */
/* WARNING: Removing unreachable block (ram,0x800f9980) */
/* WARNING: Removing unreachable block (ram,0x800f9978) */
/* WARNING: Removing unreachable block (ram,0x800f9788) */
/* WARNING: Removing unreachable block (ram,0x800f9780) */
/* WARNING: Removing unreachable block (ram,0x800f9778) */
/* WARNING: Removing unreachable block (ram,0x800f9770) */

void FUN_800f974c(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar5;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float afStack_b0 [12];
  float afStack_80 [18];
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  dVar1 = (double)FLOAT_80573be8;
  dVar2 = (double)FLOAT_80573bec;
  dVar3 = (double)FLOAT_80573bf0;
  dVar4 = (double)FLOAT_80573bf4;
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  FUN_80250534();
  dVar4 = dVar2 - dVar4;
  dVar5 = (double)FLOAT_80573bf8;
  dVar3 = dVar1 + dVar3;
  FUN_802342e8((double)DAT_80339000,(double)DAT_80339004,(double)DAT_80339008,(double)DAT_8033900c,
               (double)DAT_80339010,dVar5,afStack_80);
  FUN_80253f0c(0);
  FUN_80253f38(0);
  FUN_80253f64(1,7,1);
  FUN_80253ebc(1,1,0,0);
  FUN_80251e90(1);
  FUN_802539bc(1);
  FUN_8025016c(0);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253360(0,4);
  FUN_80251eb4(4,0,1,1,0,0,2);
  FUN_80250e3c(0);
  FUN_80233740(afStack_b0);
  FUN_802544a0(afStack_b0,0);
  FUN_80254548(0);
  FUN_802543b0(afStack_80,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f8a4(0,9,1,4,0);
  dVar5 = -(double)(float)(dVar5 - (double)FLOAT_80573bfc);
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)dVar4;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)dVar2;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar1;
  DAT_cc008000 = (float)dVar4;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar1;
  DAT_cc008000 = (float)dVar2;
  DAT_cc008000 = (float)dVar5;
  FUN_80253f0c(1);
  FUN_80253f38(1);
  FUN_80253f64(1,3,1);
  return;
}
