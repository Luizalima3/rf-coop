// ===== 80052904 FUN_80052904 =====

/* WARNING: Removing unreachable block (ram,0x800529e4) */
/* WARNING: Removing unreachable block (ram,0x800529dc) */
/* WARNING: Removing unreachable block (ram,0x800529d4) */
/* WARNING: Removing unreachable block (ram,0x800529cc) */
/* WARNING: Removing unreachable block (ram,0x8005292c) */
/* WARNING: Removing unreachable block (ram,0x80052924) */
/* WARNING: Removing unreachable block (ram,0x8005291c) */
/* WARNING: Removing unreachable block (ram,0x80052914) */

void FUN_80052904(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,byte *param_9,
                 undefined4 param_10)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = param_1;
  dVar3 = param_2;
  dVar4 = param_3;
  dVar5 = param_4;
  uVar1 = FUN_802550d4((int)param_9);
  if ((uVar1 < 0x41) && (DAT_805710cc < 0x1e)) {
    FUN_80079e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(&DAT_803c91dc + DAT_805710cc * 0x4e),param_9,0x41);
    (&DAT_803c9260)[DAT_805710cc * 0x27] = param_10;
    (&DAT_803c91d0)[DAT_805710cc * 0x27] = (float)dVar2;
    (&DAT_803c91d4)[DAT_805710cc * 0x27] = (float)dVar3;
    (&DAT_803c91d8)[DAT_805710cc * 0x27] = (float)dVar4;
    (&DAT_803c9268)[DAT_805710cc * 0x27] = (float)dVar5;
    DAT_805710cc = DAT_805710cc + 1;
  }
  return;
}
