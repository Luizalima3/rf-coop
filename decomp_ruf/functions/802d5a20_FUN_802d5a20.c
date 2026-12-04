// ===== 802d5a20 FUN_802d5a20 =====

/* WARNING: Removing unreachable block (ram,0x802d5a50) */
/* WARNING: Removing unreachable block (ram,0x802d5a44) */

double FUN_802d5a20(double param_1)

{
  int iVar1;
  double dVar2;
  
  for (dVar2 = ABS(param_1); (double)DAT_80348ab0 <= dVar2;
      dVar2 = (double)(float)(dVar2 - (double)DAT_80348ab0)) {
  }
  iVar1 = ((ushort)(short)(dVar2 * 1.0) & 0xff) * 0x10;
  dVar2 = (double)(*(float *)(&DAT_8039a040 + iVar1) +
                  (float)(dVar2 - (double)((longlong)(double)(short)(dVar2 * 1.0) *
                                          0x3ff0000000000000)) * *(float *)(&DAT_8039a048 + iVar1));
  if (param_1 < (double)DAT_80348ab4) {
    dVar2 = -dVar2;
  }
  return dVar2;
}
