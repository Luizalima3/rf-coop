// ===== 80052a08 FUN_80052a08 =====

/* WARNING: Removing unreachable block (ram,0x80052ae4) */
/* WARNING: Removing unreachable block (ram,0x80052adc) */
/* WARNING: Removing unreachable block (ram,0x80052ad4) */
/* WARNING: Removing unreachable block (ram,0x80052acc) */
/* WARNING: Removing unreachable block (ram,0x80052a30) */
/* WARNING: Removing unreachable block (ram,0x80052a28) */
/* WARNING: Removing unreachable block (ram,0x80052a20) */
/* WARNING: Removing unreachable block (ram,0x80052a18) */

void FUN_80052a08(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 param_6)

{
  uint uVar1;
  
  uVar1 = FUN_8025e7a4(param_5);
  if ((uVar1 < 0x41) && (DAT_805710cc < 0x1e)) {
    FUN_8025e7c0((int)(&DAT_803c91dc + DAT_805710cc * 0x4e),param_5);
    (&DAT_803c9260)[DAT_805710cc * 0x27] = param_6;
    (&DAT_803c91d0)[DAT_805710cc * 0x27] = (float)param_1;
    (&DAT_803c91d4)[DAT_805710cc * 0x27] = (float)param_2;
    (&DAT_803c91d8)[DAT_805710cc * 0x27] = (float)param_3;
    (&DAT_803c9268)[DAT_805710cc * 0x27] = (float)param_4;
    DAT_805710cc = DAT_805710cc + 1;
  }
  return;
}
