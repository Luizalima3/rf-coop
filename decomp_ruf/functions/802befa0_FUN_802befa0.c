// ===== 802befa0 FUN_802befa0 =====

/* WARNING: Removing unreachable block (ram,0x802bf144) */
/* WARNING: Removing unreachable block (ram,0x802bf13c) */
/* WARNING: Removing unreachable block (ram,0x802bf134) */
/* WARNING: Removing unreachable block (ram,0x802bf12c) */
/* WARNING: Removing unreachable block (ram,0x802bf124) */
/* WARNING: Removing unreachable block (ram,0x802befd0) */
/* WARNING: Removing unreachable block (ram,0x802befc8) */
/* WARNING: Removing unreachable block (ram,0x802befc0) */
/* WARNING: Removing unreachable block (ram,0x802befb8) */
/* WARNING: Removing unreachable block (ram,0x802befb0) */

void FUN_802befa0(double param_1,double param_2,double param_3,double param_4,double param_5,
                 uint param_6,undefined4 *param_7)

{
  double dVar1;
  float afStack_88 [12];
  
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xb,1,5,0);
  FUN_80250e3c(0);
  FUN_80251e90(1);
  FUN_80251eb4(4,0,1,1,0,0,2);
  FUN_8025016c(0);
  FUN_802539bc(1);
  FUN_80253360(0,4);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253ebc(0,0,0,5);
  dVar1 = (double)DAT_80348628;
  FUN_80233c84(dVar1,dVar1,dVar1,afStack_88);
  FUN_802544a0(afStack_88,0);
  FUN_80250d98(param_6,0);
  FUN_80250b74(0xa8,0,2);
  DAT_cc008000 = (float)param_1;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = (float)param_5;
  DAT_cc008000 = *param_7;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = (float)param_4;
  DAT_cc008000 = (float)param_5;
  DAT_cc008000 = *param_7;
  return;
}
